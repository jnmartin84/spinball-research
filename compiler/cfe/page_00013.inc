static void page_13(CPU *s) { switch(s->ip) {
case UINT32_C(0x13000): { /* mov dword ptr [esp + 0xa], eax */ tick(s,UINT32_C(0x13000),4); wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),s->r[0],32); }
case UINT32_C(0x13004): { /* jmp 0x1321b */ tick(s,UINT32_C(0x13004),5); s->ip=UINT32_C(0x1321b);return; }
case UINT32_C(0x13009): { /* mov ecx, 4 */ tick(s,UINT32_C(0x13009),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x1300e): { /* mov edi, esp */ tick(s,UINT32_C(0x1300e),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x13010): { /* mov esi, ebx */ tick(s,UINT32_C(0x13010),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x13012): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x13012),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x13014): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x13014),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x13016): { /* mov word ptr [esp + 2], 0 */ tick(s,UINT32_C(0x13016),7); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x1301d): { /* push dword ptr [esp + 0xa] */ tick(s,UINT32_C(0x1301d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),32),32); }
case UINT32_C(0x13021): { /* call 0x12fa4 */ tick(s,UINT32_C(0x13021),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x13026),32);s->ip=target;return; }
case UINT32_C(0x13026): { /* add esp, 4 */ tick(s,UINT32_C(0x13026),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13029): { /* mov dword ptr [esp + 0xa], eax */ tick(s,UINT32_C(0x13029),4); wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1302d): { /* jmp 0x1321b */ tick(s,UINT32_C(0x1302d),5); s->ip=UINT32_C(0x1321b);return; }
case UINT32_C(0x13032): { /* mov ecx, 5 */ tick(s,UINT32_C(0x13032),5); s->r[1]=(UINT32_C(0x5)); }
case UINT32_C(0x13037): { /* mov edi, esp */ tick(s,UINT32_C(0x13037),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x13039): { /* mov esi, ebx */ tick(s,UINT32_C(0x13039),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x1303b): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1303b),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x1303d): { /* mov word ptr [esp + 2], 0 */ tick(s,UINT32_C(0x1303d),7); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x13044): { /* push dword ptr [esp + 6] */ tick(s,UINT32_C(0x13044),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[4])),32),32); }
case UINT32_C(0x13048): { /* call 0x12fa4 */ tick(s,UINT32_C(0x13048),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x1304d),32);s->ip=target;return; }
case UINT32_C(0x1304d): { /* add esp, 4 */ tick(s,UINT32_C(0x1304d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13050): { /* mov dword ptr [esp + 6], eax */ tick(s,UINT32_C(0x13050),4); wr(s,(sb(s,2)+(UINT32_C(0x6) + s->r[4])),s->r[0],32); }
case UINT32_C(0x13054): { /* push dword ptr [esp + 0xa] */ tick(s,UINT32_C(0x13054),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),32),32); }
case UINT32_C(0x13058): { /* call 0x12fa4 */ tick(s,UINT32_C(0x13058),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x1305d),32);s->ip=target;return; }
case UINT32_C(0x1305d): { /* add esp, 4 */ tick(s,UINT32_C(0x1305d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13060): { /* mov dword ptr [esp + 0xa], eax */ tick(s,UINT32_C(0x13060),4); wr(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),s->r[0],32); }
case UINT32_C(0x13064): { /* jmp 0x1321b */ tick(s,UINT32_C(0x13064),5); s->ip=UINT32_C(0x1321b);return; }
case UINT32_C(0x13069): { /* mov ecx, 5 */ tick(s,UINT32_C(0x13069),5); s->r[1]=(UINT32_C(0x5)); }
case UINT32_C(0x1306e): { /* mov edi, esp */ tick(s,UINT32_C(0x1306e),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x13070): { /* mov esi, ebx */ tick(s,UINT32_C(0x13070),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x13072): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x13072),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x13074): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x13074),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x13075): { /* mov word ptr [esp + 2], 0 */ tick(s,UINT32_C(0x13075),7); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x1307c): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1307c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x13080): { /* call 0x16a54 */ tick(s,UINT32_C(0x13080),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x13085),32);s->ip=target;return; }
case UINT32_C(0x13085): { /* add esp, 4 */ tick(s,UINT32_C(0x13085),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13088): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x13088),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1308c): { /* mov dword ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x1308c),8); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x13094): { /* jmp 0x1321b */ tick(s,UINT32_C(0x13094),5); s->ip=UINT32_C(0x1321b);return; }
case UINT32_C(0x13099): { /* cmp word ptr [ebx + 2], -1 */ tick(s,UINT32_C(0x13099),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x1309e): { /* jne 0x130aa */ tick(s,UINT32_C(0x1309e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x130aa);return;} }
case UINT32_C(0x130a0): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x130a0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x130a3): { /* add esp, 0x20 */ tick(s,UINT32_C(0x130a3),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x130a6): { /* pop edi */ tick(s,UINT32_C(0x130a6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x130a7): { /* pop esi */ tick(s,UINT32_C(0x130a7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x130a8): { /* pop ebx */ tick(s,UINT32_C(0x130a8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x130a9): { /* ret  */ tick(s,UINT32_C(0x130a9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x130aa): { /* mov word ptr [ebx + 2], 0xffff */ tick(s,UINT32_C(0x130aa),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),UINT32_C(0xffff),16); }
case UINT32_C(0x130b0): { /* mov ecx, 5 */ tick(s,UINT32_C(0x130b0),5); s->r[1]=(UINT32_C(0x5)); }
case UINT32_C(0x130b5): { /* mov edi, esp */ tick(s,UINT32_C(0x130b5),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x130b7): { /* mov esi, ebx */ tick(s,UINT32_C(0x130b7),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x130b9): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x130b9),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x130bb): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x130bb),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x130bd): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x130bd),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x130be): { /* mov word ptr [esp + 2], 0 */ tick(s,UINT32_C(0x130be),7); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x130c5): { /* mov eax, esp */ tick(s,UINT32_C(0x130c5),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x130c7): { /* push eax */ tick(s,UINT32_C(0x130c7),1); push(s,s->r[0],32); }
case UINT32_C(0x130c8): { /* push 0x66bf8 */ tick(s,UINT32_C(0x130c8),5); push(s,UINT32_C(0x66bf8),32); }
case UINT32_C(0x130cd): { /* call 0x17acc */ tick(s,UINT32_C(0x130cd),5); uint32_t target=UINT32_C(0x17acc);push(s,UINT32_C(0x130d2),32);s->ip=target;return; }
case UINT32_C(0x130d2): { /* mov esi, eax */ tick(s,UINT32_C(0x130d2),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x130d4): { /* add esp, 8 */ tick(s,UINT32_C(0x130d4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x130d7): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x130d7),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x130da): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x130da),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x130de): { /* call 0x12fa4 */ tick(s,UINT32_C(0x130de),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x130e3),32);s->ip=target;return; }
case UINT32_C(0x130e3): { /* add esp, 4 */ tick(s,UINT32_C(0x130e3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x130e6): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x130e6),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x130ea): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x130ea),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x130ed): { /* mov eax, esi */ tick(s,UINT32_C(0x130ed),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x130ef): { /* add esp, 0x20 */ tick(s,UINT32_C(0x130ef),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x130f2): { /* pop edi */ tick(s,UINT32_C(0x130f2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x130f3): { /* pop esi */ tick(s,UINT32_C(0x130f3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x130f4): { /* pop ebx */ tick(s,UINT32_C(0x130f4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x130f5): { /* ret  */ tick(s,UINT32_C(0x130f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x130f6): { /* mov edi, esp */ tick(s,UINT32_C(0x130f6),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x130f8): { /* mov esi, ebx */ tick(s,UINT32_C(0x130f8),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x130fa): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x130fa),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x130fb): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x130fb),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x130fc): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x130fc),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x130fd): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x130fd),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x130ff): { /* mov word ptr [esp + 2], 0 */ tick(s,UINT32_C(0x130ff),7); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x13106): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x13106),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1310a): { /* call 0x12fa4 */ tick(s,UINT32_C(0x1310a),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x1310f),32);s->ip=target;return; }
case UINT32_C(0x1310f): { /* add esp, 4 */ tick(s,UINT32_C(0x1310f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13112): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x13112),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x13116): { /* jmp 0x1321b */ tick(s,UINT32_C(0x13116),5); s->ip=UINT32_C(0x1321b);return; }
case UINT32_C(0x1311b): { /* mov ecx, 4 */ tick(s,UINT32_C(0x1311b),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x13120): { /* mov edi, esp */ tick(s,UINT32_C(0x13120),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x13122): { /* mov esi, ebx */ tick(s,UINT32_C(0x13122),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x13124): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x13124),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x13126): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x13126),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x13127): { /* mov word ptr [esp + 2], 0 */ tick(s,UINT32_C(0x13127),7); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x1312e): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1312e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x13132): { /* call 0x12fa4 */ tick(s,UINT32_C(0x13132),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x13137),32);s->ip=target;return; }
case UINT32_C(0x13137): { /* add esp, 4 */ tick(s,UINT32_C(0x13137),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1313a): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x1313a),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1313e): { /* jmp 0x1321b */ tick(s,UINT32_C(0x1313e),5); s->ip=UINT32_C(0x1321b);return; }
case UINT32_C(0x13143): { /* mov edi, esp */ tick(s,UINT32_C(0x13143),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x13145): { /* mov esi, ebx */ tick(s,UINT32_C(0x13145),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x13147): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x13147),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x13148): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x13148),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x13149): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x13149),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1314a): { /* mov word ptr [esp + 2], 0 */ tick(s,UINT32_C(0x1314a),7); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x13151): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x13151),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x13155): { /* call 0x12fa4 */ tick(s,UINT32_C(0x13155),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x1315a),32);s->ip=target;return; }
case UINT32_C(0x1315a): { /* add esp, 4 */ tick(s,UINT32_C(0x1315a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1315d): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x1315d),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x13161): { /* jmp 0x1321b */ tick(s,UINT32_C(0x13161),5); s->ip=UINT32_C(0x1321b);return; }
case UINT32_C(0x13166): { /* mov ecx, 6 */ tick(s,UINT32_C(0x13166),5); s->r[1]=(UINT32_C(0x6)); }
case UINT32_C(0x1316b): { /* mov edi, esp */ tick(s,UINT32_C(0x1316b),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1316d): { /* mov esi, ebx */ tick(s,UINT32_C(0x1316d),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x1316f): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1316f),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x13171): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x13171),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x13172): { /* mov word ptr [esp + 2], 0 */ tick(s,UINT32_C(0x13172),7); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x13179): { /* jmp 0x1320b */ tick(s,UINT32_C(0x13179),5); s->ip=UINT32_C(0x1320b);return; }
case UINT32_C(0x1317e): { /* mov ecx, 8 */ tick(s,UINT32_C(0x1317e),5); s->r[1]=(UINT32_C(0x8)); }
case UINT32_C(0x13183): { /* mov edi, esp */ tick(s,UINT32_C(0x13183),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x13185): { /* mov esi, ebx */ tick(s,UINT32_C(0x13185),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x13187): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x13187),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x13189): { /* mov word ptr [esp + 2], 0 */ tick(s,UINT32_C(0x13189),7); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x13190): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x13190),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x13194): { /* call 0x12fa4 */ tick(s,UINT32_C(0x13194),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x13199),32);s->ip=target;return; }
case UINT32_C(0x13199): { /* add esp, 4 */ tick(s,UINT32_C(0x13199),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1319c): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x1319c),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x131a0): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x131a0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x131a4): { /* call 0x12fa4 */ tick(s,UINT32_C(0x131a4),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x131a9),32);s->ip=target;return; }
case UINT32_C(0x131a9): { /* add esp, 4 */ tick(s,UINT32_C(0x131a9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x131ac): { /* mov dword ptr [esp + 0x14], eax */ tick(s,UINT32_C(0x131ac),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[0],32); }
case UINT32_C(0x131b0): { /* jmp 0x1321b */ tick(s,UINT32_C(0x131b0),2); s->ip=UINT32_C(0x1321b);return; }
case UINT32_C(0x131b2): { /* mov ecx, 7 */ tick(s,UINT32_C(0x131b2),5); s->r[1]=(UINT32_C(0x7)); }
case UINT32_C(0x131b7): { /* mov edi, esp */ tick(s,UINT32_C(0x131b7),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x131b9): { /* mov esi, ebx */ tick(s,UINT32_C(0x131b9),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x131bb): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x131bb),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x131bd): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x131bd),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x131bf): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x131bf),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x131c0): { /* mov word ptr [esp + 2], 0 */ tick(s,UINT32_C(0x131c0),7); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x131c7): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x131c7),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x131cb): { /* call 0x12fa4 */ tick(s,UINT32_C(0x131cb),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x131d0),32);s->ip=target;return; }
case UINT32_C(0x131d0): { /* add esp, 4 */ tick(s,UINT32_C(0x131d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x131d3): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x131d3),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x131d7): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x131d7),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x131db): { /* call 0x12fa4 */ tick(s,UINT32_C(0x131db),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x131e0),32);s->ip=target;return; }
case UINT32_C(0x131e0): { /* add esp, 4 */ tick(s,UINT32_C(0x131e0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x131e3): { /* mov dword ptr [esp + 0x14], eax */ tick(s,UINT32_C(0x131e3),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[0],32); }
case UINT32_C(0x131e7): { /* jmp 0x1321b */ tick(s,UINT32_C(0x131e7),2); s->ip=UINT32_C(0x1321b);return; }
case UINT32_C(0x131e9): { /* mov ecx, 6 */ tick(s,UINT32_C(0x131e9),5); s->r[1]=(UINT32_C(0x6)); }
case UINT32_C(0x131ee): { /* mov edi, esp */ tick(s,UINT32_C(0x131ee),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x131f0): { /* mov esi, ebx */ tick(s,UINT32_C(0x131f0),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x131f2): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x131f2),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x131f4): { /* mov word ptr [esp + 2], 0 */ tick(s,UINT32_C(0x131f4),7); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x131fb): { /* push dword ptr [esp + 6] */ tick(s,UINT32_C(0x131fb),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[4])),32),32); }
case UINT32_C(0x131ff): { /* call 0x12fa4 */ tick(s,UINT32_C(0x131ff),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x13204),32);s->ip=target;return; }
case UINT32_C(0x13204): { /* add esp, 4 */ tick(s,UINT32_C(0x13204),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13207): { /* mov dword ptr [esp + 6], eax */ tick(s,UINT32_C(0x13207),4); wr(s,(sb(s,2)+(UINT32_C(0x6) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1320b): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1320b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x1320f): { /* call 0x12fa4 */ tick(s,UINT32_C(0x1320f),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x13214),32);s->ip=target;return; }
case UINT32_C(0x13214): { /* add esp, 4 */ tick(s,UINT32_C(0x13214),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13217): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x13217),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1321b): { /* mov eax, esp */ tick(s,UINT32_C(0x1321b),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x1321d): { /* push eax */ tick(s,UINT32_C(0x1321d),1); push(s,s->r[0],32); }
case UINT32_C(0x1321e): { /* push 0x66bf8 */ tick(s,UINT32_C(0x1321e),5); push(s,UINT32_C(0x66bf8),32); }
case UINT32_C(0x13223): { /* call 0x17acc */ tick(s,UINT32_C(0x13223),5); uint32_t target=UINT32_C(0x17acc);push(s,UINT32_C(0x13228),32);s->ip=target;return; }
case UINT32_C(0x13228): { /* add esp, 8 */ tick(s,UINT32_C(0x13228),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1322b): { /* add esp, 0x20 */ tick(s,UINT32_C(0x1322b),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1322e): { /* pop edi */ tick(s,UINT32_C(0x1322e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1322f): { /* pop esi */ tick(s,UINT32_C(0x1322f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13230): { /* pop ebx */ tick(s,UINT32_C(0x13230),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13231): { /* ret  */ tick(s,UINT32_C(0x13231),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13234): { /* push ebx */ tick(s,UINT32_C(0x13234),1); push(s,s->r[3],32); }
case UINT32_C(0x13235): { /* mov ebx, dword ptr [0x66ad0] */ tick(s,UINT32_C(0x13235),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66ad0))),32)); }
case UINT32_C(0x1323b): { /* imul edx, dword ptr [0x66ad8], 0xb */ tick(s,UINT32_C(0x1323b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ad8))),32),b=UINT32_C(0xb);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x13242): { /* mov eax, dword ptr [0x66ad0] */ tick(s,UINT32_C(0x13242),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ad0))),32)); }
case UINT32_C(0x13247): { /* add eax, edx */ tick(s,UINT32_C(0x13247),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13249): { /* cmp ebx, eax */ tick(s,UINT32_C(0x13249),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1324b): { /* jae 0x1334b */ tick(s,UINT32_C(0x1324b),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x1334b);return;} }
case UINT32_C(0x13251): { /* push dword ptr [ebx + 7] */ tick(s,UINT32_C(0x13251),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),32),32); }
case UINT32_C(0x13254): { /* call 0x165e0 */ tick(s,UINT32_C(0x13254),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x13259),32);s->ip=target;return; }
case UINT32_C(0x13259): { /* add esp, 4 */ tick(s,UINT32_C(0x13259),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1325c): { /* cmp al, 2 */ tick(s,UINT32_C(0x1325c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1325e): { /* je 0x1326d */ tick(s,UINT32_C(0x1325e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1326d);return;} }
case UINT32_C(0x13260): { /* mov eax, dword ptr [ebx + 7] */ tick(s,UINT32_C(0x13260),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),32)); }
case UINT32_C(0x13263): { /* cmp word ptr [eax], 0xd */ tick(s,UINT32_C(0x13263),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x13267): { /* jne 0x13343 */ tick(s,UINT32_C(0x13267),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13343);return;} }
case UINT32_C(0x1326d): { /* movzx eax, word ptr [ebx] */ tick(s,UINT32_C(0x1326d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x13270): { /* push eax */ tick(s,UINT32_C(0x13270),1); push(s,s->r[0],32); }
case UINT32_C(0x13271): { /* call 0x15ed0 */ tick(s,UINT32_C(0x13271),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x13276),32);s->ip=target;return; }
case UINT32_C(0x13276): { /* add esp, 4 */ tick(s,UINT32_C(0x13276),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13279): { /* push eax */ tick(s,UINT32_C(0x13279),1); push(s,s->r[0],32); }
case UINT32_C(0x1327a): { /* call 0x12f2c */ tick(s,UINT32_C(0x1327a),5); uint32_t target=UINT32_C(0x12f2c);push(s,UINT32_C(0x1327f),32);s->ip=target;return; }
case UINT32_C(0x1327f): { /* add esp, 4 */ tick(s,UINT32_C(0x1327f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13282): { /* test al, al */ tick(s,UINT32_C(0x13282),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x13284): { /* jne 0x13343 */ tick(s,UINT32_C(0x13284),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13343);return;} }
case UINT32_C(0x1328a): { /* call 0x12ea4 */ tick(s,UINT32_C(0x1328a),5); uint32_t target=UINT32_C(0x12ea4);push(s,UINT32_C(0x1328f),32);s->ip=target;return; }
case UINT32_C(0x1328f): { /* movzx eax, word ptr [ebx] */ tick(s,UINT32_C(0x1328f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x13292): { /* push eax */ tick(s,UINT32_C(0x13292),1); push(s,s->r[0],32); }
case UINT32_C(0x13293): { /* call 0x15ed0 */ tick(s,UINT32_C(0x13293),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x13298),32);s->ip=target;return; }
case UINT32_C(0x13298): { /* add esp, 4 */ tick(s,UINT32_C(0x13298),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1329b): { /* push eax */ tick(s,UINT32_C(0x1329b),1); push(s,s->r[0],32); }
case UINT32_C(0x1329c): { /* movzx eax, word ptr [ebx] */ tick(s,UINT32_C(0x1329c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x1329f): { /* push eax */ tick(s,UINT32_C(0x1329f),1); push(s,s->r[0],32); }
case UINT32_C(0x132a0): { /* call 0x15ed0 */ tick(s,UINT32_C(0x132a0),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x132a5),32);s->ip=target;return; }
case UINT32_C(0x132a5): { /* add esp, 4 */ tick(s,UINT32_C(0x132a5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x132a8): { /* push eax */ tick(s,UINT32_C(0x132a8),1); push(s,s->r[0],32); }
case UINT32_C(0x132a9): { /* call 0x49de3 */ tick(s,UINT32_C(0x132a9),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x132ae),32);s->ip=target;return; }
case UINT32_C(0x132ae): { /* add esp, 4 */ tick(s,UINT32_C(0x132ae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x132b1): { /* inc eax */ tick(s,UINT32_C(0x132b1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x132b2): { /* push eax */ tick(s,UINT32_C(0x132b2),1); push(s,s->r[0],32); }
case UINT32_C(0x132b3): { /* call 0x20050 */ tick(s,UINT32_C(0x132b3),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x132b8),32);s->ip=target;return; }
case UINT32_C(0x132b8): { /* add esp, 4 */ tick(s,UINT32_C(0x132b8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x132bb): { /* push eax */ tick(s,UINT32_C(0x132bb),1); push(s,s->r[0],32); }
case UINT32_C(0x132bc): { /* call 0x49dff */ tick(s,UINT32_C(0x132bc),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x132c1),32);s->ip=target;return; }
case UINT32_C(0x132c1): { /* add esp, 8 */ tick(s,UINT32_C(0x132c1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x132c4): { /* mov edx, dword ptr [0x66acc] */ tick(s,UINT32_C(0x132c4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66acc))),32)); }
case UINT32_C(0x132ca): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x132ca),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x132cc): { /* push dword ptr [ebx + 7] */ tick(s,UINT32_C(0x132cc),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),32),32); }
case UINT32_C(0x132cf): { /* push 0x66bf8 */ tick(s,UINT32_C(0x132cf),5); push(s,UINT32_C(0x66bf8),32); }
case UINT32_C(0x132d4): { /* call 0x17acc */ tick(s,UINT32_C(0x132d4),5); uint32_t target=UINT32_C(0x17acc);push(s,UINT32_C(0x132d9),32);s->ip=target;return; }
case UINT32_C(0x132d9): { /* add esp, 8 */ tick(s,UINT32_C(0x132d9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x132dc): { /* mov edx, dword ptr [0x66acc] */ tick(s,UINT32_C(0x132dc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66acc))),32)); }
case UINT32_C(0x132e2): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x132e2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x132e5): { /* mov eax, dword ptr [0x66acc] */ tick(s,UINT32_C(0x132e5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66acc))),32)); }
case UINT32_C(0x132ea): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x132ea),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x132ed): { /* mov word ptr [eax + 2], 0 */ tick(s,UINT32_C(0x132ed),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x132f3): { /* mov eax, dword ptr [0x66acc] */ tick(s,UINT32_C(0x132f3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66acc))),32)); }
case UINT32_C(0x132f8): { /* push dword ptr [eax + 4] */ tick(s,UINT32_C(0x132f8),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),32); }
case UINT32_C(0x132fb): { /* push dword ptr [ebx + 7] */ tick(s,UINT32_C(0x132fb),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),32),32); }
case UINT32_C(0x132fe): { /* call 0x15268 */ tick(s,UINT32_C(0x132fe),5); uint32_t target=UINT32_C(0x15268);push(s,UINT32_C(0x13303),32);s->ip=target;return; }
case UINT32_C(0x13303): { /* add esp, 8 */ tick(s,UINT32_C(0x13303),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13306): { /* mov eax, dword ptr [0x66acc] */ tick(s,UINT32_C(0x13306),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66acc))),32)); }
case UINT32_C(0x1330b): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1330b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x1330e): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x1330e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x13311): { /* cmp dx, 0xd */ tick(s,UINT32_C(0x13311),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x13315): { /* jb 0x13337 */ tick(s,UINT32_C(0x13315),2); if((s->flags&CF)){s->ip=UINT32_C(0x13337);return;} }
case UINT32_C(0x13317): { /* jbe 0x1331f */ tick(s,UINT32_C(0x13317),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1331f);return;} }
case UINT32_C(0x13319): { /* cmp dx, 0xe */ tick(s,UINT32_C(0x13319),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x1331d): { /* jne 0x13337 */ tick(s,UINT32_C(0x1331d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13337);return;} }
case UINT32_C(0x1331f): { /* push dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x1331f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),32); }
case UINT32_C(0x13322): { /* call 0x12fa4 */ tick(s,UINT32_C(0x13322),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x13327),32);s->ip=target;return; }
case UINT32_C(0x13327): { /* mov edx, eax */ tick(s,UINT32_C(0x13327),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x13329): { /* add esp, 4 */ tick(s,UINT32_C(0x13329),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1332c): { /* mov eax, dword ptr [0x66acc] */ tick(s,UINT32_C(0x1332c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66acc))),32)); }
case UINT32_C(0x13331): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x13331),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x13334): { /* mov dword ptr [eax + 0x10], edx */ tick(s,UINT32_C(0x13334),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[2],32); }
case UINT32_C(0x13337): { /* movzx eax, word ptr [ebx] */ tick(s,UINT32_C(0x13337),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x1333a): { /* push eax */ tick(s,UINT32_C(0x1333a),1); push(s,s->r[0],32); }
case UINT32_C(0x1333b): { /* call 0x1295c */ tick(s,UINT32_C(0x1333b),5); uint32_t target=UINT32_C(0x1295c);push(s,UINT32_C(0x13340),32);s->ip=target;return; }
case UINT32_C(0x13340): { /* add esp, 4 */ tick(s,UINT32_C(0x13340),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13343): { /* add ebx, 0xb */ tick(s,UINT32_C(0x13343),3); uint32_t a=s->r[3],b=UINT32_C(0xb),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13346): { /* jmp 0x1323b */ tick(s,UINT32_C(0x13346),5); s->ip=UINT32_C(0x1323b);return; }
case UINT32_C(0x1334b): { /* call 0x152a8 */ tick(s,UINT32_C(0x1334b),5); uint32_t target=UINT32_C(0x152a8);push(s,UINT32_C(0x13350),32);s->ip=target;return; }
case UINT32_C(0x13350): { /* pop ebx */ tick(s,UINT32_C(0x13350),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13351): { /* ret  */ tick(s,UINT32_C(0x13351),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13354): { /* cmp dword ptr [0x66acc], 0 */ tick(s,UINT32_C(0x13354),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66acc))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1335b): { /* je 0x13351 */ tick(s,UINT32_C(0x1335b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13351);return;} }
case UINT32_C(0x1335d): { /* mov eax, dword ptr [0x66acc] */ tick(s,UINT32_C(0x1335d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66acc))),32)); }
case UINT32_C(0x13362): { /* push dword ptr [eax + 4] */ tick(s,UINT32_C(0x13362),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),32); }
case UINT32_C(0x13365): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x13365),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x13367): { /* call 0x15ad8 */ tick(s,UINT32_C(0x13367),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1336c),32);s->ip=target;return; }
case UINT32_C(0x1336c): { /* add esp, 4 */ tick(s,UINT32_C(0x1336c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1336f): { /* movzx eax, ax */ tick(s,UINT32_C(0x1336f),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x13372): { /* push eax */ tick(s,UINT32_C(0x13372),1); push(s,s->r[0],32); }
case UINT32_C(0x13373): { /* call 0x1649c */ tick(s,UINT32_C(0x13373),5); uint32_t target=UINT32_C(0x1649c);push(s,UINT32_C(0x13378),32);s->ip=target;return; }
case UINT32_C(0x13378): { /* add esp, 8 */ tick(s,UINT32_C(0x13378),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1337b): { /* call 0x12ec0 */ tick(s,UINT32_C(0x1337b),5); uint32_t target=UINT32_C(0x12ec0);push(s,UINT32_C(0x13380),32);s->ip=target;return; }
case UINT32_C(0x13380): { /* jmp 0x13354 */ tick(s,UINT32_C(0x13380),2); s->ip=UINT32_C(0x13354);return; }
case UINT32_C(0x13384): { /* movzx eax, word ptr [0x6eebc] */ tick(s,UINT32_C(0x13384),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eebc))),16)); }
case UINT32_C(0x1338b): { /* push eax */ tick(s,UINT32_C(0x1338b),1); push(s,s->r[0],32); }
case UINT32_C(0x1338c): { /* call 0x15ed0 */ tick(s,UINT32_C(0x1338c),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x13391),32);s->ip=target;return; }
case UINT32_C(0x13391): { /* add esp, 4 */ tick(s,UINT32_C(0x13391),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13394): { /* push eax */ tick(s,UINT32_C(0x13394),1); push(s,s->r[0],32); }
case UINT32_C(0x13395): { /* movzx eax, word ptr [0x6eebc] */ tick(s,UINT32_C(0x13395),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eebc))),16)); }
case UINT32_C(0x1339c): { /* push eax */ tick(s,UINT32_C(0x1339c),1); push(s,s->r[0],32); }
case UINT32_C(0x1339d): { /* call 0x15ed0 */ tick(s,UINT32_C(0x1339d),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x133a2),32);s->ip=target;return; }
case UINT32_C(0x133a2): { /* add esp, 4 */ tick(s,UINT32_C(0x133a2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x133a5): { /* push eax */ tick(s,UINT32_C(0x133a5),1); push(s,s->r[0],32); }
case UINT32_C(0x133a6): { /* call 0x49de3 */ tick(s,UINT32_C(0x133a6),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x133ab),32);s->ip=target;return; }
case UINT32_C(0x133ab): { /* add esp, 4 */ tick(s,UINT32_C(0x133ab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x133ae): { /* inc eax */ tick(s,UINT32_C(0x133ae),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x133af): { /* push eax */ tick(s,UINT32_C(0x133af),1); push(s,s->r[0],32); }
case UINT32_C(0x133b0): { /* call 0x20050 */ tick(s,UINT32_C(0x133b0),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x133b5),32);s->ip=target;return; }
case UINT32_C(0x133b5): { /* add esp, 4 */ tick(s,UINT32_C(0x133b5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x133b8): { /* push eax */ tick(s,UINT32_C(0x133b8),1); push(s,s->r[0],32); }
case UINT32_C(0x133b9): { /* call 0x49dff */ tick(s,UINT32_C(0x133b9),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x133be),32);s->ip=target;return; }
case UINT32_C(0x133be): { /* add esp, 8 */ tick(s,UINT32_C(0x133be),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x133c1): { /* mov dword ptr [0x6ccac], eax */ tick(s,UINT32_C(0x133c1),5); wr(s,(sb(s,3)+(UINT32_C(0x6ccac))),s->r[0],32); }
case UINT32_C(0x133c6): { /* ret  */ tick(s,UINT32_C(0x133c6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x133c8): { /* mov ax, word ptr [0x6eebc] */ tick(s,UINT32_C(0x133c8),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6eebc))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x133ce): { /* cmp ax, word ptr [0x6d4b6] */ tick(s,UINT32_C(0x133ce),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6d4b6))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x133d5): { /* jbe 0x133eb */ tick(s,UINT32_C(0x133d5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x133eb);return;} }
case UINT32_C(0x133d7): { /* push dword ptr [0x6ccac] */ tick(s,UINT32_C(0x133d7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccac))),32),32); }
case UINT32_C(0x133dd): { /* call 0x15ad8 */ tick(s,UINT32_C(0x133dd),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x133e2),32);s->ip=target;return; }
case UINT32_C(0x133e2): { /* add esp, 4 */ tick(s,UINT32_C(0x133e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x133e5): { /* mov word ptr [0x6eebc], ax */ tick(s,UINT32_C(0x133e5),6); wr(s,(sb(s,3)+(UINT32_C(0x6eebc))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x133eb): { /* push dword ptr [0x6ccac] */ tick(s,UINT32_C(0x133eb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccac))),32),32); }
case UINT32_C(0x133f1): { /* call 0x2008c */ tick(s,UINT32_C(0x133f1),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x133f6),32);s->ip=target;return; }
case UINT32_C(0x133f6): { /* add esp, 4 */ tick(s,UINT32_C(0x133f6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x133f9): { /* ret  */ tick(s,UINT32_C(0x133f9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13400): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x13400),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x13404): { /* mov dword ptr [0x6cd5c], eax */ tick(s,UINT32_C(0x13404),5); wr(s,(sb(s,3)+(UINT32_C(0x6cd5c))),s->r[0],32); }
case UINT32_C(0x13409): { /* cmp byte ptr [0x66ea5], 0 */ tick(s,UINT32_C(0x13409),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13410): { /* jne 0x13453 */ tick(s,UINT32_C(0x13410),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13453);return;} }
case UINT32_C(0x13412): { /* push 0x6053c */ tick(s,UINT32_C(0x13412),5); push(s,UINT32_C(0x6053c),32); }
case UINT32_C(0x13417): { /* call 0x138d0 */ tick(s,UINT32_C(0x13417),5); uint32_t target=UINT32_C(0x138d0);push(s,UINT32_C(0x1341c),32);s->ip=target;return; }
case UINT32_C(0x1341c): { /* add esp, 4 */ tick(s,UINT32_C(0x1341c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1341f): { /* cmp byte ptr [0x6cbe1], 0 */ tick(s,UINT32_C(0x1341f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbe1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13426): { /* je 0x13435 */ tick(s,UINT32_C(0x13426),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13435);return;} }
case UINT32_C(0x13428): { /* push 0x60540 */ tick(s,UINT32_C(0x13428),5); push(s,UINT32_C(0x60540),32); }
case UINT32_C(0x1342d): { /* call 0x138d0 */ tick(s,UINT32_C(0x1342d),5); uint32_t target=UINT32_C(0x138d0);push(s,UINT32_C(0x13432),32);s->ip=target;return; }
case UINT32_C(0x13432): { /* add esp, 4 */ tick(s,UINT32_C(0x13432),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13435): { /* cmp byte ptr [0x66e5d], 0 */ tick(s,UINT32_C(0x13435),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e5d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1343c): { /* je 0x13445 */ tick(s,UINT32_C(0x1343c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13445);return;} }
case UINT32_C(0x1343e): { /* mov eax, 0x60544 */ tick(s,UINT32_C(0x1343e),5); s->r[0]=(UINT32_C(0x60544)); }
case UINT32_C(0x13443): { /* jmp 0x1344a */ tick(s,UINT32_C(0x13443),2); s->ip=UINT32_C(0x1344a);return; }
case UINT32_C(0x13445): { /* mov eax, 0x6054c */ tick(s,UINT32_C(0x13445),5); s->r[0]=(UINT32_C(0x6054c)); }
case UINT32_C(0x1344a): { /* push eax */ tick(s,UINT32_C(0x1344a),1); push(s,s->r[0],32); }
case UINT32_C(0x1344b): { /* call 0x138d0 */ tick(s,UINT32_C(0x1344b),5); uint32_t target=UINT32_C(0x138d0);push(s,UINT32_C(0x13450),32);s->ip=target;return; }
case UINT32_C(0x13450): { /* add esp, 4 */ tick(s,UINT32_C(0x13450),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13453): { /* ret  */ tick(s,UINT32_C(0x13453),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13454): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13454),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x13459): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x13459),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1345d): { /* jne 0x1346a */ tick(s,UINT32_C(0x1345d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1346a);return;} }
case UINT32_C(0x1345f): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x1345f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x13462): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x13462),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x13465): { /* cmp edx, 1 */ tick(s,UINT32_C(0x13465),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x13468): { /* ja 0x1347d */ tick(s,UINT32_C(0x13468),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1347d);return;} }
case UINT32_C(0x1346a): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x1346a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x13470): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x13470),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x13474): { /* call 0x49e28 */ tick(s,UINT32_C(0x13474),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x13479),32);s->ip=target;return; }
case UINT32_C(0x13479): { /* add esp, 8 */ tick(s,UINT32_C(0x13479),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1347c): { /* ret  */ tick(s,UINT32_C(0x1347c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1347d): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1347d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1347f): { /* mov dl, byte ptr [esp + 4] */ tick(s,UINT32_C(0x1347f),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13483): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x13483),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x13485): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x13485),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x13488): { /* jne 0x1349b */ tick(s,UINT32_C(0x13488),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1349b);return;} }
case UINT32_C(0x1348a): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x1348a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x13490): { /* push 0xa */ tick(s,UINT32_C(0x13490),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x13492): { /* call 0x49e28 */ tick(s,UINT32_C(0x13492),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x13497),32);s->ip=target;return; }
case UINT32_C(0x13497): { /* add esp, 8 */ tick(s,UINT32_C(0x13497),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1349a): { /* ret  */ tick(s,UINT32_C(0x1349a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1349b): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x1349b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x134a0): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x134a0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x134a4): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x134a4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x134a9): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x134a9),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x134ac): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x134ac),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x134b1): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x134b1),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x134b3): { /* ret  */ tick(s,UINT32_C(0x134b3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x134b4): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x134b4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x134b9): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x134b9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x134bd): { /* jne 0x134ca */ tick(s,UINT32_C(0x134bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x134ca);return;} }
case UINT32_C(0x134bf): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x134bf),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x134c2): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x134c2),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x134c5): { /* cmp edx, 1 */ tick(s,UINT32_C(0x134c5),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x134c8): { /* ja 0x134e0 */ tick(s,UINT32_C(0x134c8),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x134e0);return;} }
case UINT32_C(0x134ca): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x134ca),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x134d0): { /* movzx eax, byte ptr [esp + 8] */ tick(s,UINT32_C(0x134d0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8)); }
case UINT32_C(0x134d5): { /* push eax */ tick(s,UINT32_C(0x134d5),1); push(s,s->r[0],32); }
case UINT32_C(0x134d6): { /* call 0x49e28 */ tick(s,UINT32_C(0x134d6),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x134db),32);s->ip=target;return; }
case UINT32_C(0x134db): { /* add esp, 8 */ tick(s,UINT32_C(0x134db),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x134de): { /* jmp 0x13517 */ tick(s,UINT32_C(0x134de),2); s->ip=UINT32_C(0x13517);return; }
case UINT32_C(0x134e0): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x134e0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x134e2): { /* mov dl, byte ptr [esp + 4] */ tick(s,UINT32_C(0x134e2),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x134e6): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x134e6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x134e8): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x134e8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x134eb): { /* jne 0x134ff */ tick(s,UINT32_C(0x134eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x134ff);return;} }
case UINT32_C(0x134ed): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x134ed),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x134f3): { /* push 0xa */ tick(s,UINT32_C(0x134f3),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x134f5): { /* call 0x49e28 */ tick(s,UINT32_C(0x134f5),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x134fa),32);s->ip=target;return; }
case UINT32_C(0x134fa): { /* add esp, 8 */ tick(s,UINT32_C(0x134fa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x134fd): { /* jmp 0x13517 */ tick(s,UINT32_C(0x134fd),2); s->ip=UINT32_C(0x13517);return; }
case UINT32_C(0x134ff): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x134ff),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x13504): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x13504),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x13508): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13508),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x1350d): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x1350d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x13510): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13510),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x13515): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x13515),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x13517): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13517),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x1351c): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x1351c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x13520): { /* jne 0x1352d */ tick(s,UINT32_C(0x13520),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1352d);return;} }
case UINT32_C(0x13522): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x13522),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x13525): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x13525),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x13528): { /* cmp edx, 1 */ tick(s,UINT32_C(0x13528),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1352b): { /* ja 0x13547 */ tick(s,UINT32_C(0x1352b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x13547);return;} }
case UINT32_C(0x1352d): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x1352d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x13533): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x13533),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x13537): { /* shr eax, 8 */ tick(s,UINT32_C(0x13537),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x1353a): { /* movzx eax, al */ tick(s,UINT32_C(0x1353a),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1353d): { /* push eax */ tick(s,UINT32_C(0x1353d),1); push(s,s->r[0],32); }
case UINT32_C(0x1353e): { /* call 0x49e28 */ tick(s,UINT32_C(0x1353e),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x13543),32);s->ip=target;return; }
case UINT32_C(0x13543): { /* add esp, 8 */ tick(s,UINT32_C(0x13543),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13546): { /* ret  */ tick(s,UINT32_C(0x13546),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13547): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x13547),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1354b): { /* shr edx, 8 */ tick(s,UINT32_C(0x1354b),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x1354e): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1354e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x13550): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x13550),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x13552): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x13552),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x13555): { /* jne 0x13568 */ tick(s,UINT32_C(0x13555),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13568);return;} }
case UINT32_C(0x13557): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13557),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x1355d): { /* push 0xa */ tick(s,UINT32_C(0x1355d),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x1355f): { /* call 0x49e28 */ tick(s,UINT32_C(0x1355f),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x13564),32);s->ip=target;return; }
case UINT32_C(0x13564): { /* add esp, 8 */ tick(s,UINT32_C(0x13564),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13567): { /* ret  */ tick(s,UINT32_C(0x13567),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13568): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13568),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x1356d): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x1356d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x13571): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13571),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x13576): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x13576),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x13579): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13579),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x1357e): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x1357e),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x13580): { /* ret  */ tick(s,UINT32_C(0x13580),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13584): { /* push ebx */ tick(s,UINT32_C(0x13584),1); push(s,s->r[3],32); }
case UINT32_C(0x13585): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x13585),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x13589): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13589),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x1358e): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x1358e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x13592): { /* jne 0x1359f */ tick(s,UINT32_C(0x13592),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1359f);return;} }
case UINT32_C(0x13594): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x13594),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x13597): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x13597),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1359a): { /* cmp edx, 1 */ tick(s,UINT32_C(0x1359a),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1359d): { /* ja 0x135b3 */ tick(s,UINT32_C(0x1359d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x135b3);return;} }
case UINT32_C(0x1359f): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x1359f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x135a5): { /* movzx eax, bl */ tick(s,UINT32_C(0x135a5),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x135a8): { /* push eax */ tick(s,UINT32_C(0x135a8),1); push(s,s->r[0],32); }
case UINT32_C(0x135a9): { /* call 0x49e28 */ tick(s,UINT32_C(0x135a9),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x135ae),32);s->ip=target;return; }
case UINT32_C(0x135ae): { /* add esp, 8 */ tick(s,UINT32_C(0x135ae),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x135b1): { /* jmp 0x135e6 */ tick(s,UINT32_C(0x135b1),2); s->ip=UINT32_C(0x135e6);return; }
case UINT32_C(0x135b3): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x135b3),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x135b5): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x135b5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x135b7): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x135b7),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x135ba): { /* jne 0x135ce */ tick(s,UINT32_C(0x135ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x135ce);return;} }
case UINT32_C(0x135bc): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x135bc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x135c2): { /* push 0xa */ tick(s,UINT32_C(0x135c2),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x135c4): { /* call 0x49e28 */ tick(s,UINT32_C(0x135c4),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x135c9),32);s->ip=target;return; }
case UINT32_C(0x135c9): { /* add esp, 8 */ tick(s,UINT32_C(0x135c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x135cc): { /* jmp 0x135e6 */ tick(s,UINT32_C(0x135cc),2); s->ip=UINT32_C(0x135e6);return; }
case UINT32_C(0x135ce): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x135ce),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x135d3): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x135d3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x135d7): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x135d7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x135dc): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x135dc),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x135df): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x135df),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x135e4): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x135e4),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x135e6): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x135e6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x135eb): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x135eb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x135ef): { /* jne 0x135fc */ tick(s,UINT32_C(0x135ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x135fc);return;} }
case UINT32_C(0x135f1): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x135f1),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x135f4): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x135f4),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x135f7): { /* cmp edx, 1 */ tick(s,UINT32_C(0x135f7),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x135fa): { /* ja 0x13613 */ tick(s,UINT32_C(0x135fa),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x13613);return;} }
case UINT32_C(0x135fc): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x135fc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x13602): { /* shr ebx, 8 */ tick(s,UINT32_C(0x13602),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x13605): { /* movzx eax, bl */ tick(s,UINT32_C(0x13605),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x13608): { /* push eax */ tick(s,UINT32_C(0x13608),1); push(s,s->r[0],32); }
case UINT32_C(0x13609): { /* call 0x49e28 */ tick(s,UINT32_C(0x13609),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x1360e),32);s->ip=target;return; }
case UINT32_C(0x1360e): { /* add esp, 8 */ tick(s,UINT32_C(0x1360e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13611): { /* jmp 0x13649 */ tick(s,UINT32_C(0x13611),2); s->ip=UINT32_C(0x13649);return; }
case UINT32_C(0x13613): { /* shr ebx, 8 */ tick(s,UINT32_C(0x13613),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x13616): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x13616),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x13618): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x13618),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1361a): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x1361a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x1361d): { /* jne 0x13631 */ tick(s,UINT32_C(0x1361d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13631);return;} }
case UINT32_C(0x1361f): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x1361f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x13625): { /* push 0xa */ tick(s,UINT32_C(0x13625),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x13627): { /* call 0x49e28 */ tick(s,UINT32_C(0x13627),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x1362c),32);s->ip=target;return; }
case UINT32_C(0x1362c): { /* add esp, 8 */ tick(s,UINT32_C(0x1362c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1362f): { /* jmp 0x13649 */ tick(s,UINT32_C(0x1362f),2); s->ip=UINT32_C(0x13649);return; }
case UINT32_C(0x13631): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13631),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x13636): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x13636),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x1363a): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x1363a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x1363f): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x1363f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x13642): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13642),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x13647): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x13647),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x13649): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13649),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x1364e): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x1364e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x13652): { /* jne 0x1365f */ tick(s,UINT32_C(0x13652),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1365f);return;} }
case UINT32_C(0x13654): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x13654),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x13657): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x13657),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1365a): { /* cmp edx, 1 */ tick(s,UINT32_C(0x1365a),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1365d): { /* ja 0x13676 */ tick(s,UINT32_C(0x1365d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x13676);return;} }
case UINT32_C(0x1365f): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x1365f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x13665): { /* shr ebx, 8 */ tick(s,UINT32_C(0x13665),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x13668): { /* movzx eax, bl */ tick(s,UINT32_C(0x13668),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1366b): { /* push eax */ tick(s,UINT32_C(0x1366b),1); push(s,s->r[0],32); }
case UINT32_C(0x1366c): { /* call 0x49e28 */ tick(s,UINT32_C(0x1366c),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x13671),32);s->ip=target;return; }
case UINT32_C(0x13671): { /* add esp, 8 */ tick(s,UINT32_C(0x13671),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13674): { /* jmp 0x136ac */ tick(s,UINT32_C(0x13674),2); s->ip=UINT32_C(0x136ac);return; }
case UINT32_C(0x13676): { /* shr ebx, 8 */ tick(s,UINT32_C(0x13676),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x13679): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x13679),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1367b): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x1367b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1367d): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x1367d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x13680): { /* jne 0x13694 */ tick(s,UINT32_C(0x13680),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13694);return;} }
case UINT32_C(0x13682): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13682),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x13688): { /* push 0xa */ tick(s,UINT32_C(0x13688),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x1368a): { /* call 0x49e28 */ tick(s,UINT32_C(0x1368a),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x1368f),32);s->ip=target;return; }
case UINT32_C(0x1368f): { /* add esp, 8 */ tick(s,UINT32_C(0x1368f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13692): { /* jmp 0x136ac */ tick(s,UINT32_C(0x13692),2); s->ip=UINT32_C(0x136ac);return; }
case UINT32_C(0x13694): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13694),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x13699): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x13699),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x1369d): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x1369d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x136a2): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x136a2),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x136a5): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x136a5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x136aa): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x136aa),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x136ac): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x136ac),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x136b1): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x136b1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x136b5): { /* jne 0x136c2 */ tick(s,UINT32_C(0x136b5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x136c2);return;} }
case UINT32_C(0x136b7): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x136b7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x136ba): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x136ba),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x136bd): { /* cmp edx, 1 */ tick(s,UINT32_C(0x136bd),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x136c0): { /* ja 0x136d9 */ tick(s,UINT32_C(0x136c0),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x136d9);return;} }
case UINT32_C(0x136c2): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x136c2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x136c8): { /* shr ebx, 8 */ tick(s,UINT32_C(0x136c8),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x136cb): { /* movzx eax, bl */ tick(s,UINT32_C(0x136cb),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x136ce): { /* push eax */ tick(s,UINT32_C(0x136ce),1); push(s,s->r[0],32); }
case UINT32_C(0x136cf): { /* call 0x49e28 */ tick(s,UINT32_C(0x136cf),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x136d4),32);s->ip=target;return; }
case UINT32_C(0x136d4): { /* add esp, 8 */ tick(s,UINT32_C(0x136d4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x136d7): { /* pop ebx */ tick(s,UINT32_C(0x136d7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x136d8): { /* ret  */ tick(s,UINT32_C(0x136d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x136d9): { /* shr ebx, 8 */ tick(s,UINT32_C(0x136d9),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x136dc): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x136dc),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x136de): { /* mov byte ptr [eax], bl */ tick(s,UINT32_C(0x136de),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x136e0): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x136e0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x136e3): { /* jne 0x136f7 */ tick(s,UINT32_C(0x136e3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x136f7);return;} }
case UINT32_C(0x136e5): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x136e5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x136eb): { /* push 0xa */ tick(s,UINT32_C(0x136eb),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x136ed): { /* call 0x49e28 */ tick(s,UINT32_C(0x136ed),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x136f2),32);s->ip=target;return; }
case UINT32_C(0x136f2): { /* add esp, 8 */ tick(s,UINT32_C(0x136f2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x136f5): { /* pop ebx */ tick(s,UINT32_C(0x136f5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x136f6): { /* ret  */ tick(s,UINT32_C(0x136f6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x136f7): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x136f7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x136fc): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x136fc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x13700): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13700),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x13705): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x13705),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x13708): { /* mov eax, dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13708),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32)); }
case UINT32_C(0x1370d): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x1370d),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1370f): { /* pop ebx */ tick(s,UINT32_C(0x1370f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13710): { /* ret  */ tick(s,UINT32_C(0x13710),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13714): { /* imul esi, dword ptr [edi], 1 */ tick(s,UINT32_C(0x13714),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=UINT32_C(0x1);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x13717): { /* add byte ptr [ebx + 0x37], ch */ tick(s,UINT32_C(0x13717),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x37) + s->r[3])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x37) + s->r[3])),v,8); }
case UINT32_C(0x1371a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1371a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1371c): { /* xor byte ptr [edi], 1 */ tick(s,UINT32_C(0x1371c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x1),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,8); }
case UINT32_C(0x1371f): { /* add byte ptr [edi + esi + 0x384b0001], ch */ tick(s,UINT32_C(0x1371f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x384b0001) + s->r[7] + (s->r[6] * 1u))),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x384b0001) + s->r[7] + (s->r[6] * 1u))),v,8); }
case UINT32_C(0x13726): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x13726),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x13728): { /* add dword ptr [eax], edi */ tick(s,UINT32_C(0x13728),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[7],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1372a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1372a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1372c): { /* cmp byte ptr cs:[ecx], al */ tick(s,UINT32_C(0x1372c),3); uint32_t a=rd(s,(sb(s,1)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x1372f): { /* add ah, cl */ tick(s,UINT32_C(0x1372f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x13731): { /* aaa  */ tick(s,UINT32_C(0x13731),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x13732): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x13732),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x13734): { /* jnp 0x1376e */ tick(s,UINT32_C(0x13734),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x1376e);return;} }
case UINT32_C(0x13736): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x13736),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x13738): { /* jnp 0x13772 */ tick(s,UINT32_C(0x13738),2); if(!(s->flags&PF)){s->ip=UINT32_C(0x13772);return;} }
case UINT32_C(0x1373a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1373a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1373c): { /* aam 0x37 */ tick(s,UINT32_C(0x1373c),2); fail(s,"unsupported aam"); }
case UINT32_C(0x1373e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1373e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x13740): { /* push ebx */ tick(s,UINT32_C(0x13740),1); push(s,s->r[3],32); }
case UINT32_C(0x13741): { /* push esi */ tick(s,UINT32_C(0x13741),1); push(s,s->r[6],32); }
case UINT32_C(0x13742): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x13742),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x13746): { /* push eax */ tick(s,UINT32_C(0x13746),1); push(s,s->r[0],32); }
case UINT32_C(0x13747): { /* call 0x16a54 */ tick(s,UINT32_C(0x13747),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x1374c),32);s->ip=target;return; }
case UINT32_C(0x1374c): { /* mov ebx, eax */ tick(s,UINT32_C(0x1374c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1374e): { /* add esp, 4 */ tick(s,UINT32_C(0x1374e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13751): { /* mov esi, eax */ tick(s,UINT32_C(0x13751),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x13753): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x13753),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x13756): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x13756),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x1375a): { /* ja 0x138cb */ tick(s,UINT32_C(0x1375a),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x138cb);return;} }
case UINT32_C(0x13760): { /* movzx eax, ax */ tick(s,UINT32_C(0x13760),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x13763): { /* jmp dword ptr cs:[eax*4 + 0x13714] */ tick(s,UINT32_C(0x13763),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x13714) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x1376b): { /* push 0x7f */ tick(s,UINT32_C(0x1376b),2); push(s,UINT32_C(0x7f),32); }
s->ip=UINT32_C(0x1376d);return;
case UINT32_C(0x1376c): { /* jg 0x13756 */ tick(s,UINT32_C(0x1376c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x13756);return;} }
s->ip=UINT32_C(0x1376e);return;
case UINT32_C(0x1376d): { /* call 0x13454 */ tick(s,UINT32_C(0x1376d),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13772),32);s->ip=target;return; }
case UINT32_C(0x1376e): { /* loop 0x1376c */ tick(s,UINT32_C(0x1376e),2); s->r[1]=(s->r[1]-1);if(s->r[1]&&(1)){s->ip=UINT32_C(0x1376c);return;} }
s->ip=UINT32_C(0x13770);return;
case UINT32_C(0x13772): { /* add esp, 4 */ tick(s,UINT32_C(0x13772),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13775): { /* push 0 */ tick(s,UINT32_C(0x13775),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x13777): { /* call 0x13584 */ tick(s,UINT32_C(0x13777),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x1377c),32);s->ip=target;return; }
case UINT32_C(0x1377c): { /* add esp, 4 */ tick(s,UINT32_C(0x1377c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1377f): { /* pop esi */ tick(s,UINT32_C(0x1377f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13780): { /* pop ebx */ tick(s,UINT32_C(0x13780),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13781): { /* ret  */ tick(s,UINT32_C(0x13781),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13782): { /* cmp byte ptr [ebx + 0xb], 0 */ tick(s,UINT32_C(0x13782),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13786): { /* je 0x1378d */ tick(s,UINT32_C(0x13786),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1378d);return;} }
case UINT32_C(0x13788): { /* push dword ptr [ebx + 7] */ tick(s,UINT32_C(0x13788),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),32),32); }
case UINT32_C(0x1378b): { /* jmp 0x13796 */ tick(s,UINT32_C(0x1378b),2); s->ip=UINT32_C(0x13796);return; }
case UINT32_C(0x1378d): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x1378d),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x13792): { /* add eax, dword ptr [ebx + 7] */ tick(s,UINT32_C(0x13792),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13795): { /* push eax */ tick(s,UINT32_C(0x13795),1); push(s,s->r[0],32); }
case UINT32_C(0x13796): { /* call 0x13454 */ tick(s,UINT32_C(0x13796),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x1379b),32);s->ip=target;return; }
case UINT32_C(0x1379b): { /* add esp, 4 */ tick(s,UINT32_C(0x1379b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1379e): { /* push dword ptr [esi + 7] */ tick(s,UINT32_C(0x1379e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[6])),32),32); }
case UINT32_C(0x137a1): { /* call 0x13584 */ tick(s,UINT32_C(0x137a1),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x137a6),32);s->ip=target;return; }
case UINT32_C(0x137a6): { /* add esp, 4 */ tick(s,UINT32_C(0x137a6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x137a9): { /* pop esi */ tick(s,UINT32_C(0x137a9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x137aa): { /* pop ebx */ tick(s,UINT32_C(0x137aa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x137ab): { /* ret  */ tick(s,UINT32_C(0x137ab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x137ac): { /* movzx eax, word ptr [ebx + 7] */ tick(s,UINT32_C(0x137ac),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),16)); }
case UINT32_C(0x137b0): { /* add eax, 0x20 */ tick(s,UINT32_C(0x137b0),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x137b3): { /* push eax */ tick(s,UINT32_C(0x137b3),1); push(s,s->r[0],32); }
case UINT32_C(0x137b4): { /* call 0x13454 */ tick(s,UINT32_C(0x137b4),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x137b9),32);s->ip=target;return; }
case UINT32_C(0x137b9): { /* add esp, 4 */ tick(s,UINT32_C(0x137b9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x137bc): { /* movzx eax, word ptr [ebx + 7] */ tick(s,UINT32_C(0x137bc),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),16)); }
case UINT32_C(0x137c0): { /* push eax */ tick(s,UINT32_C(0x137c0),1); push(s,s->r[0],32); }
case UINT32_C(0x137c1): { /* call 0x13584 */ tick(s,UINT32_C(0x137c1),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x137c6),32);s->ip=target;return; }
case UINT32_C(0x137c6): { /* add esp, 4 */ tick(s,UINT32_C(0x137c6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x137c9): { /* pop esi */ tick(s,UINT32_C(0x137c9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x137ca): { /* pop ebx */ tick(s,UINT32_C(0x137ca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x137cb): { /* ret  */ tick(s,UINT32_C(0x137cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x137cc): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x137cc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x137cf): { /* jmp 0x13746 */ tick(s,UINT32_C(0x137cf),5); s->ip=UINT32_C(0x13746);return; }
case UINT32_C(0x137d4): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x137d4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x137d7): { /* cmp byte ptr [eax + 0xb], 0 */ tick(s,UINT32_C(0x137d7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x137db): { /* je 0x137e4 */ tick(s,UINT32_C(0x137db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x137e4);return;} }
case UINT32_C(0x137dd): { /* push 0xc2 */ tick(s,UINT32_C(0x137dd),5); push(s,UINT32_C(0xc2),32); }
case UINT32_C(0x137e2): { /* jmp 0x137e9 */ tick(s,UINT32_C(0x137e2),2); s->ip=UINT32_C(0x137e9);return; }
case UINT32_C(0x137e4): { /* push 0xc3 */ tick(s,UINT32_C(0x137e4),5); push(s,UINT32_C(0xc3),32); }
case UINT32_C(0x137e9): { /* call 0x13454 */ tick(s,UINT32_C(0x137e9),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x137ee),32);s->ip=target;return; }
case UINT32_C(0x137ee): { /* add esp, 4 */ tick(s,UINT32_C(0x137ee),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x137f1): { /* movzx eax, word ptr [esi + 6] */ tick(s,UINT32_C(0x137f1),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),16)); }
case UINT32_C(0x137f5): { /* push eax */ tick(s,UINT32_C(0x137f5),1); push(s,s->r[0],32); }
case UINT32_C(0x137f6): { /* call 0x13584 */ tick(s,UINT32_C(0x137f6),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x137fb),32);s->ip=target;return; }
case UINT32_C(0x137fb): { /* add esp, 4 */ tick(s,UINT32_C(0x137fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x137fe): { /* pop esi */ tick(s,UINT32_C(0x137fe),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x137ff): { /* pop ebx */ tick(s,UINT32_C(0x137ff),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13800): { /* ret  */ tick(s,UINT32_C(0x13800),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13801): { /* mov eax, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x13801),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32)); }
case UINT32_C(0x13804): { /* cmp eax, 2 */ tick(s,UINT32_C(0x13804),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x13807): { /* jb 0x13820 */ tick(s,UINT32_C(0x13807),2); if((s->flags&CF)){s->ip=UINT32_C(0x13820);return;} }
case UINT32_C(0x13809): { /* jbe 0x13812 */ tick(s,UINT32_C(0x13809),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x13812);return;} }
case UINT32_C(0x1380b): { /* cmp eax, 4 */ tick(s,UINT32_C(0x1380b),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x1380e): { /* je 0x13816 */ tick(s,UINT32_C(0x1380e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13816);return;} }
case UINT32_C(0x13810): { /* jmp 0x13820 */ tick(s,UINT32_C(0x13810),2); s->ip=UINT32_C(0x13820);return; }
case UINT32_C(0x13812): { /* push 0x51 */ tick(s,UINT32_C(0x13812),2); push(s,UINT32_C(0x51),32); }
case UINT32_C(0x13814): { /* jmp 0x13818 */ tick(s,UINT32_C(0x13814),2); s->ip=UINT32_C(0x13818);return; }
case UINT32_C(0x13816): { /* push 0x52 */ tick(s,UINT32_C(0x13816),2); push(s,UINT32_C(0x52),32); }
case UINT32_C(0x13818): { /* call 0x13454 */ tick(s,UINT32_C(0x13818),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x1381d),32);s->ip=target;return; }
case UINT32_C(0x1381d): { /* add esp, 4 */ tick(s,UINT32_C(0x1381d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13820): { /* push dword ptr [esi + 0xe] */ tick(s,UINT32_C(0x13820),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),32),32); }
case UINT32_C(0x13823): { /* call 0x13584 */ tick(s,UINT32_C(0x13823),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x13828),32);s->ip=target;return; }
case UINT32_C(0x13828): { /* add esp, 4 */ tick(s,UINT32_C(0x13828),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1382b): { /* pop esi */ tick(s,UINT32_C(0x1382b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1382c): { /* pop ebx */ tick(s,UINT32_C(0x1382c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1382d): { /* ret  */ tick(s,UINT32_C(0x1382d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1382e): { /* push 0x52 */ tick(s,UINT32_C(0x1382e),2); push(s,UINT32_C(0x52),32); }
case UINT32_C(0x13830): { /* call 0x13454 */ tick(s,UINT32_C(0x13830),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13835),32);s->ip=target;return; }
case UINT32_C(0x13835): { /* add esp, 4 */ tick(s,UINT32_C(0x13835),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13838): { /* movsx eax, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x13838),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x1383f): { /* push eax */ tick(s,UINT32_C(0x1383f),1); push(s,s->r[0],32); }
case UINT32_C(0x13840): { /* call 0x13584 */ tick(s,UINT32_C(0x13840),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x13845),32);s->ip=target;return; }
case UINT32_C(0x13845): { /* add esp, 4 */ tick(s,UINT32_C(0x13845),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13848): { /* pop esi */ tick(s,UINT32_C(0x13848),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13849): { /* pop ebx */ tick(s,UINT32_C(0x13849),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1384a): { /* ret  */ tick(s,UINT32_C(0x1384a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1384b): { /* push ebx */ tick(s,UINT32_C(0x1384b),1); push(s,s->r[3],32); }
case UINT32_C(0x1384c): { /* call 0x16880 */ tick(s,UINT32_C(0x1384c),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x13851),32);s->ip=target;return; }
case UINT32_C(0x13851): { /* add esp, 4 */ tick(s,UINT32_C(0x13851),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13854): { /* mov ebx, eax */ tick(s,UINT32_C(0x13854),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x13856): { /* cmp eax, 0xffff */ tick(s,UINT32_C(0x13856),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1385b): { /* seta al */ tick(s,UINT32_C(0x1385b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1385e): { /* movzx eax, al */ tick(s,UINT32_C(0x1385e),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x13861): { /* add eax, 0xc8 */ tick(s,UINT32_C(0x13861),5); uint32_t a=s->r[0],b=UINT32_C(0xc8),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13866): { /* push eax */ tick(s,UINT32_C(0x13866),1); push(s,s->r[0],32); }
case UINT32_C(0x13867): { /* call 0x13454 */ tick(s,UINT32_C(0x13867),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x1386c),32);s->ip=target;return; }
case UINT32_C(0x1386c): { /* add esp, 4 */ tick(s,UINT32_C(0x1386c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1386f): { /* push ebx */ tick(s,UINT32_C(0x1386f),1); push(s,s->r[3],32); }
case UINT32_C(0x13870): { /* call 0x13584 */ tick(s,UINT32_C(0x13870),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x13875),32);s->ip=target;return; }
case UINT32_C(0x13875): { /* add esp, 4 */ tick(s,UINT32_C(0x13875),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13878): { /* pop esi */ tick(s,UINT32_C(0x13878),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13879): { /* pop ebx */ tick(s,UINT32_C(0x13879),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1387a): { /* ret  */ tick(s,UINT32_C(0x1387a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1387b): { /* cmp byte ptr [0x66d20], 0 */ tick(s,UINT32_C(0x1387b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d20))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13882): { /* je 0x1389c */ tick(s,UINT32_C(0x13882),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1389c);return;} }
case UINT32_C(0x13884): { /* xor ebx, ebx */ tick(s,UINT32_C(0x13884),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13886): { /* movzx eax, word ptr [esi + 0x14] */ tick(s,UINT32_C(0x13886),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),16)); }
case UINT32_C(0x1388a): { /* cmp eax, 1 */ tick(s,UINT32_C(0x1388a),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1388d): { /* jle 0x13894 */ tick(s,UINT32_C(0x1388d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x13894);return;} }
case UINT32_C(0x1388f): { /* sar eax, 1 */ tick(s,UINT32_C(0x1388f),2); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x13891): { /* inc ebx */ tick(s,UINT32_C(0x13891),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x13892): { /* jmp 0x1388a */ tick(s,UINT32_C(0x13892),2); s->ip=UINT32_C(0x1388a);return; }
case UINT32_C(0x13894): { /* add ebx, ebx */ tick(s,UINT32_C(0x13894),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13896): { /* mov dword ptr [0x66af4], ebx */ tick(s,UINT32_C(0x13896),6); wr(s,(sb(s,3)+(UINT32_C(0x66af4))),s->r[3],32); }
case UINT32_C(0x1389c): { /* cmp dword ptr [esi + 0x10], 0xffff */ tick(s,UINT32_C(0x1389c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x138a3): { /* ja 0x138ac */ tick(s,UINT32_C(0x138a3),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x138ac);return;} }
case UINT32_C(0x138a5): { /* mov eax, 0xc8 */ tick(s,UINT32_C(0x138a5),5); s->r[0]=(UINT32_C(0xc8)); }
case UINT32_C(0x138aa): { /* jmp 0x138b1 */ tick(s,UINT32_C(0x138aa),2); s->ip=UINT32_C(0x138b1);return; }
case UINT32_C(0x138ac): { /* mov eax, 0xc9 */ tick(s,UINT32_C(0x138ac),5); s->r[0]=(UINT32_C(0xc9)); }
case UINT32_C(0x138b1): { /* add eax, dword ptr [0x66af4] */ tick(s,UINT32_C(0x138b1),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66af4))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x138b7): { /* push eax */ tick(s,UINT32_C(0x138b7),1); push(s,s->r[0],32); }
case UINT32_C(0x138b8): { /* call 0x13454 */ tick(s,UINT32_C(0x138b8),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x138bd),32);s->ip=target;return; }
case UINT32_C(0x138bd): { /* add esp, 4 */ tick(s,UINT32_C(0x138bd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x138c0): { /* push dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x138c0),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),32); }
case UINT32_C(0x138c3): { /* call 0x13584 */ tick(s,UINT32_C(0x138c3),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x138c8),32);s->ip=target;return; }
case UINT32_C(0x138c8): { /* add esp, 4 */ tick(s,UINT32_C(0x138c8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x138cb): { /* pop esi */ tick(s,UINT32_C(0x138cb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x138cc): { /* pop ebx */ tick(s,UINT32_C(0x138cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x138cd): { /* ret  */ tick(s,UINT32_C(0x138cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x138d0): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x138d0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x138d7): { /* jne 0x1390e */ tick(s,UINT32_C(0x138d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1390e);return;} }
case UINT32_C(0x138d9): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x138d9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x138e0): { /* jne 0x1390e */ tick(s,UINT32_C(0x138e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1390e);return;} }
case UINT32_C(0x138e2): { /* push 0x46 */ tick(s,UINT32_C(0x138e2),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x138e4): { /* call 0x13454 */ tick(s,UINT32_C(0x138e4),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x138e9),32);s->ip=target;return; }
case UINT32_C(0x138e9): { /* add esp, 4 */ tick(s,UINT32_C(0x138e9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x138ec): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x138ec),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x138f2): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x138f2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x138f6): { /* call 0x49de3 */ tick(s,UINT32_C(0x138f6),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x138fb),32);s->ip=target;return; }
case UINT32_C(0x138fb): { /* add esp, 4 */ tick(s,UINT32_C(0x138fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x138fe): { /* inc eax */ tick(s,UINT32_C(0x138fe),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x138ff): { /* push eax */ tick(s,UINT32_C(0x138ff),1); push(s,s->r[0],32); }
case UINT32_C(0x13900): { /* push 1 */ tick(s,UINT32_C(0x13900),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x13902): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x13902),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x13906): { /* call 0x4a0fc */ tick(s,UINT32_C(0x13906),5); uint32_t target=UINT32_C(0x4a0fc);push(s,UINT32_C(0x1390b),32);s->ip=target;return; }
case UINT32_C(0x1390b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1390b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1390e): { /* ret  */ tick(s,UINT32_C(0x1390e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13910): { /* push ebx */ tick(s,UINT32_C(0x13910),1); push(s,s->r[3],32); }
case UINT32_C(0x13911): { /* mov ebx, dword ptr [0x66b04] */ tick(s,UINT32_C(0x13911),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x13917): { /* test ebx, ebx */ tick(s,UINT32_C(0x13917),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x13919): { /* je 0x13926 */ tick(s,UINT32_C(0x13919),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13926);return;} }
case UINT32_C(0x1391b): { /* cmp byte ptr [ebx + 0xc], 0xff */ tick(s,UINT32_C(0x1391b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0xff),v=alu(s,2,a,b,8); }
case UINT32_C(0x1391f): { /* jne 0x13926 */ tick(s,UINT32_C(0x1391f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13926);return;} }
case UINT32_C(0x13921): { /* call 0x30768 */ tick(s,UINT32_C(0x13921),5); uint32_t target=UINT32_C(0x30768);push(s,UINT32_C(0x13926),32);s->ip=target;return; }
case UINT32_C(0x13926): { /* mov dword ptr [0x66af8], 0x2000 */ tick(s,UINT32_C(0x13926),10); wr(s,(sb(s,3)+(UINT32_C(0x66af8))),UINT32_C(0x2000),32); }
case UINT32_C(0x13930): { /* push 0x2000 */ tick(s,UINT32_C(0x13930),5); push(s,UINT32_C(0x2000),32); }
case UINT32_C(0x13935): { /* call 0x20050 */ tick(s,UINT32_C(0x13935),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x1393a),32);s->ip=target;return; }
case UINT32_C(0x1393a): { /* add esp, 4 */ tick(s,UINT32_C(0x1393a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1393d): { /* mov dword ptr [0x66afc], eax */ tick(s,UINT32_C(0x1393d),5); wr(s,(sb(s,3)+(UINT32_C(0x66afc))),s->r[0],32); }
case UINT32_C(0x13942): { /* test eax, eax */ tick(s,UINT32_C(0x13942),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x13944): { /* jne 0x1394b */ tick(s,UINT32_C(0x13944),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1394b);return;} }
case UINT32_C(0x13946): { /* call 0x30768 */ tick(s,UINT32_C(0x13946),5); uint32_t target=UINT32_C(0x30768);push(s,UINT32_C(0x1394b),32);s->ip=target;return; }
case UINT32_C(0x1394b): { /* mov dword ptr [0x66b00], 4 */ tick(s,UINT32_C(0x1394b),10); wr(s,(sb(s,3)+(UINT32_C(0x66b00))),UINT32_C(0x4),32); }
case UINT32_C(0x13955): { /* push 0x15 */ tick(s,UINT32_C(0x13955),2); push(s,UINT32_C(0x15),32); }
case UINT32_C(0x13957): { /* call 0x20050 */ tick(s,UINT32_C(0x13957),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x1395c),32);s->ip=target;return; }
case UINT32_C(0x1395c): { /* add esp, 4 */ tick(s,UINT32_C(0x1395c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1395f): { /* mov dword ptr [0x66b04], eax */ tick(s,UINT32_C(0x1395f),5); wr(s,(sb(s,3)+(UINT32_C(0x66b04))),s->r[0],32); }
case UINT32_C(0x13964): { /* mov edx, dword ptr [0x66afc] */ tick(s,UINT32_C(0x13964),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66afc))),32)); }
case UINT32_C(0x1396a): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x1396a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x1396c): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x1396c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x13971): { /* mov dword ptr [eax + 4], 4 */ tick(s,UINT32_C(0x13971),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x13978): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x13978),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x1397d): { /* mov dword ptr [eax + 8], 4 */ tick(s,UINT32_C(0x1397d),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x13984): { /* test ebx, ebx */ tick(s,UINT32_C(0x13984),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x13986): { /* je 0x1399f */ tick(s,UINT32_C(0x13986),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1399f);return;} }
case UINT32_C(0x13988): { /* mov dl, byte ptr [ebx + 0xc] */ tick(s,UINT32_C(0x13988),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1398b): { /* inc dl */ tick(s,UINT32_C(0x1398b),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1398d): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x1398d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x13992): { /* mov byte ptr [eax + 0xc], dl */ tick(s,UINT32_C(0x13992),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x13995): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x13995),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x1399a): { /* mov dword ptr [ebx + 0xd], eax */ tick(s,UINT32_C(0x1399a),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),s->r[0],32); }
case UINT32_C(0x1399d): { /* jmp 0x139a8 */ tick(s,UINT32_C(0x1399d),2); s->ip=UINT32_C(0x139a8);return; }
case UINT32_C(0x1399f): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x1399f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x139a4): { /* mov byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x139a4),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x139a8): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x139a8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x139ad): { /* mov dword ptr [eax + 0x11], ebx */ tick(s,UINT32_C(0x139ad),3); wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),s->r[3],32); }
case UINT32_C(0x139b0): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x139b0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x139b5): { /* mov dword ptr [eax + 0xd], 0 */ tick(s,UINT32_C(0x139b5),7); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x139bc): { /* pop ebx */ tick(s,UINT32_C(0x139bc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x139bd): { /* ret  */ tick(s,UINT32_C(0x139bd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x139be): { /* shr dword ptr [0x66b08], 1 */ tick(s,UINT32_C(0x139be),6); uint32_t v=shift(s,1,rd(s,(sb(s,3)+(UINT32_C(0x66b08))),32),UINT32_C(0x1),32);wr(s,(sb(s,3)+(UINT32_C(0x66b08))),v,32); }
case UINT32_C(0x139c4): { /* mov eax, 0xf230 */ tick(s,UINT32_C(0x139c4),5); s->r[0]=(UINT32_C(0xf230)); }
case UINT32_C(0x139c9): { /* sub eax, dword ptr [0x66af8] */ tick(s,UINT32_C(0x139c9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66af8))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x139cf): { /* cmp eax, dword ptr [0x66b08] */ tick(s,UINT32_C(0x139cf),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66b08))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x139d5): { /* jae 0x139e3 */ tick(s,UINT32_C(0x139d5),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x139e3);return;} }
case UINT32_C(0x139d7): { /* cmp dword ptr [0x66b08], 2 */ tick(s,UINT32_C(0x139d7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66b08))),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x139de): { /* jae 0x139be */ tick(s,UINT32_C(0x139de),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x139be);return;} }
case UINT32_C(0x139e0): { /* xor al, al */ tick(s,UINT32_C(0x139e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x139e2): { /* ret  */ tick(s,UINT32_C(0x139e2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x139e3): { /* mov eax, dword ptr [0x66af8] */ tick(s,UINT32_C(0x139e3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66af8))),32)); }
case UINT32_C(0x139e8): { /* add eax, dword ptr [0x66b08] */ tick(s,UINT32_C(0x139e8),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66b08))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x139ee): { /* cmp eax, 0xf230 */ tick(s,UINT32_C(0x139ee),5); uint32_t a=s->r[0],b=UINT32_C(0xf230),v=alu(s,2,a,b,32); }
case UINT32_C(0x139f3): { /* jbe 0x139f8 */ tick(s,UINT32_C(0x139f3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x139f8);return;} }
case UINT32_C(0x139f5): { /* xor al, al */ tick(s,UINT32_C(0x139f5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x139f7): { /* ret  */ tick(s,UINT32_C(0x139f7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x139f8): { /* mov dword ptr [0x66af8], eax */ tick(s,UINT32_C(0x139f8),5); wr(s,(sb(s,3)+(UINT32_C(0x66af8))),s->r[0],32); }
case UINT32_C(0x139fd): { /* push eax */ tick(s,UINT32_C(0x139fd),1); push(s,s->r[0],32); }
case UINT32_C(0x139fe): { /* push dword ptr [0x66afc] */ tick(s,UINT32_C(0x139fe),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66afc))),32),32); }
case UINT32_C(0x13a04): { /* call 0x2006c */ tick(s,UINT32_C(0x13a04),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x13a09),32);s->ip=target;return; }
case UINT32_C(0x13a09): { /* add esp, 8 */ tick(s,UINT32_C(0x13a09),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13a0c): { /* mov dword ptr [0x66afc], eax */ tick(s,UINT32_C(0x13a0c),5); wr(s,(sb(s,3)+(UINT32_C(0x66afc))),s->r[0],32); }
case UINT32_C(0x13a11): { /* mov edx, dword ptr [0x66b04] */ tick(s,UINT32_C(0x13a11),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x13a17): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x13a17),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x13a19): { /* mov al, 1 */ tick(s,UINT32_C(0x13a19),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13a1b): { /* ret  */ tick(s,UINT32_C(0x13a1b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13a1c): { /* push ebx */ tick(s,UINT32_C(0x13a1c),1); push(s,s->r[3],32); }
case UINT32_C(0x13a1d): { /* push esi */ tick(s,UINT32_C(0x13a1d),1); push(s,s->r[6],32); }
case UINT32_C(0x13a1e): { /* push edi */ tick(s,UINT32_C(0x13a1e),1); push(s,s->r[7],32); }
case UINT32_C(0x13a1f): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x13a1f),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x13a23): { /* test edi, edi */ tick(s,UINT32_C(0x13a23),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x13a25): { /* je 0x13a2c */ tick(s,UINT32_C(0x13a25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13a2c);return;} }
case UINT32_C(0x13a27): { /* cmp byte ptr [edi], 0x40 */ tick(s,UINT32_C(0x13a27),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x13a2a): { /* jne 0x13a35 */ tick(s,UINT32_C(0x13a2a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13a35);return;} }
case UINT32_C(0x13a2c): { /* mov eax, 1 */ tick(s,UINT32_C(0x13a2c),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x13a31): { /* pop edi */ tick(s,UINT32_C(0x13a31),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13a32): { /* pop esi */ tick(s,UINT32_C(0x13a32),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13a33): { /* pop ebx */ tick(s,UINT32_C(0x13a33),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13a34): { /* ret  */ tick(s,UINT32_C(0x13a34),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13a35): { /* push edi */ tick(s,UINT32_C(0x13a35),1); push(s,s->r[7],32); }
case UINT32_C(0x13a36): { /* call 0x49de3 */ tick(s,UINT32_C(0x13a36),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x13a3b),32);s->ip=target;return; }
case UINT32_C(0x13a3b): { /* add esp, 4 */ tick(s,UINT32_C(0x13a3b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13a3e): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x13a3e),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x13a41): { /* mov esi, dword ptr [0x66b00] */ tick(s,UINT32_C(0x13a41),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66b00))),32)); }
case UINT32_C(0x13a47): { /* cmp ebx, 0xd22a */ tick(s,UINT32_C(0x13a47),6); uint32_t a=s->r[3],b=UINT32_C(0xd22a),v=alu(s,2,a,b,32); }
case UINT32_C(0x13a4d): { /* jbe 0x13a5c */ tick(s,UINT32_C(0x13a4d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x13a5c);return;} }
case UINT32_C(0x13a4f): { /* push 0xd22a */ tick(s,UINT32_C(0x13a4f),5); push(s,UINT32_C(0xd22a),32); }
case UINT32_C(0x13a54): { /* call 0x3073c */ tick(s,UINT32_C(0x13a54),5); uint32_t target=UINT32_C(0x3073c);push(s,UINT32_C(0x13a59),32);s->ip=target;return; }
case UINT32_C(0x13a59): { /* add esp, 4 */ tick(s,UINT32_C(0x13a59),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13a5c): { /* mov eax, dword ptr [0x66b00] */ tick(s,UINT32_C(0x13a5c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b00))),32)); }
case UINT32_C(0x13a61): { /* add eax, ebx */ tick(s,UINT32_C(0x13a61),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13a63): { /* cmp eax, dword ptr [0x66af8] */ tick(s,UINT32_C(0x13a63),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66af8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x13a69): { /* jbe 0x13a81 */ tick(s,UINT32_C(0x13a69),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x13a81);return;} }
case UINT32_C(0x13a6b): { /* call 0x139c4 */ tick(s,UINT32_C(0x13a6b),5); uint32_t target=UINT32_C(0x139c4);push(s,UINT32_C(0x13a70),32);s->ip=target;return; }
case UINT32_C(0x13a70): { /* test al, al */ tick(s,UINT32_C(0x13a70),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x13a72): { /* jne 0x13a5c */ tick(s,UINT32_C(0x13a72),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13a5c);return;} }
case UINT32_C(0x13a74): { /* call 0x13910 */ tick(s,UINT32_C(0x13a74),5); uint32_t target=UINT32_C(0x13910);push(s,UINT32_C(0x13a79),32);s->ip=target;return; }
case UINT32_C(0x13a79): { /* mov esi, dword ptr [0x66b00] */ tick(s,UINT32_C(0x13a79),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66b00))),32)); }
case UINT32_C(0x13a7f): { /* jmp 0x13a5c */ tick(s,UINT32_C(0x13a7f),2); s->ip=UINT32_C(0x13a5c);return; }
case UINT32_C(0x13a81): { /* push ebx */ tick(s,UINT32_C(0x13a81),1); push(s,s->r[3],32); }
case UINT32_C(0x13a82): { /* push edi */ tick(s,UINT32_C(0x13a82),1); push(s,s->r[7],32); }
case UINT32_C(0x13a83): { /* mov eax, dword ptr [0x66afc] */ tick(s,UINT32_C(0x13a83),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66afc))),32)); }
case UINT32_C(0x13a88): { /* add eax, esi */ tick(s,UINT32_C(0x13a88),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13a8a): { /* push eax */ tick(s,UINT32_C(0x13a8a),1); push(s,s->r[0],32); }
case UINT32_C(0x13a8b): { /* call 0x49d99 */ tick(s,UINT32_C(0x13a8b),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x13a90),32);s->ip=target;return; }
case UINT32_C(0x13a90): { /* add esp, 0xc */ tick(s,UINT32_C(0x13a90),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13a93): { /* add dword ptr [0x66b00], ebx */ tick(s,UINT32_C(0x13a93),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66b00))),32),b=s->r[3],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x66b00))),v,32); }
case UINT32_C(0x13a99): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x13a99),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x13a9e): { /* mov ebx, dword ptr [0x66b00] */ tick(s,UINT32_C(0x13a9e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b00))),32)); }
case UINT32_C(0x13aa4): { /* mov dword ptr [eax + 8], ebx */ tick(s,UINT32_C(0x13aa4),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[3],32); }
case UINT32_C(0x13aa7): { /* mov eax, esi */ tick(s,UINT32_C(0x13aa7),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x13aa9): { /* pop edi */ tick(s,UINT32_C(0x13aa9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13aaa): { /* pop esi */ tick(s,UINT32_C(0x13aaa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13aab): { /* pop ebx */ tick(s,UINT32_C(0x13aab),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13aac): { /* ret  */ tick(s,UINT32_C(0x13aac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13ab0): { /* push ebx */ tick(s,UINT32_C(0x13ab0),1); push(s,s->r[3],32); }
case UINT32_C(0x13ab1): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x13ab1),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x13ab5): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x13ab5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13abc): { /* jne 0x13b07 */ tick(s,UINT32_C(0x13abc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13b07);return;} }
case UINT32_C(0x13abe): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x13abe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x13ac5): { /* jne 0x13b07 */ tick(s,UINT32_C(0x13ac5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13b07);return;} }
case UINT32_C(0x13ac7): { /* push 0x53 */ tick(s,UINT32_C(0x13ac7),2); push(s,UINT32_C(0x53),32); }
case UINT32_C(0x13ac9): { /* call 0x13454 */ tick(s,UINT32_C(0x13ac9),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13ace),32);s->ip=target;return; }
case UINT32_C(0x13ace): { /* add esp, 4 */ tick(s,UINT32_C(0x13ace),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13ad1): { /* push 0 */ tick(s,UINT32_C(0x13ad1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x13ad3): { /* call 0x13454 */ tick(s,UINT32_C(0x13ad3),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13ad8),32);s->ip=target;return; }
case UINT32_C(0x13ad8): { /* add esp, 4 */ tick(s,UINT32_C(0x13ad8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13adb): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x13adb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x13ade): { /* sub eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x13ade),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13ae1): { /* push eax */ tick(s,UINT32_C(0x13ae1),1); push(s,s->r[0],32); }
case UINT32_C(0x13ae2): { /* call 0x134b4 */ tick(s,UINT32_C(0x13ae2),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13ae7),32);s->ip=target;return; }
case UINT32_C(0x13ae7): { /* add esp, 4 */ tick(s,UINT32_C(0x13ae7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13aea): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x13aea),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x13af0): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x13af0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x13af3): { /* sub eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x13af3),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13af6): { /* push eax */ tick(s,UINT32_C(0x13af6),1); push(s,s->r[0],32); }
case UINT32_C(0x13af7): { /* push 1 */ tick(s,UINT32_C(0x13af7),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x13af9): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x13af9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x13afb): { /* add eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x13afb),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13afe): { /* push eax */ tick(s,UINT32_C(0x13afe),1); push(s,s->r[0],32); }
case UINT32_C(0x13aff): { /* call 0x4a0fc */ tick(s,UINT32_C(0x13aff),5); uint32_t target=UINT32_C(0x4a0fc);push(s,UINT32_C(0x13b04),32);s->ip=target;return; }
case UINT32_C(0x13b04): { /* add esp, 0x10 */ tick(s,UINT32_C(0x13b04),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13b07): { /* pop ebx */ tick(s,UINT32_C(0x13b07),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13b08): { /* ret  */ tick(s,UINT32_C(0x13b08),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13b0c): { /* push ebx */ tick(s,UINT32_C(0x13b0c),1); push(s,s->r[3],32); }
case UINT32_C(0x13b0d): { /* mov ebx, dword ptr [0x66b04] */ tick(s,UINT32_C(0x13b0d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x13b13): { /* mov ebx, dword ptr [ebx + 0x11] */ tick(s,UINT32_C(0x13b13),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[3])),32)); }
case UINT32_C(0x13b16): { /* test ebx, ebx */ tick(s,UINT32_C(0x13b16),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x13b18): { /* je 0x13b2c */ tick(s,UINT32_C(0x13b18),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13b2c);return;} }
case UINT32_C(0x13b1a): { /* cmp dword ptr [ebx + 0x11], 0 */ tick(s,UINT32_C(0x13b1a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x13b1e): { /* je 0x13b2c */ tick(s,UINT32_C(0x13b1e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13b2c);return;} }
case UINT32_C(0x13b20): { /* mov eax, dword ptr [ebx + 0x11] */ tick(s,UINT32_C(0x13b20),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[3])),32)); }
case UINT32_C(0x13b23): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x13b23),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x13b26): { /* je 0x13b2c */ tick(s,UINT32_C(0x13b26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13b2c);return;} }
case UINT32_C(0x13b28): { /* mov ebx, eax */ tick(s,UINT32_C(0x13b28),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x13b2a): { /* jmp 0x13b16 */ tick(s,UINT32_C(0x13b2a),2); s->ip=UINT32_C(0x13b16);return; }
case UINT32_C(0x13b2c): { /* test ebx, ebx */ tick(s,UINT32_C(0x13b2c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x13b2e): { /* je 0x13b07 */ tick(s,UINT32_C(0x13b2e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13b07);return;} }
case UINT32_C(0x13b30): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x13b30),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x13b33): { /* je 0x13b07 */ tick(s,UINT32_C(0x13b33),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13b07);return;} }
case UINT32_C(0x13b35): { /* cmp ebx, dword ptr [0x66b04] */ tick(s,UINT32_C(0x13b35),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x13b3b): { /* je 0x13b07 */ tick(s,UINT32_C(0x13b3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13b07);return;} }
case UINT32_C(0x13b3d): { /* push ebx */ tick(s,UINT32_C(0x13b3d),1); push(s,s->r[3],32); }
case UINT32_C(0x13b3e): { /* call 0x13ab0 */ tick(s,UINT32_C(0x13b3e),5); uint32_t target=UINT32_C(0x13ab0);push(s,UINT32_C(0x13b43),32);s->ip=target;return; }
case UINT32_C(0x13b43): { /* add esp, 4 */ tick(s,UINT32_C(0x13b43),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13b46): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x13b46),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x13b48): { /* call 0x2008c */ tick(s,UINT32_C(0x13b48),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x13b4d),32);s->ip=target;return; }
case UINT32_C(0x13b4d): { /* add esp, 4 */ tick(s,UINT32_C(0x13b4d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13b50): { /* mov dword ptr [ebx], 0 */ tick(s,UINT32_C(0x13b50),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x13b56): { /* mov ebx, dword ptr [ebx + 0xd] */ tick(s,UINT32_C(0x13b56),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),32)); }
case UINT32_C(0x13b59): { /* jmp 0x13b2c */ tick(s,UINT32_C(0x13b59),2); s->ip=UINT32_C(0x13b2c);return; }
case UINT32_C(0x13b5c): { /* call 0x13b0c */ tick(s,UINT32_C(0x13b5c),5); uint32_t target=UINT32_C(0x13b0c);push(s,UINT32_C(0x13b61),32);s->ip=target;return; }
case UINT32_C(0x13b61): { /* push dword ptr [0x66b04] */ tick(s,UINT32_C(0x13b61),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32),32); }
case UINT32_C(0x13b67): { /* call 0x13ab0 */ tick(s,UINT32_C(0x13b67),5); uint32_t target=UINT32_C(0x13ab0);push(s,UINT32_C(0x13b6c),32);s->ip=target;return; }
case UINT32_C(0x13b6c): { /* add esp, 4 */ tick(s,UINT32_C(0x13b6c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13b6f): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x13b6f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x13b74): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x13b74),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x13b76): { /* call 0x2008c */ tick(s,UINT32_C(0x13b76),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x13b7b),32);s->ip=target;return; }
case UINT32_C(0x13b7b): { /* add esp, 4 */ tick(s,UINT32_C(0x13b7b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13b7e): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x13b7e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x13b83): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x13b83),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x13b89): { /* ret  */ tick(s,UINT32_C(0x13b89),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13b8c): { /* push ebx */ tick(s,UINT32_C(0x13b8c),1); push(s,s->r[3],32); }
case UINT32_C(0x13b8d): { /* push esi */ tick(s,UINT32_C(0x13b8d),1); push(s,s->r[6],32); }
case UINT32_C(0x13b8e): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x13b8e),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x13b92): { /* xor ebx, ebx */ tick(s,UINT32_C(0x13b92),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13b94): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x13b94),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13b9b): { /* jne 0x13c79 */ tick(s,UINT32_C(0x13b9b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13c79);return;} }
case UINT32_C(0x13ba1): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x13ba1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x13ba8): { /* jne 0x13c79 */ tick(s,UINT32_C(0x13ba8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13c79);return;} }
case UINT32_C(0x13bae): { /* push 0x58 */ tick(s,UINT32_C(0x13bae),2); push(s,UINT32_C(0x58),32); }
case UINT32_C(0x13bb0): { /* call 0x13454 */ tick(s,UINT32_C(0x13bb0),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13bb5),32);s->ip=target;return; }
case UINT32_C(0x13bb5): { /* add esp, 4 */ tick(s,UINT32_C(0x13bb5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13bb8): { /* movsx eax, byte ptr [0x66d59] */ tick(s,UINT32_C(0x13bb8),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),8)); }
case UINT32_C(0x13bbf): { /* push eax */ tick(s,UINT32_C(0x13bbf),1); push(s,s->r[0],32); }
case UINT32_C(0x13bc0): { /* call 0x13454 */ tick(s,UINT32_C(0x13bc0),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13bc5),32);s->ip=target;return; }
case UINT32_C(0x13bc5): { /* add esp, 4 */ tick(s,UINT32_C(0x13bc5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13bc8): { /* push 1 */ tick(s,UINT32_C(0x13bc8),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x13bca): { /* call 0x134b4 */ tick(s,UINT32_C(0x13bca),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13bcf),32);s->ip=target;return; }
case UINT32_C(0x13bcf): { /* add esp, 4 */ tick(s,UINT32_C(0x13bcf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13bd2): { /* cmp word ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x13bd2),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x13bd8): { /* je 0x13bea */ tick(s,UINT32_C(0x13bd8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13bea);return;} }
case UINT32_C(0x13bda): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x13bda),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x13bdf): { /* push eax */ tick(s,UINT32_C(0x13bdf),1); push(s,s->r[0],32); }
case UINT32_C(0x13be0): { /* call 0x15ed0 */ tick(s,UINT32_C(0x13be0),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x13be5),32);s->ip=target;return; }
case UINT32_C(0x13be5): { /* add esp, 4 */ tick(s,UINT32_C(0x13be5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13be8): { /* jmp 0x13bef */ tick(s,UINT32_C(0x13be8),2); s->ip=UINT32_C(0x13bef);return; }
case UINT32_C(0x13bea): { /* mov eax, 0x60558 */ tick(s,UINT32_C(0x13bea),5); s->r[0]=(UINT32_C(0x60558)); }
case UINT32_C(0x13bef): { /* push eax */ tick(s,UINT32_C(0x13bef),1); push(s,s->r[0],32); }
case UINT32_C(0x13bf0): { /* call 0x13a1c */ tick(s,UINT32_C(0x13bf0),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x13bf5),32);s->ip=target;return; }
case UINT32_C(0x13bf5): { /* add esp, 4 */ tick(s,UINT32_C(0x13bf5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13bf8): { /* push eax */ tick(s,UINT32_C(0x13bf8),1); push(s,s->r[0],32); }
case UINT32_C(0x13bf9): { /* call 0x134b4 */ tick(s,UINT32_C(0x13bf9),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13bfe),32);s->ip=target;return; }
case UINT32_C(0x13bfe): { /* add esp, 4 */ tick(s,UINT32_C(0x13bfe),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13c01): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x13c01),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x13c06): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x13c06),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x13c0a): { /* push eax */ tick(s,UINT32_C(0x13c0a),1); push(s,s->r[0],32); }
case UINT32_C(0x13c0b): { /* call 0x13454 */ tick(s,UINT32_C(0x13c0b),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13c10),32);s->ip=target;return; }
case UINT32_C(0x13c10): { /* add esp, 4 */ tick(s,UINT32_C(0x13c10),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13c13): { /* cmp byte ptr [esi + 0x18], 0 */ tick(s,UINT32_C(0x13c13),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13c17): { /* je 0x13c1c */ tick(s,UINT32_C(0x13c17),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13c1c);return;} }
case UINT32_C(0x13c19): { /* or bh, 1 */ tick(s,UINT32_C(0x13c19),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x13c1c): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x13c1c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13c23): { /* je 0x13c40 */ tick(s,UINT32_C(0x13c23),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13c40);return;} }
case UINT32_C(0x13c25): { /* push esi */ tick(s,UINT32_C(0x13c25),1); push(s,s->r[6],32); }
case UINT32_C(0x13c26): { /* call 0x34ee0 */ tick(s,UINT32_C(0x13c26),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x13c2b),32);s->ip=target;return; }
case UINT32_C(0x13c2b): { /* add esp, 4 */ tick(s,UINT32_C(0x13c2b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13c2e): { /* test al, al */ tick(s,UINT32_C(0x13c2e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x13c30): { /* je 0x13c39 */ tick(s,UINT32_C(0x13c30),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13c39);return;} }
case UINT32_C(0x13c32): { /* mov eax, 2 */ tick(s,UINT32_C(0x13c32),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x13c37): { /* jmp 0x13c3e */ tick(s,UINT32_C(0x13c37),2); s->ip=UINT32_C(0x13c3e);return; }
case UINT32_C(0x13c39): { /* mov eax, 4 */ tick(s,UINT32_C(0x13c39),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x13c3e): { /* or ebx, eax */ tick(s,UINT32_C(0x13c3e),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13c40): { /* push esi */ tick(s,UINT32_C(0x13c40),1); push(s,s->r[6],32); }
case UINT32_C(0x13c41): { /* call 0x16a54 */ tick(s,UINT32_C(0x13c41),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x13c46),32);s->ip=target;return; }
case UINT32_C(0x13c46): { /* add esp, 4 */ tick(s,UINT32_C(0x13c46),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13c49): { /* cmp byte ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x13c49),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13c4d): { /* je 0x13c52 */ tick(s,UINT32_C(0x13c4d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13c52);return;} }
case UINT32_C(0x13c4f): { /* or bl, 1 */ tick(s,UINT32_C(0x13c4f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13c52): { /* push ebx */ tick(s,UINT32_C(0x13c52),1); push(s,s->r[3],32); }
case UINT32_C(0x13c53): { /* call 0x134b4 */ tick(s,UINT32_C(0x13c53),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13c58),32);s->ip=target;return; }
case UINT32_C(0x13c58): { /* add esp, 4 */ tick(s,UINT32_C(0x13c58),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13c5b): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x13c5b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13c62): { /* je 0x13c79 */ tick(s,UINT32_C(0x13c62),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13c79);return;} }
case UINT32_C(0x13c64): { /* push esi */ tick(s,UINT32_C(0x13c64),1); push(s,s->r[6],32); }
case UINT32_C(0x13c65): { /* call 0x167dc */ tick(s,UINT32_C(0x13c65),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x13c6a),32);s->ip=target;return; }
case UINT32_C(0x13c6a): { /* add esp, 4 */ tick(s,UINT32_C(0x13c6a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13c6d): { /* movzx eax, ax */ tick(s,UINT32_C(0x13c6d),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x13c70): { /* push eax */ tick(s,UINT32_C(0x13c70),1); push(s,s->r[0],32); }
case UINT32_C(0x13c71): { /* call 0x134b4 */ tick(s,UINT32_C(0x13c71),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13c76),32);s->ip=target;return; }
case UINT32_C(0x13c76): { /* add esp, 4 */ tick(s,UINT32_C(0x13c76),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13c79): { /* pop esi */ tick(s,UINT32_C(0x13c79),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13c7a): { /* pop ebx */ tick(s,UINT32_C(0x13c7a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13c7b): { /* ret  */ tick(s,UINT32_C(0x13c7b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13c7c): { /* push ebx */ tick(s,UINT32_C(0x13c7c),1); push(s,s->r[3],32); }
case UINT32_C(0x13c7d): { /* push esi */ tick(s,UINT32_C(0x13c7d),1); push(s,s->r[6],32); }
case UINT32_C(0x13c7e): { /* push edi */ tick(s,UINT32_C(0x13c7e),1); push(s,s->r[7],32); }
case UINT32_C(0x13c7f): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x13c7f),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x13c83): { /* xor ebx, ebx */ tick(s,UINT32_C(0x13c83),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13c85): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x13c85),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13c8c): { /* jne 0x13dc8 */ tick(s,UINT32_C(0x13c8c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13dc8);return;} }
case UINT32_C(0x13c92): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x13c92),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x13c99): { /* jne 0x13dc8 */ tick(s,UINT32_C(0x13c99),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13dc8);return;} }
case UINT32_C(0x13c9f): { /* push 0x50 */ tick(s,UINT32_C(0x13c9f),2); push(s,UINT32_C(0x50),32); }
case UINT32_C(0x13ca1): { /* call 0x13454 */ tick(s,UINT32_C(0x13ca1),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13ca6),32);s->ip=target;return; }
case UINT32_C(0x13ca6): { /* add esp, 4 */ tick(s,UINT32_C(0x13ca6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13ca9): { /* movsx eax, byte ptr [0x66d59] */ tick(s,UINT32_C(0x13ca9),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),8)); }
case UINT32_C(0x13cb0): { /* push eax */ tick(s,UINT32_C(0x13cb0),1); push(s,s->r[0],32); }
case UINT32_C(0x13cb1): { /* call 0x13454 */ tick(s,UINT32_C(0x13cb1),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13cb6),32);s->ip=target;return; }
case UINT32_C(0x13cb6): { /* add esp, 4 */ tick(s,UINT32_C(0x13cb6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13cb9): { /* push 1 */ tick(s,UINT32_C(0x13cb9),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x13cbb): { /* call 0x134b4 */ tick(s,UINT32_C(0x13cbb),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13cc0),32);s->ip=target;return; }
case UINT32_C(0x13cc0): { /* add esp, 4 */ tick(s,UINT32_C(0x13cc0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13cc3): { /* cmp word ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x13cc3),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x13cc9): { /* je 0x13cdb */ tick(s,UINT32_C(0x13cc9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13cdb);return;} }
case UINT32_C(0x13ccb): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x13ccb),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x13cd0): { /* push eax */ tick(s,UINT32_C(0x13cd0),1); push(s,s->r[0],32); }
case UINT32_C(0x13cd1): { /* call 0x15ed0 */ tick(s,UINT32_C(0x13cd1),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x13cd6),32);s->ip=target;return; }
case UINT32_C(0x13cd6): { /* add esp, 4 */ tick(s,UINT32_C(0x13cd6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13cd9): { /* jmp 0x13ce0 */ tick(s,UINT32_C(0x13cd9),2); s->ip=UINT32_C(0x13ce0);return; }
case UINT32_C(0x13cdb): { /* mov eax, 0x60558 */ tick(s,UINT32_C(0x13cdb),5); s->r[0]=(UINT32_C(0x60558)); }
case UINT32_C(0x13ce0): { /* push eax */ tick(s,UINT32_C(0x13ce0),1); push(s,s->r[0],32); }
case UINT32_C(0x13ce1): { /* call 0x13a1c */ tick(s,UINT32_C(0x13ce1),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x13ce6),32);s->ip=target;return; }
case UINT32_C(0x13ce6): { /* add esp, 4 */ tick(s,UINT32_C(0x13ce6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13ce9): { /* push eax */ tick(s,UINT32_C(0x13ce9),1); push(s,s->r[0],32); }
case UINT32_C(0x13cea): { /* call 0x134b4 */ tick(s,UINT32_C(0x13cea),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13cef),32);s->ip=target;return; }
case UINT32_C(0x13cef): { /* add esp, 4 */ tick(s,UINT32_C(0x13cef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13cf2): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x13cf2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x13cf7): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x13cf7),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x13cfb): { /* push eax */ tick(s,UINT32_C(0x13cfb),1); push(s,s->r[0],32); }
case UINT32_C(0x13cfc): { /* call 0x13454 */ tick(s,UINT32_C(0x13cfc),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13d01),32);s->ip=target;return; }
case UINT32_C(0x13d01): { /* add esp, 4 */ tick(s,UINT32_C(0x13d01),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13d04): { /* push 0 */ tick(s,UINT32_C(0x13d04),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x13d06): { /* call 0x13454 */ tick(s,UINT32_C(0x13d06),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13d0b),32);s->ip=target;return; }
case UINT32_C(0x13d0b): { /* add esp, 4 */ tick(s,UINT32_C(0x13d0b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13d0e): { /* push 0 */ tick(s,UINT32_C(0x13d0e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x13d10): { /* call 0x13584 */ tick(s,UINT32_C(0x13d10),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x13d15),32);s->ip=target;return; }
case UINT32_C(0x13d15): { /* add esp, 4 */ tick(s,UINT32_C(0x13d15),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13d18): { /* cmp byte ptr [edi + 0x18], 0 */ tick(s,UINT32_C(0x13d18),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13d1c): { /* je 0x13d21 */ tick(s,UINT32_C(0x13d1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13d21);return;} }
case UINT32_C(0x13d1e): { /* or bh, 1 */ tick(s,UINT32_C(0x13d1e),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x13d21): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x13d21),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13d28): { /* je 0x13d45 */ tick(s,UINT32_C(0x13d28),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13d45);return;} }
case UINT32_C(0x13d2a): { /* push edi */ tick(s,UINT32_C(0x13d2a),1); push(s,s->r[7],32); }
case UINT32_C(0x13d2b): { /* call 0x34ee0 */ tick(s,UINT32_C(0x13d2b),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x13d30),32);s->ip=target;return; }
case UINT32_C(0x13d30): { /* add esp, 4 */ tick(s,UINT32_C(0x13d30),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13d33): { /* test al, al */ tick(s,UINT32_C(0x13d33),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x13d35): { /* je 0x13d3e */ tick(s,UINT32_C(0x13d35),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13d3e);return;} }
case UINT32_C(0x13d37): { /* mov eax, 2 */ tick(s,UINT32_C(0x13d37),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x13d3c): { /* jmp 0x13d43 */ tick(s,UINT32_C(0x13d3c),2); s->ip=UINT32_C(0x13d43);return; }
case UINT32_C(0x13d3e): { /* mov eax, 4 */ tick(s,UINT32_C(0x13d3e),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x13d43): { /* or ebx, eax */ tick(s,UINT32_C(0x13d43),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13d45): { /* push edi */ tick(s,UINT32_C(0x13d45),1); push(s,s->r[7],32); }
case UINT32_C(0x13d46): { /* call 0x165e0 */ tick(s,UINT32_C(0x13d46),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x13d4b),32);s->ip=target;return; }
case UINT32_C(0x13d4b): { /* add esp, 4 */ tick(s,UINT32_C(0x13d4b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13d4e): { /* cmp al, 3 */ tick(s,UINT32_C(0x13d4e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x13d50): { /* jne 0x13d55 */ tick(s,UINT32_C(0x13d50),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13d55);return;} }
case UINT32_C(0x13d52): { /* or bl, 0x10 */ tick(s,UINT32_C(0x13d52),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13d55): { /* push edi */ tick(s,UINT32_C(0x13d55),1); push(s,s->r[7],32); }
case UINT32_C(0x13d56): { /* call 0x16a54 */ tick(s,UINT32_C(0x13d56),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x13d5b),32);s->ip=target;return; }
case UINT32_C(0x13d5b): { /* add esp, 4 */ tick(s,UINT32_C(0x13d5b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13d5e): { /* mov esi, eax */ tick(s,UINT32_C(0x13d5e),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x13d60): { /* push dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x13d60),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),32); }
case UINT32_C(0x13d63): { /* call 0x490d4 */ tick(s,UINT32_C(0x13d63),5); uint32_t target=UINT32_C(0x490d4);push(s,UINT32_C(0x13d68),32);s->ip=target;return; }
case UINT32_C(0x13d68): { /* add esp, 4 */ tick(s,UINT32_C(0x13d68),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13d6b): { /* test al, al */ tick(s,UINT32_C(0x13d6b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x13d6d): { /* je 0x13d72 */ tick(s,UINT32_C(0x13d6d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13d72);return;} }
case UINT32_C(0x13d6f): { /* or bl, 0x80 */ tick(s,UINT32_C(0x13d6f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13d72): { /* push dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x13d72),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),32); }
case UINT32_C(0x13d75): { /* call 0x16a54 */ tick(s,UINT32_C(0x13d75),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x13d7a),32);s->ip=target;return; }
case UINT32_C(0x13d7a): { /* add esp, 4 */ tick(s,UINT32_C(0x13d7a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13d7d): { /* cmp word ptr [eax], 3 */ tick(s,UINT32_C(0x13d7d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x13d81): { /* jne 0x13d86 */ tick(s,UINT32_C(0x13d81),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13d86);return;} }
case UINT32_C(0x13d83): { /* or bh, 4 */ tick(s,UINT32_C(0x13d83),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x13d86): { /* cmp byte ptr [esi + 0xe], 0 */ tick(s,UINT32_C(0x13d86),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13d8a): { /* je 0x13d8f */ tick(s,UINT32_C(0x13d8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13d8f);return;} }
case UINT32_C(0x13d8c): { /* or bl, 1 */ tick(s,UINT32_C(0x13d8c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13d8f): { /* cmp byte ptr [esi + 0x10], 0 */ tick(s,UINT32_C(0x13d8f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13d93): { /* je 0x13d98 */ tick(s,UINT32_C(0x13d93),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13d98);return;} }
case UINT32_C(0x13d95): { /* or bl, 0x20 */ tick(s,UINT32_C(0x13d95),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13d98): { /* cmp byte ptr [esi + 0x11], 0 */ tick(s,UINT32_C(0x13d98),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13d9c): { /* je 0x13da1 */ tick(s,UINT32_C(0x13d9c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13da1);return;} }
case UINT32_C(0x13d9e): { /* or bl, 0x40 */ tick(s,UINT32_C(0x13d9e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13da1): { /* push ebx */ tick(s,UINT32_C(0x13da1),1); push(s,s->r[3],32); }
case UINT32_C(0x13da2): { /* call 0x134b4 */ tick(s,UINT32_C(0x13da2),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13da7),32);s->ip=target;return; }
case UINT32_C(0x13da7): { /* add esp, 4 */ tick(s,UINT32_C(0x13da7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13daa): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x13daa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13db1): { /* je 0x13dc8 */ tick(s,UINT32_C(0x13db1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13dc8);return;} }
case UINT32_C(0x13db3): { /* push edi */ tick(s,UINT32_C(0x13db3),1); push(s,s->r[7],32); }
case UINT32_C(0x13db4): { /* call 0x167dc */ tick(s,UINT32_C(0x13db4),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x13db9),32);s->ip=target;return; }
case UINT32_C(0x13db9): { /* add esp, 4 */ tick(s,UINT32_C(0x13db9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13dbc): { /* movzx eax, ax */ tick(s,UINT32_C(0x13dbc),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x13dbf): { /* push eax */ tick(s,UINT32_C(0x13dbf),1); push(s,s->r[0],32); }
case UINT32_C(0x13dc0): { /* call 0x134b4 */ tick(s,UINT32_C(0x13dc0),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13dc5),32);s->ip=target;return; }
case UINT32_C(0x13dc5): { /* add esp, 4 */ tick(s,UINT32_C(0x13dc5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13dc8): { /* pop edi */ tick(s,UINT32_C(0x13dc8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13dc9): { /* pop esi */ tick(s,UINT32_C(0x13dc9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13dca): { /* pop ebx */ tick(s,UINT32_C(0x13dca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13dcb): { /* ret  */ tick(s,UINT32_C(0x13dcb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13dcc): { /* push ebx */ tick(s,UINT32_C(0x13dcc),1); push(s,s->r[3],32); }
case UINT32_C(0x13dcd): { /* push esi */ tick(s,UINT32_C(0x13dcd),1); push(s,s->r[6],32); }
case UINT32_C(0x13dce): { /* sub esp, 4 */ tick(s,UINT32_C(0x13dce),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13dd1): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x13dd1),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x13dd5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x13dd5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13dd7): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x13dd7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13dde): { /* jne 0x13f09 */ tick(s,UINT32_C(0x13dde),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13f09);return;} }
case UINT32_C(0x13de4): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x13de4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x13deb): { /* jne 0x13f09 */ tick(s,UINT32_C(0x13deb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13f09);return;} }
case UINT32_C(0x13df1): { /* push esi */ tick(s,UINT32_C(0x13df1),1); push(s,s->r[6],32); }
case UINT32_C(0x13df2): { /* call 0x165e0 */ tick(s,UINT32_C(0x13df2),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x13df7),32);s->ip=target;return; }
case UINT32_C(0x13df7): { /* add esp, 4 */ tick(s,UINT32_C(0x13df7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13dfa): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x13dfa),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x13dfd): { /* cmp al, 3 */ tick(s,UINT32_C(0x13dfd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x13dff): { /* jne 0x13e05 */ tick(s,UINT32_C(0x13dff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13e05);return;} }
case UINT32_C(0x13e01): { /* push 0x49 */ tick(s,UINT32_C(0x13e01),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x13e03): { /* jmp 0x13e07 */ tick(s,UINT32_C(0x13e03),2); s->ip=UINT32_C(0x13e07);return; }
case UINT32_C(0x13e05): { /* push 0x43 */ tick(s,UINT32_C(0x13e05),2); push(s,UINT32_C(0x43),32); }
case UINT32_C(0x13e07): { /* call 0x13454 */ tick(s,UINT32_C(0x13e07),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13e0c),32);s->ip=target;return; }
case UINT32_C(0x13e0c): { /* add esp, 4 */ tick(s,UINT32_C(0x13e0c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13e0f): { /* movsx eax, byte ptr [0x66d59] */ tick(s,UINT32_C(0x13e0f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),8)); }
case UINT32_C(0x13e16): { /* push eax */ tick(s,UINT32_C(0x13e16),1); push(s,s->r[0],32); }
case UINT32_C(0x13e17): { /* call 0x13454 */ tick(s,UINT32_C(0x13e17),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13e1c),32);s->ip=target;return; }
case UINT32_C(0x13e1c): { /* add esp, 4 */ tick(s,UINT32_C(0x13e1c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13e1f): { /* push 1 */ tick(s,UINT32_C(0x13e1f),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x13e21): { /* call 0x134b4 */ tick(s,UINT32_C(0x13e21),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13e26),32);s->ip=target;return; }
case UINT32_C(0x13e26): { /* add esp, 4 */ tick(s,UINT32_C(0x13e26),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13e29): { /* cmp word ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x13e29),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x13e2f): { /* je 0x13e41 */ tick(s,UINT32_C(0x13e2f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13e41);return;} }
case UINT32_C(0x13e31): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x13e31),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x13e36): { /* push eax */ tick(s,UINT32_C(0x13e36),1); push(s,s->r[0],32); }
case UINT32_C(0x13e37): { /* call 0x15ed0 */ tick(s,UINT32_C(0x13e37),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x13e3c),32);s->ip=target;return; }
case UINT32_C(0x13e3c): { /* add esp, 4 */ tick(s,UINT32_C(0x13e3c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13e3f): { /* jmp 0x13e46 */ tick(s,UINT32_C(0x13e3f),2); s->ip=UINT32_C(0x13e46);return; }
case UINT32_C(0x13e41): { /* mov eax, 0x60558 */ tick(s,UINT32_C(0x13e41),5); s->r[0]=(UINT32_C(0x60558)); }
case UINT32_C(0x13e46): { /* push eax */ tick(s,UINT32_C(0x13e46),1); push(s,s->r[0],32); }
case UINT32_C(0x13e47): { /* call 0x13a1c */ tick(s,UINT32_C(0x13e47),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x13e4c),32);s->ip=target;return; }
case UINT32_C(0x13e4c): { /* add esp, 4 */ tick(s,UINT32_C(0x13e4c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13e4f): { /* push eax */ tick(s,UINT32_C(0x13e4f),1); push(s,s->r[0],32); }
case UINT32_C(0x13e50): { /* call 0x134b4 */ tick(s,UINT32_C(0x13e50),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13e55),32);s->ip=target;return; }
case UINT32_C(0x13e55): { /* add esp, 4 */ tick(s,UINT32_C(0x13e55),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13e58): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x13e58),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x13e5d): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x13e5d),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x13e61): { /* push eax */ tick(s,UINT32_C(0x13e61),1); push(s,s->r[0],32); }
case UINT32_C(0x13e62): { /* call 0x13454 */ tick(s,UINT32_C(0x13e62),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13e67),32);s->ip=target;return; }
case UINT32_C(0x13e67): { /* add esp, 4 */ tick(s,UINT32_C(0x13e67),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13e6a): { /* push esi */ tick(s,UINT32_C(0x13e6a),1); push(s,s->r[6],32); }
case UINT32_C(0x13e6b): { /* call 0x13740 */ tick(s,UINT32_C(0x13e6b),5); uint32_t target=UINT32_C(0x13740);push(s,UINT32_C(0x13e70),32);s->ip=target;return; }
case UINT32_C(0x13e70): { /* add esp, 4 */ tick(s,UINT32_C(0x13e70),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13e73): { /* cmp byte ptr [esi + 0x19], 0 */ tick(s,UINT32_C(0x13e73),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13e77): { /* je 0x13e7c */ tick(s,UINT32_C(0x13e77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13e7c);return;} }
case UINT32_C(0x13e79): { /* or bl, 1 */ tick(s,UINT32_C(0x13e79),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13e7c): { /* cmp byte ptr [esp], 2 */ tick(s,UINT32_C(0x13e7c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x13e80): { /* jne 0x13e85 */ tick(s,UINT32_C(0x13e80),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13e85);return;} }
case UINT32_C(0x13e82): { /* or bl, 8 */ tick(s,UINT32_C(0x13e82),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13e85): { /* cmp word ptr [esi + 2], 0 */ tick(s,UINT32_C(0x13e85),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x13e8a): { /* je 0x13e95 */ tick(s,UINT32_C(0x13e8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13e95);return;} }
case UINT32_C(0x13e8c): { /* cmp byte ptr [esp], 3 */ tick(s,UINT32_C(0x13e8c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x13e90): { /* jne 0x13e95 */ tick(s,UINT32_C(0x13e90),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13e95);return;} }
case UINT32_C(0x13e92): { /* or bl, 0x10 */ tick(s,UINT32_C(0x13e92),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13e95): { /* push esi */ tick(s,UINT32_C(0x13e95),1); push(s,s->r[6],32); }
case UINT32_C(0x13e96): { /* call 0x48e10 */ tick(s,UINT32_C(0x13e96),5); uint32_t target=UINT32_C(0x48e10);push(s,UINT32_C(0x13e9b),32);s->ip=target;return; }
case UINT32_C(0x13e9b): { /* add esp, 4 */ tick(s,UINT32_C(0x13e9b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13e9e): { /* test al, al */ tick(s,UINT32_C(0x13e9e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x13ea0): { /* je 0x13ea5 */ tick(s,UINT32_C(0x13ea0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13ea5);return;} }
case UINT32_C(0x13ea2): { /* or bl, 0x20 */ tick(s,UINT32_C(0x13ea2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13ea5): { /* push esi */ tick(s,UINT32_C(0x13ea5),1); push(s,s->r[6],32); }
case UINT32_C(0x13ea6): { /* call 0x48e24 */ tick(s,UINT32_C(0x13ea6),5); uint32_t target=UINT32_C(0x48e24);push(s,UINT32_C(0x13eab),32);s->ip=target;return; }
case UINT32_C(0x13eab): { /* add esp, 4 */ tick(s,UINT32_C(0x13eab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13eae): { /* test al, al */ tick(s,UINT32_C(0x13eae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x13eb0): { /* je 0x13eb5 */ tick(s,UINT32_C(0x13eb0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13eb5);return;} }
case UINT32_C(0x13eb2): { /* or bl, 0x40 */ tick(s,UINT32_C(0x13eb2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13eb5): { /* cmp byte ptr [esi + 0x1a], 0 */ tick(s,UINT32_C(0x13eb5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13eb9): { /* je 0x13ebe */ tick(s,UINT32_C(0x13eb9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13ebe);return;} }
case UINT32_C(0x13ebb): { /* or bh, 1 */ tick(s,UINT32_C(0x13ebb),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x13ebe): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x13ebe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13ec5): { /* je 0x13ee2 */ tick(s,UINT32_C(0x13ec5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13ee2);return;} }
case UINT32_C(0x13ec7): { /* push esi */ tick(s,UINT32_C(0x13ec7),1); push(s,s->r[6],32); }
case UINT32_C(0x13ec8): { /* call 0x34ee0 */ tick(s,UINT32_C(0x13ec8),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x13ecd),32);s->ip=target;return; }
case UINT32_C(0x13ecd): { /* add esp, 4 */ tick(s,UINT32_C(0x13ecd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13ed0): { /* test al, al */ tick(s,UINT32_C(0x13ed0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x13ed2): { /* je 0x13edb */ tick(s,UINT32_C(0x13ed2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13edb);return;} }
case UINT32_C(0x13ed4): { /* mov eax, 2 */ tick(s,UINT32_C(0x13ed4),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x13ed9): { /* jmp 0x13ee0 */ tick(s,UINT32_C(0x13ed9),2); s->ip=UINT32_C(0x13ee0);return; }
case UINT32_C(0x13edb): { /* mov eax, 4 */ tick(s,UINT32_C(0x13edb),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x13ee0): { /* or ebx, eax */ tick(s,UINT32_C(0x13ee0),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13ee2): { /* push ebx */ tick(s,UINT32_C(0x13ee2),1); push(s,s->r[3],32); }
case UINT32_C(0x13ee3): { /* call 0x134b4 */ tick(s,UINT32_C(0x13ee3),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13ee8),32);s->ip=target;return; }
case UINT32_C(0x13ee8): { /* add esp, 4 */ tick(s,UINT32_C(0x13ee8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13eeb): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x13eeb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13ef2): { /* je 0x13f09 */ tick(s,UINT32_C(0x13ef2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13f09);return;} }
case UINT32_C(0x13ef4): { /* push esi */ tick(s,UINT32_C(0x13ef4),1); push(s,s->r[6],32); }
case UINT32_C(0x13ef5): { /* call 0x167dc */ tick(s,UINT32_C(0x13ef5),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x13efa),32);s->ip=target;return; }
case UINT32_C(0x13efa): { /* add esp, 4 */ tick(s,UINT32_C(0x13efa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13efd): { /* movzx eax, ax */ tick(s,UINT32_C(0x13efd),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x13f00): { /* push eax */ tick(s,UINT32_C(0x13f00),1); push(s,s->r[0],32); }
case UINT32_C(0x13f01): { /* call 0x134b4 */ tick(s,UINT32_C(0x13f01),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13f06),32);s->ip=target;return; }
case UINT32_C(0x13f06): { /* add esp, 4 */ tick(s,UINT32_C(0x13f06),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13f09): { /* add esp, 4 */ tick(s,UINT32_C(0x13f09),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13f0c): { /* pop esi */ tick(s,UINT32_C(0x13f0c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13f0d): { /* pop ebx */ tick(s,UINT32_C(0x13f0d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13f0e): { /* ret  */ tick(s,UINT32_C(0x13f0e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13f10): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x13f10),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13f17): { /* jne 0x13f48 */ tick(s,UINT32_C(0x13f17),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13f48);return;} }
case UINT32_C(0x13f19): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x13f19),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x13f20): { /* jne 0x13f48 */ tick(s,UINT32_C(0x13f20),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13f48);return;} }
case UINT32_C(0x13f22): { /* push 0x4b */ tick(s,UINT32_C(0x13f22),2); push(s,UINT32_C(0x4b),32); }
case UINT32_C(0x13f24): { /* call 0x13454 */ tick(s,UINT32_C(0x13f24),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13f29),32);s->ip=target;return; }
case UINT32_C(0x13f29): { /* add esp, 4 */ tick(s,UINT32_C(0x13f29),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13f2c): { /* movsx eax, byte ptr [0x66d59] */ tick(s,UINT32_C(0x13f2c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),8)); }
case UINT32_C(0x13f33): { /* push eax */ tick(s,UINT32_C(0x13f33),1); push(s,s->r[0],32); }
case UINT32_C(0x13f34): { /* call 0x13454 */ tick(s,UINT32_C(0x13f34),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x13f39),32);s->ip=target;return; }
case UINT32_C(0x13f39): { /* add esp, 4 */ tick(s,UINT32_C(0x13f39),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13f3c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x13f3c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x13f40): { /* call 0x134b4 */ tick(s,UINT32_C(0x13f40),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x13f45),32);s->ip=target;return; }
case UINT32_C(0x13f45): { /* add esp, 4 */ tick(s,UINT32_C(0x13f45),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13f48): { /* ret  */ tick(s,UINT32_C(0x13f48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13f4c): { /* push ebx */ tick(s,UINT32_C(0x13f4c),1); push(s,s->r[3],32); }
case UINT32_C(0x13f4d): { /* push esi */ tick(s,UINT32_C(0x13f4d),1); push(s,s->r[6],32); }
case UINT32_C(0x13f4e): { /* sub esp, 4 */ tick(s,UINT32_C(0x13f4e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13f51): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x13f51),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x13f55): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x13f55),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x13f59): { /* mov dword ptr [esp], 0 */ tick(s,UINT32_C(0x13f59),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x13f60): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x13f60),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13f67): { /* je 0x13fb3 */ tick(s,UINT32_C(0x13f67),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13fb3);return;} }
case UINT32_C(0x13f69): { /* test si, si */ tick(s,UINT32_C(0x13f69),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x13f6c): { /* je 0x13f7c */ tick(s,UINT32_C(0x13f6c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13f7c);return;} }
case UINT32_C(0x13f6e): { /* movzx eax, si */ tick(s,UINT32_C(0x13f6e),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x13f71): { /* push eax */ tick(s,UINT32_C(0x13f71),1); push(s,s->r[0],32); }
case UINT32_C(0x13f72): { /* call 0x15ed0 */ tick(s,UINT32_C(0x13f72),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x13f77),32);s->ip=target;return; }
case UINT32_C(0x13f77): { /* add esp, 4 */ tick(s,UINT32_C(0x13f77),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13f7a): { /* jmp 0x13f81 */ tick(s,UINT32_C(0x13f7a),2); s->ip=UINT32_C(0x13f81);return; }
case UINT32_C(0x13f7c): { /* mov eax, 0x60558 */ tick(s,UINT32_C(0x13f7c),5); s->r[0]=(UINT32_C(0x60558)); }
case UINT32_C(0x13f81): { /* cmp byte ptr [eax], 0x40 */ tick(s,UINT32_C(0x13f81),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x13f84): { /* je 0x13fb3 */ tick(s,UINT32_C(0x13f84),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13fb3);return;} }
case UINT32_C(0x13f86): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x13f86),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x13f89): { /* cmp ax, 0xe */ tick(s,UINT32_C(0x13f89),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x13f8d): { /* jb 0x13fb3 */ tick(s,UINT32_C(0x13f8d),2); if((s->flags&CF)){s->ip=UINT32_C(0x13fb3);return;} }
case UINT32_C(0x13f8f): { /* jbe 0x13f99 */ tick(s,UINT32_C(0x13f8f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x13f99);return;} }
case UINT32_C(0x13f91): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x13f91),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x13f95): { /* je 0x13fa1 */ tick(s,UINT32_C(0x13f95),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13fa1);return;} }
case UINT32_C(0x13f97): { /* jmp 0x13fb3 */ tick(s,UINT32_C(0x13f97),2); s->ip=UINT32_C(0x13fb3);return; }
case UINT32_C(0x13f99): { /* cmp byte ptr [ebx + 0x1b], 0 */ tick(s,UINT32_C(0x13f99),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13f9d): { /* jne 0x13fb3 */ tick(s,UINT32_C(0x13f9d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13fb3);return;} }
case UINT32_C(0x13f9f): { /* jmp 0x13fa7 */ tick(s,UINT32_C(0x13f9f),2); s->ip=UINT32_C(0x13fa7);return; }
case UINT32_C(0x13fa1): { /* cmp byte ptr [ebx + 0x1a], 0 */ tick(s,UINT32_C(0x13fa1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13fa5): { /* jne 0x13fb3 */ tick(s,UINT32_C(0x13fa5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13fb3);return;} }
case UINT32_C(0x13fa7): { /* movzx eax, si */ tick(s,UINT32_C(0x13fa7),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x13faa): { /* push eax */ tick(s,UINT32_C(0x13faa),1); push(s,s->r[0],32); }
case UINT32_C(0x13fab): { /* call 0x30668 */ tick(s,UINT32_C(0x13fab),5); uint32_t target=UINT32_C(0x30668);push(s,UINT32_C(0x13fb0),32);s->ip=target;return; }
case UINT32_C(0x13fb0): { /* add esp, 4 */ tick(s,UINT32_C(0x13fb0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13fb3): { /* push ebx */ tick(s,UINT32_C(0x13fb3),1); push(s,s->r[3],32); }
case UINT32_C(0x13fb4): { /* call 0x165e0 */ tick(s,UINT32_C(0x13fb4),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x13fb9),32);s->ip=target;return; }
case UINT32_C(0x13fb9): { /* add esp, 4 */ tick(s,UINT32_C(0x13fb9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13fbc): { /* test al, al */ tick(s,UINT32_C(0x13fbc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x13fbe): { /* jbe 0x13fc8 */ tick(s,UINT32_C(0x13fbe),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x13fc8);return;} }
case UINT32_C(0x13fc0): { /* cmp al, 4 */ tick(s,UINT32_C(0x13fc0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x13fc2): { /* jb 0x13fe1 */ tick(s,UINT32_C(0x13fc2),2); if((s->flags&CF)){s->ip=UINT32_C(0x13fe1);return;} }
case UINT32_C(0x13fc4): { /* cmp al, 5 */ tick(s,UINT32_C(0x13fc4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x13fc6): { /* ja 0x13fe1 */ tick(s,UINT32_C(0x13fc6),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x13fe1);return;} }
case UINT32_C(0x13fc8): { /* push ebx */ tick(s,UINT32_C(0x13fc8),1); push(s,s->r[3],32); }
case UINT32_C(0x13fc9): { /* call 0x16880 */ tick(s,UINT32_C(0x13fc9),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x13fce),32);s->ip=target;return; }
case UINT32_C(0x13fce): { /* add esp, 4 */ tick(s,UINT32_C(0x13fce),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13fd1): { /* test eax, eax */ tick(s,UINT32_C(0x13fd1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x13fd3): { /* jne 0x13fe1 */ tick(s,UINT32_C(0x13fd3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13fe1);return;} }
case UINT32_C(0x13fd5): { /* movzx eax, si */ tick(s,UINT32_C(0x13fd5),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x13fd8): { /* push eax */ tick(s,UINT32_C(0x13fd8),1); push(s,s->r[0],32); }
case UINT32_C(0x13fd9): { /* call 0x30630 */ tick(s,UINT32_C(0x13fd9),5); uint32_t target=UINT32_C(0x30630);push(s,UINT32_C(0x13fde),32);s->ip=target;return; }
case UINT32_C(0x13fde): { /* add esp, 4 */ tick(s,UINT32_C(0x13fde),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13fe1): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x13fe1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13fe8): { /* jne 0x14168 */ tick(s,UINT32_C(0x13fe8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14168);return;} }
case UINT32_C(0x13fee): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x13fee),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x13ff5): { /* jne 0x14168 */ tick(s,UINT32_C(0x13ff5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14168);return;} }
case UINT32_C(0x13ffb): { /* test si, si */ tick(s,UINT32_C(0x13ffb),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x13ffe): { /* je 0x1400e */ tick(s,UINT32_C(0x13ffe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1400e);return;} }
s->ip=UINT32_C(0x14000);return;
default: fail(s,"untranslated instruction address"); }}
