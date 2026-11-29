static void page_1c(CPU *s) { switch(s->ip) {
case UINT32_C(0x1c002): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1c002),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1c006): { /* shl eax, cl */ tick(s,UINT32_C(0x1c006),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x1c008): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x1c008),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1c00b): { /* mov dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x1c00b),8); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c013): { /* jmp 0x1c01f */ tick(s,UINT32_C(0x1c013),2); s->ip=UINT32_C(0x1c01f);return; }
case UINT32_C(0x1c015): { /* mov dword ptr [esp + 0x20], 0 */ tick(s,UINT32_C(0x1c015),8); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c01d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1c01d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c01f): { /* mov byte ptr [esp + 3], 0 */ tick(s,UINT32_C(0x1c01f),5); wr(s,(sb(s,2)+(UINT32_C(0x3) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1c024): { /* and byte ptr [esp + 2], 0xf */ tick(s,UINT32_C(0x1c024),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),v,8); }
case UINT32_C(0x1c029): { /* test byte ptr [esp + 0x27], 0x80 */ tick(s,UINT32_C(0x1c029),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x27) + s->r[4])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x1c02e): { /* je 0x1c04a */ tick(s,UINT32_C(0x1c02e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c04a);return;} }
case UINT32_C(0x1c030): { /* test dword ptr [esp + 0x24], 0x7fffffff */ tick(s,UINT32_C(0x1c030),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32); }
case UINT32_C(0x1c038): { /* jne 0x1c041 */ tick(s,UINT32_C(0x1c038),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c041);return;} }
case UINT32_C(0x1c03a): { /* test byte ptr [esp + 4], 1 */ tick(s,UINT32_C(0x1c03a),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1c03f): { /* je 0x1c04a */ tick(s,UINT32_C(0x1c03f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c04a);return;} }
case UINT32_C(0x1c041): { /* inc dword ptr [esp + 4] */ tick(s,UINT32_C(0x1c041),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),v,32); }
case UINT32_C(0x1c045): { /* jne 0x1c04a */ tick(s,UINT32_C(0x1c045),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c04a);return;} }
case UINT32_C(0x1c047): { /* inc dword ptr [esp] */ tick(s,UINT32_C(0x1c047),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x1c04a): { /* shl ebx, 0x14 */ tick(s,UINT32_C(0x1c04a),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x14),32);s->r[3]=(v); }
case UINT32_C(0x1c04d): { /* add dword ptr [esp], ebx */ tick(s,UINT32_C(0x1c04d),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=s->r[3],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x1c050): { /* cmp dword ptr [esp], 0x100000 */ tick(s,UINT32_C(0x1c050),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0x100000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c057): { /* jae 0x1c06c */ tick(s,UINT32_C(0x1c057),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1c06c);return;} }
case UINT32_C(0x1c059): { /* cmp dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x1c059),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c05e): { /* je 0x1c06c */ tick(s,UINT32_C(0x1c05e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c06c);return;} }
case UINT32_C(0x1c060): { /* push 2 */ tick(s,UINT32_C(0x1c060),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1c062): { /* call 0x1bb78 */ tick(s,UINT32_C(0x1c062),5); uint32_t target=UINT32_C(0x1bb78);push(s,UINT32_C(0x1c067),32);s->ip=target;return; }
case UINT32_C(0x1c067): { /* add esp, 4 */ tick(s,UINT32_C(0x1c067),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c06a): { /* jmp 0x1c08e */ tick(s,UINT32_C(0x1c06a),2); s->ip=UINT32_C(0x1c08e);return; }
case UINT32_C(0x1c06c): { /* cmp dword ptr [esp], 0x7fefffff */ tick(s,UINT32_C(0x1c06c),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0x7fefffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c073): { /* jbe 0x1c08e */ tick(s,UINT32_C(0x1c073),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1c08e);return;} }
case UINT32_C(0x1c075): { /* push 1 */ tick(s,UINT32_C(0x1c075),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1c077): { /* call 0x1bb78 */ tick(s,UINT32_C(0x1c077),5); uint32_t target=UINT32_C(0x1bb78);push(s,UINT32_C(0x1c07c),32);s->ip=target;return; }
case UINT32_C(0x1c07c): { /* add esp, 4 */ tick(s,UINT32_C(0x1c07c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c07f): { /* mov dword ptr [esp], 0x7ff00000 */ tick(s,UINT32_C(0x1c07f),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x7ff00000),32); }
case UINT32_C(0x1c086): { /* mov dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x1c086),8); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c08e): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x1c08e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x1c092): { /* or dword ptr [esp], eax */ tick(s,UINT32_C(0x1c092),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x1c095): { /* mov edi, ebp */ tick(s,UINT32_C(0x1c095),2); s->r[7]=(s->r[5]); }
case UINT32_C(0x1c097): { /* mov esi, esp */ tick(s,UINT32_C(0x1c097),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1c099): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c099),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c09a): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c09a),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c09b): { /* add esp, 0x28 */ tick(s,UINT32_C(0x1c09b),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c09e): { /* pop ebp */ tick(s,UINT32_C(0x1c09e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1c09f): { /* pop edi */ tick(s,UINT32_C(0x1c09f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1c0a0): { /* pop esi */ tick(s,UINT32_C(0x1c0a0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1c0a1): { /* pop ebx */ tick(s,UINT32_C(0x1c0a1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1c0a2): { /* ret  */ tick(s,UINT32_C(0x1c0a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1c0a4): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1c0a4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1c0a8): { /* call 0x1bb84 */ tick(s,UINT32_C(0x1c0a8),5); uint32_t target=UINT32_C(0x1bb84);push(s,UINT32_C(0x1c0ad),32);s->ip=target;return; }
case UINT32_C(0x1c0ad): { /* add esp, 4 */ tick(s,UINT32_C(0x1c0ad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c0b0): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1c0b0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1c0b4): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1c0b4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1c0b8): { /* call 0x1bd04 */ tick(s,UINT32_C(0x1c0b8),5); uint32_t target=UINT32_C(0x1bd04);push(s,UINT32_C(0x1c0bd),32);s->ip=target;return; }
case UINT32_C(0x1c0bd): { /* add esp, 8 */ tick(s,UINT32_C(0x1c0bd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c0c0): { /* ret  */ tick(s,UINT32_C(0x1c0c0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1c0c4): { /* cmp dword ptr [0x6edf0], 0 */ tick(s,UINT32_C(0x1c0c4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6edf0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c0cb): { /* je 0x1c0d6 */ tick(s,UINT32_C(0x1c0cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c0d6);return;} }
case UINT32_C(0x1c0cd): { /* xor edx, edx */ tick(s,UINT32_C(0x1c0cd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c0cf): { /* mov eax, dword ptr [0x6edf0] */ tick(s,UINT32_C(0x1c0cf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6edf0))),32)); }
case UINT32_C(0x1c0d4): { /* jmp 0x1c0ff */ tick(s,UINT32_C(0x1c0d4),2); s->ip=UINT32_C(0x1c0ff);return; }
case UINT32_C(0x1c0d6): { /* cmp dword ptr [0x6edf4], 0 */ tick(s,UINT32_C(0x1c0d6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6edf4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c0dd): { /* je 0x1c0f5 */ tick(s,UINT32_C(0x1c0dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c0f5);return;} }
case UINT32_C(0x1c0df): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x1c0df),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x1c0e4): { /* mov eax, dword ptr [0x6edf4] */ tick(s,UINT32_C(0x1c0e4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6edf4))),32)); }
case UINT32_C(0x1c0e9): { /* test eax, 0xffff0000 */ tick(s,UINT32_C(0x1c0e9),5); uint32_t a=s->r[0],b=UINT32_C(0xffff0000),v=alu(s,4,a,b,32); }
case UINT32_C(0x1c0ee): { /* je 0x1c10b */ tick(s,UINT32_C(0x1c0ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c10b);return;} }
case UINT32_C(0x1c0f0): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x1c0f0),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x1c0f3): { /* jmp 0x1c10e */ tick(s,UINT32_C(0x1c0f3),2); s->ip=UINT32_C(0x1c10e);return; }
case UINT32_C(0x1c0f5): { /* mov edx, 0x40 */ tick(s,UINT32_C(0x1c0f5),5); s->r[2]=(UINT32_C(0x40)); }
case UINT32_C(0x1c0fa): { /* mov eax, dword ptr [0x6edf8] */ tick(s,UINT32_C(0x1c0fa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6edf8))),32)); }
case UINT32_C(0x1c0ff): { /* test eax, 0xffff0000 */ tick(s,UINT32_C(0x1c0ff),5); uint32_t a=s->r[0],b=UINT32_C(0xffff0000),v=alu(s,4,a,b,32); }
case UINT32_C(0x1c104): { /* je 0x1c10b */ tick(s,UINT32_C(0x1c104),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c10b);return;} }
case UINT32_C(0x1c106): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x1c106),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x1c109): { /* jmp 0x1c10e */ tick(s,UINT32_C(0x1c109),2); s->ip=UINT32_C(0x1c10e);return; }
case UINT32_C(0x1c10b): { /* add edx, 0x10 */ tick(s,UINT32_C(0x1c10b),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c10e): { /* test ax, ax */ tick(s,UINT32_C(0x1c10e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1c111): { /* jle 0x1c118 */ tick(s,UINT32_C(0x1c111),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1c118);return;} }
case UINT32_C(0x1c113): { /* add eax, eax */ tick(s,UINT32_C(0x1c113),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c115): { /* inc edx */ tick(s,UINT32_C(0x1c115),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1c116): { /* jmp 0x1c10e */ tick(s,UINT32_C(0x1c116),2); s->ip=UINT32_C(0x1c10e);return; }
case UINT32_C(0x1c118): { /* movzx eax, dx */ tick(s,UINT32_C(0x1c118),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1c11b): { /* ret  */ tick(s,UINT32_C(0x1c11b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1c11c): { /* push ebx */ tick(s,UINT32_C(0x1c11c),1); push(s,s->r[3],32); }
case UINT32_C(0x1c11d): { /* push esi */ tick(s,UINT32_C(0x1c11d),1); push(s,s->r[6],32); }
case UINT32_C(0x1c11e): { /* push edi */ tick(s,UINT32_C(0x1c11e),1); push(s,s->r[7],32); }
case UINT32_C(0x1c11f): { /* push ebp */ tick(s,UINT32_C(0x1c11f),1); push(s,s->r[5],32); }
case UINT32_C(0x1c120): { /* sub esp, 0x2c */ tick(s,UINT32_C(0x1c120),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c123): { /* mov edi, esp */ tick(s,UINT32_C(0x1c123),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1c125): { /* mov esi, dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x1c125),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32)); }
case UINT32_C(0x1c129): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c129),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c12a): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c12a),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c12b): { /* lea edi, [esp + 0x10] */ tick(s,UINT32_C(0x1c12b),4); s->r[7]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1c12f): { /* mov esi, dword ptr [esp + 0x44] */ tick(s,UINT32_C(0x1c12f),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),32)); }
case UINT32_C(0x1c133): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c133),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c134): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c134),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c135): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x1c135),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1c138): { /* xor eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1c138),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c13c): { /* and eax, 0x80000000 */ tick(s,UINT32_C(0x1c13c),5); uint32_t a=s->r[0],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c141): { /* mov dword ptr [esp + 0x1c], eax */ tick(s,UINT32_C(0x1c141),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1c145): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x1c145),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1c148): { /* and eax, 0x7fffffff */ tick(s,UINT32_C(0x1c148),5); uint32_t a=s->r[0],b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c14d): { /* or eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1c14d),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c151): { /* je 0x1c162 */ tick(s,UINT32_C(0x1c151),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c162);return;} }
case UINT32_C(0x1c153): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1c153),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1c157): { /* and eax, 0x7fffffff */ tick(s,UINT32_C(0x1c157),5); uint32_t a=s->r[0],b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c15c): { /* or eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1c15c),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c160): { /* jne 0x1c171 */ tick(s,UINT32_C(0x1c160),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c171);return;} }
case UINT32_C(0x1c162): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1c162),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1c166): { /* mov edx, dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x1c166),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32)); }
case UINT32_C(0x1c16a): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x1c16a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1c16c): { /* jmp 0x1c62b */ tick(s,UINT32_C(0x1c16c),5); s->ip=UINT32_C(0x1c62b);return; }
case UINT32_C(0x1c171): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x1c171),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1c174): { /* and eax, 0x7ff00000 */ tick(s,UINT32_C(0x1c174),5); uint32_t a=s->r[0],b=UINT32_C(0x7ff00000),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c179): { /* shr eax, 0x14 */ tick(s,UINT32_C(0x1c179),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x14),32);s->r[0]=(v); }
case UINT32_C(0x1c17c): { /* mov edx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1c17c),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1c180): { /* and edx, 0x7ff00000 */ tick(s,UINT32_C(0x1c180),6); uint32_t a=s->r[2],b=UINT32_C(0x7ff00000),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c186): { /* shr edx, 0x14 */ tick(s,UINT32_C(0x1c186),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x14),32);s->r[2]=(v); }
case UINT32_C(0x1c189): { /* mov byte ptr [esp + 3], 0 */ tick(s,UINT32_C(0x1c189),5); wr(s,(sb(s,2)+(UINT32_C(0x3) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1c18e): { /* and byte ptr [esp + 2], 0xf */ tick(s,UINT32_C(0x1c18e),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),v,8); }
case UINT32_C(0x1c193): { /* mov byte ptr [esp + 0x13], 0 */ tick(s,UINT32_C(0x1c193),5); wr(s,(sb(s,2)+(UINT32_C(0x13) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1c198): { /* and byte ptr [esp + 0x12], 0xf */ tick(s,UINT32_C(0x1c198),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),v,8); }
case UINT32_C(0x1c19d): { /* mov ebx, eax */ tick(s,UINT32_C(0x1c19d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1c19f): { /* add ebx, edx */ tick(s,UINT32_C(0x1c19f),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c1a1): { /* sub ebx, 0x3ff */ tick(s,UINT32_C(0x1c1a1),6); uint32_t a=s->r[3],b=UINT32_C(0x3ff),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c1a7): { /* mov dword ptr [esp + 0x28], ebx */ tick(s,UINT32_C(0x1c1a7),4); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),s->r[3],32); }
case UINT32_C(0x1c1ab): { /* test eax, eax */ tick(s,UINT32_C(0x1c1ab),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c1ad): { /* je 0x1c1b6 */ tick(s,UINT32_C(0x1c1ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c1b6);return;} }
case UINT32_C(0x1c1af): { /* or byte ptr [esp + 2], 0x10 */ tick(s,UINT32_C(0x1c1af),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),v,8); }
case UINT32_C(0x1c1b4): { /* jmp 0x1c1ba */ tick(s,UINT32_C(0x1c1b4),2); s->ip=UINT32_C(0x1c1ba);return; }
case UINT32_C(0x1c1b6): { /* inc dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x1c1b6),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),v,32); }
case UINT32_C(0x1c1ba): { /* test edx, edx */ tick(s,UINT32_C(0x1c1ba),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c1bc): { /* je 0x1c1c5 */ tick(s,UINT32_C(0x1c1bc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c1c5);return;} }
case UINT32_C(0x1c1be): { /* or byte ptr [esp + 0x12], 0x10 */ tick(s,UINT32_C(0x1c1be),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),v,8); }
case UINT32_C(0x1c1c3): { /* jmp 0x1c1c9 */ tick(s,UINT32_C(0x1c1c3),2); s->ip=UINT32_C(0x1c1c9);return; }
case UINT32_C(0x1c1c5): { /* inc dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x1c1c5),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),v,32); }
case UINT32_C(0x1c1c9): { /* push 0x10 */ tick(s,UINT32_C(0x1c1c9),2); push(s,UINT32_C(0x10),32); }
case UINT32_C(0x1c1cb): { /* push 0 */ tick(s,UINT32_C(0x1c1cb),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1c1cd): { /* push 0x6edf0 */ tick(s,UINT32_C(0x1c1cd),5); push(s,UINT32_C(0x6edf0),32); }
case UINT32_C(0x1c1d2): { /* call 0x4a020 */ tick(s,UINT32_C(0x1c1d2),5); uint32_t target=UINT32_C(0x4a020);push(s,UINT32_C(0x1c1d7),32);s->ip=target;return; }
case UINT32_C(0x1c1d7): { /* add esp, 0xc */ tick(s,UINT32_C(0x1c1d7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c1da): { /* mov eax, esp */ tick(s,UINT32_C(0x1c1da),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x1c1dc): { /* mov dword ptr [0x6ee04], eax */ tick(s,UINT32_C(0x1c1dc),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee04))),s->r[0],32); }
case UINT32_C(0x1c1e1): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x1c1e1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1c1e4): { /* mov word ptr [0x6ee08], ax */ tick(s,UINT32_C(0x1c1e4),6); wr(s,(sb(s,3)+(UINT32_C(0x6ee08))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c1ea): { /* mov eax, dword ptr [esp + 2] */ tick(s,UINT32_C(0x1c1ea),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),32)); }
case UINT32_C(0x1c1ee): { /* mov word ptr [esp], ax */ tick(s,UINT32_C(0x1c1ee),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c1f2): { /* mov ax, word ptr [0x6ee08] */ tick(s,UINT32_C(0x1c1f2),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee08))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c1f8): { /* mov word ptr [esp + 2], ax */ tick(s,UINT32_C(0x1c1f8),5); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c1fd): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x1c1fd),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x1c201): { /* mov dword ptr [0x6ee04], eax */ tick(s,UINT32_C(0x1c201),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee04))),s->r[0],32); }
case UINT32_C(0x1c206): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1c206),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1c20a): { /* mov word ptr [0x6ee08], ax */ tick(s,UINT32_C(0x1c20a),6); wr(s,(sb(s,3)+(UINT32_C(0x6ee08))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c210): { /* mov eax, dword ptr [esp + 6] */ tick(s,UINT32_C(0x1c210),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[4])),32)); }
case UINT32_C(0x1c214): { /* mov word ptr [esp + 4], ax */ tick(s,UINT32_C(0x1c214),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c219): { /* mov ax, word ptr [0x6ee08] */ tick(s,UINT32_C(0x1c219),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee08))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c21f): { /* mov word ptr [esp + 6], ax */ tick(s,UINT32_C(0x1c21f),5); wr(s,(sb(s,2)+(UINT32_C(0x6) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c224): { /* lea eax, [esp + 0x10] */ tick(s,UINT32_C(0x1c224),4); s->r[0]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1c228): { /* mov dword ptr [0x6ee04], eax */ tick(s,UINT32_C(0x1c228),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee04))),s->r[0],32); }
case UINT32_C(0x1c22d): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1c22d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1c231): { /* mov word ptr [0x6ee08], ax */ tick(s,UINT32_C(0x1c231),6); wr(s,(sb(s,3)+(UINT32_C(0x6ee08))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c237): { /* mov eax, dword ptr [esp + 0x12] */ tick(s,UINT32_C(0x1c237),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),32)); }
case UINT32_C(0x1c23b): { /* mov word ptr [esp + 0x10], ax */ tick(s,UINT32_C(0x1c23b),5); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c240): { /* mov ax, word ptr [0x6ee08] */ tick(s,UINT32_C(0x1c240),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee08))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c246): { /* mov word ptr [esp + 0x12], ax */ tick(s,UINT32_C(0x1c246),5); wr(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c24b): { /* lea eax, [esp + 0x14] */ tick(s,UINT32_C(0x1c24b),4); s->r[0]=((UINT32_C(0x14) + s->r[4])); }
case UINT32_C(0x1c24f): { /* mov dword ptr [0x6ee04], eax */ tick(s,UINT32_C(0x1c24f),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee04))),s->r[0],32); }
case UINT32_C(0x1c254): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1c254),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1c258): { /* mov word ptr [0x6ee08], ax */ tick(s,UINT32_C(0x1c258),6); wr(s,(sb(s,3)+(UINT32_C(0x6ee08))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c25e): { /* mov eax, dword ptr [esp + 0x16] */ tick(s,UINT32_C(0x1c25e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x16) + s->r[4])),32)); }
case UINT32_C(0x1c262): { /* mov word ptr [esp + 0x14], ax */ tick(s,UINT32_C(0x1c262),5); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c267): { /* mov ax, word ptr [0x6ee08] */ tick(s,UINT32_C(0x1c267),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee08))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c26d): { /* mov word ptr [esp + 0x16], ax */ tick(s,UINT32_C(0x1c26d),5); wr(s,(sb(s,2)+(UINT32_C(0x16) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c272): { /* lea esi, [esp + 6] */ tick(s,UINT32_C(0x1c272),4); s->r[6]=((UINT32_C(0x6) + s->r[4])); }
case UINT32_C(0x1c276): { /* mov dword ptr [esp + 0x20], 0 */ tick(s,UINT32_C(0x1c276),8); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c27e): { /* jmp 0x1c2da */ tick(s,UINT32_C(0x1c27e),2); s->ip=UINT32_C(0x1c2da);return; }
case UINT32_C(0x1c280): { /* movsx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x1c280),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),16)); }
case UINT32_C(0x1c285): { /* mov ecx, 7 */ tick(s,UINT32_C(0x1c285),5); s->r[1]=(UINT32_C(0x7)); }
case UINT32_C(0x1c28a): { /* sub ecx, eax */ tick(s,UINT32_C(0x1c28a),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c28c): { /* add ecx, ecx */ tick(s,UINT32_C(0x1c28c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c28e): { /* add ecx, 0x6edf0 */ tick(s,UINT32_C(0x1c28e),6); uint32_t a=s->r[1],b=UINT32_C(0x6edf0),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c294): { /* lea edx, [esp + 0x16] */ tick(s,UINT32_C(0x1c294),4); s->r[2]=((UINT32_C(0x16) + s->r[4])); }
case UINT32_C(0x1c298): { /* movzx eax, word ptr [ecx] */ tick(s,UINT32_C(0x1c298),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16)); }
case UINT32_C(0x1c29b): { /* mov dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x1c29b),8); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c2a3): { /* jmp 0x1c2c8 */ tick(s,UINT32_C(0x1c2a3),2); s->ip=UINT32_C(0x1c2c8);return; }
case UINT32_C(0x1c2a5): { /* movzx ebx, word ptr [esi] */ tick(s,UINT32_C(0x1c2a5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)); }
case UINT32_C(0x1c2a8): { /* movzx edi, word ptr [edx] */ tick(s,UINT32_C(0x1c2a8),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)); }
case UINT32_C(0x1c2ab): { /* imul ebx, edi */ tick(s,UINT32_C(0x1c2ab),3); uint32_t a=s->r[3],b=s->r[7];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x1c2ae): { /* add eax, ebx */ tick(s,UINT32_C(0x1c2ae),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c2b0): { /* mov word ptr [ecx], ax */ tick(s,UINT32_C(0x1c2b0),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c2b3): { /* sub ecx, 2 */ tick(s,UINT32_C(0x1c2b3),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c2b6): { /* movzx ebx, word ptr [ecx] */ tick(s,UINT32_C(0x1c2b6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16)); }
case UINT32_C(0x1c2b9): { /* xor ax, ax */ tick(s,UINT32_C(0x1c2b9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c2bc): { /* shr eax, 0x10 */ tick(s,UINT32_C(0x1c2bc),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x1c2bf): { /* add eax, ebx */ tick(s,UINT32_C(0x1c2bf),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c2c1): { /* inc dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x1c2c1),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),v,32); }
case UINT32_C(0x1c2c5): { /* sub edx, 2 */ tick(s,UINT32_C(0x1c2c5),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c2c8): { /* cmp word ptr [esp + 0x24], 4 */ tick(s,UINT32_C(0x1c2c8),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c2ce): { /* jl 0x1c2a5 */ tick(s,UINT32_C(0x1c2ce),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c2a5);return;} }
case UINT32_C(0x1c2d0): { /* mov word ptr [ecx], ax */ tick(s,UINT32_C(0x1c2d0),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c2d3): { /* inc dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x1c2d3),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),v,32); }
case UINT32_C(0x1c2d7): { /* sub esi, 2 */ tick(s,UINT32_C(0x1c2d7),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1c2da): { /* cmp word ptr [esp + 0x20], 4 */ tick(s,UINT32_C(0x1c2da),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c2e0): { /* jl 0x1c280 */ tick(s,UINT32_C(0x1c2e0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c280);return;} }
case UINT32_C(0x1c2e2): { /* mov eax, esp */ tick(s,UINT32_C(0x1c2e2),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x1c2e4): { /* mov dword ptr [0x6ee04], eax */ tick(s,UINT32_C(0x1c2e4),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee04))),s->r[0],32); }
case UINT32_C(0x1c2e9): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x1c2e9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1c2ec): { /* mov word ptr [0x6ee08], ax */ tick(s,UINT32_C(0x1c2ec),6); wr(s,(sb(s,3)+(UINT32_C(0x6ee08))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c2f2): { /* mov eax, dword ptr [esp + 2] */ tick(s,UINT32_C(0x1c2f2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),32)); }
case UINT32_C(0x1c2f6): { /* mov word ptr [esp], ax */ tick(s,UINT32_C(0x1c2f6),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c2fa): { /* mov ax, word ptr [0x6ee08] */ tick(s,UINT32_C(0x1c2fa),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee08))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c300): { /* mov word ptr [esp + 2], ax */ tick(s,UINT32_C(0x1c300),5); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c305): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x1c305),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x1c309): { /* mov dword ptr [0x6ee04], eax */ tick(s,UINT32_C(0x1c309),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee04))),s->r[0],32); }
case UINT32_C(0x1c30e): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1c30e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1c312): { /* mov word ptr [0x6ee08], ax */ tick(s,UINT32_C(0x1c312),6); wr(s,(sb(s,3)+(UINT32_C(0x6ee08))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c318): { /* mov eax, dword ptr [esp + 6] */ tick(s,UINT32_C(0x1c318),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[4])),32)); }
case UINT32_C(0x1c31c): { /* mov word ptr [esp + 4], ax */ tick(s,UINT32_C(0x1c31c),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c321): { /* mov ax, word ptr [0x6ee08] */ tick(s,UINT32_C(0x1c321),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee08))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c327): { /* mov word ptr [esp + 6], ax */ tick(s,UINT32_C(0x1c327),5); wr(s,(sb(s,2)+(UINT32_C(0x6) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c32c): { /* lea eax, [esp + 0x10] */ tick(s,UINT32_C(0x1c32c),4); s->r[0]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1c330): { /* mov dword ptr [0x6ee04], eax */ tick(s,UINT32_C(0x1c330),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee04))),s->r[0],32); }
case UINT32_C(0x1c335): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1c335),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1c339): { /* mov word ptr [0x6ee08], ax */ tick(s,UINT32_C(0x1c339),6); wr(s,(sb(s,3)+(UINT32_C(0x6ee08))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c33f): { /* mov eax, dword ptr [esp + 0x12] */ tick(s,UINT32_C(0x1c33f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),32)); }
case UINT32_C(0x1c343): { /* mov word ptr [esp + 0x10], ax */ tick(s,UINT32_C(0x1c343),5); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c348): { /* mov ax, word ptr [0x6ee08] */ tick(s,UINT32_C(0x1c348),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee08))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c34e): { /* mov word ptr [esp + 0x12], ax */ tick(s,UINT32_C(0x1c34e),5); wr(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c353): { /* lea eax, [esp + 0x14] */ tick(s,UINT32_C(0x1c353),4); s->r[0]=((UINT32_C(0x14) + s->r[4])); }
case UINT32_C(0x1c357): { /* mov dword ptr [0x6ee04], eax */ tick(s,UINT32_C(0x1c357),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee04))),s->r[0],32); }
case UINT32_C(0x1c35c): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1c35c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1c360): { /* mov word ptr [0x6ee08], ax */ tick(s,UINT32_C(0x1c360),6); wr(s,(sb(s,3)+(UINT32_C(0x6ee08))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c366): { /* mov eax, dword ptr [esp + 0x16] */ tick(s,UINT32_C(0x1c366),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x16) + s->r[4])),32)); }
case UINT32_C(0x1c36a): { /* mov word ptr [esp + 0x14], ax */ tick(s,UINT32_C(0x1c36a),5); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c36f): { /* mov ax, word ptr [0x6ee08] */ tick(s,UINT32_C(0x1c36f),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee08))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c375): { /* mov word ptr [esp + 0x16], ax */ tick(s,UINT32_C(0x1c375),5); wr(s,(sb(s,2)+(UINT32_C(0x16) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c37a): { /* mov dword ptr [esp + 0x20], 4 */ tick(s,UINT32_C(0x1c37a),8); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),UINT32_C(0x4),32); }
case UINT32_C(0x1c382): { /* jmp 0x1c3c0 */ tick(s,UINT32_C(0x1c382),2); s->ip=UINT32_C(0x1c3c0);return; }
case UINT32_C(0x1c384): { /* movsx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x1c384),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),16)); }
case UINT32_C(0x1c389): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x1c389),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x1c390): { /* mov edx, 0x6edf0 */ tick(s,UINT32_C(0x1c390),5); s->r[2]=(UINT32_C(0x6edf0)); }
case UINT32_C(0x1c395): { /* add edx, eax */ tick(s,UINT32_C(0x1c395),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c397): { /* mov dword ptr [0x6ee04], edx */ tick(s,UINT32_C(0x1c397),6); wr(s,(sb(s,3)+(UINT32_C(0x6ee04))),s->r[2],32); }
case UINT32_C(0x1c39d): { /* mov eax, edx */ tick(s,UINT32_C(0x1c39d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1c39f): { /* mov dx, word ptr [edx] */ tick(s,UINT32_C(0x1c39f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c3a2): { /* mov word ptr [0x6ee08], dx */ tick(s,UINT32_C(0x1c3a2),7); wr(s,(sb(s,3)+(UINT32_C(0x6ee08))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c3a9): { /* mov dx, word ptr [eax + 2] */ tick(s,UINT32_C(0x1c3a9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c3ad): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x1c3ad),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c3b0): { /* mov eax, dword ptr [0x6ee04] */ tick(s,UINT32_C(0x1c3b0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee04))),32)); }
case UINT32_C(0x1c3b5): { /* mov dx, word ptr [0x6ee08] */ tick(s,UINT32_C(0x1c3b5),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee08))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c3bc): { /* mov word ptr [eax + 2], dx */ tick(s,UINT32_C(0x1c3bc),4); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1c3c0): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x1c3c0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x1c3c4): { /* dec dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x1c3c4),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),v,32); }
case UINT32_C(0x1c3c8): { /* test ax, ax */ tick(s,UINT32_C(0x1c3c8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1c3cb): { /* jne 0x1c384 */ tick(s,UINT32_C(0x1c3cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c384);return;} }
case UINT32_C(0x1c3cd): { /* call 0x1c0c4 */ tick(s,UINT32_C(0x1c3cd),5); uint32_t target=UINT32_C(0x1c0c4);push(s,UINT32_C(0x1c3d2),32);s->ip=target;return; }
case UINT32_C(0x1c3d2): { /* mov edi, eax */ tick(s,UINT32_C(0x1c3d2),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1c3d4): { /* inc edi */ tick(s,UINT32_C(0x1c3d4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x1c3d5): { /* sub eax, 0x17 */ tick(s,UINT32_C(0x1c3d5),3); uint32_t a=s->r[0],b=UINT32_C(0x17),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c3d8): { /* mov edx, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x1c3d8),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x1c3dc): { /* sub edx, eax */ tick(s,UINT32_C(0x1c3dc),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c3de): { /* mov dword ptr [esp + 0x20], edx */ tick(s,UINT32_C(0x1c3de),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[2],32); }
case UINT32_C(0x1c3e2): { /* test dx, dx */ tick(s,UINT32_C(0x1c3e2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1c3e5): { /* jg 0x1c3fa */ tick(s,UINT32_C(0x1c3e5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1c3fa);return;} }
case UINT32_C(0x1c3e7): { /* mov edi, 0x17 */ tick(s,UINT32_C(0x1c3e7),5); s->r[7]=(UINT32_C(0x17)); }
case UINT32_C(0x1c3ec): { /* add edi, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x1c3ec),4); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1c3f0): { /* mov dword ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x1c3f0),8); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c3f8): { /* jmp 0x1c3fe */ tick(s,UINT32_C(0x1c3f8),2); s->ip=UINT32_C(0x1c3fe);return; }
case UINT32_C(0x1c3fa): { /* mov dword ptr [esp + 0x28], edx */ tick(s,UINT32_C(0x1c3fa),4); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),s->r[2],32); }
case UINT32_C(0x1c3fe): { /* xor esi, esi */ tick(s,UINT32_C(0x1c3fe),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1c400): { /* xor ebp, ebp */ tick(s,UINT32_C(0x1c400),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,6,a,b,32);s->r[5]=(v); }
case UINT32_C(0x1c402): { /* cmp di, 0x4c */ tick(s,UINT32_C(0x1c402),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c406): { /* jge 0x1c48d */ tick(s,UINT32_C(0x1c406),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1c48d);return;} }
case UINT32_C(0x1c40c): { /* mov ebx, 0x6edfc */ tick(s,UINT32_C(0x1c40c),5); s->r[3]=(UINT32_C(0x6edfc)); }
case UINT32_C(0x1c411): { /* cmp di, 0x2c */ tick(s,UINT32_C(0x1c411),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2c),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c415): { /* jl 0x1c421 */ tick(s,UINT32_C(0x1c415),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c421);return;} }
case UINT32_C(0x1c417): { /* mov dword ptr [esp + 0x20], 0x4b */ tick(s,UINT32_C(0x1c417),8); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),UINT32_C(0x4b),32); }
case UINT32_C(0x1c41f): { /* jmp 0x1c471 */ tick(s,UINT32_C(0x1c41f),2); s->ip=UINT32_C(0x1c471);return; }
case UINT32_C(0x1c421): { /* mov esi, dword ptr [0x6edfc] */ tick(s,UINT32_C(0x1c421),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6edfc))),32)); }
case UINT32_C(0x1c427): { /* sub ebx, 4 */ tick(s,UINT32_C(0x1c427),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c42a): { /* cmp di, 0xc */ tick(s,UINT32_C(0x1c42a),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c42e): { /* jl 0x1c43a */ tick(s,UINT32_C(0x1c42e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c43a);return;} }
case UINT32_C(0x1c430): { /* mov dword ptr [esp + 0x20], 0x2b */ tick(s,UINT32_C(0x1c430),8); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),UINT32_C(0x2b),32); }
case UINT32_C(0x1c438): { /* jmp 0x1c471 */ tick(s,UINT32_C(0x1c438),2); s->ip=UINT32_C(0x1c471);return; }
case UINT32_C(0x1c43a): { /* or esi, dword ptr [ebx] */ tick(s,UINT32_C(0x1c43a),2); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1c43c): { /* movsx eax, di */ tick(s,UINT32_C(0x1c43c),3); s->r[0]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1c43f): { /* sub ebx, 4 */ tick(s,UINT32_C(0x1c43f),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c442): { /* cmp eax, -0x14 */ tick(s,UINT32_C(0x1c442),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffec),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c445): { /* jl 0x1c451 */ tick(s,UINT32_C(0x1c445),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c451);return;} }
case UINT32_C(0x1c447): { /* mov dword ptr [esp + 0x20], 0xb */ tick(s,UINT32_C(0x1c447),8); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),UINT32_C(0xb),32); }
case UINT32_C(0x1c44f): { /* jmp 0x1c471 */ tick(s,UINT32_C(0x1c44f),2); s->ip=UINT32_C(0x1c471);return; }
case UINT32_C(0x1c451): { /* or esi, dword ptr [ebx] */ tick(s,UINT32_C(0x1c451),2); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1c453): { /* sub ebx, 4 */ tick(s,UINT32_C(0x1c453),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c456): { /* cmp eax, -0x34 */ tick(s,UINT32_C(0x1c456),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffcc),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c459): { /* jl 0x1c465 */ tick(s,UINT32_C(0x1c459),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c465);return;} }
case UINT32_C(0x1c45b): { /* mov dword ptr [esp + 0x20], 0xffffffeb */ tick(s,UINT32_C(0x1c45b),8); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),UINT32_C(0xffffffeb),32); }
case UINT32_C(0x1c463): { /* jmp 0x1c471 */ tick(s,UINT32_C(0x1c463),2); s->ip=UINT32_C(0x1c471);return; }
case UINT32_C(0x1c465): { /* mov dword ptr [esp + 0x20], 0 */ tick(s,UINT32_C(0x1c465),8); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c46d): { /* or esi, dword ptr [ebx] */ tick(s,UINT32_C(0x1c46d),2); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1c46f): { /* mov dword ptr [ebx], ebp */ tick(s,UINT32_C(0x1c46f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[5],32); }
case UINT32_C(0x1c471): { /* movsx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x1c471),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),16)); }
case UINT32_C(0x1c476): { /* movsx ecx, di */ tick(s,UINT32_C(0x1c476),3); s->r[1]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1c479): { /* sub eax, ecx */ tick(s,UINT32_C(0x1c479),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c47b): { /* mov ecx, eax */ tick(s,UINT32_C(0x1c47b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1c47d): { /* mov eax, 1 */ tick(s,UINT32_C(0x1c47d),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1c482): { /* shl eax, cl */ tick(s,UINT32_C(0x1c482),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x1c484): { /* mov ebp, dword ptr [ebx] */ tick(s,UINT32_C(0x1c484),2); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x1c486): { /* and ebp, eax */ tick(s,UINT32_C(0x1c486),2); uint32_t a=s->r[5],b=s->r[0],v=alu(s,4,a,b,32);s->r[5]=(v); }
case UINT32_C(0x1c488): { /* dec eax */ tick(s,UINT32_C(0x1c488),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1c489): { /* and eax, dword ptr [ebx] */ tick(s,UINT32_C(0x1c489),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c48b): { /* or esi, eax */ tick(s,UINT32_C(0x1c48b),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1c48d): { /* test di, di */ tick(s,UINT32_C(0x1c48d),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1c490): { /* jle 0x1c551 */ tick(s,UINT32_C(0x1c490),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1c551);return;} }
case UINT32_C(0x1c496): { /* movsx edx, di */ tick(s,UINT32_C(0x1c496),3); s->r[2]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1c499): { /* mov eax, edx */ tick(s,UINT32_C(0x1c499),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1c49b): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x1c49b),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x1c49e): { /* shl edx, 5 */ tick(s,UINT32_C(0x1c49e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x5),32);s->r[2]=(v); }
case UINT32_C(0x1c4a1): { /* sbb eax, edx */ tick(s,UINT32_C(0x1c4a1),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c4a3): { /* sar eax, 5 */ tick(s,UINT32_C(0x1c4a3),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x1c4a6): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x1c4a6),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x1c4ad): { /* mov ebx, 0x6edf0 */ tick(s,UINT32_C(0x1c4ad),5); s->r[3]=(UINT32_C(0x6edf0)); }
case UINT32_C(0x1c4b2): { /* add ebx, eax */ tick(s,UINT32_C(0x1c4b2),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c4b4): { /* mov ecx, 0x20 */ tick(s,UINT32_C(0x1c4b4),5); s->r[1]=(UINT32_C(0x20)); }
case UINT32_C(0x1c4b9): { /* mov eax, edi */ tick(s,UINT32_C(0x1c4b9),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1c4bb): { /* cwd  */ tick(s,UINT32_C(0x1c4bb),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1c4bd): { /* idiv cx */ tick(s,UINT32_C(0x1c4bd),3); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x1c4c0): { /* mov edi, edx */ tick(s,UINT32_C(0x1c4c0),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x1c4c2): { /* lea edx, [ebx + 4] */ tick(s,UINT32_C(0x1c4c2),3); s->r[2]=((UINT32_C(0x4) + s->r[3])); }
case UINT32_C(0x1c4c5): { /* cmp di, 0xc */ tick(s,UINT32_C(0x1c4c5),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c4c9): { /* jle 0x1c510 */ tick(s,UINT32_C(0x1c4c9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1c510);return;} }
case UINT32_C(0x1c4cb): { /* movsx edi, di */ tick(s,UINT32_C(0x1c4cb),3); s->r[7]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1c4ce): { /* lea eax, [edi - 0xc] */ tick(s,UINT32_C(0x1c4ce),3); s->r[0]=((UINT32_C(0xfffffff4) + s->r[7])); }
case UINT32_C(0x1c4d1): { /* mov cl, al */ tick(s,UINT32_C(0x1c4d1),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c4d3): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x1c4d3),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x1c4d5): { /* shl ebx, cl */ tick(s,UINT32_C(0x1c4d5),2); uint32_t v=shift(s,0,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x1c4d7): { /* mov dword ptr [esp + 8], ebx */ tick(s,UINT32_C(0x1c4d7),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[3],32); }
case UINT32_C(0x1c4db): { /* mov ebx, 0x2c */ tick(s,UINT32_C(0x1c4db),5); s->r[3]=(UINT32_C(0x2c)); }
case UINT32_C(0x1c4e0): { /* sub ebx, edi */ tick(s,UINT32_C(0x1c4e0),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c4e2): { /* mov dword ptr [esp + 0x18], ebx */ tick(s,UINT32_C(0x1c4e2),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[3],32); }
case UINT32_C(0x1c4e6): { /* mov cl, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c4e6),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c4ea): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x1c4ea),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1c4ec): { /* shr ebx, cl */ tick(s,UINT32_C(0x1c4ec),2); uint32_t v=shift(s,1,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x1c4ee): { /* or dword ptr [esp + 8], ebx */ tick(s,UINT32_C(0x1c4ee),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=s->r[3],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),v,32); }
case UINT32_C(0x1c4f2): { /* mov cl, al */ tick(s,UINT32_C(0x1c4f2),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c4f4): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x1c4f4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1c4f6): { /* shl eax, cl */ tick(s,UINT32_C(0x1c4f6),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x1c4f8): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x1c4f8),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1c4fc): { /* lea ebx, [edx + 4] */ tick(s,UINT32_C(0x1c4fc),3); s->r[3]=((UINT32_C(0x4) + s->r[2])); }
case UINT32_C(0x1c4ff): { /* mov cl, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c4ff),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c503): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x1c503),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x1c505): { /* shr eax, cl */ tick(s,UINT32_C(0x1c505),2); uint32_t v=shift(s,1,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x1c507): { /* or dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x1c507),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),v,32); }
case UINT32_C(0x1c50b): { /* jmp 0x1c5a8 */ tick(s,UINT32_C(0x1c50b),5); s->ip=UINT32_C(0x1c5a8);return; }
case UINT32_C(0x1c510): { /* jge 0x1c547 */ tick(s,UINT32_C(0x1c510),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1c547);return;} }
case UINT32_C(0x1c512): { /* movsx eax, di */ tick(s,UINT32_C(0x1c512),3); s->r[0]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1c515): { /* mov dword ptr [esp + 0x18], eax */ tick(s,UINT32_C(0x1c515),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1c519): { /* mov eax, 0xc */ tick(s,UINT32_C(0x1c519),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x1c51e): { /* sub eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c51e),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c522): { /* mov cl, al */ tick(s,UINT32_C(0x1c522),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c524): { /* mov edi, dword ptr [ebx] */ tick(s,UINT32_C(0x1c524),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x1c526): { /* shr edi, cl */ tick(s,UINT32_C(0x1c526),2); uint32_t v=shift(s,1,s->r[7],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[7]=(v); }
case UINT32_C(0x1c528): { /* mov dword ptr [esp + 8], edi */ tick(s,UINT32_C(0x1c528),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[7],32); }
case UINT32_C(0x1c52c): { /* mov ecx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c52c),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1c530): { /* add ecx, 0x14 */ tick(s,UINT32_C(0x1c530),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c533): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x1c533),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x1c535): { /* shl ebx, cl */ tick(s,UINT32_C(0x1c535),2); uint32_t v=shift(s,0,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x1c537): { /* mov dword ptr [esp + 0xc], ebx */ tick(s,UINT32_C(0x1c537),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[3],32); }
case UINT32_C(0x1c53b): { /* mov cl, al */ tick(s,UINT32_C(0x1c53b),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c53d): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x1c53d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1c53f): { /* shr eax, cl */ tick(s,UINT32_C(0x1c53f),2); uint32_t v=shift(s,1,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x1c541): { /* or dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x1c541),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),v,32); }
case UINT32_C(0x1c545): { /* jmp 0x1c5a8 */ tick(s,UINT32_C(0x1c545),2); s->ip=UINT32_C(0x1c5a8);return; }
case UINT32_C(0x1c547): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x1c547),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x1c549): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x1c549),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1c54d): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x1c54d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1c54f): { /* jmp 0x1c5a4 */ tick(s,UINT32_C(0x1c54f),2); s->ip=UINT32_C(0x1c5a4);return; }
case UINT32_C(0x1c551): { /* mov dword ptr [esp + 8], 0 */ tick(s,UINT32_C(0x1c551),8); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c559): { /* movsx eax, di */ tick(s,UINT32_C(0x1c559),3); s->r[0]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1c55c): { /* cmp eax, -0x1f */ tick(s,UINT32_C(0x1c55c),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffe1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c55f): { /* jg 0x1c56b */ tick(s,UINT32_C(0x1c55f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1c56b);return;} }
case UINT32_C(0x1c561): { /* mov dword ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x1c561),8); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c569): { /* jmp 0x1c5a8 */ tick(s,UINT32_C(0x1c569),2); s->ip=UINT32_C(0x1c5a8);return; }
case UINT32_C(0x1c56b): { /* cmp eax, -0x14 */ tick(s,UINT32_C(0x1c56b),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffec),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c56e): { /* jle 0x1c598 */ tick(s,UINT32_C(0x1c56e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1c598);return;} }
case UINT32_C(0x1c570): { /* lea ecx, [eax + 0x14] */ tick(s,UINT32_C(0x1c570),3); s->r[1]=((UINT32_C(0x14) + s->r[0])); }
case UINT32_C(0x1c573): { /* mov edx, dword ptr [0x6edf0] */ tick(s,UINT32_C(0x1c573),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6edf0))),32)); }
case UINT32_C(0x1c579): { /* shl edx, cl */ tick(s,UINT32_C(0x1c579),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x1c57b): { /* mov dword ptr [esp + 0xc], edx */ tick(s,UINT32_C(0x1c57b),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[2],32); }
case UINT32_C(0x1c57f): { /* mov ecx, 0xc */ tick(s,UINT32_C(0x1c57f),5); s->r[1]=(UINT32_C(0xc)); }
case UINT32_C(0x1c584): { /* sub ecx, eax */ tick(s,UINT32_C(0x1c584),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c586): { /* mov ebx, 0x6edf0 */ tick(s,UINT32_C(0x1c586),5); s->r[3]=(UINT32_C(0x6edf0)); }
case UINT32_C(0x1c58b): { /* add ebx, 4 */ tick(s,UINT32_C(0x1c58b),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c58e): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x1c58e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x1c590): { /* shr eax, cl */ tick(s,UINT32_C(0x1c590),2); uint32_t v=shift(s,1,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x1c592): { /* or dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x1c592),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),v,32); }
case UINT32_C(0x1c596): { /* jmp 0x1c5a8 */ tick(s,UINT32_C(0x1c596),2); s->ip=UINT32_C(0x1c5a8);return; }
case UINT32_C(0x1c598): { /* neg eax */ tick(s,UINT32_C(0x1c598),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x1c59a): { /* lea ecx, [eax - 0x14] */ tick(s,UINT32_C(0x1c59a),3); s->r[1]=((UINT32_C(0xffffffec) + s->r[0])); }
case UINT32_C(0x1c59d): { /* mov eax, dword ptr [0x6edf0] */ tick(s,UINT32_C(0x1c59d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6edf0))),32)); }
case UINT32_C(0x1c5a2): { /* shr eax, cl */ tick(s,UINT32_C(0x1c5a2),2); uint32_t v=shift(s,1,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x1c5a4): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x1c5a4),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1c5a8): { /* mov byte ptr [esp + 0xb], 0 */ tick(s,UINT32_C(0x1c5a8),5); wr(s,(sb(s,2)+(UINT32_C(0xb) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1c5ad): { /* and byte ptr [esp + 0xa], 0xf */ tick(s,UINT32_C(0x1c5ad),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),v,8); }
case UINT32_C(0x1c5b2): { /* test ebp, ebp */ tick(s,UINT32_C(0x1c5b2),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c5b4): { /* je 0x1c5cb */ tick(s,UINT32_C(0x1c5b4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c5cb);return;} }
case UINT32_C(0x1c5b6): { /* test esi, esi */ tick(s,UINT32_C(0x1c5b6),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c5b8): { /* jne 0x1c5c1 */ tick(s,UINT32_C(0x1c5b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c5c1);return;} }
case UINT32_C(0x1c5ba): { /* test byte ptr [esp + 0xc], 1 */ tick(s,UINT32_C(0x1c5ba),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1c5bf): { /* je 0x1c5cb */ tick(s,UINT32_C(0x1c5bf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c5cb);return;} }
case UINT32_C(0x1c5c1): { /* inc dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1c5c1),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),v,32); }
case UINT32_C(0x1c5c5): { /* jne 0x1c5cb */ tick(s,UINT32_C(0x1c5c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c5cb);return;} }
case UINT32_C(0x1c5c7): { /* inc dword ptr [esp + 8] */ tick(s,UINT32_C(0x1c5c7),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),v,32); }
case UINT32_C(0x1c5cb): { /* movsx eax, word ptr [esp + 0x28] */ tick(s,UINT32_C(0x1c5cb),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16),16)); }
case UINT32_C(0x1c5d0): { /* shl eax, 0x14 */ tick(s,UINT32_C(0x1c5d0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x14),32);s->r[0]=(v); }
case UINT32_C(0x1c5d3): { /* add dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x1c5d3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),v,32); }
case UINT32_C(0x1c5d7): { /* cmp dword ptr [esp + 8], 0x100000 */ tick(s,UINT32_C(0x1c5d7),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x100000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c5df): { /* jae 0x1c5f5 */ tick(s,UINT32_C(0x1c5df),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1c5f5);return;} }
case UINT32_C(0x1c5e1): { /* test ebp, ebp */ tick(s,UINT32_C(0x1c5e1),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c5e3): { /* jne 0x1c5e9 */ tick(s,UINT32_C(0x1c5e3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c5e9);return;} }
case UINT32_C(0x1c5e5): { /* test esi, esi */ tick(s,UINT32_C(0x1c5e5),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c5e7): { /* je 0x1c5f5 */ tick(s,UINT32_C(0x1c5e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c5f5);return;} }
case UINT32_C(0x1c5e9): { /* push 2 */ tick(s,UINT32_C(0x1c5e9),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1c5eb): { /* call 0x1bb78 */ tick(s,UINT32_C(0x1c5eb),5); uint32_t target=UINT32_C(0x1bb78);push(s,UINT32_C(0x1c5f0),32);s->ip=target;return; }
case UINT32_C(0x1c5f0): { /* add esp, 4 */ tick(s,UINT32_C(0x1c5f0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c5f3): { /* jmp 0x1c619 */ tick(s,UINT32_C(0x1c5f3),2); s->ip=UINT32_C(0x1c619);return; }
case UINT32_C(0x1c5f5): { /* cmp dword ptr [esp + 8], 0x7fefffff */ tick(s,UINT32_C(0x1c5f5),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x7fefffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c5fd): { /* jbe 0x1c619 */ tick(s,UINT32_C(0x1c5fd),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1c619);return;} }
case UINT32_C(0x1c5ff): { /* push 1 */ tick(s,UINT32_C(0x1c5ff),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1c601): { /* call 0x1bb78 */ tick(s,UINT32_C(0x1c601),5); uint32_t target=UINT32_C(0x1bb78);push(s,UINT32_C(0x1c606),32);s->ip=target;return; }
case UINT32_C(0x1c606): { /* add esp, 4 */ tick(s,UINT32_C(0x1c606),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c609): { /* mov dword ptr [esp + 8], 0x7ff00000 */ tick(s,UINT32_C(0x1c609),8); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),UINT32_C(0x7ff00000),32); }
case UINT32_C(0x1c611): { /* mov dword ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x1c611),8); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c619): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1c619),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1c61d): { /* or dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x1c61d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),v,32); }
case UINT32_C(0x1c621): { /* mov edi, dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x1c621),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32)); }
case UINT32_C(0x1c625): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x1c625),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1c629): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c629),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c62a): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c62a),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c62b): { /* add esp, 0x2c */ tick(s,UINT32_C(0x1c62b),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c62e): { /* pop ebp */ tick(s,UINT32_C(0x1c62e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1c62f): { /* pop edi */ tick(s,UINT32_C(0x1c62f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1c630): { /* pop esi */ tick(s,UINT32_C(0x1c630),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1c631): { /* pop ebx */ tick(s,UINT32_C(0x1c631),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1c632): { /* ret  */ tick(s,UINT32_C(0x1c632),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1c634): { /* push ebx */ tick(s,UINT32_C(0x1c634),1); push(s,s->r[3],32); }
case UINT32_C(0x1c635): { /* push edi */ tick(s,UINT32_C(0x1c635),1); push(s,s->r[7],32); }
case UINT32_C(0x1c636): { /* sub esp, 8 */ tick(s,UINT32_C(0x1c636),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c639): { /* mov ebx, esi */ tick(s,UINT32_C(0x1c639),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1c63b): { /* mov edx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1c63b),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1c63f): { /* mov ecx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1c63f),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1c643): { /* and ecx, 0x7ff00000 */ tick(s,UINT32_C(0x1c643),6); uint32_t a=s->r[1],b=UINT32_C(0x7ff00000),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c649): { /* shr ecx, 0x14 */ tick(s,UINT32_C(0x1c649),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x14),32);s->r[1]=(v); }
case UINT32_C(0x1c64c): { /* sub ecx, 0x3fe */ tick(s,UINT32_C(0x1c64c),6); uint32_t a=s->r[1],b=UINT32_C(0x3fe),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c652): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x1c652),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x1c654): { /* test word ptr [esp + 0x16], 0x7ff0 */ tick(s,UINT32_C(0x1c654),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x16) + s->r[4])),16),b=UINT32_C(0x7ff0),v=alu(s,4,a,b,16); }
case UINT32_C(0x1c65b): { /* jne 0x1c6f7 */ tick(s,UINT32_C(0x1c65b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c6f7);return;} }
case UINT32_C(0x1c661): { /* mov ecx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1c661),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1c665): { /* and ecx, 0xfffff */ tick(s,UINT32_C(0x1c665),6); uint32_t a=s->r[1],b=UINT32_C(0xfffff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c66b): { /* or ecx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c66b),4); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c66f): { /* je 0x1c6f7 */ tick(s,UINT32_C(0x1c66f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1c6f7);return;} }
case UINT32_C(0x1c675): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1c675),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1c679): { /* and esi, 0x80000000 */ tick(s,UINT32_C(0x1c679),6); uint32_t a=s->r[6],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1c67f): { /* xor dword ptr [esp + 0x14], esi */ tick(s,UINT32_C(0x1c67f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),b=s->r[6],v=alu(s,6,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),v,32); }
case UINT32_C(0x1c683): { /* inc dword ptr [edx] */ tick(s,UINT32_C(0x1c683),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x1c685): { /* test dword ptr [esp + 0x14], 0xfffff */ tick(s,UINT32_C(0x1c685),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),b=UINT32_C(0xfffff),v=alu(s,4,a,b,32); }
case UINT32_C(0x1c68d): { /* je 0x1c6b2 */ tick(s,UINT32_C(0x1c68d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c6b2);return;} }
case UINT32_C(0x1c68f): { /* mov ecx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1c68f),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1c693): { /* shl ecx, 0xc */ tick(s,UINT32_C(0x1c693),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0xc),32);s->r[1]=(v); }
case UINT32_C(0x1c696): { /* mov eax, 1 */ tick(s,UINT32_C(0x1c696),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1c69b): { /* jmp 0x1c6a0 */ tick(s,UINT32_C(0x1c69b),2); s->ip=UINT32_C(0x1c6a0);return; }
case UINT32_C(0x1c69d): { /* add ecx, ecx */ tick(s,UINT32_C(0x1c69d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c69f): { /* inc eax */ tick(s,UINT32_C(0x1c69f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1c6a0): { /* test ecx, ecx */ tick(s,UINT32_C(0x1c6a0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c6a2): { /* jg 0x1c69d */ tick(s,UINT32_C(0x1c6a2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1c69d);return;} }
case UINT32_C(0x1c6a4): { /* movsx ecx, ax */ tick(s,UINT32_C(0x1c6a4),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1c6a7): { /* shl dword ptr [esp + 0x14], cl */ tick(s,UINT32_C(0x1c6a7),4); uint32_t v=shift(s,0,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),((s->r[1] >> 0) & UINT32_C(0xff)),32);wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),v,32); }
case UINT32_C(0x1c6ab): { /* movsx ecx, ax */ tick(s,UINT32_C(0x1c6ab),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1c6ae): { /* sub dword ptr [edx], ecx */ tick(s,UINT32_C(0x1c6ae),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[1],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x1c6b0): { /* jmp 0x1c6d8 */ tick(s,UINT32_C(0x1c6b0),2); s->ip=UINT32_C(0x1c6d8);return; }
case UINT32_C(0x1c6b2): { /* mov ecx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c6b2),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1c6b6): { /* mov eax, 1 */ tick(s,UINT32_C(0x1c6b6),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1c6bb): { /* jmp 0x1c6c0 */ tick(s,UINT32_C(0x1c6bb),2); s->ip=UINT32_C(0x1c6c0);return; }
case UINT32_C(0x1c6bd): { /* add ecx, ecx */ tick(s,UINT32_C(0x1c6bd),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c6bf): { /* inc eax */ tick(s,UINT32_C(0x1c6bf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1c6c0): { /* test ecx, ecx */ tick(s,UINT32_C(0x1c6c0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c6c2): { /* jg 0x1c6bd */ tick(s,UINT32_C(0x1c6c2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1c6bd);return;} }
case UINT32_C(0x1c6c4): { /* movsx ecx, ax */ tick(s,UINT32_C(0x1c6c4),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1c6c7): { /* shl dword ptr [esp + 0x18], cl */ tick(s,UINT32_C(0x1c6c7),4); uint32_t v=shift(s,0,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),((s->r[1] >> 0) & UINT32_C(0xff)),32);wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),v,32); }
case UINT32_C(0x1c6cb): { /* movsx ecx, ax */ tick(s,UINT32_C(0x1c6cb),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1c6ce): { /* add ecx, 0x14 */ tick(s,UINT32_C(0x1c6ce),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1c6d1): { /* sub dword ptr [edx], ecx */ tick(s,UINT32_C(0x1c6d1),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[1],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x1c6d3): { /* mov eax, 0x14 */ tick(s,UINT32_C(0x1c6d3),5); s->r[0]=(UINT32_C(0x14)); }
case UINT32_C(0x1c6d8): { /* movsx ecx, ax */ tick(s,UINT32_C(0x1c6d8),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1c6db): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x1c6db),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x1c6e0): { /* sub edx, ecx */ tick(s,UINT32_C(0x1c6e0),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c6e2): { /* mov ecx, edx */ tick(s,UINT32_C(0x1c6e2),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x1c6e4): { /* mov edx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c6e4),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1c6e8): { /* shr edx, cl */ tick(s,UINT32_C(0x1c6e8),2); uint32_t v=shift(s,1,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x1c6ea): { /* or esi, edx */ tick(s,UINT32_C(0x1c6ea),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1c6ec): { /* or dword ptr [esp + 0x14], esi */ tick(s,UINT32_C(0x1c6ec),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),b=s->r[6],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),v,32); }
case UINT32_C(0x1c6f0): { /* movsx ecx, ax */ tick(s,UINT32_C(0x1c6f0),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1c6f3): { /* shl dword ptr [esp + 0x18], cl */ tick(s,UINT32_C(0x1c6f3),4); uint32_t v=shift(s,0,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),((s->r[1] >> 0) & UINT32_C(0xff)),32);wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),v,32); }
case UINT32_C(0x1c6f7): { /* and word ptr [esp + 0x16], 0x800f */ tick(s,UINT32_C(0x1c6f7),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x16) + s->r[4])),16),b=UINT32_C(0x800f),v=alu(s,4,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0x16) + s->r[4])),v,16); }
case UINT32_C(0x1c6fe): { /* or word ptr [esp + 0x16], 0x3fe0 */ tick(s,UINT32_C(0x1c6fe),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x16) + s->r[4])),16),b=UINT32_C(0x3fe0),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0x16) + s->r[4])),v,16); }
case UINT32_C(0x1c705): { /* mov edi, esp */ tick(s,UINT32_C(0x1c705),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1c707): { /* lea esi, [esp + 0x14] */ tick(s,UINT32_C(0x1c707),4); s->r[6]=((UINT32_C(0x14) + s->r[4])); }
case UINT32_C(0x1c70b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c70b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c70c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c70c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c70d): { /* mov edi, ebx */ tick(s,UINT32_C(0x1c70d),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1c70f): { /* mov esi, esp */ tick(s,UINT32_C(0x1c70f),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1c711): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c711),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c712): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c712),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c713): { /* mov eax, ebx */ tick(s,UINT32_C(0x1c713),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1c715): { /* add esp, 8 */ tick(s,UINT32_C(0x1c715),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c718): { /* pop edi */ tick(s,UINT32_C(0x1c718),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1c719): { /* pop ebx */ tick(s,UINT32_C(0x1c719),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1c71a): { /* ret  */ tick(s,UINT32_C(0x1c71a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1c71c): { /* push ebx */ tick(s,UINT32_C(0x1c71c),1); push(s,s->r[3],32); }
case UINT32_C(0x1c71d): { /* push esi */ tick(s,UINT32_C(0x1c71d),1); push(s,s->r[6],32); }
case UINT32_C(0x1c71e): { /* push edi */ tick(s,UINT32_C(0x1c71e),1); push(s,s->r[7],32); }
case UINT32_C(0x1c71f): { /* push ebp */ tick(s,UINT32_C(0x1c71f),1); push(s,s->r[5],32); }
case UINT32_C(0x1c720): { /* sub esp, 0x44 */ tick(s,UINT32_C(0x1c720),3); uint32_t a=s->r[4],b=UINT32_C(0x44),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c723): { /* lea edi, [esp + 0x10] */ tick(s,UINT32_C(0x1c723),4); s->r[7]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1c727): { /* mov esi, dword ptr [esp + 0x58] */ tick(s,UINT32_C(0x1c727),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x58) + s->r[4])),32)); }
case UINT32_C(0x1c72b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c72b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c72c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c72c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c72d): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x1c72d),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x1c731): { /* mov esi, dword ptr [esp + 0x5c] */ tick(s,UINT32_C(0x1c731),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),32)); }
case UINT32_C(0x1c735): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c735),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c736): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c736),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c737): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1c737),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1c73b): { /* xor eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c73b),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c73f): { /* and eax, 0x80000000 */ tick(s,UINT32_C(0x1c73f),5); uint32_t a=s->r[0],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c744): { /* mov dword ptr [esp + 0x38], eax */ tick(s,UINT32_C(0x1c744),4); wr(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1c748): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1c748),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1c74c): { /* and eax, 0x7fffffff */ tick(s,UINT32_C(0x1c74c),5); uint32_t a=s->r[0],b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c751): { /* or eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1c751),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c755): { /* jne 0x1c766 */ tick(s,UINT32_C(0x1c755),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c766);return;} }
case UINT32_C(0x1c757): { /* mov eax, dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x1c757),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32)); }
case UINT32_C(0x1c75b): { /* mov edx, dword ptr [esp + 0x58] */ tick(s,UINT32_C(0x1c75b),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x58) + s->r[4])),32)); }
case UINT32_C(0x1c75f): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x1c75f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1c761): { /* jmp 0x1c98d */ tick(s,UINT32_C(0x1c761),5); s->ip=UINT32_C(0x1c98d);return; }
case UINT32_C(0x1c766): { /* lea eax, [esp + 0x34] */ tick(s,UINT32_C(0x1c766),4); s->r[0]=((UINT32_C(0x34) + s->r[4])); }
case UINT32_C(0x1c76a): { /* push eax */ tick(s,UINT32_C(0x1c76a),1); push(s,s->r[0],32); }
case UINT32_C(0x1c76b): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c76b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x1c76f): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c76f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x1c773): { /* lea esi, [esp + 0xc] */ tick(s,UINT32_C(0x1c773),4); s->r[6]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x1c777): { /* call 0x1c634 */ tick(s,UINT32_C(0x1c777),5); uint32_t target=UINT32_C(0x1c634);push(s,UINT32_C(0x1c77c),32);s->ip=target;return; }
case UINT32_C(0x1c77c): { /* add esp, 0xc */ tick(s,UINT32_C(0x1c77c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c77f): { /* lea edi, [esp + 0x10] */ tick(s,UINT32_C(0x1c77f),4); s->r[7]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x1c783): { /* mov esi, esp */ tick(s,UINT32_C(0x1c783),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1c785): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c785),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c786): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c786),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c787): { /* lea eax, [esp + 0x3c] */ tick(s,UINT32_C(0x1c787),4); s->r[0]=((UINT32_C(0x3c) + s->r[4])); }
case UINT32_C(0x1c78b): { /* push eax */ tick(s,UINT32_C(0x1c78b),1); push(s,s->r[0],32); }
case UINT32_C(0x1c78c): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x1c78c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x1c790): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x1c790),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x1c794): { /* lea esi, [esp + 0x14] */ tick(s,UINT32_C(0x1c794),4); s->r[6]=((UINT32_C(0x14) + s->r[4])); }
case UINT32_C(0x1c798): { /* call 0x1c634 */ tick(s,UINT32_C(0x1c798),5); uint32_t target=UINT32_C(0x1c634);push(s,UINT32_C(0x1c79d),32);s->ip=target;return; }
case UINT32_C(0x1c79d): { /* add esp, 0xc */ tick(s,UINT32_C(0x1c79d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c7a0): { /* lea edi, [esp + 0x18] */ tick(s,UINT32_C(0x1c7a0),4); s->r[7]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x1c7a4): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x1c7a4),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1c7a8): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c7a8),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c7a9): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c7a9),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c7aa): { /* mov byte ptr [esp + 0x13], 0 */ tick(s,UINT32_C(0x1c7aa),5); wr(s,(sb(s,2)+(UINT32_C(0x13) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1c7af): { /* and byte ptr [esp + 0x12], 0xf */ tick(s,UINT32_C(0x1c7af),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),v,8); }
case UINT32_C(0x1c7b4): { /* mov byte ptr [esp + 0x1b], 0 */ tick(s,UINT32_C(0x1c7b4),5); wr(s,(sb(s,2)+(UINT32_C(0x1b) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1c7b9): { /* and byte ptr [esp + 0x1a], 0xf */ tick(s,UINT32_C(0x1c7b9),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4])),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4])),v,8); }
case UINT32_C(0x1c7be): { /* or byte ptr [esp + 0x12], 0x10 */ tick(s,UINT32_C(0x1c7be),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),v,8); }
case UINT32_C(0x1c7c3): { /* or byte ptr [esp + 0x1a], 0x10 */ tick(s,UINT32_C(0x1c7c3),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4])),v,8); }
case UINT32_C(0x1c7c8): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1c7c8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1c7cc): { /* cmp eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c7cc),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c7d0): { /* jb 0x1c7de */ tick(s,UINT32_C(0x1c7d0),2); if((s->flags&CF)){s->ip=UINT32_C(0x1c7de);return;} }
case UINT32_C(0x1c7d2): { /* jne 0x1c7e5 */ tick(s,UINT32_C(0x1c7d2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c7e5);return;} }
case UINT32_C(0x1c7d4): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1c7d4),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1c7d8): { /* cmp eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1c7d8),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c7dc): { /* jae 0x1c7e5 */ tick(s,UINT32_C(0x1c7dc),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1c7e5);return;} }
case UINT32_C(0x1c7de): { /* mov eax, 1 */ tick(s,UINT32_C(0x1c7de),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1c7e3): { /* jmp 0x1c7e7 */ tick(s,UINT32_C(0x1c7e3),2); s->ip=UINT32_C(0x1c7e7);return; }
case UINT32_C(0x1c7e5): { /* xor eax, eax */ tick(s,UINT32_C(0x1c7e5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c7e7): { /* mov ecx, eax */ tick(s,UINT32_C(0x1c7e7),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1c7e9): { /* mov edx, dword ptr [esp + 0x34] */ tick(s,UINT32_C(0x1c7e9),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),32)); }
case UINT32_C(0x1c7ed): { /* sub edx, dword ptr [esp + 0x3c] */ tick(s,UINT32_C(0x1c7ed),4); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c7f1): { /* add edx, 0x3ff */ tick(s,UINT32_C(0x1c7f1),6); uint32_t a=s->r[2],b=UINT32_C(0x3ff),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c7f7): { /* sub edx, eax */ tick(s,UINT32_C(0x1c7f7),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c7f9): { /* mov dword ptr [esp + 0x40], edx */ tick(s,UINT32_C(0x1c7f9),4); wr(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),s->r[2],32); }
case UINT32_C(0x1c7fd): { /* mov dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x1c7fd),8); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c805): { /* mov dword ptr [esp + 0x20], 0 */ tick(s,UINT32_C(0x1c805),8); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c80d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1c80d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c80f): { /* mov esi, 0x100000 */ tick(s,UINT32_C(0x1c80f),5); s->r[6]=(UINT32_C(0x100000)); }
case UINT32_C(0x1c814): { /* xor edi, edi */ tick(s,UINT32_C(0x1c814),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1c816): { /* jmp 0x1c89d */ tick(s,UINT32_C(0x1c816),5); s->ip=UINT32_C(0x1c89d);return; }
case UINT32_C(0x1c81b): { /* test cx, cx */ tick(s,UINT32_C(0x1c81b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1c81e): { /* je 0x1c839 */ tick(s,UINT32_C(0x1c81e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c839);return;} }
case UINT32_C(0x1c820): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1c820),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1c824): { /* shr eax, 0x1f */ tick(s,UINT32_C(0x1c824),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x1f),32);s->r[0]=(v); }
case UINT32_C(0x1c827): { /* mov edx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1c827),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1c82b): { /* add edx, edx */ tick(s,UINT32_C(0x1c82b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c82d): { /* or edx, eax */ tick(s,UINT32_C(0x1c82d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c82f): { /* mov dword ptr [esp + 0x10], edx */ tick(s,UINT32_C(0x1c82f),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[2],32); }
case UINT32_C(0x1c833): { /* shl dword ptr [esp + 0x14], 1 */ tick(s,UINT32_C(0x1c833),4); uint32_t v=shift(s,0,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),UINT32_C(0x1),32);wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),v,32); }
case UINT32_C(0x1c837): { /* jmp 0x1c83e */ tick(s,UINT32_C(0x1c837),2); s->ip=UINT32_C(0x1c83e);return; }
case UINT32_C(0x1c839): { /* mov ecx, 1 */ tick(s,UINT32_C(0x1c839),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x1c83e): { /* cmp di, 0x15 */ tick(s,UINT32_C(0x1c83e),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c842): { /* jne 0x1c849 */ tick(s,UINT32_C(0x1c842),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c849);return;} }
case UINT32_C(0x1c844): { /* mov esi, 0x80000000 */ tick(s,UINT32_C(0x1c844),5); s->r[6]=(UINT32_C(0x80000000)); }
case UINT32_C(0x1c849): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1c849),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1c84d): { /* cmp eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c84d),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c851): { /* ja 0x1c85f */ tick(s,UINT32_C(0x1c851),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1c85f);return;} }
case UINT32_C(0x1c853): { /* jne 0x1c89a */ tick(s,UINT32_C(0x1c853),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c89a);return;} }
case UINT32_C(0x1c855): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1c855),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1c859): { /* cmp eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1c859),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c85d): { /* jb 0x1c89a */ tick(s,UINT32_C(0x1c85d),2); if((s->flags&CF)){s->ip=UINT32_C(0x1c89a);return;} }
case UINT32_C(0x1c85f): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1c85f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1c863): { /* cmp eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1c863),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c867): { /* setb al */ tick(s,UINT32_C(0x1c867),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1c86a): { /* movzx eax, al */ tick(s,UINT32_C(0x1c86a),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1c86d): { /* add eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c86d),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c871): { /* sub dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x1c871),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),b=s->r[0],v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),v,32); }
case UINT32_C(0x1c875): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1c875),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1c879): { /* sub dword ptr [esp + 0x14], eax */ tick(s,UINT32_C(0x1c879),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),b=s->r[0],v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),v,32); }
case UINT32_C(0x1c87d): { /* cmp di, 0x14 */ tick(s,UINT32_C(0x1c87d),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c881): { /* jg 0x1c889 */ tick(s,UINT32_C(0x1c881),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1c889);return;} }
case UINT32_C(0x1c883): { /* or dword ptr [esp + 0x20], esi */ tick(s,UINT32_C(0x1c883),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),b=s->r[6],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),v,32); }
case UINT32_C(0x1c887): { /* jmp 0x1c89a */ tick(s,UINT32_C(0x1c887),2); s->ip=UINT32_C(0x1c89a);return; }
case UINT32_C(0x1c889): { /* cmp di, 0x35 */ tick(s,UINT32_C(0x1c889),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x35),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c88d): { /* jge 0x1c895 */ tick(s,UINT32_C(0x1c88d),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1c895);return;} }
case UINT32_C(0x1c88f): { /* or dword ptr [esp + 0x24], esi */ tick(s,UINT32_C(0x1c88f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=s->r[6],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),v,32); }
case UINT32_C(0x1c893): { /* jmp 0x1c89a */ tick(s,UINT32_C(0x1c893),2); s->ip=UINT32_C(0x1c89a);return; }
case UINT32_C(0x1c895): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1c895),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x1c89a): { /* shr esi, 1 */ tick(s,UINT32_C(0x1c89a),2); uint32_t v=shift(s,1,s->r[6],UINT32_C(0x1),32);s->r[6]=(v); }
case UINT32_C(0x1c89c): { /* inc edi */ tick(s,UINT32_C(0x1c89c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x1c89d): { /* cmp di, 0x36 */ tick(s,UINT32_C(0x1c89d),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x36),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c8a1): { /* jl 0x1c81b */ tick(s,UINT32_C(0x1c8a1),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1c81b);return;} }
case UINT32_C(0x1c8a7): { /* mov ebp, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1c8a7),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1c8ab): { /* or ebp, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1c8ab),4); uint32_t a=s->r[5],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),v=alu(s,5,a,b,32);s->r[5]=(v); }
case UINT32_C(0x1c8af): { /* cmp word ptr [esp + 0x40], 0 */ tick(s,UINT32_C(0x1c8af),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1c8b5): { /* jg 0x1c90e */ tick(s,UINT32_C(0x1c8b5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1c90e);return;} }
case UINT32_C(0x1c8b7): { /* lea eax, [esp + 0x30] */ tick(s,UINT32_C(0x1c8b7),4); s->r[0]=((UINT32_C(0x30) + s->r[4])); }
case UINT32_C(0x1c8bb): { /* push eax */ tick(s,UINT32_C(0x1c8bb),1); push(s,s->r[0],32); }
case UINT32_C(0x1c8bc): { /* movsx eax, word ptr [esp + 0x44] */ tick(s,UINT32_C(0x1c8bc),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),16),16)); }
case UINT32_C(0x1c8c1): { /* neg eax */ tick(s,UINT32_C(0x1c8c1),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x1c8c3): { /* inc eax */ tick(s,UINT32_C(0x1c8c3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1c8c4): { /* push eax */ tick(s,UINT32_C(0x1c8c4),1); push(s,s->r[0],32); }
case UINT32_C(0x1c8c5): { /* push dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x1c8c5),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),32); }
case UINT32_C(0x1c8c9): { /* push dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x1c8c9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),32); }
case UINT32_C(0x1c8cd): { /* lea esi, [esp + 0x38] */ tick(s,UINT32_C(0x1c8cd),4); s->r[6]=((UINT32_C(0x38) + s->r[4])); }
case UINT32_C(0x1c8d1): { /* call 0x1bbf8 */ tick(s,UINT32_C(0x1c8d1),5); uint32_t target=UINT32_C(0x1bbf8);push(s,UINT32_C(0x1c8d6),32);s->ip=target;return; }
case UINT32_C(0x1c8d6): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1c8d6),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c8d9): { /* lea edi, [esp + 0x20] */ tick(s,UINT32_C(0x1c8d9),4); s->r[7]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x1c8dd): { /* lea esi, [esp + 0x28] */ tick(s,UINT32_C(0x1c8dd),4); s->r[6]=((UINT32_C(0x28) + s->r[4])); }
case UINT32_C(0x1c8e1): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c8e1),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c8e2): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c8e2),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c8e3): { /* test ebx, ebx */ tick(s,UINT32_C(0x1c8e3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c8e5): { /* jne 0x1c8f1 */ tick(s,UINT32_C(0x1c8e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c8f1);return;} }
case UINT32_C(0x1c8e7): { /* test dword ptr [esp + 0x30], 0x7fffffff */ tick(s,UINT32_C(0x1c8e7),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),32),b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32); }
case UINT32_C(0x1c8ef): { /* je 0x1c8f8 */ tick(s,UINT32_C(0x1c8ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c8f8);return;} }
case UINT32_C(0x1c8f1): { /* mov eax, 1 */ tick(s,UINT32_C(0x1c8f1),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1c8f6): { /* jmp 0x1c8fa */ tick(s,UINT32_C(0x1c8f6),2); s->ip=UINT32_C(0x1c8fa);return; }
case UINT32_C(0x1c8f8): { /* xor eax, eax */ tick(s,UINT32_C(0x1c8f8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c8fa): { /* or ebp, eax */ tick(s,UINT32_C(0x1c8fa),2); uint32_t a=s->r[5],b=s->r[0],v=alu(s,5,a,b,32);s->r[5]=(v); }
case UINT32_C(0x1c8fc): { /* mov ebx, dword ptr [esp + 0x30] */ tick(s,UINT32_C(0x1c8fc),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),32)); }
case UINT32_C(0x1c900): { /* and ebx, 0x80000000 */ tick(s,UINT32_C(0x1c900),6); uint32_t a=s->r[3],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c906): { /* mov dword ptr [esp + 0x40], 0 */ tick(s,UINT32_C(0x1c906),8); wr(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c90e): { /* mov byte ptr [esp + 0x23], 0 */ tick(s,UINT32_C(0x1c90e),5); wr(s,(sb(s,2)+(UINT32_C(0x23) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1c913): { /* and byte ptr [esp + 0x22], 0xf */ tick(s,UINT32_C(0x1c913),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x22) + s->r[4])),8),b=UINT32_C(0xf),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x22) + s->r[4])),v,8); }
case UINT32_C(0x1c918): { /* test ebx, ebx */ tick(s,UINT32_C(0x1c918),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c91a): { /* je 0x1c931 */ tick(s,UINT32_C(0x1c91a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c931);return;} }
case UINT32_C(0x1c91c): { /* test ebp, ebp */ tick(s,UINT32_C(0x1c91c),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,4,a,b,32); }
case UINT32_C(0x1c91e): { /* jne 0x1c927 */ tick(s,UINT32_C(0x1c91e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c927);return;} }
case UINT32_C(0x1c920): { /* test byte ptr [esp + 0x24], 1 */ tick(s,UINT32_C(0x1c920),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1c925): { /* je 0x1c931 */ tick(s,UINT32_C(0x1c925),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c931);return;} }
case UINT32_C(0x1c927): { /* inc dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x1c927),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),v,32); }
case UINT32_C(0x1c92b): { /* jne 0x1c931 */ tick(s,UINT32_C(0x1c92b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1c931);return;} }
case UINT32_C(0x1c92d): { /* inc dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x1c92d),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),v,32); }
case UINT32_C(0x1c931): { /* movsx eax, word ptr [esp + 0x40] */ tick(s,UINT32_C(0x1c931),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),16),16)); }
case UINT32_C(0x1c936): { /* shl eax, 0x14 */ tick(s,UINT32_C(0x1c936),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x14),32);s->r[0]=(v); }
case UINT32_C(0x1c939): { /* add dword ptr [esp + 0x20], eax */ tick(s,UINT32_C(0x1c939),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),v,32); }
case UINT32_C(0x1c93d): { /* cmp dword ptr [esp + 0x20], 0x100000 */ tick(s,UINT32_C(0x1c93d),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),b=UINT32_C(0x100000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c945): { /* jae 0x1c957 */ tick(s,UINT32_C(0x1c945),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1c957);return;} }
case UINT32_C(0x1c947): { /* or ebx, ebp */ tick(s,UINT32_C(0x1c947),2); uint32_t a=s->r[3],b=s->r[5],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c949): { /* je 0x1c957 */ tick(s,UINT32_C(0x1c949),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1c957);return;} }
case UINT32_C(0x1c94b): { /* push 2 */ tick(s,UINT32_C(0x1c94b),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1c94d): { /* call 0x1bb78 */ tick(s,UINT32_C(0x1c94d),5); uint32_t target=UINT32_C(0x1bb78);push(s,UINT32_C(0x1c952),32);s->ip=target;return; }
case UINT32_C(0x1c952): { /* add esp, 4 */ tick(s,UINT32_C(0x1c952),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c955): { /* jmp 0x1c97b */ tick(s,UINT32_C(0x1c955),2); s->ip=UINT32_C(0x1c97b);return; }
case UINT32_C(0x1c957): { /* cmp dword ptr [esp + 0x20], 0x7fefffff */ tick(s,UINT32_C(0x1c957),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),b=UINT32_C(0x7fefffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c95f): { /* jbe 0x1c97b */ tick(s,UINT32_C(0x1c95f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1c97b);return;} }
case UINT32_C(0x1c961): { /* push 1 */ tick(s,UINT32_C(0x1c961),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1c963): { /* call 0x1bb78 */ tick(s,UINT32_C(0x1c963),5); uint32_t target=UINT32_C(0x1bb78);push(s,UINT32_C(0x1c968),32);s->ip=target;return; }
case UINT32_C(0x1c968): { /* add esp, 4 */ tick(s,UINT32_C(0x1c968),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c96b): { /* mov dword ptr [esp + 0x20], 0x7ff00000 */ tick(s,UINT32_C(0x1c96b),8); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),UINT32_C(0x7ff00000),32); }
case UINT32_C(0x1c973): { /* mov dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x1c973),8); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1c97b): { /* mov eax, dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x1c97b),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32)); }
case UINT32_C(0x1c97f): { /* or dword ptr [esp + 0x20], eax */ tick(s,UINT32_C(0x1c97f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),v,32); }
case UINT32_C(0x1c983): { /* mov edi, dword ptr [esp + 0x58] */ tick(s,UINT32_C(0x1c983),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x58) + s->r[4])),32)); }
case UINT32_C(0x1c987): { /* lea esi, [esp + 0x20] */ tick(s,UINT32_C(0x1c987),4); s->r[6]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x1c98b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c98b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c98c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c98c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c98d): { /* add esp, 0x44 */ tick(s,UINT32_C(0x1c98d),3); uint32_t a=s->r[4],b=UINT32_C(0x44),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c990): { /* pop ebp */ tick(s,UINT32_C(0x1c990),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1c991): { /* pop edi */ tick(s,UINT32_C(0x1c991),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1c992): { /* pop esi */ tick(s,UINT32_C(0x1c992),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1c993): { /* pop ebx */ tick(s,UINT32_C(0x1c993),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1c994): { /* ret  */ tick(s,UINT32_C(0x1c994),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1c998): { /* push ebx */ tick(s,UINT32_C(0x1c998),1); push(s,s->r[3],32); }
case UINT32_C(0x1c999): { /* push esi */ tick(s,UINT32_C(0x1c999),1); push(s,s->r[6],32); }
case UINT32_C(0x1c99a): { /* push edi */ tick(s,UINT32_C(0x1c99a),1); push(s,s->r[7],32); }
case UINT32_C(0x1c99b): { /* sub esp, 8 */ tick(s,UINT32_C(0x1c99b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1c99e): { /* mov edi, esp */ tick(s,UINT32_C(0x1c99e),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1c9a0): { /* mov esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1c9a0),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1c9a4): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c9a4),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c9a5): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1c9a5),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1c9a6): { /* mov ebx, dword ptr [esp] */ tick(s,UINT32_C(0x1c9a6),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1c9a9): { /* and ebx, 0x80000000 */ tick(s,UINT32_C(0x1c9a9),6); uint32_t a=s->r[3],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1c9af): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x1c9af),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1c9b2): { /* and eax, 0xfffff */ tick(s,UINT32_C(0x1c9b2),5); uint32_t a=s->r[0],b=UINT32_C(0xfffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c9b7): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x1c9b7),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x1c9be): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1c9be),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1c9c2): { /* shr edx, 0x1d */ tick(s,UINT32_C(0x1c9c2),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x1d),32);s->r[2]=(v); }
case UINT32_C(0x1c9c5): { /* or eax, edx */ tick(s,UINT32_C(0x1c9c5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1c9c7): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x1c9c7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1c9ca): { /* and edx, 0x7fffffff */ tick(s,UINT32_C(0x1c9ca),6); uint32_t a=s->r[2],b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c9d0): { /* or edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1c9d0),4); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c9d4): { /* je 0x1ca98 */ tick(s,UINT32_C(0x1c9d4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ca98);return;} }
case UINT32_C(0x1c9da): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x1c9da),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1c9dd): { /* and edx, 0x7ff00000 */ tick(s,UINT32_C(0x1c9dd),6); uint32_t a=s->r[2],b=UINT32_C(0x7ff00000),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c9e3): { /* sar edx, 0x14 */ tick(s,UINT32_C(0x1c9e3),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x14),32);s->r[2]=(v); }
case UINT32_C(0x1c9e6): { /* sub edx, 0x380 */ tick(s,UINT32_C(0x1c9e6),6); uint32_t a=s->r[2],b=UINT32_C(0x380),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1c9ec): { /* mov esi, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1c9ec),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1c9f0): { /* and esi, 0x1fffffff */ tick(s,UINT32_C(0x1c9f0),6); uint32_t a=s->r[6],b=UINT32_C(0x1fffffff),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1c9f6): { /* cmp edx, 1 */ tick(s,UINT32_C(0x1c9f6),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1c9f9): { /* jge 0x1ca5f */ tick(s,UINT32_C(0x1c9f9),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1ca5f);return;} }
case UINT32_C(0x1c9ff): { /* neg edx */ tick(s,UINT32_C(0x1c9ff),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x1ca01): { /* inc edx */ tick(s,UINT32_C(0x1ca01),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1ca02): { /* or eax, 0x800000 */ tick(s,UINT32_C(0x1ca02),5); uint32_t a=s->r[0],b=UINT32_C(0x800000),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ca07): { /* cmp edx, 0x18 */ tick(s,UINT32_C(0x1ca07),3); uint32_t a=s->r[2],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ca0a): { /* jbe 0x1ca12 */ tick(s,UINT32_C(0x1ca0a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ca12);return;} }
case UINT32_C(0x1ca0c): { /* xor edi, edi */ tick(s,UINT32_C(0x1ca0c),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1ca0e): { /* or esi, eax */ tick(s,UINT32_C(0x1ca0e),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1ca10): { /* jmp 0x1ca27 */ tick(s,UINT32_C(0x1ca10),2); s->ip=UINT32_C(0x1ca27);return; }
case UINT32_C(0x1ca12): { /* lea ecx, [edx - 1] */ tick(s,UINT32_C(0x1ca12),3); s->r[1]=((UINT32_C(0xffffffff) + s->r[2])); }
case UINT32_C(0x1ca15): { /* mov edi, 1 */ tick(s,UINT32_C(0x1ca15),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x1ca1a): { /* shl edi, cl */ tick(s,UINT32_C(0x1ca1a),2); uint32_t v=shift(s,0,s->r[7],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[7]=(v); }
case UINT32_C(0x1ca1c): { /* mov ecx, edi */ tick(s,UINT32_C(0x1ca1c),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x1ca1e): { /* mov edi, eax */ tick(s,UINT32_C(0x1ca1e),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1ca20): { /* and edi, ecx */ tick(s,UINT32_C(0x1ca20),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1ca22): { /* dec ecx */ tick(s,UINT32_C(0x1ca22),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1ca23): { /* and ecx, eax */ tick(s,UINT32_C(0x1ca23),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1ca25): { /* or esi, ecx */ tick(s,UINT32_C(0x1ca25),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1ca27): { /* cmp edx, 0x18 */ tick(s,UINT32_C(0x1ca27),3); uint32_t a=s->r[2],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ca2a): { /* jb 0x1ca30 */ tick(s,UINT32_C(0x1ca2a),2); if((s->flags&CF)){s->ip=UINT32_C(0x1ca30);return;} }
case UINT32_C(0x1ca2c): { /* xor eax, eax */ tick(s,UINT32_C(0x1ca2c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ca2e): { /* jmp 0x1ca34 */ tick(s,UINT32_C(0x1ca2e),2); s->ip=UINT32_C(0x1ca34);return; }
case UINT32_C(0x1ca30): { /* mov cl, dl */ tick(s,UINT32_C(0x1ca30),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ca32): { /* shr eax, cl */ tick(s,UINT32_C(0x1ca32),2); uint32_t v=shift(s,1,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x1ca34): { /* test edi, edi */ tick(s,UINT32_C(0x1ca34),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ca36): { /* je 0x1ca41 */ tick(s,UINT32_C(0x1ca36),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ca41);return;} }
case UINT32_C(0x1ca38): { /* test esi, esi */ tick(s,UINT32_C(0x1ca38),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ca3a): { /* jne 0x1ca40 */ tick(s,UINT32_C(0x1ca3a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ca40);return;} }
case UINT32_C(0x1ca3c): { /* test al, 1 */ tick(s,UINT32_C(0x1ca3c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1ca3e): { /* je 0x1ca41 */ tick(s,UINT32_C(0x1ca3e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ca41);return;} }
case UINT32_C(0x1ca40): { /* inc eax */ tick(s,UINT32_C(0x1ca40),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1ca41): { /* or ebx, eax */ tick(s,UINT32_C(0x1ca41),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1ca43): { /* cmp ebx, 0x100000 */ tick(s,UINT32_C(0x1ca43),6); uint32_t a=s->r[3],b=UINT32_C(0x100000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ca49): { /* jae 0x1ca98 */ tick(s,UINT32_C(0x1ca49),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1ca98);return;} }
case UINT32_C(0x1ca4b): { /* test edi, edi */ tick(s,UINT32_C(0x1ca4b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ca4d): { /* jne 0x1ca53 */ tick(s,UINT32_C(0x1ca4d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ca53);return;} }
case UINT32_C(0x1ca4f): { /* test esi, esi */ tick(s,UINT32_C(0x1ca4f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ca51): { /* je 0x1ca98 */ tick(s,UINT32_C(0x1ca51),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ca98);return;} }
case UINT32_C(0x1ca53): { /* push 2 */ tick(s,UINT32_C(0x1ca53),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1ca55): { /* call 0x1bb78 */ tick(s,UINT32_C(0x1ca55),5); uint32_t target=UINT32_C(0x1bb78);push(s,UINT32_C(0x1ca5a),32);s->ip=target;return; }
case UINT32_C(0x1ca5a): { /* add esp, 4 */ tick(s,UINT32_C(0x1ca5a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ca5d): { /* jmp 0x1ca98 */ tick(s,UINT32_C(0x1ca5d),2); s->ip=UINT32_C(0x1ca98);return; }
case UINT32_C(0x1ca5f): { /* cmp esi, 0x10000000 */ tick(s,UINT32_C(0x1ca5f),6); uint32_t a=s->r[6],b=UINT32_C(0x10000000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ca65): { /* ja 0x1ca6d */ tick(s,UINT32_C(0x1ca65),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ca6d);return;} }
case UINT32_C(0x1ca67): { /* jne 0x1ca78 */ tick(s,UINT32_C(0x1ca67),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ca78);return;} }
case UINT32_C(0x1ca69): { /* test al, 1 */ tick(s,UINT32_C(0x1ca69),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x1ca6b): { /* je 0x1ca78 */ tick(s,UINT32_C(0x1ca6b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ca78);return;} }
case UINT32_C(0x1ca6d): { /* inc eax */ tick(s,UINT32_C(0x1ca6d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1ca6e): { /* cmp eax, 0x7fffff */ tick(s,UINT32_C(0x1ca6e),5); uint32_t a=s->r[0],b=UINT32_C(0x7fffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ca73): { /* jbe 0x1ca78 */ tick(s,UINT32_C(0x1ca73),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ca78);return;} }
case UINT32_C(0x1ca75): { /* xor eax, eax */ tick(s,UINT32_C(0x1ca75),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ca77): { /* inc edx */ tick(s,UINT32_C(0x1ca77),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1ca78): { /* cmp edx, 0xfe */ tick(s,UINT32_C(0x1ca78),6); uint32_t a=s->r[2],b=UINT32_C(0xfe),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ca7e): { /* jle 0x1ca91 */ tick(s,UINT32_C(0x1ca7e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1ca91);return;} }
case UINT32_C(0x1ca80): { /* push 1 */ tick(s,UINT32_C(0x1ca80),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1ca82): { /* call 0x1bb78 */ tick(s,UINT32_C(0x1ca82),5); uint32_t target=UINT32_C(0x1bb78);push(s,UINT32_C(0x1ca87),32);s->ip=target;return; }
case UINT32_C(0x1ca87): { /* add esp, 4 */ tick(s,UINT32_C(0x1ca87),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ca8a): { /* mov ebx, 0x7f800000 */ tick(s,UINT32_C(0x1ca8a),5); s->r[3]=(UINT32_C(0x7f800000)); }
case UINT32_C(0x1ca8f): { /* jmp 0x1ca98 */ tick(s,UINT32_C(0x1ca8f),2); s->ip=UINT32_C(0x1ca98);return; }
case UINT32_C(0x1ca91): { /* shl edx, 0x17 */ tick(s,UINT32_C(0x1ca91),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x17),32);s->r[2]=(v); }
case UINT32_C(0x1ca94): { /* or eax, edx */ tick(s,UINT32_C(0x1ca94),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ca96): { /* or ebx, eax */ tick(s,UINT32_C(0x1ca96),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1ca98): { /* mov eax, ebx */ tick(s,UINT32_C(0x1ca98),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1ca9a): { /* add esp, 8 */ tick(s,UINT32_C(0x1ca9a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ca9d): { /* pop edi */ tick(s,UINT32_C(0x1ca9d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ca9e): { /* pop esi */ tick(s,UINT32_C(0x1ca9e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1ca9f): { /* pop ebx */ tick(s,UINT32_C(0x1ca9f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1caa0): { /* ret  */ tick(s,UINT32_C(0x1caa0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1caa4): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1caa4),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1caa8): { /* mov dword ptr [eax], 0x7ff00000 */ tick(s,UINT32_C(0x1caa8),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x7ff00000),32); }
case UINT32_C(0x1caae): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x1caae),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x1cab5): { /* ret  */ tick(s,UINT32_C(0x1cab5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1cab8): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1cab8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1cabc): { /* mov dword ptr [eax], 0x7fffffff */ tick(s,UINT32_C(0x1cabc),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x7fffffff),32); }
case UINT32_C(0x1cac2): { /* mov dword ptr [eax + 4], 0xffffffff */ tick(s,UINT32_C(0x1cac2),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x1cac9): { /* ret  */ tick(s,UINT32_C(0x1cac9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1cacc): { /* push ebx */ tick(s,UINT32_C(0x1cacc),1); push(s,s->r[3],32); }
case UINT32_C(0x1cacd): { /* push edi */ tick(s,UINT32_C(0x1cacd),1); push(s,s->r[7],32); }
case UINT32_C(0x1cace): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x1cace),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cad1): { /* mov ebx, esi */ tick(s,UINT32_C(0x1cad1),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1cad3): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1cad3),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1cad7): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x1cad7),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x1cad9): { /* mov edi, esi */ tick(s,UINT32_C(0x1cad9),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x1cadb): { /* and edi, 0x7fffffff */ tick(s,UINT32_C(0x1cadb),6); uint32_t a=s->r[7],b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1cae1): { /* cmp edi, 0x7f800000 */ tick(s,UINT32_C(0x1cae1),6); uint32_t a=s->r[7],b=UINT32_C(0x7f800000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cae7): { /* jb 0x1cb0b */ tick(s,UINT32_C(0x1cae7),2); if((s->flags&CF)){s->ip=UINT32_C(0x1cb0b);return;} }
case UINT32_C(0x1cae9): { /* jne 0x1caf5 */ tick(s,UINT32_C(0x1cae9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1caf5);return;} }
case UINT32_C(0x1caeb): { /* mov edi, esp */ tick(s,UINT32_C(0x1caeb),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1caed): { /* push edi */ tick(s,UINT32_C(0x1caed),1); push(s,s->r[7],32); }
case UINT32_C(0x1caee): { /* call 0x1caa4 */ tick(s,UINT32_C(0x1caee),5); uint32_t target=UINT32_C(0x1caa4);push(s,UINT32_C(0x1caf3),32);s->ip=target;return; }
case UINT32_C(0x1caf3): { /* jmp 0x1cafd */ tick(s,UINT32_C(0x1caf3),2); s->ip=UINT32_C(0x1cafd);return; }
case UINT32_C(0x1caf5): { /* mov edi, esp */ tick(s,UINT32_C(0x1caf5),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1caf7): { /* push edi */ tick(s,UINT32_C(0x1caf7),1); push(s,s->r[7],32); }
case UINT32_C(0x1caf8): { /* call 0x1cab8 */ tick(s,UINT32_C(0x1caf8),5); uint32_t target=UINT32_C(0x1cab8);push(s,UINT32_C(0x1cafd),32);s->ip=target;return; }
case UINT32_C(0x1cafd): { /* add esp, 4 */ tick(s,UINT32_C(0x1cafd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cb00): { /* and esi, 0x80000000 */ tick(s,UINT32_C(0x1cb00),6); uint32_t a=s->r[6],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1cb06): { /* or dword ptr [esp], esi */ tick(s,UINT32_C(0x1cb06),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=s->r[6],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x1cb09): { /* jmp 0x1cb5c */ tick(s,UINT32_C(0x1cb09),2); s->ip=UINT32_C(0x1cb5c);return; }
case UINT32_C(0x1cb0b): { /* mov eax, esi */ tick(s,UINT32_C(0x1cb0b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1cb0d): { /* and eax, 0x80000000 */ tick(s,UINT32_C(0x1cb0d),5); uint32_t a=s->r[0],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cb12): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x1cb12),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1cb15): { /* mov dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x1cb15),8); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x1cb1d): { /* test esi, 0x7fffffff */ tick(s,UINT32_C(0x1cb1d),6); uint32_t a=s->r[6],b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32); }
case UINT32_C(0x1cb23): { /* je 0x1cb5c */ tick(s,UINT32_C(0x1cb23),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cb5c);return;} }
case UINT32_C(0x1cb25): { /* mov eax, esi */ tick(s,UINT32_C(0x1cb25),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1cb27): { /* and eax, 0x7f800000 */ tick(s,UINT32_C(0x1cb27),5); uint32_t a=s->r[0],b=UINT32_C(0x7f800000),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cb2c): { /* shr eax, 0x17 */ tick(s,UINT32_C(0x1cb2c),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x17),32);s->r[0]=(v); }
case UINT32_C(0x1cb2f): { /* add eax, 0x380 */ tick(s,UINT32_C(0x1cb2f),5); uint32_t a=s->r[0],b=UINT32_C(0x380),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cb34): { /* shl eax, 0x14 */ tick(s,UINT32_C(0x1cb34),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x14),32);s->r[0]=(v); }
case UINT32_C(0x1cb37): { /* and eax, 0x7ff00000 */ tick(s,UINT32_C(0x1cb37),5); uint32_t a=s->r[0],b=UINT32_C(0x7ff00000),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cb3c): { /* or eax, dword ptr [esp] */ tick(s,UINT32_C(0x1cb3c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cb3f): { /* mov edi, esi */ tick(s,UINT32_C(0x1cb3f),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x1cb41): { /* shr edi, 3 */ tick(s,UINT32_C(0x1cb41),3); uint32_t v=shift(s,1,s->r[7],UINT32_C(0x3),32);s->r[7]=(v); }
case UINT32_C(0x1cb44): { /* and edi, 0xfffff */ tick(s,UINT32_C(0x1cb44),6); uint32_t a=s->r[7],b=UINT32_C(0xfffff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1cb4a): { /* or eax, edi */ tick(s,UINT32_C(0x1cb4a),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cb4c): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x1cb4c),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1cb4f): { /* and esi, 0xffffff */ tick(s,UINT32_C(0x1cb4f),6); uint32_t a=s->r[6],b=UINT32_C(0xffffff),v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1cb55): { /* shl esi, 0x1d */ tick(s,UINT32_C(0x1cb55),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x1d),32);s->r[6]=(v); }
case UINT32_C(0x1cb58): { /* mov dword ptr [esp + 4], esi */ tick(s,UINT32_C(0x1cb58),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[6],32); }
case UINT32_C(0x1cb5c): { /* lea edi, [esp + 8] */ tick(s,UINT32_C(0x1cb5c),4); s->r[7]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1cb60): { /* mov esi, esp */ tick(s,UINT32_C(0x1cb60),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1cb62): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cb62),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cb63): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cb63),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cb64): { /* mov edi, ebx */ tick(s,UINT32_C(0x1cb64),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x1cb66): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x1cb66),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1cb6a): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cb6a),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cb6b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cb6b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cb6c): { /* mov eax, ebx */ tick(s,UINT32_C(0x1cb6c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1cb6e): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1cb6e),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cb71): { /* pop edi */ tick(s,UINT32_C(0x1cb71),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1cb72): { /* pop ebx */ tick(s,UINT32_C(0x1cb72),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1cb73): { /* ret  */ tick(s,UINT32_C(0x1cb73),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1cb74): { /* push ebx */ tick(s,UINT32_C(0x1cb74),1); push(s,s->r[3],32); }
case UINT32_C(0x1cb75): { /* push esi */ tick(s,UINT32_C(0x1cb75),1); push(s,s->r[6],32); }
case UINT32_C(0x1cb76): { /* push edi */ tick(s,UINT32_C(0x1cb76),1); push(s,s->r[7],32); }
case UINT32_C(0x1cb77): { /* sub esp, 8 */ tick(s,UINT32_C(0x1cb77),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cb7a): { /* mov edi, esp */ tick(s,UINT32_C(0x1cb7a),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1cb7c): { /* mov esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1cb7c),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1cb80): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cb80),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cb81): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cb81),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cb82): { /* mov ebx, dword ptr [esp] */ tick(s,UINT32_C(0x1cb82),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1cb85): { /* and ebx, 0x80000000 */ tick(s,UINT32_C(0x1cb85),6); uint32_t a=s->r[3],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1cb8b): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x1cb8b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1cb8e): { /* and eax, 0x7fffffff */ tick(s,UINT32_C(0x1cb8e),5); uint32_t a=s->r[0],b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cb93): { /* shr eax, 0x14 */ tick(s,UINT32_C(0x1cb93),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x14),32);s->r[0]=(v); }
case UINT32_C(0x1cb96): { /* lea edx, [eax - 0x3ff] */ tick(s,UINT32_C(0x1cb96),6); s->r[2]=((UINT32_C(0xfffffc01) + s->r[0])); }
case UINT32_C(0x1cb9c): { /* test edx, edx */ tick(s,UINT32_C(0x1cb9c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cb9e): { /* jge 0x1cba4 */ tick(s,UINT32_C(0x1cb9e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1cba4);return;} }
case UINT32_C(0x1cba0): { /* xor eax, eax */ tick(s,UINT32_C(0x1cba0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cba2): { /* jmp 0x1cc01 */ tick(s,UINT32_C(0x1cba2),2); s->ip=UINT32_C(0x1cc01);return; }
case UINT32_C(0x1cba4): { /* cmp edx, 0x1f */ tick(s,UINT32_C(0x1cba4),3); uint32_t a=s->r[2],b=UINT32_C(0x1f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cba7): { /* jl 0x1cbd7 */ tick(s,UINT32_C(0x1cba7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1cbd7);return;} }
case UINT32_C(0x1cba9): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x1cba9),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cbae): { /* jne 0x1cbb9 */ tick(s,UINT32_C(0x1cbae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cbb9);return;} }
case UINT32_C(0x1cbb0): { /* cmp dword ptr [esp], 0xc1e00000 */ tick(s,UINT32_C(0x1cbb0),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0xc1e00000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cbb7): { /* je 0x1cbc3 */ tick(s,UINT32_C(0x1cbb7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cbc3);return;} }
case UINT32_C(0x1cbb9): { /* push 1 */ tick(s,UINT32_C(0x1cbb9),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1cbbb): { /* call 0x1bb78 */ tick(s,UINT32_C(0x1cbbb),5); uint32_t target=UINT32_C(0x1bb78);push(s,UINT32_C(0x1cbc0),32);s->ip=target;return; }
case UINT32_C(0x1cbc0): { /* add esp, 4 */ tick(s,UINT32_C(0x1cbc0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cbc3): { /* test ebx, ebx */ tick(s,UINT32_C(0x1cbc3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cbc5): { /* setne al */ tick(s,UINT32_C(0x1cbc5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cbc8): { /* movzx eax, al */ tick(s,UINT32_C(0x1cbc8),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1cbcb): { /* add eax, 0x7fffffff */ tick(s,UINT32_C(0x1cbcb),5); uint32_t a=s->r[0],b=UINT32_C(0x7fffffff),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cbd0): { /* add esp, 8 */ tick(s,UINT32_C(0x1cbd0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cbd3): { /* pop edi */ tick(s,UINT32_C(0x1cbd3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1cbd4): { /* pop esi */ tick(s,UINT32_C(0x1cbd4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1cbd5): { /* pop ebx */ tick(s,UINT32_C(0x1cbd5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1cbd6): { /* ret  */ tick(s,UINT32_C(0x1cbd6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1cbd7): { /* mov ecx, dword ptr [esp] */ tick(s,UINT32_C(0x1cbd7),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1cbda): { /* and ecx, 0xfffff */ tick(s,UINT32_C(0x1cbda),6); uint32_t a=s->r[1],b=UINT32_C(0xfffff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1cbe0): { /* shl ecx, 0xa */ tick(s,UINT32_C(0x1cbe0),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0xa),32);s->r[1]=(v); }
case UINT32_C(0x1cbe3): { /* or ecx, 0x40000000 */ tick(s,UINT32_C(0x1cbe3),6); uint32_t a=s->r[1],b=UINT32_C(0x40000000),v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1cbe9): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1cbe9),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1cbed): { /* shr eax, 0x16 */ tick(s,UINT32_C(0x1cbed),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x16),32);s->r[0]=(v); }
case UINT32_C(0x1cbf0): { /* or eax, ecx */ tick(s,UINT32_C(0x1cbf0),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cbf2): { /* mov ecx, 0x1e */ tick(s,UINT32_C(0x1cbf2),5); s->r[1]=(UINT32_C(0x1e)); }
case UINT32_C(0x1cbf7): { /* sub ecx, edx */ tick(s,UINT32_C(0x1cbf7),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1cbf9): { /* sar eax, cl */ tick(s,UINT32_C(0x1cbf9),2); uint32_t v=shift(s,2,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x1cbfb): { /* test ebx, ebx */ tick(s,UINT32_C(0x1cbfb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cbfd): { /* je 0x1cc01 */ tick(s,UINT32_C(0x1cbfd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cc01);return;} }
case UINT32_C(0x1cbff): { /* neg eax */ tick(s,UINT32_C(0x1cbff),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x1cc01): { /* add esp, 8 */ tick(s,UINT32_C(0x1cc01),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cc04): { /* pop edi */ tick(s,UINT32_C(0x1cc04),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1cc05): { /* pop esi */ tick(s,UINT32_C(0x1cc05),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1cc06): { /* pop ebx */ tick(s,UINT32_C(0x1cc06),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1cc07): { /* ret  */ tick(s,UINT32_C(0x1cc07),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1cc08): { /* push esi */ tick(s,UINT32_C(0x1cc08),1); push(s,s->r[6],32); }
case UINT32_C(0x1cc09): { /* push edi */ tick(s,UINT32_C(0x1cc09),1); push(s,s->r[7],32); }
case UINT32_C(0x1cc0a): { /* sub esp, 8 */ tick(s,UINT32_C(0x1cc0a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cc0d): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1cc0d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1cc11): { /* mov edi, esp */ tick(s,UINT32_C(0x1cc11),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1cc13): { /* mov esi, eax */ tick(s,UINT32_C(0x1cc13),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1cc15): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cc15),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cc16): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cc16),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cc17): { /* test byte ptr [esp + 3], 0x80 */ tick(s,UINT32_C(0x1cc17),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3) + s->r[4])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x1cc1c): { /* je 0x1cc29 */ tick(s,UINT32_C(0x1cc1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cc29);return;} }
case UINT32_C(0x1cc1e): { /* push eax */ tick(s,UINT32_C(0x1cc1e),1); push(s,s->r[0],32); }
case UINT32_C(0x1cc1f): { /* call 0x1cb74 */ tick(s,UINT32_C(0x1cc1f),5); uint32_t target=UINT32_C(0x1cb74);push(s,UINT32_C(0x1cc24),32);s->ip=target;return; }
case UINT32_C(0x1cc24): { /* add esp, 4 */ tick(s,UINT32_C(0x1cc24),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cc27): { /* jmp 0x1cc79 */ tick(s,UINT32_C(0x1cc27),2); s->ip=UINT32_C(0x1cc79);return; }
case UINT32_C(0x1cc29): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x1cc29),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1cc2c): { /* shr edx, 0x14 */ tick(s,UINT32_C(0x1cc2c),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x14),32);s->r[2]=(v); }
case UINT32_C(0x1cc2f): { /* sub edx, 0x3ff */ tick(s,UINT32_C(0x1cc2f),6); uint32_t a=s->r[2],b=UINT32_C(0x3ff),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1cc35): { /* test edx, edx */ tick(s,UINT32_C(0x1cc35),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cc37): { /* jge 0x1cc41 */ tick(s,UINT32_C(0x1cc37),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1cc41);return;} }
case UINT32_C(0x1cc39): { /* xor eax, eax */ tick(s,UINT32_C(0x1cc39),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cc3b): { /* add esp, 8 */ tick(s,UINT32_C(0x1cc3b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cc3e): { /* pop edi */ tick(s,UINT32_C(0x1cc3e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1cc3f): { /* pop esi */ tick(s,UINT32_C(0x1cc3f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1cc40): { /* ret  */ tick(s,UINT32_C(0x1cc40),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1cc41): { /* cmp edx, 0x1f */ tick(s,UINT32_C(0x1cc41),3); uint32_t a=s->r[2],b=UINT32_C(0x1f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cc44): { /* jle 0x1cc5b */ tick(s,UINT32_C(0x1cc44),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1cc5b);return;} }
case UINT32_C(0x1cc46): { /* push 1 */ tick(s,UINT32_C(0x1cc46),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1cc48): { /* call 0x1bb78 */ tick(s,UINT32_C(0x1cc48),5); uint32_t target=UINT32_C(0x1bb78);push(s,UINT32_C(0x1cc4d),32);s->ip=target;return; }
case UINT32_C(0x1cc4d): { /* add esp, 4 */ tick(s,UINT32_C(0x1cc4d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cc50): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x1cc50),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1cc55): { /* add esp, 8 */ tick(s,UINT32_C(0x1cc55),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cc58): { /* pop edi */ tick(s,UINT32_C(0x1cc58),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1cc59): { /* pop esi */ tick(s,UINT32_C(0x1cc59),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1cc5a): { /* ret  */ tick(s,UINT32_C(0x1cc5a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1cc5b): { /* mov ecx, dword ptr [esp] */ tick(s,UINT32_C(0x1cc5b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1cc5e): { /* shl ecx, 0xb */ tick(s,UINT32_C(0x1cc5e),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0xb),32);s->r[1]=(v); }
case UINT32_C(0x1cc61): { /* or ecx, 0x80000000 */ tick(s,UINT32_C(0x1cc61),6); uint32_t a=s->r[1],b=UINT32_C(0x80000000),v=alu(s,5,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1cc67): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1cc67),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1cc6b): { /* shr eax, 0x15 */ tick(s,UINT32_C(0x1cc6b),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x15),32);s->r[0]=(v); }
case UINT32_C(0x1cc6e): { /* or eax, ecx */ tick(s,UINT32_C(0x1cc6e),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cc70): { /* mov ecx, 0x1f */ tick(s,UINT32_C(0x1cc70),5); s->r[1]=(UINT32_C(0x1f)); }
case UINT32_C(0x1cc75): { /* sub ecx, edx */ tick(s,UINT32_C(0x1cc75),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1cc77): { /* shr eax, cl */ tick(s,UINT32_C(0x1cc77),2); uint32_t v=shift(s,1,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x1cc79): { /* add esp, 8 */ tick(s,UINT32_C(0x1cc79),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cc7c): { /* pop edi */ tick(s,UINT32_C(0x1cc7c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1cc7d): { /* pop esi */ tick(s,UINT32_C(0x1cc7d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1cc7e): { /* ret  */ tick(s,UINT32_C(0x1cc7e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1cc80): { /* push ebx */ tick(s,UINT32_C(0x1cc80),1); push(s,s->r[3],32); }
case UINT32_C(0x1cc81): { /* push edi */ tick(s,UINT32_C(0x1cc81),1); push(s,s->r[7],32); }
case UINT32_C(0x1cc82): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x1cc82),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cc85): { /* mov edx, esi */ tick(s,UINT32_C(0x1cc85),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1cc87): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1cc87),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1cc8b): { /* test esi, esi */ tick(s,UINT32_C(0x1cc8b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cc8d): { /* jne 0x1cc98 */ tick(s,UINT32_C(0x1cc8d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cc98);return;} }
case UINT32_C(0x1cc8f): { /* mov dword ptr [esp + 4], esi */ tick(s,UINT32_C(0x1cc8f),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[6],32); }
case UINT32_C(0x1cc93): { /* mov dword ptr [esp], esi */ tick(s,UINT32_C(0x1cc93),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[6],32); }
case UINT32_C(0x1cc96): { /* jmp 0x1cce2 */ tick(s,UINT32_C(0x1cc96),2); s->ip=UINT32_C(0x1cce2);return; }
case UINT32_C(0x1cc98): { /* mov ebx, esi */ tick(s,UINT32_C(0x1cc98),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x1cc9a): { /* and ebx, 0x80000000 */ tick(s,UINT32_C(0x1cc9a),6); uint32_t a=s->r[3],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1cca0): { /* je 0x1ccac */ tick(s,UINT32_C(0x1cca0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ccac);return;} }
case UINT32_C(0x1cca2): { /* cmp esi, 0x80000000 */ tick(s,UINT32_C(0x1cca2),6); uint32_t a=s->r[6],b=UINT32_C(0x80000000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cca8): { /* je 0x1ccac */ tick(s,UINT32_C(0x1cca8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ccac);return;} }
case UINT32_C(0x1ccaa): { /* neg esi */ tick(s,UINT32_C(0x1ccaa),2); uint32_t v=alu(s,2,0,s->r[6],32);s->r[6]=(v); }
case UINT32_C(0x1ccac): { /* xor eax, eax */ tick(s,UINT32_C(0x1ccac),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ccae): { /* jmp 0x1ccb3 */ tick(s,UINT32_C(0x1ccae),2); s->ip=UINT32_C(0x1ccb3);return; }
case UINT32_C(0x1ccb0): { /* mov esi, edi */ tick(s,UINT32_C(0x1ccb0),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x1ccb2): { /* inc eax */ tick(s,UINT32_C(0x1ccb2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1ccb3): { /* lea edi, [esi*2] */ tick(s,UINT32_C(0x1ccb3),7); s->r[7]=((UINT32_C(0x0) + (s->r[6] * 2u))); }
case UINT32_C(0x1ccba): { /* test esi, esi */ tick(s,UINT32_C(0x1ccba),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ccbc): { /* jg 0x1ccb0 */ tick(s,UINT32_C(0x1ccbc),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1ccb0);return;} }
case UINT32_C(0x1ccbe): { /* mov esi, 0x20 */ tick(s,UINT32_C(0x1ccbe),5); s->r[6]=(UINT32_C(0x20)); }
case UINT32_C(0x1ccc3): { /* sub esi, eax */ tick(s,UINT32_C(0x1ccc3),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1ccc5): { /* mov eax, esi */ tick(s,UINT32_C(0x1ccc5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1ccc7): { /* shl eax, 0x14 */ tick(s,UINT32_C(0x1ccc7),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x14),32);s->r[0]=(v); }
case UINT32_C(0x1ccca): { /* add eax, 0x3fe00000 */ tick(s,UINT32_C(0x1ccca),5); uint32_t a=s->r[0],b=UINT32_C(0x3fe00000),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cccf): { /* or ebx, eax */ tick(s,UINT32_C(0x1cccf),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1ccd1): { /* mov eax, edi */ tick(s,UINT32_C(0x1ccd1),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1ccd3): { /* shr eax, 0xc */ tick(s,UINT32_C(0x1ccd3),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0xc),32);s->r[0]=(v); }
case UINT32_C(0x1ccd6): { /* or ebx, eax */ tick(s,UINT32_C(0x1ccd6),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1ccd8): { /* mov dword ptr [esp], ebx */ tick(s,UINT32_C(0x1ccd8),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[3],32); }
case UINT32_C(0x1ccdb): { /* shl edi, 0x14 */ tick(s,UINT32_C(0x1ccdb),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x14),32);s->r[7]=(v); }
case UINT32_C(0x1ccde): { /* mov dword ptr [esp + 4], edi */ tick(s,UINT32_C(0x1ccde),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[7],32); }
case UINT32_C(0x1cce2): { /* lea edi, [esp + 8] */ tick(s,UINT32_C(0x1cce2),4); s->r[7]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1cce6): { /* mov esi, esp */ tick(s,UINT32_C(0x1cce6),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1cce8): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cce8),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cce9): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cce9),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1ccea): { /* mov edi, edx */ tick(s,UINT32_C(0x1ccea),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x1ccec): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x1ccec),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1ccf0): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1ccf0),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1ccf1): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1ccf1),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1ccf2): { /* mov eax, edx */ tick(s,UINT32_C(0x1ccf2),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1ccf4): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1ccf4),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ccf7): { /* pop edi */ tick(s,UINT32_C(0x1ccf7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ccf8): { /* pop ebx */ tick(s,UINT32_C(0x1ccf8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ccf9): { /* ret  */ tick(s,UINT32_C(0x1ccf9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ccfc): { /* push edi */ tick(s,UINT32_C(0x1ccfc),1); push(s,s->r[7],32); }
case UINT32_C(0x1ccfd): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x1ccfd),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cd00): { /* mov edx, esi */ tick(s,UINT32_C(0x1cd00),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1cd02): { /* mov esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1cd02),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1cd06): { /* test esi, esi */ tick(s,UINT32_C(0x1cd06),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cd08): { /* jne 0x1cd14 */ tick(s,UINT32_C(0x1cd08),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cd14);return;} }
case UINT32_C(0x1cd0a): { /* mov dword ptr [esp + 0xc], esi */ tick(s,UINT32_C(0x1cd0a),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[6],32); }
case UINT32_C(0x1cd0e): { /* mov dword ptr [esp + 8], esi */ tick(s,UINT32_C(0x1cd0e),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[6],32); }
case UINT32_C(0x1cd12): { /* jmp 0x1cd48 */ tick(s,UINT32_C(0x1cd12),2); s->ip=UINT32_C(0x1cd48);return; }
case UINT32_C(0x1cd14): { /* xor edi, edi */ tick(s,UINT32_C(0x1cd14),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1cd16): { /* jmp 0x1cd1b */ tick(s,UINT32_C(0x1cd16),2); s->ip=UINT32_C(0x1cd1b);return; }
case UINT32_C(0x1cd18): { /* mov esi, eax */ tick(s,UINT32_C(0x1cd18),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1cd1a): { /* inc edi */ tick(s,UINT32_C(0x1cd1a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x1cd1b): { /* lea eax, [esi*2] */ tick(s,UINT32_C(0x1cd1b),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 2u))); }
case UINT32_C(0x1cd22): { /* test esi, esi */ tick(s,UINT32_C(0x1cd22),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cd24): { /* jg 0x1cd18 */ tick(s,UINT32_C(0x1cd24),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1cd18);return;} }
case UINT32_C(0x1cd26): { /* mov esi, 0x20 */ tick(s,UINT32_C(0x1cd26),5); s->r[6]=(UINT32_C(0x20)); }
case UINT32_C(0x1cd2b): { /* sub esi, edi */ tick(s,UINT32_C(0x1cd2b),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1cd2d): { /* shl esi, 0x14 */ tick(s,UINT32_C(0x1cd2d),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x14),32);s->r[6]=(v); }
case UINT32_C(0x1cd30): { /* mov edi, eax */ tick(s,UINT32_C(0x1cd30),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1cd32): { /* shr edi, 0xc */ tick(s,UINT32_C(0x1cd32),3); uint32_t v=shift(s,1,s->r[7],UINT32_C(0xc),32);s->r[7]=(v); }
case UINT32_C(0x1cd35): { /* add esi, 0x3fe00000 */ tick(s,UINT32_C(0x1cd35),6); uint32_t a=s->r[6],b=UINT32_C(0x3fe00000),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1cd3b): { /* or esi, edi */ tick(s,UINT32_C(0x1cd3b),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1cd3d): { /* mov dword ptr [esp + 8], esi */ tick(s,UINT32_C(0x1cd3d),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[6],32); }
case UINT32_C(0x1cd41): { /* shl eax, 0x14 */ tick(s,UINT32_C(0x1cd41),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x14),32);s->r[0]=(v); }
case UINT32_C(0x1cd44): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x1cd44),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1cd48): { /* mov edi, esp */ tick(s,UINT32_C(0x1cd48),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1cd4a): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x1cd4a),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1cd4e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cd4e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cd4f): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cd4f),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cd50): { /* mov edi, edx */ tick(s,UINT32_C(0x1cd50),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x1cd52): { /* mov esi, esp */ tick(s,UINT32_C(0x1cd52),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1cd54): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cd54),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cd55): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cd55),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cd56): { /* mov eax, edx */ tick(s,UINT32_C(0x1cd56),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1cd58): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1cd58),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cd5b): { /* pop edi */ tick(s,UINT32_C(0x1cd5b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1cd5c): { /* ret  */ tick(s,UINT32_C(0x1cd5c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1cd60): { /* push esi */ tick(s,UINT32_C(0x1cd60),1); push(s,s->r[6],32); }
case UINT32_C(0x1cd61): { /* push edi */ tick(s,UINT32_C(0x1cd61),1); push(s,s->r[7],32); }
case UINT32_C(0x1cd62): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x1cd62),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cd65): { /* mov edi, esp */ tick(s,UINT32_C(0x1cd65),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1cd67): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1cd67),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x1cd6b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cd6b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cd6c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cd6c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cd6d): { /* lea edi, [esp + 8] */ tick(s,UINT32_C(0x1cd6d),4); s->r[7]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1cd71): { /* mov esi, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x1cd71),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x1cd75): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cd75),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cd76): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1cd76),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1cd77): { /* cmp dword ptr [esp], 0x80000000 */ tick(s,UINT32_C(0x1cd77),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0x80000000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cd7e): { /* jne 0x1cd8c */ tick(s,UINT32_C(0x1cd7e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cd8c);return;} }
case UINT32_C(0x1cd80): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x1cd80),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cd85): { /* jne 0x1cd8c */ tick(s,UINT32_C(0x1cd85),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cd8c);return;} }
case UINT32_C(0x1cd87): { /* and byte ptr [esp + 3], 0x7f */ tick(s,UINT32_C(0x1cd87),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3) + s->r[4])),8),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x3) + s->r[4])),v,8); }
case UINT32_C(0x1cd8c): { /* cmp dword ptr [esp + 8], 0x80000000 */ tick(s,UINT32_C(0x1cd8c),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x80000000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cd94): { /* jne 0x1cda2 */ tick(s,UINT32_C(0x1cd94),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cda2);return;} }
case UINT32_C(0x1cd96): { /* cmp dword ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x1cd96),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cd9b): { /* jne 0x1cda2 */ tick(s,UINT32_C(0x1cd9b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cda2);return;} }
case UINT32_C(0x1cd9d): { /* and byte ptr [esp + 0xb], 0x7f */ tick(s,UINT32_C(0x1cd9d),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xb) + s->r[4])),8),b=UINT32_C(0x7f),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xb) + s->r[4])),v,8); }
case UINT32_C(0x1cda2): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1cda2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x1cda6): { /* and eax, 0x80000000 */ tick(s,UINT32_C(0x1cda6),5); uint32_t a=s->r[0],b=UINT32_C(0x80000000),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cdab): { /* test byte ptr [esp + 3], 0x80 */ tick(s,UINT32_C(0x1cdab),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3) + s->r[4])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x1cdb0): { /* je 0x1cdef */ tick(s,UINT32_C(0x1cdb0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cdef);return;} }
case UINT32_C(0x1cdb2): { /* test eax, eax */ tick(s,UINT32_C(0x1cdb2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cdb4): { /* je 0x1cde8 */ tick(s,UINT32_C(0x1cdb4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cde8);return;} }
case UINT32_C(0x1cdb6): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x1cdb6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1cdb9): { /* cmp eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1cdb9),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cdbd): { /* jae 0x1cdc9 */ tick(s,UINT32_C(0x1cdbd),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1cdc9);return;} }
case UINT32_C(0x1cdbf): { /* mov eax, 1 */ tick(s,UINT32_C(0x1cdbf),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1cdc4): { /* jmp 0x1ce43 */ tick(s,UINT32_C(0x1cdc4),5); s->ip=UINT32_C(0x1ce43);return; }
case UINT32_C(0x1cdc9): { /* jbe 0x1cdd5 */ tick(s,UINT32_C(0x1cdc9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1cdd5);return;} }
case UINT32_C(0x1cdcb): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x1cdcb),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1cdd0): { /* jmp 0x1ce43 */ tick(s,UINT32_C(0x1cdd0),5); s->ip=UINT32_C(0x1ce43);return; }
case UINT32_C(0x1cdd5): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1cdd5),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1cdd9): { /* cmp eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1cdd9),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cddd): { /* jae 0x1cde6 */ tick(s,UINT32_C(0x1cddd),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1cde6);return;} }
case UINT32_C(0x1cddf): { /* mov eax, 1 */ tick(s,UINT32_C(0x1cddf),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1cde4): { /* jmp 0x1ce43 */ tick(s,UINT32_C(0x1cde4),2); s->ip=UINT32_C(0x1ce43);return; }
case UINT32_C(0x1cde6): { /* jbe 0x1ce41 */ tick(s,UINT32_C(0x1cde6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ce41);return;} }
case UINT32_C(0x1cde8): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x1cde8),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1cded): { /* jmp 0x1ce43 */ tick(s,UINT32_C(0x1cded),2); s->ip=UINT32_C(0x1ce43);return; }
case UINT32_C(0x1cdef): { /* test eax, eax */ tick(s,UINT32_C(0x1cdef),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cdf1): { /* je 0x1cdfe */ tick(s,UINT32_C(0x1cdf1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cdfe);return;} }
case UINT32_C(0x1cdf3): { /* mov eax, 1 */ tick(s,UINT32_C(0x1cdf3),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1cdf8): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1cdf8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cdfb): { /* pop edi */ tick(s,UINT32_C(0x1cdfb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1cdfc): { /* pop esi */ tick(s,UINT32_C(0x1cdfc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1cdfd): { /* ret  */ tick(s,UINT32_C(0x1cdfd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1cdfe): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x1cdfe),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1ce01): { /* cmp eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1ce01),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ce05): { /* jae 0x1ce12 */ tick(s,UINT32_C(0x1ce05),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1ce12);return;} }
case UINT32_C(0x1ce07): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x1ce07),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1ce0c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1ce0c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ce0f): { /* pop edi */ tick(s,UINT32_C(0x1ce0f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ce10): { /* pop esi */ tick(s,UINT32_C(0x1ce10),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1ce11): { /* ret  */ tick(s,UINT32_C(0x1ce11),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ce12): { /* jbe 0x1ce1f */ tick(s,UINT32_C(0x1ce12),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ce1f);return;} }
case UINT32_C(0x1ce14): { /* mov eax, 1 */ tick(s,UINT32_C(0x1ce14),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1ce19): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1ce19),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ce1c): { /* pop edi */ tick(s,UINT32_C(0x1ce1c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ce1d): { /* pop esi */ tick(s,UINT32_C(0x1ce1d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1ce1e): { /* ret  */ tick(s,UINT32_C(0x1ce1e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ce1f): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1ce1f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1ce23): { /* cmp eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1ce23),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ce27): { /* jae 0x1ce34 */ tick(s,UINT32_C(0x1ce27),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x1ce34);return;} }
case UINT32_C(0x1ce29): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x1ce29),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1ce2e): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1ce2e),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ce31): { /* pop edi */ tick(s,UINT32_C(0x1ce31),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ce32): { /* pop esi */ tick(s,UINT32_C(0x1ce32),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1ce33): { /* ret  */ tick(s,UINT32_C(0x1ce33),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ce34): { /* jbe 0x1ce41 */ tick(s,UINT32_C(0x1ce34),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ce41);return;} }
case UINT32_C(0x1ce36): { /* mov eax, 1 */ tick(s,UINT32_C(0x1ce36),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1ce3b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1ce3b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ce3e): { /* pop edi */ tick(s,UINT32_C(0x1ce3e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ce3f): { /* pop esi */ tick(s,UINT32_C(0x1ce3f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1ce40): { /* ret  */ tick(s,UINT32_C(0x1ce40),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ce41): { /* xor eax, eax */ tick(s,UINT32_C(0x1ce41),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ce43): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1ce43),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ce46): { /* pop edi */ tick(s,UINT32_C(0x1ce46),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1ce47): { /* pop esi */ tick(s,UINT32_C(0x1ce47),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1ce48): { /* ret  */ tick(s,UINT32_C(0x1ce48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ce4c): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1ce4c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1ce50): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x1ce50),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ce54): { /* jne 0x1ce65 */ tick(s,UINT32_C(0x1ce54),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ce65);return;} }
case UINT32_C(0x1ce56): { /* test dword ptr [eax], 0x7fffffff */ tick(s,UINT32_C(0x1ce56),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x7fffffff),v=alu(s,4,a,b,32); }
case UINT32_C(0x1ce5c): { /* jne 0x1ce65 */ tick(s,UINT32_C(0x1ce5c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ce65);return;} }
case UINT32_C(0x1ce5e): { /* mov eax, 1 */ tick(s,UINT32_C(0x1ce5e),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x1ce63): { /* jmp 0x1ce67 */ tick(s,UINT32_C(0x1ce63),2); s->ip=UINT32_C(0x1ce67);return; }
case UINT32_C(0x1ce65): { /* xor eax, eax */ tick(s,UINT32_C(0x1ce65),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ce67): { /* test eax, eax */ tick(s,UINT32_C(0x1ce67),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ce69): { /* setne al */ tick(s,UINT32_C(0x1ce69),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ce6c): { /* movzx eax, al */ tick(s,UINT32_C(0x1ce6c),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1ce6f): { /* ret  */ tick(s,UINT32_C(0x1ce6f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ce80): { /* push ebx */ tick(s,UINT32_C(0x1ce80),1); push(s,s->r[3],32); }
case UINT32_C(0x1ce81): { /* sub esp, 4 */ tick(s,UINT32_C(0x1ce81),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ce84): { /* movzx eax, word ptr [0x6d4b6] */ tick(s,UINT32_C(0x1ce84),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d4b6))),16)); }
case UINT32_C(0x1ce8b): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x1ce8b),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1ce8e): { /* mov edx, dword ptr [0x6ee0c] */ tick(s,UINT32_C(0x1ce8e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee0c))),32)); }
case UINT32_C(0x1ce94): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1ce94),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1ce98): { /* add eax, eax */ tick(s,UINT32_C(0x1ce98),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ce9a): { /* mov ebx, dword ptr [edx + 0x24] */ tick(s,UINT32_C(0x1ce9a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[2])),32)); }
case UINT32_C(0x1ce9d): { /* add eax, ebx */ tick(s,UINT32_C(0x1ce9d),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ce9f): { /* movsx ebx, word ptr [eax] */ tick(s,UINT32_C(0x1ce9f),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),16)); }
case UINT32_C(0x1cea2): { /* movsx eax, word ptr [eax + 2] */ tick(s,UINT32_C(0x1cea2),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),16)); }
case UINT32_C(0x1cea6): { /* sub eax, ebx */ tick(s,UINT32_C(0x1cea6),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cea8): { /* push eax */ tick(s,UINT32_C(0x1cea8),1); push(s,s->r[0],32); }
case UINT32_C(0x1cea9): { /* mov eax, dword ptr [edx + 0x20] */ tick(s,UINT32_C(0x1cea9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[2])),32)); }
case UINT32_C(0x1ceac): { /* add eax, ebx */ tick(s,UINT32_C(0x1ceac),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ceae): { /* push eax */ tick(s,UINT32_C(0x1ceae),1); push(s,s->r[0],32); }
case UINT32_C(0x1ceaf): { /* call 0x15c74 */ tick(s,UINT32_C(0x1ceaf),5); uint32_t target=UINT32_C(0x15c74);push(s,UINT32_C(0x1ceb4),32);s->ip=target;return; }
case UINT32_C(0x1ceb4): { /* add esp, 8 */ tick(s,UINT32_C(0x1ceb4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ceb7): { /* movzx eax, ax */ tick(s,UINT32_C(0x1ceb7),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1ceba): { /* dec eax */ tick(s,UINT32_C(0x1ceba),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1cebb): { /* cmp eax, dword ptr [esp] */ tick(s,UINT32_C(0x1cebb),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1cebe): { /* je 0x1cecf */ tick(s,UINT32_C(0x1cebe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1cecf);return;} }
case UINT32_C(0x1cec0): { /* push 0x20 */ tick(s,UINT32_C(0x1cec0),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x1cec2): { /* push 0x60b94 */ tick(s,UINT32_C(0x1cec2),5); push(s,UINT32_C(0x60b94),32); }
case UINT32_C(0x1cec7): { /* call 0x31798 */ tick(s,UINT32_C(0x1cec7),5); uint32_t target=UINT32_C(0x31798);push(s,UINT32_C(0x1cecc),32);s->ip=target;return; }
case UINT32_C(0x1cecc): { /* add esp, 8 */ tick(s,UINT32_C(0x1cecc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cecf): { /* add esp, 4 */ tick(s,UINT32_C(0x1cecf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ced2): { /* pop ebx */ tick(s,UINT32_C(0x1ced2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ced3): { /* ret  */ tick(s,UINT32_C(0x1ced3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ced4): { /* push ebx */ tick(s,UINT32_C(0x1ced4),1); push(s,s->r[3],32); }
case UINT32_C(0x1ced5): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1ced5),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x1ced9): { /* mov dword ptr [0x6ee0c], ebx */ tick(s,UINT32_C(0x1ced9),6); wr(s,(sb(s,3)+(UINT32_C(0x6ee0c))),s->r[3],32); }
case UINT32_C(0x1cedf): { /* mov word ptr [0x6ee10], 1 */ tick(s,UINT32_C(0x1cedf),9); wr(s,(sb(s,3)+(UINT32_C(0x6ee10))),UINT32_C(0x1),16); }
case UINT32_C(0x1cee8): { /* jmp 0x1cefa */ tick(s,UINT32_C(0x1cee8),2); s->ip=UINT32_C(0x1cefa);return; }
case UINT32_C(0x1ceea): { /* push eax */ tick(s,UINT32_C(0x1ceea),1); push(s,s->r[0],32); }
case UINT32_C(0x1ceeb): { /* call 0x1ce80 */ tick(s,UINT32_C(0x1ceeb),5); uint32_t target=UINT32_C(0x1ce80);push(s,UINT32_C(0x1cef0),32);s->ip=target;return; }
case UINT32_C(0x1cef0): { /* add esp, 4 */ tick(s,UINT32_C(0x1cef0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cef3): { /* inc word ptr [0x6ee10] */ tick(s,UINT32_C(0x1cef3),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6ee10))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ee10))),v,16); }
case UINT32_C(0x1cefa): { /* movzx edx, word ptr [ebx + 0x45] */ tick(s,UINT32_C(0x1cefa),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x45) + s->r[3])),16)); }
case UINT32_C(0x1cefe): { /* movzx eax, word ptr [0x6ee10] */ tick(s,UINT32_C(0x1cefe),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee10))),16)); }
case UINT32_C(0x1cf05): { /* dec edx */ tick(s,UINT32_C(0x1cf05),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1cf06): { /* cmp eax, edx */ tick(s,UINT32_C(0x1cf06),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1cf08): { /* jle 0x1ceea */ tick(s,UINT32_C(0x1cf08),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1ceea);return;} }
case UINT32_C(0x1cf0a): { /* call 0x15f70 */ tick(s,UINT32_C(0x1cf0a),5); uint32_t target=UINT32_C(0x15f70);push(s,UINT32_C(0x1cf0f),32);s->ip=target;return; }
case UINT32_C(0x1cf0f): { /* mov word ptr [0x6ee10], 1 */ tick(s,UINT32_C(0x1cf0f),9); wr(s,(sb(s,3)+(UINT32_C(0x6ee10))),UINT32_C(0x1),16); }
case UINT32_C(0x1cf18): { /* jmp 0x1cf30 */ tick(s,UINT32_C(0x1cf18),2); s->ip=UINT32_C(0x1cf30);return; }
case UINT32_C(0x1cf1a): { /* movzx edx, word ptr [ebx + 0x47] */ tick(s,UINT32_C(0x1cf1a),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x47) + s->r[3])),16)); }
case UINT32_C(0x1cf1e): { /* add eax, edx */ tick(s,UINT32_C(0x1cf1e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cf20): { /* push eax */ tick(s,UINT32_C(0x1cf20),1); push(s,s->r[0],32); }
case UINT32_C(0x1cf21): { /* call 0x1ce80 */ tick(s,UINT32_C(0x1cf21),5); uint32_t target=UINT32_C(0x1ce80);push(s,UINT32_C(0x1cf26),32);s->ip=target;return; }
case UINT32_C(0x1cf26): { /* add esp, 4 */ tick(s,UINT32_C(0x1cf26),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cf29): { /* inc word ptr [0x6ee10] */ tick(s,UINT32_C(0x1cf29),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6ee10))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ee10))),v,16); }
case UINT32_C(0x1cf30): { /* movsx edx, word ptr [ebx + 0x4d] */ tick(s,UINT32_C(0x1cf30),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x4d) + s->r[3])),16),16)); }
case UINT32_C(0x1cf34): { /* movzx eax, word ptr [0x6ee10] */ tick(s,UINT32_C(0x1cf34),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee10))),16)); }
case UINT32_C(0x1cf3b): { /* cmp eax, edx */ tick(s,UINT32_C(0x1cf3b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1cf3d): { /* jle 0x1cf1a */ tick(s,UINT32_C(0x1cf3d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1cf1a);return;} }
case UINT32_C(0x1cf3f): { /* pop ebx */ tick(s,UINT32_C(0x1cf3f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1cf40): { /* ret  */ tick(s,UINT32_C(0x1cf40),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1cf44): { /* push ebx */ tick(s,UINT32_C(0x1cf44),1); push(s,s->r[3],32); }
case UINT32_C(0x1cf45): { /* push esi */ tick(s,UINT32_C(0x1cf45),1); push(s,s->r[6],32); }
case UINT32_C(0x1cf46): { /* push edi */ tick(s,UINT32_C(0x1cf46),1); push(s,s->r[7],32); }
case UINT32_C(0x1cf47): { /* push ebp */ tick(s,UINT32_C(0x1cf47),1); push(s,s->r[5],32); }
case UINT32_C(0x1cf48): { /* push dword ptr [0x6cc24] */ tick(s,UINT32_C(0x1cf48),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc24))),32),32); }
case UINT32_C(0x1cf4e): { /* call 0x34a18 */ tick(s,UINT32_C(0x1cf4e),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x1cf53),32);s->ip=target;return; }
case UINT32_C(0x1cf53): { /* mov ebx, eax */ tick(s,UINT32_C(0x1cf53),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1cf55): { /* add esp, 4 */ tick(s,UINT32_C(0x1cf55),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cf58): { /* mov ebp, eax */ tick(s,UINT32_C(0x1cf58),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x1cf5a): { /* push 0x60b98 */ tick(s,UINT32_C(0x1cf5a),5); push(s,UINT32_C(0x60b98),32); }
case UINT32_C(0x1cf5f): { /* push 2 */ tick(s,UINT32_C(0x1cf5f),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1cf61): { /* push eax */ tick(s,UINT32_C(0x1cf61),1); push(s,s->r[0],32); }
case UINT32_C(0x1cf62): { /* call 0x34870 */ tick(s,UINT32_C(0x1cf62),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x1cf67),32);s->ip=target;return; }
case UINT32_C(0x1cf67): { /* add esp, 0xc */ tick(s,UINT32_C(0x1cf67),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cf6a): { /* mov dword ptr [0x6cc28], eax */ tick(s,UINT32_C(0x1cf6a),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc28))),s->r[0],32); }
case UINT32_C(0x1cf6f): { /* test ebx, ebx */ tick(s,UINT32_C(0x1cf6f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1cf71): { /* jle 0x1cfeb */ tick(s,UINT32_C(0x1cf71),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1cfeb);return;} }
case UINT32_C(0x1cf77): { /* mov eax, dword ptr [0x6cc24] */ tick(s,UINT32_C(0x1cf77),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc24))),32)); }
case UINT32_C(0x1cf7c): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x1cf7c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1cf7f): { /* xor dh, dh */ tick(s,UINT32_C(0x1cf7f),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1cf81): { /* movzx edx, dx */ tick(s,UINT32_C(0x1cf81),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1cf84): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x1cf84),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1cf88): { /* jne 0x1cf91 */ tick(s,UINT32_C(0x1cf88),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1cf91);return;} }
case UINT32_C(0x1cf8a): { /* mov edx, 8 */ tick(s,UINT32_C(0x1cf8a),5); s->r[2]=(UINT32_C(0x8)); }
case UINT32_C(0x1cf8f): { /* jmp 0x1cf96 */ tick(s,UINT32_C(0x1cf8f),2); s->ip=UINT32_C(0x1cf96);return; }
case UINT32_C(0x1cf91): { /* mov word ptr [eax], 0 */ tick(s,UINT32_C(0x1cf91),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x1cf96): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1cf96),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x1cf9b): { /* jmp 0x1cfda */ tick(s,UINT32_C(0x1cf9b),2); s->ip=UINT32_C(0x1cfda);return; }
case UINT32_C(0x1cf9d): { /* lea eax, [ebx*2] */ tick(s,UINT32_C(0x1cf9d),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 2u))); }
case UINT32_C(0x1cfa4): { /* mov esi, dword ptr [0x6cc24] */ tick(s,UINT32_C(0x1cfa4),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc24))),32)); }
case UINT32_C(0x1cfaa): { /* mov cl, dl */ tick(s,UINT32_C(0x1cfaa),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cfac): { /* mov edi, 0xffffffff */ tick(s,UINT32_C(0x1cfac),5); s->r[7]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1cfb1): { /* shl edi, cl */ tick(s,UINT32_C(0x1cfb1),2); uint32_t v=shift(s,0,s->r[7],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[7]=(v); }
case UINT32_C(0x1cfb3): { /* mov ecx, edi */ tick(s,UINT32_C(0x1cfb3),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x1cfb5): { /* not ecx */ tick(s,UINT32_C(0x1cfb5),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x1cfb7): { /* mov si, word ptr [esi + eax] */ tick(s,UINT32_C(0x1cfb7),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1cfbb): { /* and esi, ecx */ tick(s,UINT32_C(0x1cfbb),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1cfbd): { /* mov ecx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x1cfbd),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x1cfc3): { /* mov word ptr [ecx + eax], si */ tick(s,UINT32_C(0x1cfc3),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1cfc7): { /* mov ecx, dword ptr [0x6cc24] */ tick(s,UINT32_C(0x1cfc7),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc24))),32)); }
case UINT32_C(0x1cfcd): { /* add eax, ecx */ tick(s,UINT32_C(0x1cfcd),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1cfcf): { /* movzx esi, word ptr [eax] */ tick(s,UINT32_C(0x1cfcf),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x1cfd2): { /* mov cl, dl */ tick(s,UINT32_C(0x1cfd2),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1cfd4): { /* sar esi, cl */ tick(s,UINT32_C(0x1cfd4),2); uint32_t v=shift(s,2,s->r[6],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[6]=(v); }
case UINT32_C(0x1cfd6): { /* mov word ptr [eax], si */ tick(s,UINT32_C(0x1cfd6),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1cfd9): { /* inc ebx */ tick(s,UINT32_C(0x1cfd9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1cfda): { /* lea eax, [ebp - 1] */ tick(s,UINT32_C(0x1cfda),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[5])); }
case UINT32_C(0x1cfdd): { /* cmp ebx, eax */ tick(s,UINT32_C(0x1cfdd),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1cfdf): { /* jle 0x1cf9d */ tick(s,UINT32_C(0x1cfdf),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1cf9d);return;} }
case UINT32_C(0x1cfe1): { /* mov eax, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x1cfe1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x1cfe6): { /* mov word ptr [eax], 0 */ tick(s,UINT32_C(0x1cfe6),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x1cfeb): { /* pop ebp */ tick(s,UINT32_C(0x1cfeb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1cfec): { /* pop edi */ tick(s,UINT32_C(0x1cfec),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1cfed): { /* pop esi */ tick(s,UINT32_C(0x1cfed),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1cfee): { /* pop ebx */ tick(s,UINT32_C(0x1cfee),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1cfef): { /* ret  */ tick(s,UINT32_C(0x1cfef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1cff0): { /* push ebx */ tick(s,UINT32_C(0x1cff0),1); push(s,s->r[3],32); }
case UINT32_C(0x1cff1): { /* sub esp, 4 */ tick(s,UINT32_C(0x1cff1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1cff4): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1cff4),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1cff8): { /* mov byte ptr [ebx + 0x59], 0 */ tick(s,UINT32_C(0x1cff8),4); wr(s,(sb(s,3)+(UINT32_C(0x59) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x1cffc): { /* mov dword ptr [esp], 0x26cb0 */ tick(s,UINT32_C(0x1cffc),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x26cb0),32); }
s->ip=UINT32_C(0x1d003);return;
default: fail(s,"untranslated instruction address"); }}
