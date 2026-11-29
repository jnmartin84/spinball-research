static void page_2c(CPU *s) { switch(s->ip) {
case UINT32_C(0x2c000): { /* call 0x35008 */ tick(s,UINT32_C(0x2c000),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2c005),32);s->ip=target;return; }
case UINT32_C(0x2c005): { /* mov dword ptr [esp + 0x1c], eax */ tick(s,UINT32_C(0x2c005),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2c009): { /* add esp, 4 */ tick(s,UINT32_C(0x2c009),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c00c): { /* push ebx */ tick(s,UINT32_C(0x2c00c),1); push(s,s->r[3],32); }
case UINT32_C(0x2c00d): { /* call 0x35008 */ tick(s,UINT32_C(0x2c00d),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2c012),32);s->ip=target;return; }
case UINT32_C(0x2c012): { /* mov dword ptr [esp + 0x18], eax */ tick(s,UINT32_C(0x2c012),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2c016): { /* add esp, 4 */ tick(s,UINT32_C(0x2c016),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c019): { /* push 0x61ec8 */ tick(s,UINT32_C(0x2c019),5); push(s,UINT32_C(0x61ec8),32); }
case UINT32_C(0x2c01e): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2c01e),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2c023),32);s->ip=target;return; }
case UINT32_C(0x2c023): { /* mov edx, eax */ tick(s,UINT32_C(0x2c023),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2c025): { /* add esp, 4 */ tick(s,UINT32_C(0x2c025),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c028): { /* movzx esi, si */ tick(s,UINT32_C(0x2c028),3); s->r[6]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c02b): { /* mov eax, esi */ tick(s,UINT32_C(0x2c02b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2c02d): { /* shl eax, 4 */ tick(s,UINT32_C(0x2c02d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2c030): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c030),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c036): { /* mov word ptr [edi + eax + 4], dx */ tick(s,UINT32_C(0x2c036),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c03b): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c03b),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c041): { /* mov word ptr [edi + eax + 2], 2 */ tick(s,UINT32_C(0x2c041),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0x2),16); }
case UINT32_C(0x2c048): { /* mov edi, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x2c048),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x2c04c): { /* dec edi */ tick(s,UINT32_C(0x2c04c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2c04d): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c04d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c053): { /* mov word ptr [edx + eax], di */ tick(s,UINT32_C(0x2c053),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c057): { /* push 0x61ee0 */ tick(s,UINT32_C(0x2c057),5); push(s,UINT32_C(0x61ee0),32); }
case UINT32_C(0x2c05c): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2c05c),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2c061),32);s->ip=target;return; }
case UINT32_C(0x2c061): { /* mov edx, eax */ tick(s,UINT32_C(0x2c061),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2c063): { /* add esp, 4 */ tick(s,UINT32_C(0x2c063),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c066): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x2c066),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x2c06b): { /* shl eax, 4 */ tick(s,UINT32_C(0x2c06b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2c06e): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c06e),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c074): { /* mov word ptr [edi + eax + 4], dx */ tick(s,UINT32_C(0x2c074),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c079): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c079),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c07f): { /* mov word ptr [edi + eax + 2], 1 */ tick(s,UINT32_C(0x2c07f),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0x1),16); }
case UINT32_C(0x2c086): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2c086),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2c089): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c089),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c08f): { /* mov di, word ptr [edx + ebx] */ tick(s,UINT32_C(0x2c08f),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c093): { /* mov word ptr [edx + eax], di */ tick(s,UINT32_C(0x2c093),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c097): { /* push 0x61eec */ tick(s,UINT32_C(0x2c097),5); push(s,UINT32_C(0x61eec),32); }
case UINT32_C(0x2c09c): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2c09c),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2c0a1),32);s->ip=target;return; }
case UINT32_C(0x2c0a1): { /* mov edx, eax */ tick(s,UINT32_C(0x2c0a1),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2c0a3): { /* add esp, 4 */ tick(s,UINT32_C(0x2c0a3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c0a6): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x2c0a6),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x2c0ab): { /* shl eax, 4 */ tick(s,UINT32_C(0x2c0ab),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2c0ae): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c0ae),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c0b4): { /* mov word ptr [edi + eax + 4], dx */ tick(s,UINT32_C(0x2c0b4),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0b9): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c0b9),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c0bf): { /* mov word ptr [edi + eax + 2], 1 */ tick(s,UINT32_C(0x2c0bf),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0x1),16); }
case UINT32_C(0x2c0c6): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2c0c6),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x2c0ca): { /* dec edi */ tick(s,UINT32_C(0x2c0ca),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2c0cb): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c0cb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c0d1): { /* mov word ptr [edx + eax], di */ tick(s,UINT32_C(0x2c0d1),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0d5): { /* push 0x61ef8 */ tick(s,UINT32_C(0x2c0d5),5); push(s,UINT32_C(0x61ef8),32); }
case UINT32_C(0x2c0da): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2c0da),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2c0df),32);s->ip=target;return; }
case UINT32_C(0x2c0df): { /* mov edx, eax */ tick(s,UINT32_C(0x2c0df),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2c0e1): { /* add esp, 4 */ tick(s,UINT32_C(0x2c0e1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c0e4): { /* movzx edi, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2c0e4),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2c0e9): { /* shl edi, 4 */ tick(s,UINT32_C(0x2c0e9),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x2c0ec): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c0ec),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c0f1): { /* mov word ptr [edi + eax + 4], dx */ tick(s,UINT32_C(0x2c0f1),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0f6): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c0f6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c0fb): { /* mov word ptr [edi + eax + 2], 0 */ tick(s,UINT32_C(0x2c0fb),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7] + (s->r[0] * 1u))),UINT32_C(0x0),16); }
case UINT32_C(0x2c102): { /* push esi */ tick(s,UINT32_C(0x2c102),1); push(s,s->r[6],32); }
case UINT32_C(0x2c103): { /* call 0x35a20 */ tick(s,UINT32_C(0x2c103),5); uint32_t target=UINT32_C(0x35a20);push(s,UINT32_C(0x2c108),32);s->ip=target;return; }
case UINT32_C(0x2c108): { /* add esp, 4 */ tick(s,UINT32_C(0x2c108),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c10b): { /* push esi */ tick(s,UINT32_C(0x2c10b),1); push(s,s->r[6],32); }
case UINT32_C(0x2c10c): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2c10c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2c111): { /* push eax */ tick(s,UINT32_C(0x2c111),1); push(s,s->r[0],32); }
case UINT32_C(0x2c112): { /* call 0x1178c */ tick(s,UINT32_C(0x2c112),5); uint32_t target=UINT32_C(0x1178c);push(s,UINT32_C(0x2c117),32);s->ip=target;return; }
case UINT32_C(0x2c117): { /* add esp, 8 */ tick(s,UINT32_C(0x2c117),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c11a): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c11a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c11f): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2c11f),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2c123): { /* add eax, 2 */ tick(s,UINT32_C(0x2c123),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c126): { /* push eax */ tick(s,UINT32_C(0x2c126),1); push(s,s->r[0],32); }
case UINT32_C(0x2c127): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2c127),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2c12c): { /* push eax */ tick(s,UINT32_C(0x2c12c),1); push(s,s->r[0],32); }
case UINT32_C(0x2c12d): { /* call 0x1178c */ tick(s,UINT32_C(0x2c12d),5); uint32_t target=UINT32_C(0x1178c);push(s,UINT32_C(0x2c132),32);s->ip=target;return; }
case UINT32_C(0x2c132): { /* add esp, 8 */ tick(s,UINT32_C(0x2c132),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c135): { /* push 0x61ef8 */ tick(s,UINT32_C(0x2c135),5); push(s,UINT32_C(0x61ef8),32); }
case UINT32_C(0x2c13a): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2c13a),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2c13f),32);s->ip=target;return; }
case UINT32_C(0x2c13f): { /* mov edx, eax */ tick(s,UINT32_C(0x2c13f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2c141): { /* add esp, 4 */ tick(s,UINT32_C(0x2c141),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c144): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x2c144),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2c149): { /* shl eax, 4 */ tick(s,UINT32_C(0x2c149),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2c14c): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c14c),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c152): { /* mov word ptr [esi + eax + 4], dx */ tick(s,UINT32_C(0x2c152),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c157): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c157),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c15d): { /* mov word ptr [esi + eax + 2], 1 */ tick(s,UINT32_C(0x2c15d),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6] + (s->r[0] * 1u))),UINT32_C(0x1),16); }
case UINT32_C(0x2c164): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2c164),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x2c168): { /* dec esi */ tick(s,UINT32_C(0x2c168),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2c169): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c169),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c16f): { /* mov word ptr [edx + eax], si */ tick(s,UINT32_C(0x2c16f),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c173): { /* push 0x61f00 */ tick(s,UINT32_C(0x2c173),5); push(s,UINT32_C(0x61f00),32); }
case UINT32_C(0x2c178): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2c178),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2c17d),32);s->ip=target;return; }
case UINT32_C(0x2c17d): { /* mov edx, eax */ tick(s,UINT32_C(0x2c17d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2c17f): { /* add esp, 4 */ tick(s,UINT32_C(0x2c17f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c182): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x2c182),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x2c187): { /* shl eax, 4 */ tick(s,UINT32_C(0x2c187),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2c18a): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c18a),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c190): { /* mov word ptr [esi + eax + 4], dx */ tick(s,UINT32_C(0x2c190),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c195): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c195),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c19b): { /* mov word ptr [esi + eax + 2], 2 */ tick(s,UINT32_C(0x2c19b),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6] + (s->r[0] * 1u))),UINT32_C(0x2),16); }
case UINT32_C(0x2c1a2): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2c1a2),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x2c1a6): { /* dec esi */ tick(s,UINT32_C(0x2c1a6),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2c1a7): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c1a7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c1ad): { /* mov word ptr [edx + eax], si */ tick(s,UINT32_C(0x2c1ad),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c1b1): { /* push 0x61f08 */ tick(s,UINT32_C(0x2c1b1),5); push(s,UINT32_C(0x61f08),32); }
case UINT32_C(0x2c1b6): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2c1b6),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2c1bb),32);s->ip=target;return; }
case UINT32_C(0x2c1bb): { /* mov edx, eax */ tick(s,UINT32_C(0x2c1bb),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2c1bd): { /* add esp, 4 */ tick(s,UINT32_C(0x2c1bd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c1c0): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c1c0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c1c5): { /* mov word ptr [ebx + eax + 4], dx */ tick(s,UINT32_C(0x2c1c5),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c1ca): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c1ca),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c1cf): { /* mov word ptr [ebx + eax + 2], 1 */ tick(s,UINT32_C(0x2c1cf),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x1),16); }
case UINT32_C(0x2c1d6): { /* mov edx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x2c1d6),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x2c1da): { /* dec edx */ tick(s,UINT32_C(0x2c1da),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2c1db): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c1db),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c1e0): { /* mov word ptr [ebx + eax], dx */ tick(s,UINT32_C(0x2c1e0),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c1e4): { /* add esp, 0x24 */ tick(s,UINT32_C(0x2c1e4),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c1e7): { /* pop edi */ tick(s,UINT32_C(0x2c1e7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c1e8): { /* pop esi */ tick(s,UINT32_C(0x2c1e8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c1e9): { /* pop ebx */ tick(s,UINT32_C(0x2c1e9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c1ea): { /* ret  */ tick(s,UINT32_C(0x2c1ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c1ec): { /* push ebx */ tick(s,UINT32_C(0x2c1ec),1); push(s,s->r[3],32); }
case UINT32_C(0x2c1ed): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x2c1ed),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2c1f2): { /* shl eax, 4 */ tick(s,UINT32_C(0x2c1f2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2c1f5): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c1f5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c1fb): { /* add eax, edx */ tick(s,UINT32_C(0x2c1fb),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c1fd): { /* movzx ebx, word ptr [eax] */ tick(s,UINT32_C(0x2c1fd),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x2c200): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2c200),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2c203): { /* add edx, ebx */ tick(s,UINT32_C(0x2c203),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c205): { /* movzx edx, word ptr [edx + 0x14] */ tick(s,UINT32_C(0x2c205),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),16)); }
case UINT32_C(0x2c209): { /* add edx, edx */ tick(s,UINT32_C(0x2c209),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c20b): { /* mov ebx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x2c20b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2c211): { /* add edx, ebx */ tick(s,UINT32_C(0x2c211),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c213): { /* cmp word ptr [edx], 0x4e */ tick(s,UINT32_C(0x2c213),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0x4e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c217): { /* jne 0x2c229 */ tick(s,UINT32_C(0x2c217),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c229);return;} }
case UINT32_C(0x2c219): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x2c219),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c21c): { /* inc eax */ tick(s,UINT32_C(0x2c21c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2c21d): { /* movzx eax, ax */ tick(s,UINT32_C(0x2c21d),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c220): { /* push eax */ tick(s,UINT32_C(0x2c220),1); push(s,s->r[0],32); }
case UINT32_C(0x2c221): { /* call 0x2be38 */ tick(s,UINT32_C(0x2c221),5); uint32_t target=UINT32_C(0x2be38);push(s,UINT32_C(0x2c226),32);s->ip=target;return; }
case UINT32_C(0x2c226): { /* add esp, 4 */ tick(s,UINT32_C(0x2c226),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c229): { /* push 0 */ tick(s,UINT32_C(0x2c229),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2c22b): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2c22b),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2c230): { /* push eax */ tick(s,UINT32_C(0x2c230),1); push(s,s->r[0],32); }
case UINT32_C(0x2c231): { /* call 0x2c250 */ tick(s,UINT32_C(0x2c231),5); uint32_t target=UINT32_C(0x2c250);push(s,UINT32_C(0x2c236),32);s->ip=target;return; }
case UINT32_C(0x2c236): { /* add esp, 8 */ tick(s,UINT32_C(0x2c236),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c239): { /* pop ebx */ tick(s,UINT32_C(0x2c239),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c23a): { /* ret  */ tick(s,UINT32_C(0x2c23a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c23c): { /* push 1 */ tick(s,UINT32_C(0x2c23c),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2c23e): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x2c23e),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2c243): { /* push eax */ tick(s,UINT32_C(0x2c243),1); push(s,s->r[0],32); }
case UINT32_C(0x2c244): { /* call 0x2c250 */ tick(s,UINT32_C(0x2c244),5); uint32_t target=UINT32_C(0x2c250);push(s,UINT32_C(0x2c249),32);s->ip=target;return; }
case UINT32_C(0x2c249): { /* add esp, 8 */ tick(s,UINT32_C(0x2c249),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c24c): { /* ret  */ tick(s,UINT32_C(0x2c24c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c250): { /* push ebx */ tick(s,UINT32_C(0x2c250),1); push(s,s->r[3],32); }
case UINT32_C(0x2c251): { /* push esi */ tick(s,UINT32_C(0x2c251),1); push(s,s->r[6],32); }
case UINT32_C(0x2c252): { /* push edi */ tick(s,UINT32_C(0x2c252),1); push(s,s->r[7],32); }
case UINT32_C(0x2c253): { /* push ebp */ tick(s,UINT32_C(0x2c253),1); push(s,s->r[5],32); }
case UINT32_C(0x2c254): { /* sub esp, 0xc */ tick(s,UINT32_C(0x2c254),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c257): { /* movzx ebx, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x2c257),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x2c25c): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2c25c),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2c25f): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c25f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c264): { /* add eax, ebx */ tick(s,UINT32_C(0x2c264),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c266): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x2c266),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c269): { /* inc ebx */ tick(s,UINT32_C(0x2c269),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2c26a): { /* mov dword ptr [esp + 4], ebx */ tick(s,UINT32_C(0x2c26a),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[3],32); }
case UINT32_C(0x2c26e): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x2c26e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c271): { /* add bx, word ptr [eax + 2] */ tick(s,UINT32_C(0x2c271),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c275): { /* mov dword ptr [esp + 8], ebx */ tick(s,UINT32_C(0x2c275),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[3],32); }
case UINT32_C(0x2c279): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2c279),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2c27d): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2c27d),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c283): { /* movzx ebx, ax */ tick(s,UINT32_C(0x2c283),3); s->r[3]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c286): { /* push ebx */ tick(s,UINT32_C(0x2c286),1); push(s,s->r[3],32); }
case UINT32_C(0x2c287): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2c287),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2c28c),32);s->ip=target;return; }
case UINT32_C(0x2c28c): { /* mov edi, eax */ tick(s,UINT32_C(0x2c28c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2c28e): { /* add esp, 4 */ tick(s,UINT32_C(0x2c28e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c291): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2c291),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2c294): { /* push eax */ tick(s,UINT32_C(0x2c294),1); push(s,s->r[0],32); }
case UINT32_C(0x2c295): { /* call 0x16a54 */ tick(s,UINT32_C(0x2c295),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2c29a),32);s->ip=target;return; }
case UINT32_C(0x2c29a): { /* mov ebp, eax */ tick(s,UINT32_C(0x2c29a),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2c29c): { /* add esp, 4 */ tick(s,UINT32_C(0x2c29c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c29f): { /* mov esi, eax */ tick(s,UINT32_C(0x2c29f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2c2a1): { /* push ebx */ tick(s,UINT32_C(0x2c2a1),1); push(s,s->r[3],32); }
case UINT32_C(0x2c2a2): { /* push edi */ tick(s,UINT32_C(0x2c2a2),1); push(s,s->r[7],32); }
case UINT32_C(0x2c2a3): { /* call 0x2e6a8 */ tick(s,UINT32_C(0x2c2a3),5); uint32_t target=UINT32_C(0x2e6a8);push(s,UINT32_C(0x2c2a8),32);s->ip=target;return; }
case UINT32_C(0x2c2a8): { /* add esp, 8 */ tick(s,UINT32_C(0x2c2a8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c2ab): { /* test al, al */ tick(s,UINT32_C(0x2c2ab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c2ad): { /* jne 0x2c2bd */ tick(s,UINT32_C(0x2c2ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c2bd);return;} }
case UINT32_C(0x2c2af): { /* push ebx */ tick(s,UINT32_C(0x2c2af),1); push(s,s->r[3],32); }
case UINT32_C(0x2c2b0): { /* push ebp */ tick(s,UINT32_C(0x2c2b0),1); push(s,s->r[5],32); }
case UINT32_C(0x2c2b1): { /* call 0x2eafc */ tick(s,UINT32_C(0x2c2b1),5); uint32_t target=UINT32_C(0x2eafc);push(s,UINT32_C(0x2c2b6),32);s->ip=target;return; }
case UINT32_C(0x2c2b6): { /* add esp, 8 */ tick(s,UINT32_C(0x2c2b6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c2b9): { /* test al, al */ tick(s,UINT32_C(0x2c2b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c2bb): { /* je 0x2c2c7 */ tick(s,UINT32_C(0x2c2bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c2c7);return;} }
case UINT32_C(0x2c2bd): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2c2bd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2c2c2): { /* jmp 0x2c474 */ tick(s,UINT32_C(0x2c2c2),5); s->ip=UINT32_C(0x2c474);return; }
case UINT32_C(0x2c2c7): { /* cmp dword ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x2c2c7),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c2cc): { /* jne 0x2c2f7 */ tick(s,UINT32_C(0x2c2cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c2f7);return;} }
case UINT32_C(0x2c2ce): { /* push ebx */ tick(s,UINT32_C(0x2c2ce),1); push(s,s->r[3],32); }
case UINT32_C(0x2c2cf): { /* push ebp */ tick(s,UINT32_C(0x2c2cf),1); push(s,s->r[5],32); }
case UINT32_C(0x2c2d0): { /* call 0x2e730 */ tick(s,UINT32_C(0x2c2d0),5); uint32_t target=UINT32_C(0x2e730);push(s,UINT32_C(0x2c2d5),32);s->ip=target;return; }
case UINT32_C(0x2c2d5): { /* add esp, 8 */ tick(s,UINT32_C(0x2c2d5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c2d8): { /* test al, al */ tick(s,UINT32_C(0x2c2d8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c2da): { /* jne 0x2c2ea */ tick(s,UINT32_C(0x2c2da),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c2ea);return;} }
case UINT32_C(0x2c2dc): { /* push ebx */ tick(s,UINT32_C(0x2c2dc),1); push(s,s->r[3],32); }
case UINT32_C(0x2c2dd): { /* push edi */ tick(s,UINT32_C(0x2c2dd),1); push(s,s->r[7],32); }
case UINT32_C(0x2c2de): { /* call 0x2eb3c */ tick(s,UINT32_C(0x2c2de),5); uint32_t target=UINT32_C(0x2eb3c);push(s,UINT32_C(0x2c2e3),32);s->ip=target;return; }
case UINT32_C(0x2c2e3): { /* add esp, 8 */ tick(s,UINT32_C(0x2c2e3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c2e6): { /* test al, al */ tick(s,UINT32_C(0x2c2e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c2e8): { /* je 0x2c2f7 */ tick(s,UINT32_C(0x2c2e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c2f7);return;} }
case UINT32_C(0x2c2ea): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2c2ea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2c2ef): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c2ef),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c2f2): { /* pop ebp */ tick(s,UINT32_C(0x2c2f2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c2f3): { /* pop edi */ tick(s,UINT32_C(0x2c2f3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c2f4): { /* pop esi */ tick(s,UINT32_C(0x2c2f4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c2f5): { /* pop ebx */ tick(s,UINT32_C(0x2c2f5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c2f6): { /* ret  */ tick(s,UINT32_C(0x2c2f6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c2f7): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x2c2f7),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x2c2fa): { /* call 0x33c34 */ tick(s,UINT32_C(0x2c2fa),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x2c2ff),32);s->ip=target;return; }
case UINT32_C(0x2c2ff): { /* add esp, 4 */ tick(s,UINT32_C(0x2c2ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c302): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2c302),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2c306): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2c306),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c30c): { /* movzx eax, ax */ tick(s,UINT32_C(0x2c30c),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c30f): { /* mov ebx, eax */ tick(s,UINT32_C(0x2c30f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2c311): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2c311),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2c314): { /* mov edi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c314),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c31a): { /* movzx ebx, word ptr [edi + ebx + 4] */ tick(s,UINT32_C(0x2c31a),5); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7] + (s->r[3] * 1u))),16)); }
case UINT32_C(0x2c31f): { /* mov edi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x2c31f),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2c325): { /* cmp word ptr [edi + ebx*2], 0x4f */ tick(s,UINT32_C(0x2c325),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[3] * 2u))),16),b=UINT32_C(0x4f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c32a): { /* je 0x2c337 */ tick(s,UINT32_C(0x2c32a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c337);return;} }
case UINT32_C(0x2c32c): { /* push eax */ tick(s,UINT32_C(0x2c32c),1); push(s,s->r[0],32); }
case UINT32_C(0x2c32d): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2c32d),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2c332),32);s->ip=target;return; }
case UINT32_C(0x2c332): { /* add esp, 4 */ tick(s,UINT32_C(0x2c332),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c335): { /* jmp 0x2c342 */ tick(s,UINT32_C(0x2c335),2); s->ip=UINT32_C(0x2c342);return; }
case UINT32_C(0x2c337): { /* push 0 */ tick(s,UINT32_C(0x2c337),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2c339): { /* push eax */ tick(s,UINT32_C(0x2c339),1); push(s,s->r[0],32); }
case UINT32_C(0x2c33a): { /* call 0x29a78 */ tick(s,UINT32_C(0x2c33a),5); uint32_t target=UINT32_C(0x29a78);push(s,UINT32_C(0x2c33f),32);s->ip=target;return; }
case UINT32_C(0x2c33f): { /* add esp, 8 */ tick(s,UINT32_C(0x2c33f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c342): { /* mov ebx, eax */ tick(s,UINT32_C(0x2c342),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2c344): { /* push ebx */ tick(s,UINT32_C(0x2c344),1); push(s,s->r[3],32); }
case UINT32_C(0x2c345): { /* call 0x16a54 */ tick(s,UINT32_C(0x2c345),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2c34a),32);s->ip=target;return; }
case UINT32_C(0x2c34a): { /* mov edi, eax */ tick(s,UINT32_C(0x2c34a),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2c34c): { /* add esp, 4 */ tick(s,UINT32_C(0x2c34c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c34f): { /* movzx ebp, word ptr [esp + 8] */ tick(s,UINT32_C(0x2c34f),5); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2c354): { /* push ebp */ tick(s,UINT32_C(0x2c354),1); push(s,s->r[5],32); }
case UINT32_C(0x2c355): { /* push eax */ tick(s,UINT32_C(0x2c355),1); push(s,s->r[0],32); }
case UINT32_C(0x2c356): { /* push esi */ tick(s,UINT32_C(0x2c356),1); push(s,s->r[6],32); }
case UINT32_C(0x2c357): { /* call 0x2ec54 */ tick(s,UINT32_C(0x2c357),5); uint32_t target=UINT32_C(0x2ec54);push(s,UINT32_C(0x2c35c),32);s->ip=target;return; }
case UINT32_C(0x2c35c): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c35c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c35f): { /* push ebx */ tick(s,UINT32_C(0x2c35f),1); push(s,s->r[3],32); }
case UINT32_C(0x2c360): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2c360),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2c364): { /* call 0x2e224 */ tick(s,UINT32_C(0x2c364),5); uint32_t target=UINT32_C(0x2e224);push(s,UINT32_C(0x2c369),32);s->ip=target;return; }
case UINT32_C(0x2c369): { /* add esp, 8 */ tick(s,UINT32_C(0x2c369),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c36c): { /* test al, al */ tick(s,UINT32_C(0x2c36c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c36e): { /* je 0x2c37d */ tick(s,UINT32_C(0x2c36e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c37d);return;} }
case UINT32_C(0x2c370): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2c370),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2c375): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c375),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c378): { /* pop ebp */ tick(s,UINT32_C(0x2c378),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c379): { /* pop edi */ tick(s,UINT32_C(0x2c379),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c37a): { /* pop esi */ tick(s,UINT32_C(0x2c37a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c37b): { /* pop ebx */ tick(s,UINT32_C(0x2c37b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c37c): { /* ret  */ tick(s,UINT32_C(0x2c37c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c37d): { /* push ebp */ tick(s,UINT32_C(0x2c37d),1); push(s,s->r[5],32); }
case UINT32_C(0x2c37e): { /* push edi */ tick(s,UINT32_C(0x2c37e),1); push(s,s->r[7],32); }
case UINT32_C(0x2c37f): { /* call 0x2eafc */ tick(s,UINT32_C(0x2c37f),5); uint32_t target=UINT32_C(0x2eafc);push(s,UINT32_C(0x2c384),32);s->ip=target;return; }
case UINT32_C(0x2c384): { /* add esp, 8 */ tick(s,UINT32_C(0x2c384),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c387): { /* test al, al */ tick(s,UINT32_C(0x2c387),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c389): { /* je 0x2c398 */ tick(s,UINT32_C(0x2c389),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c398);return;} }
case UINT32_C(0x2c38b): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2c38b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2c390): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c390),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c393): { /* pop ebp */ tick(s,UINT32_C(0x2c393),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c394): { /* pop edi */ tick(s,UINT32_C(0x2c394),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c395): { /* pop esi */ tick(s,UINT32_C(0x2c395),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c396): { /* pop ebx */ tick(s,UINT32_C(0x2c396),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c397): { /* ret  */ tick(s,UINT32_C(0x2c397),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c398): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x2c398),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x2c39d): { /* push eax */ tick(s,UINT32_C(0x2c39d),1); push(s,s->r[0],32); }
case UINT32_C(0x2c39e): { /* push ebx */ tick(s,UINT32_C(0x2c39e),1); push(s,s->r[3],32); }
case UINT32_C(0x2c39f): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2c39f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2c3a3): { /* call 0x2e4b4 */ tick(s,UINT32_C(0x2c3a3),5); uint32_t target=UINT32_C(0x2e4b4);push(s,UINT32_C(0x2c3a8),32);s->ip=target;return; }
case UINT32_C(0x2c3a8): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c3a8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c3ab): { /* test al, al */ tick(s,UINT32_C(0x2c3ab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c3ad): { /* je 0x2c3bc */ tick(s,UINT32_C(0x2c3ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c3bc);return;} }
case UINT32_C(0x2c3af): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2c3af),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2c3b4): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c3b4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c3b7): { /* pop ebp */ tick(s,UINT32_C(0x2c3b7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c3b8): { /* pop edi */ tick(s,UINT32_C(0x2c3b8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c3b9): { /* pop esi */ tick(s,UINT32_C(0x2c3b9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c3ba): { /* pop ebx */ tick(s,UINT32_C(0x2c3ba),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c3bb): { /* ret  */ tick(s,UINT32_C(0x2c3bb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c3bc): { /* cmp dword ptr [esp + 0x24], 1 */ tick(s,UINT32_C(0x2c3bc),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c3c1): { /* jne 0x2c404 */ tick(s,UINT32_C(0x2c3c1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c404);return;} }
case UINT32_C(0x2c3c3): { /* cmp word ptr [esi], 4 */ tick(s,UINT32_C(0x2c3c3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c3c7): { /* jne 0x2c404 */ tick(s,UINT32_C(0x2c3c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c404);return;} }
case UINT32_C(0x2c3c9): { /* push edi */ tick(s,UINT32_C(0x2c3c9),1); push(s,s->r[7],32); }
case UINT32_C(0x2c3ca): { /* call 0x16880 */ tick(s,UINT32_C(0x2c3ca),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2c3cf),32);s->ip=target;return; }
case UINT32_C(0x2c3cf): { /* add esp, 4 */ tick(s,UINT32_C(0x2c3cf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c3d2): { /* mov dword ptr [0x6bff8], eax */ tick(s,UINT32_C(0x2c3d2),5); wr(s,(sb(s,3)+(UINT32_C(0x6bff8))),s->r[0],32); }
case UINT32_C(0x2c3d7): { /* push ebx */ tick(s,UINT32_C(0x2c3d7),1); push(s,s->r[3],32); }
case UINT32_C(0x2c3d8): { /* call 0x33c34 */ tick(s,UINT32_C(0x2c3d8),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x2c3dd),32);s->ip=target;return; }
case UINT32_C(0x2c3dd): { /* add esp, 4 */ tick(s,UINT32_C(0x2c3dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c3e0): { /* push 0x6bfe8 */ tick(s,UINT32_C(0x2c3e0),5); push(s,UINT32_C(0x6bfe8),32); }
case UINT32_C(0x2c3e5): { /* call 0x33cf8 */ tick(s,UINT32_C(0x2c3e5),5); uint32_t target=UINT32_C(0x33cf8);push(s,UINT32_C(0x2c3ea),32);s->ip=target;return; }
case UINT32_C(0x2c3ea): { /* add esp, 4 */ tick(s,UINT32_C(0x2c3ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c3ed): { /* push 0x6bfe8 */ tick(s,UINT32_C(0x2c3ed),5); push(s,UINT32_C(0x6bfe8),32); }
case UINT32_C(0x2c3f2): { /* push 0x2f */ tick(s,UINT32_C(0x2c3f2),2); push(s,UINT32_C(0x2f),32); }
case UINT32_C(0x2c3f4): { /* call 0x33e0c */ tick(s,UINT32_C(0x2c3f4),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2c3f9),32);s->ip=target;return; }
case UINT32_C(0x2c3f9): { /* add esp, 8 */ tick(s,UINT32_C(0x2c3f9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c3fc): { /* mov edi, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x2c3fc),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32)); }
case UINT32_C(0x2c402): { /* jmp 0x2c41b */ tick(s,UINT32_C(0x2c402),2); s->ip=UINT32_C(0x2c41b);return; }
case UINT32_C(0x2c404): { /* push esi */ tick(s,UINT32_C(0x2c404),1); push(s,s->r[6],32); }
case UINT32_C(0x2c405): { /* push ebx */ tick(s,UINT32_C(0x2c405),1); push(s,s->r[3],32); }
case UINT32_C(0x2c406): { /* call 0x2d85c */ tick(s,UINT32_C(0x2c406),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2c40b),32);s->ip=target;return; }
case UINT32_C(0x2c40b): { /* add esp, 8 */ tick(s,UINT32_C(0x2c40b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c40e): { /* mov edi, esi */ tick(s,UINT32_C(0x2c40e),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x2c410): { /* push esi */ tick(s,UINT32_C(0x2c410),1); push(s,s->r[6],32); }
case UINT32_C(0x2c411): { /* push 0x2f */ tick(s,UINT32_C(0x2c411),2); push(s,UINT32_C(0x2f),32); }
case UINT32_C(0x2c413): { /* call 0x33e0c */ tick(s,UINT32_C(0x2c413),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2c418),32);s->ip=target;return; }
case UINT32_C(0x2c418): { /* add esp, 8 */ tick(s,UINT32_C(0x2c418),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c41b): { /* cmp dword ptr [esp + 0x24], 1 */ tick(s,UINT32_C(0x2c41b),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2c420): { /* jne 0x2c472 */ tick(s,UINT32_C(0x2c420),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c472);return;} }
case UINT32_C(0x2c422): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2c422),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2c427): { /* shl eax, 4 */ tick(s,UINT32_C(0x2c427),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2c42a): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c42a),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c430): { /* movzx eax, word ptr [esi + eax + 4] */ tick(s,UINT32_C(0x2c430),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2c435): { /* mov esi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x2c435),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2c43b): { /* cmp word ptr [esi + eax*2], 0x44 */ tick(s,UINT32_C(0x2c43b),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 2u))),16),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c440): { /* jne 0x2c472 */ tick(s,UINT32_C(0x2c440),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c472);return;} }
case UINT32_C(0x2c442): { /* cmp word ptr [ebx], 0x13 */ tick(s,UINT32_C(0x2c442),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c446): { /* je 0x2c44e */ tick(s,UINT32_C(0x2c446),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c44e);return;} }
case UINT32_C(0x2c448): { /* cmp word ptr [ebx], 0x14 */ tick(s,UINT32_C(0x2c448),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c44c): { /* jne 0x2c472 */ tick(s,UINT32_C(0x2c44c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c472);return;} }
case UINT32_C(0x2c44e): { /* push ebx */ tick(s,UINT32_C(0x2c44e),1); push(s,s->r[3],32); }
case UINT32_C(0x2c44f): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x2c44f),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2c454): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2c454),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2c457): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c457),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c45c): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2c45c),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2c460): { /* push eax */ tick(s,UINT32_C(0x2c460),1); push(s,s->r[0],32); }
case UINT32_C(0x2c461): { /* call 0x16500 */ tick(s,UINT32_C(0x2c461),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x2c466),32);s->ip=target;return; }
case UINT32_C(0x2c466): { /* add esp, 4 */ tick(s,UINT32_C(0x2c466),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c469): { /* push eax */ tick(s,UINT32_C(0x2c469),1); push(s,s->r[0],32); }
case UINT32_C(0x2c46a): { /* call 0x141dc */ tick(s,UINT32_C(0x2c46a),5); uint32_t target=UINT32_C(0x141dc);push(s,UINT32_C(0x2c46f),32);s->ip=target;return; }
case UINT32_C(0x2c46f): { /* add esp, 8 */ tick(s,UINT32_C(0x2c46f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c472): { /* mov eax, edi */ tick(s,UINT32_C(0x2c472),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2c474): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c474),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c477): { /* pop ebp */ tick(s,UINT32_C(0x2c477),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c478): { /* pop edi */ tick(s,UINT32_C(0x2c478),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c479): { /* pop esi */ tick(s,UINT32_C(0x2c479),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c47a): { /* pop ebx */ tick(s,UINT32_C(0x2c47a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c47b): { /* ret  */ tick(s,UINT32_C(0x2c47b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c47c): { /* push ebx */ tick(s,UINT32_C(0x2c47c),1); push(s,s->r[3],32); }
case UINT32_C(0x2c47d): { /* push esi */ tick(s,UINT32_C(0x2c47d),1); push(s,s->r[6],32); }
case UINT32_C(0x2c47e): { /* push edi */ tick(s,UINT32_C(0x2c47e),1); push(s,s->r[7],32); }
case UINT32_C(0x2c47f): { /* push ebp */ tick(s,UINT32_C(0x2c47f),1); push(s,s->r[5],32); }
case UINT32_C(0x2c480): { /* sub esp, 0x20 */ tick(s,UINT32_C(0x2c480),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c483): { /* movzx ebp, word ptr [esp + 0x34] */ tick(s,UINT32_C(0x2c483),5); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16)); }
case UINT32_C(0x2c488): { /* mov eax, ebp */ tick(s,UINT32_C(0x2c488),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x2c48a): { /* shl eax, 4 */ tick(s,UINT32_C(0x2c48a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2c48d): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c48d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c493): { /* add ebx, eax */ tick(s,UINT32_C(0x2c493),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2c495): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x2c495),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c498): { /* inc esi */ tick(s,UINT32_C(0x2c498),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2c499): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2c499),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c49c): { /* add eax, 2 */ tick(s,UINT32_C(0x2c49c),5); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c4a1): { /* mov dword ptr [esp + 0x14], eax */ tick(s,UINT32_C(0x2c4a1),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2c4a5): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2c4a5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c4a8): { /* add ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x2c4a8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c4ac): { /* mov dword ptr [esp + 0x18], eax */ tick(s,UINT32_C(0x2c4ac),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2c4b0): { /* movzx edi, si */ tick(s,UINT32_C(0x2c4b0),3); s->r[7]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c4b3): { /* push edi */ tick(s,UINT32_C(0x2c4b3),1); push(s,s->r[7],32); }
case UINT32_C(0x2c4b4): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2c4b4),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2c4b9),32);s->ip=target;return; }
case UINT32_C(0x2c4b9): { /* mov ebx, eax */ tick(s,UINT32_C(0x2c4b9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2c4bb): { /* add esp, 4 */ tick(s,UINT32_C(0x2c4bb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c4be): { /* mov esi, eax */ tick(s,UINT32_C(0x2c4be),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2c4c0): { /* push eax */ tick(s,UINT32_C(0x2c4c0),1); push(s,s->r[0],32); }
case UINT32_C(0x2c4c1): { /* call 0x16a54 */ tick(s,UINT32_C(0x2c4c1),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2c4c6),32);s->ip=target;return; }
case UINT32_C(0x2c4c6): { /* add esp, 4 */ tick(s,UINT32_C(0x2c4c6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c4c9): { /* push edi */ tick(s,UINT32_C(0x2c4c9),1); push(s,s->r[7],32); }
case UINT32_C(0x2c4ca): { /* push eax */ tick(s,UINT32_C(0x2c4ca),1); push(s,s->r[0],32); }
case UINT32_C(0x2c4cb): { /* call 0x2e588 */ tick(s,UINT32_C(0x2c4cb),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2c4d0),32);s->ip=target;return; }
case UINT32_C(0x2c4d0): { /* add esp, 8 */ tick(s,UINT32_C(0x2c4d0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c4d3): { /* test al, al */ tick(s,UINT32_C(0x2c4d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c4d5): { /* je 0x2c4e1 */ tick(s,UINT32_C(0x2c4d5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c4e1);return;} }
case UINT32_C(0x2c4d7): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2c4d7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2c4dc): { /* jmp 0x2c72d */ tick(s,UINT32_C(0x2c4dc),5); s->ip=UINT32_C(0x2c72d);return; }
case UINT32_C(0x2c4e1): { /* push ebx */ tick(s,UINT32_C(0x2c4e1),1); push(s,s->r[3],32); }
case UINT32_C(0x2c4e2): { /* call 0x49144 */ tick(s,UINT32_C(0x2c4e2),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x2c4e7),32);s->ip=target;return; }
case UINT32_C(0x2c4e7): { /* add esp, 4 */ tick(s,UINT32_C(0x2c4e7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c4ea): { /* test al, al */ tick(s,UINT32_C(0x2c4ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c4ec): { /* je 0x2c5fa */ tick(s,UINT32_C(0x2c4ec),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2c5fa);return;} }
case UINT32_C(0x2c4f2): { /* push ebx */ tick(s,UINT32_C(0x2c4f2),1); push(s,s->r[3],32); }
case UINT32_C(0x2c4f3): { /* call 0x49060 */ tick(s,UINT32_C(0x2c4f3),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2c4f8),32);s->ip=target;return; }
case UINT32_C(0x2c4f8): { /* add esp, 4 */ tick(s,UINT32_C(0x2c4f8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c4fb): { /* test al, al */ tick(s,UINT32_C(0x2c4fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c4fd): { /* je 0x2c53d */ tick(s,UINT32_C(0x2c4fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c53d);return;} }
case UINT32_C(0x2c4ff): { /* cmp word ptr [ebx], 0x17 */ tick(s,UINT32_C(0x2c4ff),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c503): { /* je 0x2c50b */ tick(s,UINT32_C(0x2c503),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c50b);return;} }
case UINT32_C(0x2c505): { /* cmp word ptr [ebx], 0x18 */ tick(s,UINT32_C(0x2c505),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c509): { /* jne 0x2c516 */ tick(s,UINT32_C(0x2c509),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c516);return;} }
case UINT32_C(0x2c50b): { /* push esi */ tick(s,UINT32_C(0x2c50b),1); push(s,s->r[6],32); }
case UINT32_C(0x2c50c): { /* call 0x3f220 */ tick(s,UINT32_C(0x2c50c),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x2c511),32);s->ip=target;return; }
case UINT32_C(0x2c511): { /* add esp, 4 */ tick(s,UINT32_C(0x2c511),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c514): { /* mov esi, eax */ tick(s,UINT32_C(0x2c514),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2c516): { /* push esi */ tick(s,UINT32_C(0x2c516),1); push(s,s->r[6],32); }
case UINT32_C(0x2c517): { /* call 0x40268 */ tick(s,UINT32_C(0x2c517),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x2c51c),32);s->ip=target;return; }
case UINT32_C(0x2c51c): { /* add esp, 4 */ tick(s,UINT32_C(0x2c51c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c51f): { /* cmp al, 1 */ tick(s,UINT32_C(0x2c51f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c521): { /* jb 0x2c52b */ tick(s,UINT32_C(0x2c521),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c52b);return;} }
case UINT32_C(0x2c523): { /* jbe 0x2c531 */ tick(s,UINT32_C(0x2c523),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2c531);return;} }
case UINT32_C(0x2c525): { /* cmp al, 2 */ tick(s,UINT32_C(0x2c525),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c527): { /* je 0x2c536 */ tick(s,UINT32_C(0x2c527),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c536);return;} }
case UINT32_C(0x2c529): { /* jmp 0x2c553 */ tick(s,UINT32_C(0x2c529),2); s->ip=UINT32_C(0x2c553);return; }
case UINT32_C(0x2c52b): { /* test al, al */ tick(s,UINT32_C(0x2c52b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c52d): { /* je 0x2c536 */ tick(s,UINT32_C(0x2c52d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c536);return;} }
case UINT32_C(0x2c52f): { /* jmp 0x2c553 */ tick(s,UINT32_C(0x2c52f),2); s->ip=UINT32_C(0x2c553);return; }
case UINT32_C(0x2c531): { /* mov al, byte ptr [esi + 0xc] */ tick(s,UINT32_C(0x2c531),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c534): { /* jmp 0x2c54f */ tick(s,UINT32_C(0x2c534),2); s->ip=UINT32_C(0x2c54f);return; }
case UINT32_C(0x2c536): { /* mov byte ptr [esp + 0x1c], 1 */ tick(s,UINT32_C(0x2c536),5); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x2c53b): { /* jmp 0x2c553 */ tick(s,UINT32_C(0x2c53b),2); s->ip=UINT32_C(0x2c553);return; }
case UINT32_C(0x2c53d): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2c53d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2c543): { /* push ebx */ tick(s,UINT32_C(0x2c543),1); push(s,s->r[3],32); }
case UINT32_C(0x2c544): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x2c544),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x2c549),32);s->ip=target;return; }
case UINT32_C(0x2c549): { /* add esp, 8 */ tick(s,UINT32_C(0x2c549),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c54c): { /* mov al, byte ptr [eax + 8] */ tick(s,UINT32_C(0x2c54c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c54f): { /* mov byte ptr [esp + 0x1c], al */ tick(s,UINT32_C(0x2c54f),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c553): { /* cmp byte ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x2c553),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c558): { /* je 0x2c587 */ tick(s,UINT32_C(0x2c558),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c587);return;} }
case UINT32_C(0x2c55a): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2c55a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2c55f): { /* push eax */ tick(s,UINT32_C(0x2c55f),1); push(s,s->r[0],32); }
case UINT32_C(0x2c560): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2c560),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2c565),32);s->ip=target;return; }
case UINT32_C(0x2c565): { /* add esp, 4 */ tick(s,UINT32_C(0x2c565),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c568): { /* mov edi, eax */ tick(s,UINT32_C(0x2c568),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2c56a): { /* mov ebx, eax */ tick(s,UINT32_C(0x2c56a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2c56c): { /* push eax */ tick(s,UINT32_C(0x2c56c),1); push(s,s->r[0],32); }
case UINT32_C(0x2c56d): { /* call 0x16a54 */ tick(s,UINT32_C(0x2c56d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2c572),32);s->ip=target;return; }
case UINT32_C(0x2c572): { /* add esp, 4 */ tick(s,UINT32_C(0x2c572),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c575): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x2c575),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x2c57a): { /* push eax */ tick(s,UINT32_C(0x2c57a),1); push(s,s->r[0],32); }
case UINT32_C(0x2c57b): { /* call 0x2d4fc */ tick(s,UINT32_C(0x2c57b),5); uint32_t target=UINT32_C(0x2d4fc);push(s,UINT32_C(0x2c580),32);s->ip=target;return; }
case UINT32_C(0x2c580): { /* add esp, 4 */ tick(s,UINT32_C(0x2c580),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c583): { /* mov esi, eax */ tick(s,UINT32_C(0x2c583),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2c585): { /* jmp 0x2c5b2 */ tick(s,UINT32_C(0x2c585),2); s->ip=UINT32_C(0x2c5b2);return; }
case UINT32_C(0x2c587): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2c587),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2c58c): { /* push eax */ tick(s,UINT32_C(0x2c58c),1); push(s,s->r[0],32); }
case UINT32_C(0x2c58d): { /* call 0x2d4fc */ tick(s,UINT32_C(0x2c58d),5); uint32_t target=UINT32_C(0x2d4fc);push(s,UINT32_C(0x2c592),32);s->ip=target;return; }
case UINT32_C(0x2c592): { /* add esp, 4 */ tick(s,UINT32_C(0x2c592),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c595): { /* mov edi, eax */ tick(s,UINT32_C(0x2c595),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2c597): { /* push eax */ tick(s,UINT32_C(0x2c597),1); push(s,s->r[0],32); }
case UINT32_C(0x2c598): { /* call 0x16a54 */ tick(s,UINT32_C(0x2c598),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2c59d),32);s->ip=target;return; }
case UINT32_C(0x2c59d): { /* add esp, 4 */ tick(s,UINT32_C(0x2c59d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c5a0): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x2c5a0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x2c5a5): { /* push eax */ tick(s,UINT32_C(0x2c5a5),1); push(s,s->r[0],32); }
case UINT32_C(0x2c5a6): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2c5a6),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2c5ab),32);s->ip=target;return; }
case UINT32_C(0x2c5ab): { /* add esp, 4 */ tick(s,UINT32_C(0x2c5ab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c5ae): { /* mov esi, eax */ tick(s,UINT32_C(0x2c5ae),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2c5b0): { /* mov ebx, eax */ tick(s,UINT32_C(0x2c5b0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2c5b2): { /* push eax */ tick(s,UINT32_C(0x2c5b2),1); push(s,s->r[0],32); }
case UINT32_C(0x2c5b3): { /* call 0x16a54 */ tick(s,UINT32_C(0x2c5b3),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2c5b8),32);s->ip=target;return; }
case UINT32_C(0x2c5b8): { /* add esp, 4 */ tick(s,UINT32_C(0x2c5b8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c5bb): { /* push esi */ tick(s,UINT32_C(0x2c5bb),1); push(s,s->r[6],32); }
case UINT32_C(0x2c5bc): { /* push edi */ tick(s,UINT32_C(0x2c5bc),1); push(s,s->r[7],32); }
case UINT32_C(0x2c5bd): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x2c5bd),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x2c5c2),32);s->ip=target;return; }
case UINT32_C(0x2c5c2): { /* mov esi, eax */ tick(s,UINT32_C(0x2c5c2),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2c5c4): { /* add esp, 8 */ tick(s,UINT32_C(0x2c5c4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c5c7): { /* push ebx */ tick(s,UINT32_C(0x2c5c7),1); push(s,s->r[3],32); }
case UINT32_C(0x2c5c8): { /* call 0x49144 */ tick(s,UINT32_C(0x2c5c8),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x2c5cd),32);s->ip=target;return; }
case UINT32_C(0x2c5cd): { /* add esp, 4 */ tick(s,UINT32_C(0x2c5cd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c5d0): { /* test al, al */ tick(s,UINT32_C(0x2c5d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c5d2): { /* je 0x2c5e6 */ tick(s,UINT32_C(0x2c5d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c5e6);return;} }
case UINT32_C(0x2c5d4): { /* push esi */ tick(s,UINT32_C(0x2c5d4),1); push(s,s->r[6],32); }
case UINT32_C(0x2c5d5): { /* push ebx */ tick(s,UINT32_C(0x2c5d5),1); push(s,s->r[3],32); }
case UINT32_C(0x2c5d6): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x2c5d6),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x2c5db),32);s->ip=target;return; }
case UINT32_C(0x2c5db): { /* add esp, 8 */ tick(s,UINT32_C(0x2c5db),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c5de): { /* add esp, 0x20 */ tick(s,UINT32_C(0x2c5de),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c5e1): { /* pop ebp */ tick(s,UINT32_C(0x2c5e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c5e2): { /* pop edi */ tick(s,UINT32_C(0x2c5e2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c5e3): { /* pop esi */ tick(s,UINT32_C(0x2c5e3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c5e4): { /* pop ebx */ tick(s,UINT32_C(0x2c5e4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c5e5): { /* ret  */ tick(s,UINT32_C(0x2c5e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c5e6): { /* push esi */ tick(s,UINT32_C(0x2c5e6),1); push(s,s->r[6],32); }
case UINT32_C(0x2c5e7): { /* push ebx */ tick(s,UINT32_C(0x2c5e7),1); push(s,s->r[3],32); }
case UINT32_C(0x2c5e8): { /* call 0x2d85c */ tick(s,UINT32_C(0x2c5e8),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2c5ed),32);s->ip=target;return; }
case UINT32_C(0x2c5ed): { /* add esp, 8 */ tick(s,UINT32_C(0x2c5ed),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c5f0): { /* mov eax, esi */ tick(s,UINT32_C(0x2c5f0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2c5f2): { /* add esp, 0x20 */ tick(s,UINT32_C(0x2c5f2),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c5f5): { /* pop ebp */ tick(s,UINT32_C(0x2c5f5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c5f6): { /* pop edi */ tick(s,UINT32_C(0x2c5f6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c5f7): { /* pop esi */ tick(s,UINT32_C(0x2c5f7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c5f8): { /* pop ebx */ tick(s,UINT32_C(0x2c5f8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c5f9): { /* ret  */ tick(s,UINT32_C(0x2c5f9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c5fa): { /* push ebx */ tick(s,UINT32_C(0x2c5fa),1); push(s,s->r[3],32); }
case UINT32_C(0x2c5fb): { /* call 0x3e920 */ tick(s,UINT32_C(0x2c5fb),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2c600),32);s->ip=target;return; }
case UINT32_C(0x2c600): { /* add esp, 4 */ tick(s,UINT32_C(0x2c600),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c603): { /* push eax */ tick(s,UINT32_C(0x2c603),1); push(s,s->r[0],32); }
case UINT32_C(0x2c604): { /* push ebx */ tick(s,UINT32_C(0x2c604),1); push(s,s->r[3],32); }
case UINT32_C(0x2c605): { /* call 0x2d85c */ tick(s,UINT32_C(0x2c605),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2c60a),32);s->ip=target;return; }
case UINT32_C(0x2c60a): { /* add esp, 8 */ tick(s,UINT32_C(0x2c60a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c60d): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2c60d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2c612): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x2c612),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2c616): { /* push eax */ tick(s,UINT32_C(0x2c616),1); push(s,s->r[0],32); }
case UINT32_C(0x2c617): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2c617),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2c61c),32);s->ip=target;return; }
case UINT32_C(0x2c61c): { /* mov edi, eax */ tick(s,UINT32_C(0x2c61c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2c61e): { /* add esp, 4 */ tick(s,UINT32_C(0x2c61e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c621): { /* push eax */ tick(s,UINT32_C(0x2c621),1); push(s,s->r[0],32); }
case UINT32_C(0x2c622): { /* call 0x16a54 */ tick(s,UINT32_C(0x2c622),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2c627),32);s->ip=target;return; }
case UINT32_C(0x2c627): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x2c627),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2c62b): { /* add esp, 4 */ tick(s,UINT32_C(0x2c62b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c62e): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x2c62e),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x2c633): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x2c633),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2c637): { /* push eax */ tick(s,UINT32_C(0x2c637),1); push(s,s->r[0],32); }
case UINT32_C(0x2c638): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2c638),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2c63d),32);s->ip=target;return; }
case UINT32_C(0x2c63d): { /* mov ebx, eax */ tick(s,UINT32_C(0x2c63d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2c63f): { /* add esp, 4 */ tick(s,UINT32_C(0x2c63f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c642): { /* push eax */ tick(s,UINT32_C(0x2c642),1); push(s,s->r[0],32); }
case UINT32_C(0x2c643): { /* call 0x16a54 */ tick(s,UINT32_C(0x2c643),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2c648),32);s->ip=target;return; }
case UINT32_C(0x2c648): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x2c648),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2c64c): { /* add esp, 4 */ tick(s,UINT32_C(0x2c64c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c64f): { /* push ebx */ tick(s,UINT32_C(0x2c64f),1); push(s,s->r[3],32); }
case UINT32_C(0x2c650): { /* push edi */ tick(s,UINT32_C(0x2c650),1); push(s,s->r[7],32); }
case UINT32_C(0x2c651): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x2c651),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x2c656),32);s->ip=target;return; }
case UINT32_C(0x2c656): { /* mov esi, eax */ tick(s,UINT32_C(0x2c656),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2c658): { /* add esp, 8 */ tick(s,UINT32_C(0x2c658),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c65b): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x2c65b),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2c65f): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2c65f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2c663): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2c663),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2c667): { /* call 0x2eafc */ tick(s,UINT32_C(0x2c667),5); uint32_t target=UINT32_C(0x2eafc);push(s,UINT32_C(0x2c66c),32);s->ip=target;return; }
case UINT32_C(0x2c66c): { /* add esp, 8 */ tick(s,UINT32_C(0x2c66c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c66f): { /* test al, al */ tick(s,UINT32_C(0x2c66f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c671): { /* jne 0x2c696 */ tick(s,UINT32_C(0x2c671),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c696);return;} }
case UINT32_C(0x2c673): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2c673),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x2c677): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2c677),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2c67b): { /* call 0x2eafc */ tick(s,UINT32_C(0x2c67b),5); uint32_t target=UINT32_C(0x2eafc);push(s,UINT32_C(0x2c680),32);s->ip=target;return; }
case UINT32_C(0x2c680): { /* add esp, 8 */ tick(s,UINT32_C(0x2c680),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c683): { /* test al, al */ tick(s,UINT32_C(0x2c683),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c685): { /* jne 0x2c696 */ tick(s,UINT32_C(0x2c685),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c696);return;} }
case UINT32_C(0x2c687): { /* push ebp */ tick(s,UINT32_C(0x2c687),1); push(s,s->r[5],32); }
case UINT32_C(0x2c688): { /* push ebx */ tick(s,UINT32_C(0x2c688),1); push(s,s->r[3],32); }
case UINT32_C(0x2c689): { /* push edi */ tick(s,UINT32_C(0x2c689),1); push(s,s->r[7],32); }
case UINT32_C(0x2c68a): { /* call 0x2e444 */ tick(s,UINT32_C(0x2c68a),5); uint32_t target=UINT32_C(0x2e444);push(s,UINT32_C(0x2c68f),32);s->ip=target;return; }
case UINT32_C(0x2c68f): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c68f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c692): { /* test al, al */ tick(s,UINT32_C(0x2c692),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c694): { /* je 0x2c6a3 */ tick(s,UINT32_C(0x2c694),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c6a3);return;} }
case UINT32_C(0x2c696): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2c696),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2c69b): { /* add esp, 0x20 */ tick(s,UINT32_C(0x2c69b),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c69e): { /* pop ebp */ tick(s,UINT32_C(0x2c69e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c69f): { /* pop edi */ tick(s,UINT32_C(0x2c69f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c6a0): { /* pop esi */ tick(s,UINT32_C(0x2c6a0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c6a1): { /* pop ebx */ tick(s,UINT32_C(0x2c6a1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c6a2): { /* ret  */ tick(s,UINT32_C(0x2c6a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c6a3): { /* push edi */ tick(s,UINT32_C(0x2c6a3),1); push(s,s->r[7],32); }
case UINT32_C(0x2c6a4): { /* call 0x49220 */ tick(s,UINT32_C(0x2c6a4),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2c6a9),32);s->ip=target;return; }
case UINT32_C(0x2c6a9): { /* add esp, 4 */ tick(s,UINT32_C(0x2c6a9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c6ac): { /* test al, al */ tick(s,UINT32_C(0x2c6ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c6ae): { /* je 0x2c6e4 */ tick(s,UINT32_C(0x2c6ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c6e4);return;} }
case UINT32_C(0x2c6b0): { /* push ebx */ tick(s,UINT32_C(0x2c6b0),1); push(s,s->r[3],32); }
case UINT32_C(0x2c6b1): { /* call 0x49220 */ tick(s,UINT32_C(0x2c6b1),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2c6b6),32);s->ip=target;return; }
case UINT32_C(0x2c6b6): { /* add esp, 4 */ tick(s,UINT32_C(0x2c6b6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c6b9): { /* test al, al */ tick(s,UINT32_C(0x2c6b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c6bb): { /* je 0x2c6c9 */ tick(s,UINT32_C(0x2c6bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c6c9);return;} }
case UINT32_C(0x2c6bd): { /* push esi */ tick(s,UINT32_C(0x2c6bd),1); push(s,s->r[6],32); }
case UINT32_C(0x2c6be): { /* push edi */ tick(s,UINT32_C(0x2c6be),1); push(s,s->r[7],32); }
case UINT32_C(0x2c6bf): { /* call 0x2d85c */ tick(s,UINT32_C(0x2c6bf),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2c6c4),32);s->ip=target;return; }
case UINT32_C(0x2c6c4): { /* add esp, 8 */ tick(s,UINT32_C(0x2c6c4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c6c7): { /* jmp 0x2c711 */ tick(s,UINT32_C(0x2c6c7),2); s->ip=UINT32_C(0x2c711);return; }
case UINT32_C(0x2c6c9): { /* push esi */ tick(s,UINT32_C(0x2c6c9),1); push(s,s->r[6],32); }
case UINT32_C(0x2c6ca): { /* push ebx */ tick(s,UINT32_C(0x2c6ca),1); push(s,s->r[3],32); }
case UINT32_C(0x2c6cb): { /* call 0x2d85c */ tick(s,UINT32_C(0x2c6cb),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2c6d0),32);s->ip=target;return; }
case UINT32_C(0x2c6d0): { /* add esp, 8 */ tick(s,UINT32_C(0x2c6d0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c6d3): { /* push esi */ tick(s,UINT32_C(0x2c6d3),1); push(s,s->r[6],32); }
case UINT32_C(0x2c6d4): { /* push edi */ tick(s,UINT32_C(0x2c6d4),1); push(s,s->r[7],32); }
case UINT32_C(0x2c6d5): { /* call 0x2d85c */ tick(s,UINT32_C(0x2c6d5),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2c6da),32);s->ip=target;return; }
case UINT32_C(0x2c6da): { /* add esp, 8 */ tick(s,UINT32_C(0x2c6da),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c6dd): { /* call 0x341b0 */ tick(s,UINT32_C(0x2c6dd),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2c6e2),32);s->ip=target;return; }
case UINT32_C(0x2c6e2): { /* jmp 0x2c71b */ tick(s,UINT32_C(0x2c6e2),2); s->ip=UINT32_C(0x2c71b);return; }
case UINT32_C(0x2c6e4): { /* push ebx */ tick(s,UINT32_C(0x2c6e4),1); push(s,s->r[3],32); }
case UINT32_C(0x2c6e5): { /* call 0x49220 */ tick(s,UINT32_C(0x2c6e5),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2c6ea),32);s->ip=target;return; }
case UINT32_C(0x2c6ea): { /* add esp, 4 */ tick(s,UINT32_C(0x2c6ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c6ed): { /* test al, al */ tick(s,UINT32_C(0x2c6ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c6ef): { /* je 0x2c6fd */ tick(s,UINT32_C(0x2c6ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c6fd);return;} }
case UINT32_C(0x2c6f1): { /* push esi */ tick(s,UINT32_C(0x2c6f1),1); push(s,s->r[6],32); }
case UINT32_C(0x2c6f2): { /* push edi */ tick(s,UINT32_C(0x2c6f2),1); push(s,s->r[7],32); }
case UINT32_C(0x2c6f3): { /* call 0x2d85c */ tick(s,UINT32_C(0x2c6f3),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2c6f8),32);s->ip=target;return; }
case UINT32_C(0x2c6f8): { /* add esp, 8 */ tick(s,UINT32_C(0x2c6f8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c6fb): { /* jmp 0x2c711 */ tick(s,UINT32_C(0x2c6fb),2); s->ip=UINT32_C(0x2c711);return; }
case UINT32_C(0x2c6fd): { /* call 0x341b0 */ tick(s,UINT32_C(0x2c6fd),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2c702),32);s->ip=target;return; }
case UINT32_C(0x2c702): { /* push esi */ tick(s,UINT32_C(0x2c702),1); push(s,s->r[6],32); }
case UINT32_C(0x2c703): { /* push edi */ tick(s,UINT32_C(0x2c703),1); push(s,s->r[7],32); }
case UINT32_C(0x2c704): { /* call 0x2d85c */ tick(s,UINT32_C(0x2c704),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2c709),32);s->ip=target;return; }
case UINT32_C(0x2c709): { /* add esp, 8 */ tick(s,UINT32_C(0x2c709),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c70c): { /* call 0x341b0 */ tick(s,UINT32_C(0x2c70c),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2c711),32);s->ip=target;return; }
case UINT32_C(0x2c711): { /* push esi */ tick(s,UINT32_C(0x2c711),1); push(s,s->r[6],32); }
case UINT32_C(0x2c712): { /* push ebx */ tick(s,UINT32_C(0x2c712),1); push(s,s->r[3],32); }
case UINT32_C(0x2c713): { /* call 0x2d85c */ tick(s,UINT32_C(0x2c713),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2c718),32);s->ip=target;return; }
case UINT32_C(0x2c718): { /* add esp, 8 */ tick(s,UINT32_C(0x2c718),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c71b): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2c71b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2c71f): { /* push 0x36 */ tick(s,UINT32_C(0x2c71f),2); push(s,UINT32_C(0x36),32); }
case UINT32_C(0x2c721): { /* call 0x33e0c */ tick(s,UINT32_C(0x2c721),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2c726),32);s->ip=target;return; }
case UINT32_C(0x2c726): { /* add esp, 8 */ tick(s,UINT32_C(0x2c726),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c729): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2c729),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x2c72d): { /* add esp, 0x20 */ tick(s,UINT32_C(0x2c72d),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c730): { /* pop ebp */ tick(s,UINT32_C(0x2c730),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2c731): { /* pop edi */ tick(s,UINT32_C(0x2c731),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c732): { /* pop esi */ tick(s,UINT32_C(0x2c732),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c733): { /* pop ebx */ tick(s,UINT32_C(0x2c733),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c734): { /* ret  */ tick(s,UINT32_C(0x2c734),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c738): { /* push ebx */ tick(s,UINT32_C(0x2c738),1); push(s,s->r[3],32); }
case UINT32_C(0x2c739): { /* push esi */ tick(s,UINT32_C(0x2c739),1); push(s,s->r[6],32); }
case UINT32_C(0x2c73a): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2c73a),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2c73f): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2c73f),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2c742): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c742),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c747): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2c747),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2c74b): { /* inc eax */ tick(s,UINT32_C(0x2c74b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2c74c): { /* push eax */ tick(s,UINT32_C(0x2c74c),1); push(s,s->r[0],32); }
case UINT32_C(0x2c74d): { /* call 0x2eb64 */ tick(s,UINT32_C(0x2c74d),5); uint32_t target=UINT32_C(0x2eb64);push(s,UINT32_C(0x2c752),32);s->ip=target;return; }
case UINT32_C(0x2c752): { /* add esp, 4 */ tick(s,UINT32_C(0x2c752),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c755): { /* push 0 */ tick(s,UINT32_C(0x2c755),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2c757): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c757),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c75c): { /* movzx esi, word ptr [ebx + eax + 2] */ tick(s,UINT32_C(0x2c75c),5); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2c761): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2c761),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2c765): { /* add eax, esi */ tick(s,UINT32_C(0x2c765),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c767): { /* push eax */ tick(s,UINT32_C(0x2c767),1); push(s,s->r[0],32); }
case UINT32_C(0x2c768): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2c768),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2c76d),32);s->ip=target;return; }
case UINT32_C(0x2c76d): { /* mov ebx, eax */ tick(s,UINT32_C(0x2c76d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2c76f): { /* add esp, 4 */ tick(s,UINT32_C(0x2c76f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c772): { /* mov esi, eax */ tick(s,UINT32_C(0x2c772),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2c774): { /* push eax */ tick(s,UINT32_C(0x2c774),1); push(s,s->r[0],32); }
case UINT32_C(0x2c775): { /* call 0x2d85c */ tick(s,UINT32_C(0x2c775),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2c77a),32);s->ip=target;return; }
case UINT32_C(0x2c77a): { /* add esp, 8 */ tick(s,UINT32_C(0x2c77a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c77d): { /* push ebx */ tick(s,UINT32_C(0x2c77d),1); push(s,s->r[3],32); }
case UINT32_C(0x2c77e): { /* call 0x490b4 */ tick(s,UINT32_C(0x2c77e),5); uint32_t target=UINT32_C(0x490b4);push(s,UINT32_C(0x2c783),32);s->ip=target;return; }
case UINT32_C(0x2c783): { /* add esp, 4 */ tick(s,UINT32_C(0x2c783),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c786): { /* test al, al */ tick(s,UINT32_C(0x2c786),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c788): { /* je 0x2c795 */ tick(s,UINT32_C(0x2c788),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c795);return;} }
case UINT32_C(0x2c78a): { /* push ebx */ tick(s,UINT32_C(0x2c78a),1); push(s,s->r[3],32); }
case UINT32_C(0x2c78b): { /* call 0x3f220 */ tick(s,UINT32_C(0x2c78b),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x2c790),32);s->ip=target;return; }
case UINT32_C(0x2c790): { /* add esp, 4 */ tick(s,UINT32_C(0x2c790),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c793): { /* jmp 0x2c7be */ tick(s,UINT32_C(0x2c793),2); s->ip=UINT32_C(0x2c7be);return; }
case UINT32_C(0x2c795): { /* push ebx */ tick(s,UINT32_C(0x2c795),1); push(s,s->r[3],32); }
case UINT32_C(0x2c796): { /* call 0x49114 */ tick(s,UINT32_C(0x2c796),5); uint32_t target=UINT32_C(0x49114);push(s,UINT32_C(0x2c79b),32);s->ip=target;return; }
case UINT32_C(0x2c79b): { /* add esp, 4 */ tick(s,UINT32_C(0x2c79b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c79e): { /* test al, al */ tick(s,UINT32_C(0x2c79e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c7a0): { /* je 0x2c7c0 */ tick(s,UINT32_C(0x2c7a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c7c0);return;} }
case UINT32_C(0x2c7a2): { /* push ebx */ tick(s,UINT32_C(0x2c7a2),1); push(s,s->r[3],32); }
case UINT32_C(0x2c7a3): { /* call 0x3e920 */ tick(s,UINT32_C(0x2c7a3),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2c7a8),32);s->ip=target;return; }
case UINT32_C(0x2c7a8): { /* add esp, 4 */ tick(s,UINT32_C(0x2c7a8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c7ab): { /* push eax */ tick(s,UINT32_C(0x2c7ab),1); push(s,s->r[0],32); }
case UINT32_C(0x2c7ac): { /* push ebx */ tick(s,UINT32_C(0x2c7ac),1); push(s,s->r[3],32); }
case UINT32_C(0x2c7ad): { /* call 0x16a54 */ tick(s,UINT32_C(0x2c7ad),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2c7b2),32);s->ip=target;return; }
case UINT32_C(0x2c7b2): { /* add esp, 4 */ tick(s,UINT32_C(0x2c7b2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c7b5): { /* push eax */ tick(s,UINT32_C(0x2c7b5),1); push(s,s->r[0],32); }
case UINT32_C(0x2c7b6): { /* call 0x3e7a0 */ tick(s,UINT32_C(0x2c7b6),5); uint32_t target=UINT32_C(0x3e7a0);push(s,UINT32_C(0x2c7bb),32);s->ip=target;return; }
case UINT32_C(0x2c7bb): { /* add esp, 8 */ tick(s,UINT32_C(0x2c7bb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c7be): { /* mov esi, eax */ tick(s,UINT32_C(0x2c7be),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2c7c0): { /* call 0x34170 */ tick(s,UINT32_C(0x2c7c0),5); uint32_t target=UINT32_C(0x34170);push(s,UINT32_C(0x2c7c5),32);s->ip=target;return; }
case UINT32_C(0x2c7c5): { /* push esi */ tick(s,UINT32_C(0x2c7c5),1); push(s,s->r[6],32); }
case UINT32_C(0x2c7c6): { /* call 0x16a54 */ tick(s,UINT32_C(0x2c7c6),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2c7cb),32);s->ip=target;return; }
case UINT32_C(0x2c7cb): { /* add esp, 4 */ tick(s,UINT32_C(0x2c7cb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c7ce): { /* pop esi */ tick(s,UINT32_C(0x2c7ce),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c7cf): { /* pop ebx */ tick(s,UINT32_C(0x2c7cf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c7d0): { /* ret  */ tick(s,UINT32_C(0x2c7d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c7d4): { /* push ebx */ tick(s,UINT32_C(0x2c7d4),1); push(s,s->r[3],32); }
case UINT32_C(0x2c7d5): { /* push esi */ tick(s,UINT32_C(0x2c7d5),1); push(s,s->r[6],32); }
case UINT32_C(0x2c7d6): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2c7d6),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x2c7da): { /* mov ebx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x2c7da),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2c7e0): { /* movzx eax, si */ tick(s,UINT32_C(0x2c7e0),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c7e3): { /* shl eax, 4 */ tick(s,UINT32_C(0x2c7e3),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2c7e6): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c7e6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c7ec): { /* add eax, edx */ tick(s,UINT32_C(0x2c7ec),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c7ee): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x2c7ee),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x2c7f2): { /* mov dx, word ptr [ebx + edx*2] */ tick(s,UINT32_C(0x2c7f2),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c7f6): { /* cmp dx, 0x4f */ tick(s,UINT32_C(0x2c7f6),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c7fa): { /* jb 0x2c828 */ tick(s,UINT32_C(0x2c7fa),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c828);return;} }
case UINT32_C(0x2c7fc): { /* jbe 0x2c86c */ tick(s,UINT32_C(0x2c7fc),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2c86c);return;} }
case UINT32_C(0x2c802): { /* cmp dx, 0x6d */ tick(s,UINT32_C(0x2c802),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c806): { /* jb 0x2c81a */ tick(s,UINT32_C(0x2c806),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c81a);return;} }
case UINT32_C(0x2c808): { /* jbe 0x2c86c */ tick(s,UINT32_C(0x2c808),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2c86c);return;} }
case UINT32_C(0x2c80e): { /* cmp dx, 0x70 */ tick(s,UINT32_C(0x2c80e),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x70),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c812): { /* je 0x2c86c */ tick(s,UINT32_C(0x2c812),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2c86c);return;} }
case UINT32_C(0x2c818): { /* jmp 0x2c84d */ tick(s,UINT32_C(0x2c818),2); s->ip=UINT32_C(0x2c84d);return; }
case UINT32_C(0x2c81a): { /* cmp dx, 0x68 */ tick(s,UINT32_C(0x2c81a),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x68),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c81e): { /* jb 0x2c84d */ tick(s,UINT32_C(0x2c81e),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c84d);return;} }
case UINT32_C(0x2c820): { /* cmp dx, 0x6b */ tick(s,UINT32_C(0x2c820),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6b),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c824): { /* jbe 0x2c86c */ tick(s,UINT32_C(0x2c824),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2c86c);return;} }
case UINT32_C(0x2c826): { /* jmp 0x2c84d */ tick(s,UINT32_C(0x2c826),2); s->ip=UINT32_C(0x2c84d);return; }
case UINT32_C(0x2c828): { /* cmp dx, 0x45 */ tick(s,UINT32_C(0x2c828),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x45),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c82c): { /* jb 0x2c83c */ tick(s,UINT32_C(0x2c82c),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c83c);return;} }
case UINT32_C(0x2c82e): { /* cmp dx, 0x4a */ tick(s,UINT32_C(0x2c82e),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4a),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c832): { /* jbe 0x2c890 */ tick(s,UINT32_C(0x2c832),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2c890);return;} }
case UINT32_C(0x2c834): { /* cmp dx, 0x4d */ tick(s,UINT32_C(0x2c834),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4d),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c838): { /* je 0x2c847 */ tick(s,UINT32_C(0x2c838),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c847);return;} }
case UINT32_C(0x2c83a): { /* jmp 0x2c84d */ tick(s,UINT32_C(0x2c83a),2); s->ip=UINT32_C(0x2c84d);return; }
case UINT32_C(0x2c83c): { /* cmp dx, 0x43 */ tick(s,UINT32_C(0x2c83c),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x43),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c840): { /* jne 0x2c84d */ tick(s,UINT32_C(0x2c840),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c84d);return;} }
case UINT32_C(0x2c842): { /* xor al, al */ tick(s,UINT32_C(0x2c842),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c844): { /* pop esi */ tick(s,UINT32_C(0x2c844),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c845): { /* pop ebx */ tick(s,UINT32_C(0x2c845),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c846): { /* ret  */ tick(s,UINT32_C(0x2c846),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c847): { /* mov si, word ptr [eax] */ tick(s,UINT32_C(0x2c847),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c84a): { /* inc esi */ tick(s,UINT32_C(0x2c84a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2c84b): { /* jmp 0x2c7e0 */ tick(s,UINT32_C(0x2c84b),2); s->ip=UINT32_C(0x2c7e0);return; }
case UINT32_C(0x2c84d): { /* movzx eax, si */ tick(s,UINT32_C(0x2c84d),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c850): { /* shl eax, 4 */ tick(s,UINT32_C(0x2c850),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2c853): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c853),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c859): { /* mov bx, word ptr [edx + eax] */ tick(s,UINT32_C(0x2c859),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c85d): { /* jmp 0x2c871 */ tick(s,UINT32_C(0x2c85d),2); s->ip=UINT32_C(0x2c871);return; }
case UINT32_C(0x2c85f): { /* push eax */ tick(s,UINT32_C(0x2c85f),1); push(s,s->r[0],32); }
case UINT32_C(0x2c860): { /* call 0x2c7d4 */ tick(s,UINT32_C(0x2c860),5); uint32_t target=UINT32_C(0x2c7d4);push(s,UINT32_C(0x2c865),32);s->ip=target;return; }
case UINT32_C(0x2c865): { /* add esp, 4 */ tick(s,UINT32_C(0x2c865),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c868): { /* test al, al */ tick(s,UINT32_C(0x2c868),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c86a): { /* je 0x2c871 */ tick(s,UINT32_C(0x2c86a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c871);return;} }
case UINT32_C(0x2c86c): { /* mov al, 1 */ tick(s,UINT32_C(0x2c86c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c86e): { /* pop esi */ tick(s,UINT32_C(0x2c86e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c86f): { /* pop ebx */ tick(s,UINT32_C(0x2c86f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c870): { /* ret  */ tick(s,UINT32_C(0x2c870),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c871): { /* inc ebx */ tick(s,UINT32_C(0x2c871),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2c872): { /* movzx eax, si */ tick(s,UINT32_C(0x2c872),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c875): { /* shl eax, 4 */ tick(s,UINT32_C(0x2c875),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2c878): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c878),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c87e): { /* add eax, edx */ tick(s,UINT32_C(0x2c87e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c880): { /* movzx edx, word ptr [eax + 2] */ tick(s,UINT32_C(0x2c880),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)); }
case UINT32_C(0x2c884): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x2c884),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x2c887): { /* add edx, eax */ tick(s,UINT32_C(0x2c887),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2c889): { /* movzx eax, bx */ tick(s,UINT32_C(0x2c889),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c88c): { /* cmp eax, edx */ tick(s,UINT32_C(0x2c88c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x2c88e): { /* jle 0x2c85f */ tick(s,UINT32_C(0x2c88e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2c85f);return;} }
case UINT32_C(0x2c890): { /* xor al, al */ tick(s,UINT32_C(0x2c890),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c892): { /* pop esi */ tick(s,UINT32_C(0x2c892),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c893): { /* pop ebx */ tick(s,UINT32_C(0x2c893),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c894): { /* ret  */ tick(s,UINT32_C(0x2c894),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c898): { /* push ebx */ tick(s,UINT32_C(0x2c898),1); push(s,s->r[3],32); }
case UINT32_C(0x2c899): { /* push esi */ tick(s,UINT32_C(0x2c899),1); push(s,s->r[6],32); }
case UINT32_C(0x2c89a): { /* push edi */ tick(s,UINT32_C(0x2c89a),1); push(s,s->r[7],32); }
case UINT32_C(0x2c89b): { /* sub esp, 0xc */ tick(s,UINT32_C(0x2c89b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c89e): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x2c89e),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x2c8a3): { /* shl eax, 4 */ tick(s,UINT32_C(0x2c8a3),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2c8a6): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c8a6),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c8ac): { /* lea ebx, [esi + eax] */ tick(s,UINT32_C(0x2c8ac),3); s->r[3]=((UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))); }
case UINT32_C(0x2c8af): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2c8af),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c8b2): { /* inc eax */ tick(s,UINT32_C(0x2c8b2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2c8b3): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x2c8b3),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2c8b7): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2c8b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c8ba): { /* add ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x2c8ba),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c8be): { /* movzx ebx, ax */ tick(s,UINT32_C(0x2c8be),3); s->r[3]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c8c1): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2c8c1),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2c8c4): { /* mov ax, word ptr [esi + ebx] */ tick(s,UINT32_C(0x2c8c4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c8c8): { /* inc eax */ tick(s,UINT32_C(0x2c8c8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2c8c9): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x2c8c9),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2c8cd): { /* mov ax, word ptr [esi + ebx] */ tick(s,UINT32_C(0x2c8cd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c8d1): { /* add ax, word ptr [esi + ebx + 2] */ tick(s,UINT32_C(0x2c8d1),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6] + (s->r[3] * 1u))),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c8d6): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2c8d6),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2c8d9): { /* movzx edi, word ptr [esp + 4] */ tick(s,UINT32_C(0x2c8d9),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2c8de): { /* push edi */ tick(s,UINT32_C(0x2c8de),1); push(s,s->r[7],32); }
case UINT32_C(0x2c8df): { /* call 0x2d4fc */ tick(s,UINT32_C(0x2c8df),5); uint32_t target=UINT32_C(0x2d4fc);push(s,UINT32_C(0x2c8e4),32);s->ip=target;return; }
case UINT32_C(0x2c8e4): { /* add esp, 4 */ tick(s,UINT32_C(0x2c8e4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c8e7): { /* push eax */ tick(s,UINT32_C(0x2c8e7),1); push(s,s->r[0],32); }
case UINT32_C(0x2c8e8): { /* call 0x16a54 */ tick(s,UINT32_C(0x2c8e8),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2c8ed),32);s->ip=target;return; }
case UINT32_C(0x2c8ed): { /* mov esi, eax */ tick(s,UINT32_C(0x2c8ed),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2c8ef): { /* add esp, 4 */ tick(s,UINT32_C(0x2c8ef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c8f2): { /* mov ebx, eax */ tick(s,UINT32_C(0x2c8f2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2c8f4): { /* push edi */ tick(s,UINT32_C(0x2c8f4),1); push(s,s->r[7],32); }
case UINT32_C(0x2c8f5): { /* push eax */ tick(s,UINT32_C(0x2c8f5),1); push(s,s->r[0],32); }
case UINT32_C(0x2c8f6): { /* call 0x2e730 */ tick(s,UINT32_C(0x2c8f6),5); uint32_t target=UINT32_C(0x2e730);push(s,UINT32_C(0x2c8fb),32);s->ip=target;return; }
case UINT32_C(0x2c8fb): { /* add esp, 8 */ tick(s,UINT32_C(0x2c8fb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c8fe): { /* test al, al */ tick(s,UINT32_C(0x2c8fe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c900): { /* je 0x2c907 */ tick(s,UINT32_C(0x2c900),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c907);return;} }
case UINT32_C(0x2c902): { /* mov word ptr [esi], 0 */ tick(s,UINT32_C(0x2c902),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x0),16); }
case UINT32_C(0x2c907): { /* cmp word ptr [ebx], 0 */ tick(s,UINT32_C(0x2c907),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c90b): { /* jne 0x2c921 */ tick(s,UINT32_C(0x2c90b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c921);return;} }
case UINT32_C(0x2c90d): { /* movzx eax, word ptr [esp] */ tick(s,UINT32_C(0x2c90d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16)); }
case UINT32_C(0x2c911): { /* push eax */ tick(s,UINT32_C(0x2c911),1); push(s,s->r[0],32); }
case UINT32_C(0x2c912): { /* call 0x2d4fc */ tick(s,UINT32_C(0x2c912),5); uint32_t target=UINT32_C(0x2d4fc);push(s,UINT32_C(0x2c917),32);s->ip=target;return; }
case UINT32_C(0x2c917): { /* add esp, 4 */ tick(s,UINT32_C(0x2c917),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c91a): { /* xor al, al */ tick(s,UINT32_C(0x2c91a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c91c): { /* jmp 0x2ca00 */ tick(s,UINT32_C(0x2c91c),5); s->ip=UINT32_C(0x2ca00);return; }
case UINT32_C(0x2c921): { /* movzx eax, word ptr [esp] */ tick(s,UINT32_C(0x2c921),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16)); }
case UINT32_C(0x2c925): { /* push eax */ tick(s,UINT32_C(0x2c925),1); push(s,s->r[0],32); }
case UINT32_C(0x2c926): { /* call 0x2d4fc */ tick(s,UINT32_C(0x2c926),5); uint32_t target=UINT32_C(0x2d4fc);push(s,UINT32_C(0x2c92b),32);s->ip=target;return; }
case UINT32_C(0x2c92b): { /* add esp, 4 */ tick(s,UINT32_C(0x2c92b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c92e): { /* push eax */ tick(s,UINT32_C(0x2c92e),1); push(s,s->r[0],32); }
case UINT32_C(0x2c92f): { /* call 0x16a54 */ tick(s,UINT32_C(0x2c92f),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2c934),32);s->ip=target;return; }
case UINT32_C(0x2c934): { /* mov esi, eax */ tick(s,UINT32_C(0x2c934),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2c936): { /* add esp, 4 */ tick(s,UINT32_C(0x2c936),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c939): { /* mov edi, eax */ tick(s,UINT32_C(0x2c939),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2c93b): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x2c93b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c93f): { /* jne 0x2c94a */ tick(s,UINT32_C(0x2c93f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c94a);return;} }
case UINT32_C(0x2c941): { /* xor al, al */ tick(s,UINT32_C(0x2c941),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c943): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c943),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c946): { /* pop edi */ tick(s,UINT32_C(0x2c946),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c947): { /* pop esi */ tick(s,UINT32_C(0x2c947),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c948): { /* pop ebx */ tick(s,UINT32_C(0x2c948),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c949): { /* ret  */ tick(s,UINT32_C(0x2c949),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c94a): { /* movzx edx, word ptr [esp + 8] */ tick(s,UINT32_C(0x2c94a),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2c94f): { /* shl edx, 4 */ tick(s,UINT32_C(0x2c94f),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2c952): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2c952),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2c957): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x2c957),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2c95c): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x2c95c),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x2c963): { /* mov eax, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x2c963),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2c968): { /* mov ax, word ptr [edx + eax] */ tick(s,UINT32_C(0x2c968),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c96c): { /* cmp ax, 0x54 */ tick(s,UINT32_C(0x2c96c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x54),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c970): { /* jb 0x2c9b5 */ tick(s,UINT32_C(0x2c970),2); if((s->flags&CF)){s->ip=UINT32_C(0x2c9b5);return;} }
case UINT32_C(0x2c972): { /* cmp ax, 0x56 */ tick(s,UINT32_C(0x2c972),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x56),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c976): { /* ja 0x2c9b5 */ tick(s,UINT32_C(0x2c976),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2c9b5);return;} }
case UINT32_C(0x2c978): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2c978),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2c97d): { /* push eax */ tick(s,UINT32_C(0x2c97d),1); push(s,s->r[0],32); }
case UINT32_C(0x2c97e): { /* call 0x2c7d4 */ tick(s,UINT32_C(0x2c97e),5); uint32_t target=UINT32_C(0x2c7d4);push(s,UINT32_C(0x2c983),32);s->ip=target;return; }
case UINT32_C(0x2c983): { /* add esp, 4 */ tick(s,UINT32_C(0x2c983),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c986): { /* test al, al */ tick(s,UINT32_C(0x2c986),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c988): { /* je 0x2c99e */ tick(s,UINT32_C(0x2c988),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c99e);return;} }
case UINT32_C(0x2c98a): { /* cmp word ptr [ebx], 0xa */ tick(s,UINT32_C(0x2c98a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c98e): { /* sete al */ tick(s,UINT32_C(0x2c98e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c991): { /* movzx eax, al */ tick(s,UINT32_C(0x2c991),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2c994): { /* add eax, 3 */ tick(s,UINT32_C(0x2c994),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c997): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c997),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c99a): { /* pop edi */ tick(s,UINT32_C(0x2c99a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c99b): { /* pop esi */ tick(s,UINT32_C(0x2c99b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c99c): { /* pop ebx */ tick(s,UINT32_C(0x2c99c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c99d): { /* ret  */ tick(s,UINT32_C(0x2c99d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c99e): { /* push esi */ tick(s,UINT32_C(0x2c99e),1); push(s,s->r[6],32); }
case UINT32_C(0x2c99f): { /* push ebx */ tick(s,UINT32_C(0x2c99f),1); push(s,s->r[3],32); }
case UINT32_C(0x2c9a0): { /* call 0x3ea58 */ tick(s,UINT32_C(0x2c9a0),5); uint32_t target=UINT32_C(0x3ea58);push(s,UINT32_C(0x2c9a5),32);s->ip=target;return; }
case UINT32_C(0x2c9a5): { /* add esp, 8 */ tick(s,UINT32_C(0x2c9a5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c9a8): { /* test al, al */ tick(s,UINT32_C(0x2c9a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c9aa): { /* je 0x2c9fe */ tick(s,UINT32_C(0x2c9aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c9fe);return;} }
case UINT32_C(0x2c9ac): { /* mov al, 2 */ tick(s,UINT32_C(0x2c9ac),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c9ae): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c9ae),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c9b1): { /* pop edi */ tick(s,UINT32_C(0x2c9b1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c9b2): { /* pop esi */ tick(s,UINT32_C(0x2c9b2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c9b3): { /* pop ebx */ tick(s,UINT32_C(0x2c9b3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c9b4): { /* ret  */ tick(s,UINT32_C(0x2c9b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c9b5): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2c9b5),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2c9ba): { /* push eax */ tick(s,UINT32_C(0x2c9ba),1); push(s,s->r[0],32); }
case UINT32_C(0x2c9bb): { /* call 0x2c7d4 */ tick(s,UINT32_C(0x2c9bb),5); uint32_t target=UINT32_C(0x2c7d4);push(s,UINT32_C(0x2c9c0),32);s->ip=target;return; }
case UINT32_C(0x2c9c0): { /* add esp, 4 */ tick(s,UINT32_C(0x2c9c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c9c3): { /* test al, al */ tick(s,UINT32_C(0x2c9c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c9c5): { /* je 0x2c9db */ tick(s,UINT32_C(0x2c9c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c9db);return;} }
case UINT32_C(0x2c9c7): { /* cmp word ptr [ebx], 0xa */ tick(s,UINT32_C(0x2c9c7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c9cb): { /* sete al */ tick(s,UINT32_C(0x2c9cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c9ce): { /* movzx eax, al */ tick(s,UINT32_C(0x2c9ce),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2c9d1): { /* add eax, 3 */ tick(s,UINT32_C(0x2c9d1),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2c9d4): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c9d4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c9d7): { /* pop edi */ tick(s,UINT32_C(0x2c9d7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c9d8): { /* pop esi */ tick(s,UINT32_C(0x2c9d8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c9d9): { /* pop ebx */ tick(s,UINT32_C(0x2c9d9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c9da): { /* ret  */ tick(s,UINT32_C(0x2c9da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c9db): { /* push edi */ tick(s,UINT32_C(0x2c9db),1); push(s,s->r[7],32); }
case UINT32_C(0x2c9dc): { /* push ebx */ tick(s,UINT32_C(0x2c9dc),1); push(s,s->r[3],32); }
case UINT32_C(0x2c9dd): { /* call 0x3ea58 */ tick(s,UINT32_C(0x2c9dd),5); uint32_t target=UINT32_C(0x3ea58);push(s,UINT32_C(0x2c9e2),32);s->ip=target;return; }
case UINT32_C(0x2c9e2): { /* add esp, 8 */ tick(s,UINT32_C(0x2c9e2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c9e5): { /* test al, al */ tick(s,UINT32_C(0x2c9e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c9e7): { /* je 0x2c9fe */ tick(s,UINT32_C(0x2c9e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c9fe);return;} }
case UINT32_C(0x2c9e9): { /* cmp word ptr [ebx], 5 */ tick(s,UINT32_C(0x2c9e9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c9ed): { /* je 0x2c9f5 */ tick(s,UINT32_C(0x2c9ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2c9f5);return;} }
case UINT32_C(0x2c9ef): { /* cmp word ptr [edi], 3 */ tick(s,UINT32_C(0x2c9ef),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c9f3): { /* jne 0x2c9fe */ tick(s,UINT32_C(0x2c9f3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c9fe);return;} }
case UINT32_C(0x2c9f5): { /* mov al, 2 */ tick(s,UINT32_C(0x2c9f5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c9f7): { /* add esp, 0xc */ tick(s,UINT32_C(0x2c9f7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2c9fa): { /* pop edi */ tick(s,UINT32_C(0x2c9fa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2c9fb): { /* pop esi */ tick(s,UINT32_C(0x2c9fb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2c9fc): { /* pop ebx */ tick(s,UINT32_C(0x2c9fc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2c9fd): { /* ret  */ tick(s,UINT32_C(0x2c9fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2c9fe): { /* mov al, 1 */ tick(s,UINT32_C(0x2c9fe),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca00): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ca00),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ca03): { /* pop edi */ tick(s,UINT32_C(0x2ca03),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ca04): { /* pop esi */ tick(s,UINT32_C(0x2ca04),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ca05): { /* pop ebx */ tick(s,UINT32_C(0x2ca05),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ca06): { /* ret  */ tick(s,UINT32_C(0x2ca06),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ca08): { /* or cl, ch */ tick(s,UINT32_C(0x2ca08),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca0a): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ca0a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca0c): { /* out dx, al */ tick(s,UINT32_C(0x2ca0c),1); fail(s,"unsupported out"); }
case UINT32_C(0x2ca0d): { /* retf 2 */ tick(s,UINT32_C(0x2ca0d),3); uint32_t offset=pop(s,32);s->seg[CS]=(uint16_t)pop(s,32);s->ip=offset;stack_add(s,2);return; }
case UINT32_C(0x2ca1c): { /* add al, 0xcb */ tick(s,UINT32_C(0x2ca1c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca1e): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ca1e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca20): { /* add al, 0xcb */ tick(s,UINT32_C(0x2ca20),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca22): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ca22),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca24): { /* sbb bl, cl */ tick(s,UINT32_C(0x2ca24),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca26): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ca26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca28): { /* sbb bl, cl */ tick(s,UINT32_C(0x2ca28),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca2a): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ca2a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca2c): { /* sub al, 0xcb */ tick(s,UINT32_C(0x2ca2c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca2e): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ca2e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca30): { /* sub al, 0xcb */ tick(s,UINT32_C(0x2ca30),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca32): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ca32),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca34): { /* sub al, 0xcb */ tick(s,UINT32_C(0x2ca34),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca36): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ca36),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca38): { /* sub al, 0xcb */ tick(s,UINT32_C(0x2ca38),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca3a): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ca3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca3c): { /* sub al, 0xcb */ tick(s,UINT32_C(0x2ca3c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca3e): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ca3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca40): { /* sub al, 0xcb */ tick(s,UINT32_C(0x2ca40),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcb),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca42): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2ca42),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ca44): { /* push ebx */ tick(s,UINT32_C(0x2ca44),1); push(s,s->r[3],32); }
case UINT32_C(0x2ca45): { /* push esi */ tick(s,UINT32_C(0x2ca45),1); push(s,s->r[6],32); }
case UINT32_C(0x2ca46): { /* push edi */ tick(s,UINT32_C(0x2ca46),1); push(s,s->r[7],32); }
case UINT32_C(0x2ca47): { /* push ebp */ tick(s,UINT32_C(0x2ca47),1); push(s,s->r[5],32); }
case UINT32_C(0x2ca48): { /* mov ebp, esp */ tick(s,UINT32_C(0x2ca48),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2ca4a): { /* sub esp, 0x48 */ tick(s,UINT32_C(0x2ca4a),3); uint32_t a=s->r[4],b=UINT32_C(0x48),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ca4d): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x2ca4d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x2ca50): { /* mov eax, ebx */ tick(s,UINT32_C(0x2ca50),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2ca52): { /* shl eax, 4 */ tick(s,UINT32_C(0x2ca52),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2ca55): { /* mov ecx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ca55),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ca5b): { /* mov dx, word ptr [ecx + eax] */ tick(s,UINT32_C(0x2ca5b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ca5f): { /* inc edx */ tick(s,UINT32_C(0x2ca5f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2ca60): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x2ca60),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2ca63): { /* mov dx, word ptr [ecx + eax] */ tick(s,UINT32_C(0x2ca63),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ca67): { /* add dx, word ptr [ecx + eax + 2] */ tick(s,UINT32_C(0x2ca67),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1] + (s->r[0] * 1u))),16),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ca6c): { /* movzx edx, dx */ tick(s,UINT32_C(0x2ca6c),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2ca6f): { /* shl edx, 4 */ tick(s,UINT32_C(0x2ca6f),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2ca72): { /* mov di, word ptr [ecx + edx] */ tick(s,UINT32_C(0x2ca72),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[2] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ca76): { /* inc edi */ tick(s,UINT32_C(0x2ca76),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2ca77): { /* mov dword ptr [ebp - 0x1c], edi */ tick(s,UINT32_C(0x2ca77),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[7],32); }
case UINT32_C(0x2ca7a): { /* mov di, word ptr [ecx + edx] */ tick(s,UINT32_C(0x2ca7a),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[2] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ca7e): { /* mov dword ptr [ebp - 0x10], edi */ tick(s,UINT32_C(0x2ca7e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[7],32); }
case UINT32_C(0x2ca81): { /* mov dx, word ptr [ecx + edx + 2] */ tick(s,UINT32_C(0x2ca81),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1] + (s->r[2] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ca86): { /* add dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x2ca86),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=s->r[2],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),v,32); }
case UINT32_C(0x2ca89): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2ca89),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2ca8c): { /* mov dword ptr [ebp - 0x2c], edx */ tick(s,UINT32_C(0x2ca8c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2ca8f): { /* movzx edx, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2ca8f),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)); }
case UINT32_C(0x2ca93): { /* shl edx, 4 */ tick(s,UINT32_C(0x2ca93),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2ca96): { /* movzx edx, word ptr [ecx + edx + 4] */ tick(s,UINT32_C(0x2ca96),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1] + (s->r[2] * 1u))),16)); }
case UINT32_C(0x2ca9b): { /* add edx, edx */ tick(s,UINT32_C(0x2ca9b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ca9d): { /* mov edi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x2ca9d),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2caa3): { /* mov dword ptr [ebp - 0x48], edi */ tick(s,UINT32_C(0x2caa3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x2caa6): { /* add edx, edi */ tick(s,UINT32_C(0x2caa6),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2caa8): { /* mov di, word ptr [edx] */ tick(s,UINT32_C(0x2caa8),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2caab): { /* movzx eax, word ptr [ecx + eax] */ tick(s,UINT32_C(0x2caab),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2caaf): { /* shl eax, 4 */ tick(s,UINT32_C(0x2caaf),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2cab2): { /* movzx eax, word ptr [ecx + eax + 0x14] */ tick(s,UINT32_C(0x2cab2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[1] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2cab7): { /* add eax, eax */ tick(s,UINT32_C(0x2cab7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2cab9): { /* add eax, dword ptr [ebp - 0x48] */ tick(s,UINT32_C(0x2cab9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffb8) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2cabc): { /* cmp word ptr [eax], 0x4e */ tick(s,UINT32_C(0x2cabc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2cac0): { /* jne 0x2cacf */ tick(s,UINT32_C(0x2cac0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2cacf);return;} }
case UINT32_C(0x2cac2): { /* movzx eax, word ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2cac2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16)); }
case UINT32_C(0x2cac6): { /* push eax */ tick(s,UINT32_C(0x2cac6),1); push(s,s->r[0],32); }
case UINT32_C(0x2cac7): { /* call 0x2be38 */ tick(s,UINT32_C(0x2cac7),5); uint32_t target=UINT32_C(0x2be38);push(s,UINT32_C(0x2cacc),32);s->ip=target;return; }
case UINT32_C(0x2cacc): { /* add esp, 4 */ tick(s,UINT32_C(0x2cacc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cacf): { /* movzx eax, bx */ tick(s,UINT32_C(0x2cacf),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2cad2): { /* push eax */ tick(s,UINT32_C(0x2cad2),1); push(s,s->r[0],32); }
case UINT32_C(0x2cad3): { /* call 0x2c898 */ tick(s,UINT32_C(0x2cad3),5); uint32_t target=UINT32_C(0x2c898);push(s,UINT32_C(0x2cad8),32);s->ip=target;return; }
case UINT32_C(0x2cad8): { /* add esp, 4 */ tick(s,UINT32_C(0x2cad8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cadb): { /* cmp al, 4 */ tick(s,UINT32_C(0x2cadb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x2cadd): { /* ja 0x2d03a */ tick(s,UINT32_C(0x2cadd),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d03a);return;} }
case UINT32_C(0x2cae3): { /* movzx eax, al */ tick(s,UINT32_C(0x2cae3),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2cae6): { /* jmp dword ptr cs:[eax*4 + 0x2ca08] */ tick(s,UINT32_C(0x2cae6),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2ca08) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x2caee): { /* mov eax, edi */ tick(s,UINT32_C(0x2caee),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2caf0): { /* sub eax, 0x52 */ tick(s,UINT32_C(0x2caf0),3); uint32_t a=s->r[0],b=UINT32_C(0x52),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2caf3): { /* cmp ax, 9 */ tick(s,UINT32_C(0x2caf3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x2caf7): { /* ja 0x2cb40 */ tick(s,UINT32_C(0x2caf7),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2cb40);return;} }
case UINT32_C(0x2caf9): { /* movzx eax, ax */ tick(s,UINT32_C(0x2caf9),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2cafc): { /* jmp dword ptr cs:[eax*4 + 0x2ca1c] */ tick(s,UINT32_C(0x2cafc),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2ca1c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x2cb04): { /* push ebx */ tick(s,UINT32_C(0x2cb04),1); push(s,s->r[3],32); }
case UINT32_C(0x2cb05): { /* movzx eax, di */ tick(s,UINT32_C(0x2cb05),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2cb08): { /* push eax */ tick(s,UINT32_C(0x2cb08),1); push(s,s->r[0],32); }
case UINT32_C(0x2cb09): { /* call 0x2d044 */ tick(s,UINT32_C(0x2cb09),5); uint32_t target=UINT32_C(0x2d044);push(s,UINT32_C(0x2cb0e),32);s->ip=target;return; }
case UINT32_C(0x2cb0e): { /* add esp, 8 */ tick(s,UINT32_C(0x2cb0e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cb11): { /* mov esi, eax */ tick(s,UINT32_C(0x2cb11),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2cb13): { /* jmp 0x2d03a */ tick(s,UINT32_C(0x2cb13),5); s->ip=UINT32_C(0x2d03a);return; }
case UINT32_C(0x2cb18): { /* push ebx */ tick(s,UINT32_C(0x2cb18),1); push(s,s->r[3],32); }
case UINT32_C(0x2cb19): { /* movzx eax, di */ tick(s,UINT32_C(0x2cb19),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2cb1c): { /* push eax */ tick(s,UINT32_C(0x2cb1c),1); push(s,s->r[0],32); }
case UINT32_C(0x2cb1d): { /* call 0x2d224 */ tick(s,UINT32_C(0x2cb1d),5); uint32_t target=UINT32_C(0x2d224);push(s,UINT32_C(0x2cb22),32);s->ip=target;return; }
case UINT32_C(0x2cb22): { /* add esp, 8 */ tick(s,UINT32_C(0x2cb22),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cb25): { /* mov esi, eax */ tick(s,UINT32_C(0x2cb25),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2cb27): { /* jmp 0x2d03a */ tick(s,UINT32_C(0x2cb27),5); s->ip=UINT32_C(0x2d03a);return; }
case UINT32_C(0x2cb2c): { /* push ebx */ tick(s,UINT32_C(0x2cb2c),1); push(s,s->r[3],32); }
case UINT32_C(0x2cb2d): { /* movzx eax, di */ tick(s,UINT32_C(0x2cb2d),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2cb30): { /* push eax */ tick(s,UINT32_C(0x2cb30),1); push(s,s->r[0],32); }
case UINT32_C(0x2cb31): { /* call 0x2d370 */ tick(s,UINT32_C(0x2cb31),5); uint32_t target=UINT32_C(0x2d370);push(s,UINT32_C(0x2cb36),32);s->ip=target;return; }
case UINT32_C(0x2cb36): { /* add esp, 8 */ tick(s,UINT32_C(0x2cb36),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cb39): { /* mov esi, eax */ tick(s,UINT32_C(0x2cb39),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2cb3b): { /* jmp 0x2d03a */ tick(s,UINT32_C(0x2cb3b),5); s->ip=UINT32_C(0x2d03a);return; }
case UINT32_C(0x2cb40): { /* push ebx */ tick(s,UINT32_C(0x2cb40),1); push(s,s->r[3],32); }
case UINT32_C(0x2cb41): { /* call 0x35008 */ tick(s,UINT32_C(0x2cb41),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cb46),32);s->ip=target;return; }
case UINT32_C(0x2cb46): { /* mov esi, eax */ tick(s,UINT32_C(0x2cb46),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2cb48): { /* add esp, 4 */ tick(s,UINT32_C(0x2cb48),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cb4b): { /* push ebx */ tick(s,UINT32_C(0x2cb4b),1); push(s,s->r[3],32); }
case UINT32_C(0x2cb4c): { /* call 0x35008 */ tick(s,UINT32_C(0x2cb4c),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cb51),32);s->ip=target;return; }
case UINT32_C(0x2cb51): { /* mov edi, eax */ tick(s,UINT32_C(0x2cb51),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2cb53): { /* add esp, 4 */ tick(s,UINT32_C(0x2cb53),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cb56): { /* push ebx */ tick(s,UINT32_C(0x2cb56),1); push(s,s->r[3],32); }
case UINT32_C(0x2cb57): { /* call 0x35008 */ tick(s,UINT32_C(0x2cb57),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cb5c),32);s->ip=target;return; }
case UINT32_C(0x2cb5c): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x2cb5c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cb5f): { /* add esp, 4 */ tick(s,UINT32_C(0x2cb5f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cb62): { /* push ebx */ tick(s,UINT32_C(0x2cb62),1); push(s,s->r[3],32); }
case UINT32_C(0x2cb63): { /* call 0x35008 */ tick(s,UINT32_C(0x2cb63),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cb68),32);s->ip=target;return; }
case UINT32_C(0x2cb68): { /* mov dword ptr [ebp - 0x44], eax */ tick(s,UINT32_C(0x2cb68),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cb6b): { /* add esp, 4 */ tick(s,UINT32_C(0x2cb6b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cb6e): { /* push ebx */ tick(s,UINT32_C(0x2cb6e),1); push(s,s->r[3],32); }
case UINT32_C(0x2cb6f): { /* call 0x35008 */ tick(s,UINT32_C(0x2cb6f),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cb74),32);s->ip=target;return; }
case UINT32_C(0x2cb74): { /* mov dword ptr [ebp - 0x40], eax */ tick(s,UINT32_C(0x2cb74),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cb77): { /* add esp, 4 */ tick(s,UINT32_C(0x2cb77),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cb7a): { /* push 0x61f10 */ tick(s,UINT32_C(0x2cb7a),5); push(s,UINT32_C(0x61f10),32); }
case UINT32_C(0x2cb7f): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2cb7f),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2cb84),32);s->ip=target;return; }
case UINT32_C(0x2cb84): { /* mov ebx, eax */ tick(s,UINT32_C(0x2cb84),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2cb86): { /* add esp, 4 */ tick(s,UINT32_C(0x2cb86),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cb89): { /* movzx esi, si */ tick(s,UINT32_C(0x2cb89),3); s->r[6]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2cb8c): { /* mov eax, esi */ tick(s,UINT32_C(0x2cb8c),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2cb8e): { /* shl eax, 4 */ tick(s,UINT32_C(0x2cb8e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2cb91): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cb91),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cb97): { /* mov word ptr [edx + eax + 4], bx */ tick(s,UINT32_C(0x2cb97),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cb9c): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cb9c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cba2): { /* mov word ptr [edx + eax + 2], 2 */ tick(s,UINT32_C(0x2cba2),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x2),16); }
case UINT32_C(0x2cba9): { /* mov ebx, edi */ tick(s,UINT32_C(0x2cba9),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x2cbab): { /* dec ebx */ tick(s,UINT32_C(0x2cbab),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2cbac): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cbac),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cbb2): { /* mov word ptr [edx + eax], bx */ tick(s,UINT32_C(0x2cbb2),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cbb6): { /* movzx eax, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2cbb6),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)); }
case UINT32_C(0x2cbba): { /* shl eax, 4 */ tick(s,UINT32_C(0x2cbba),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2cbbd): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cbbd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cbc3): { /* lea ebx, [edx + eax] */ tick(s,UINT32_C(0x2cbc3),3); s->r[3]=((UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))); }
case UINT32_C(0x2cbc6): { /* movzx eax, word ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2cbc6),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),16)); }
case UINT32_C(0x2cbca): { /* shl eax, 4 */ tick(s,UINT32_C(0x2cbca),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2cbcd): { /* mov bx, word ptr [ebx + 4] */ tick(s,UINT32_C(0x2cbcd),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2cbd1): { /* mov word ptr [edx + eax + 4], bx */ tick(s,UINT32_C(0x2cbd1),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cbd6): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cbd6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cbdc): { /* mov word ptr [edx + eax + 2], 2 */ tick(s,UINT32_C(0x2cbdc),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x2),16); }
case UINT32_C(0x2cbe3): { /* mov ebx, dword ptr [ebp - 0x44] */ tick(s,UINT32_C(0x2cbe3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),32)); }
case UINT32_C(0x2cbe6): { /* dec ebx */ tick(s,UINT32_C(0x2cbe6),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2cbe7): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cbe7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cbed): { /* mov word ptr [edx + eax], bx */ tick(s,UINT32_C(0x2cbed),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cbf1): { /* movzx ebx, word ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2cbf1),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16)); }
case UINT32_C(0x2cbf5): { /* push ebx */ tick(s,UINT32_C(0x2cbf5),1); push(s,s->r[3],32); }
case UINT32_C(0x2cbf6): { /* movzx eax, di */ tick(s,UINT32_C(0x2cbf6),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2cbf9): { /* push eax */ tick(s,UINT32_C(0x2cbf9),1); push(s,s->r[0],32); }
case UINT32_C(0x2cbfa): { /* call 0x1178c */ tick(s,UINT32_C(0x2cbfa),5); uint32_t target=UINT32_C(0x1178c);push(s,UINT32_C(0x2cbff),32);s->ip=target;return; }
case UINT32_C(0x2cbff): { /* add esp, 8 */ tick(s,UINT32_C(0x2cbff),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cc02): { /* push ebx */ tick(s,UINT32_C(0x2cc02),1); push(s,s->r[3],32); }
case UINT32_C(0x2cc03): { /* movzx eax, word ptr [ebp - 0x44] */ tick(s,UINT32_C(0x2cc03),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),16)); }
case UINT32_C(0x2cc07): { /* push eax */ tick(s,UINT32_C(0x2cc07),1); push(s,s->r[0],32); }
case UINT32_C(0x2cc08): { /* call 0x1178c */ tick(s,UINT32_C(0x2cc08),5); uint32_t target=UINT32_C(0x1178c);push(s,UINT32_C(0x2cc0d),32);s->ip=target;return; }
case UINT32_C(0x2cc0d): { /* add esp, 8 */ tick(s,UINT32_C(0x2cc0d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cc10): { /* movzx eax, word ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x2cc10),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),16)); }
case UINT32_C(0x2cc14): { /* push eax */ tick(s,UINT32_C(0x2cc14),1); push(s,s->r[0],32); }
case UINT32_C(0x2cc15): { /* movzx eax, word ptr [ebp - 0x40] */ tick(s,UINT32_C(0x2cc15),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),16)); }
case UINT32_C(0x2cc19): { /* push eax */ tick(s,UINT32_C(0x2cc19),1); push(s,s->r[0],32); }
case UINT32_C(0x2cc1a): { /* call 0x1178c */ tick(s,UINT32_C(0x2cc1a),5); uint32_t target=UINT32_C(0x1178c);push(s,UINT32_C(0x2cc1f),32);s->ip=target;return; }
case UINT32_C(0x2cc1f): { /* add esp, 8 */ tick(s,UINT32_C(0x2cc1f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cc22): { /* push esi */ tick(s,UINT32_C(0x2cc22),1); push(s,s->r[6],32); }
case UINT32_C(0x2cc23): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2cc23),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2cc28),32);s->ip=target;return; }
case UINT32_C(0x2cc28): { /* add esp, 4 */ tick(s,UINT32_C(0x2cc28),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cc2b): { /* mov esi, eax */ tick(s,UINT32_C(0x2cc2b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2cc2d): { /* mov eax, esi */ tick(s,UINT32_C(0x2cc2d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2cc2f): { /* leave  */ tick(s,UINT32_C(0x2cc2f),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2cc30): { /* pop edi */ tick(s,UINT32_C(0x2cc30),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2cc31): { /* pop esi */ tick(s,UINT32_C(0x2cc31),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2cc32): { /* pop ebx */ tick(s,UINT32_C(0x2cc32),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cc33): { /* ret  */ tick(s,UINT32_C(0x2cc33),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cc34): { /* push ebx */ tick(s,UINT32_C(0x2cc34),1); push(s,s->r[3],32); }
case UINT32_C(0x2cc35): { /* call 0x35008 */ tick(s,UINT32_C(0x2cc35),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cc3a),32);s->ip=target;return; }
case UINT32_C(0x2cc3a): { /* mov esi, eax */ tick(s,UINT32_C(0x2cc3a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2cc3c): { /* add esp, 4 */ tick(s,UINT32_C(0x2cc3c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cc3f): { /* mov dword ptr [ebp - 0x3c], eax */ tick(s,UINT32_C(0x2cc3f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cc42): { /* push ebx */ tick(s,UINT32_C(0x2cc42),1); push(s,s->r[3],32); }
case UINT32_C(0x2cc43): { /* call 0x35008 */ tick(s,UINT32_C(0x2cc43),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cc48),32);s->ip=target;return; }
case UINT32_C(0x2cc48): { /* mov edi, eax */ tick(s,UINT32_C(0x2cc48),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2cc4a): { /* add esp, 4 */ tick(s,UINT32_C(0x2cc4a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cc4d): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x2cc4d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cc50): { /* push ebx */ tick(s,UINT32_C(0x2cc50),1); push(s,s->r[3],32); }
case UINT32_C(0x2cc51): { /* call 0x35008 */ tick(s,UINT32_C(0x2cc51),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cc56),32);s->ip=target;return; }
case UINT32_C(0x2cc56): { /* add esp, 4 */ tick(s,UINT32_C(0x2cc56),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cc59): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x2cc59),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cc5c): { /* push ebx */ tick(s,UINT32_C(0x2cc5c),1); push(s,s->r[3],32); }
case UINT32_C(0x2cc5d): { /* call 0x35008 */ tick(s,UINT32_C(0x2cc5d),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cc62),32);s->ip=target;return; }
case UINT32_C(0x2cc62): { /* add esp, 4 */ tick(s,UINT32_C(0x2cc62),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cc65): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x2cc65),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cc68): { /* push ebx */ tick(s,UINT32_C(0x2cc68),1); push(s,s->r[3],32); }
case UINT32_C(0x2cc69): { /* call 0x35008 */ tick(s,UINT32_C(0x2cc69),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cc6e),32);s->ip=target;return; }
case UINT32_C(0x2cc6e): { /* add esp, 4 */ tick(s,UINT32_C(0x2cc6e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cc71): { /* mov dword ptr [ebp - 0x38], eax */ tick(s,UINT32_C(0x2cc71),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cc74): { /* push ebx */ tick(s,UINT32_C(0x2cc74),1); push(s,s->r[3],32); }
case UINT32_C(0x2cc75): { /* call 0x35008 */ tick(s,UINT32_C(0x2cc75),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cc7a),32);s->ip=target;return; }
case UINT32_C(0x2cc7a): { /* add esp, 4 */ tick(s,UINT32_C(0x2cc7a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cc7d): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x2cc7d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cc80): { /* push ebx */ tick(s,UINT32_C(0x2cc80),1); push(s,s->r[3],32); }
case UINT32_C(0x2cc81): { /* call 0x35008 */ tick(s,UINT32_C(0x2cc81),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cc86),32);s->ip=target;return; }
case UINT32_C(0x2cc86): { /* add esp, 4 */ tick(s,UINT32_C(0x2cc86),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cc89): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x2cc89),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cc8c): { /* push ebx */ tick(s,UINT32_C(0x2cc8c),1); push(s,s->r[3],32); }
case UINT32_C(0x2cc8d): { /* call 0x35008 */ tick(s,UINT32_C(0x2cc8d),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cc92),32);s->ip=target;return; }
case UINT32_C(0x2cc92): { /* add esp, 4 */ tick(s,UINT32_C(0x2cc92),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cc95): { /* mov dword ptr [ebp - 0x30], eax */ tick(s,UINT32_C(0x2cc95),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cc98): { /* push ebx */ tick(s,UINT32_C(0x2cc98),1); push(s,s->r[3],32); }
case UINT32_C(0x2cc99): { /* call 0x35008 */ tick(s,UINT32_C(0x2cc99),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cc9e),32);s->ip=target;return; }
case UINT32_C(0x2cc9e): { /* add esp, 4 */ tick(s,UINT32_C(0x2cc9e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cca1): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x2cca1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cca4): { /* call 0x35460 */ tick(s,UINT32_C(0x2cca4),5); uint32_t target=UINT32_C(0x35460);push(s,UINT32_C(0x2cca9),32);s->ip=target;return; }
case UINT32_C(0x2cca9): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x2cca9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2ccac): { /* push 0x61f18 */ tick(s,UINT32_C(0x2ccac),5); push(s,UINT32_C(0x61f18),32); }
case UINT32_C(0x2ccb1): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2ccb1),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2ccb6),32);s->ip=target;return; }
case UINT32_C(0x2ccb6): { /* mov ebx, eax */ tick(s,UINT32_C(0x2ccb6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2ccb8): { /* add esp, 4 */ tick(s,UINT32_C(0x2ccb8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ccbb): { /* movzx eax, si */ tick(s,UINT32_C(0x2ccbb),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2ccbe): { /* shl eax, 4 */ tick(s,UINT32_C(0x2ccbe),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2ccc1): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ccc1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ccc7): { /* mov word ptr [edx + eax + 4], bx */ tick(s,UINT32_C(0x2ccc7),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cccc): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cccc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ccd2): { /* mov word ptr [edx + eax + 2], 2 */ tick(s,UINT32_C(0x2ccd2),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x2),16); }
case UINT32_C(0x2ccd9): { /* dec edi */ tick(s,UINT32_C(0x2ccd9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2ccda): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ccda),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cce0): { /* mov word ptr [edx + eax], di */ tick(s,UINT32_C(0x2cce0),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cce4): { /* movzx esi, word ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2cce4),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16)); }
case UINT32_C(0x2cce8): { /* push esi */ tick(s,UINT32_C(0x2cce8),1); push(s,s->r[6],32); }
case UINT32_C(0x2cce9): { /* call 0x2d4fc */ tick(s,UINT32_C(0x2cce9),5); uint32_t target=UINT32_C(0x2d4fc);push(s,UINT32_C(0x2ccee),32);s->ip=target;return; }
case UINT32_C(0x2ccee): { /* add esp, 4 */ tick(s,UINT32_C(0x2ccee),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ccf1): { /* mov ebx, eax */ tick(s,UINT32_C(0x2ccf1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2ccf3): { /* cmp word ptr [eax], 0x17 */ tick(s,UINT32_C(0x2ccf3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x2ccf7): { /* je 0x2cd17 */ tick(s,UINT32_C(0x2ccf7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cd17);return;} }
case UINT32_C(0x2ccf9): { /* cmp word ptr [eax], 0x18 */ tick(s,UINT32_C(0x2ccf9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x2ccfd): { /* je 0x2cd17 */ tick(s,UINT32_C(0x2ccfd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2cd17);return;} }
case UINT32_C(0x2ccff): { /* push 0x45 */ tick(s,UINT32_C(0x2ccff),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2cd01): { /* push esi */ tick(s,UINT32_C(0x2cd01),1); push(s,s->r[6],32); }
case UINT32_C(0x2cd02): { /* call 0x30c38 */ tick(s,UINT32_C(0x2cd02),5); uint32_t target=UINT32_C(0x30c38);push(s,UINT32_C(0x2cd07),32);s->ip=target;return; }
case UINT32_C(0x2cd07): { /* add esp, 8 */ tick(s,UINT32_C(0x2cd07),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cd0a): { /* mov esi, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2cd0a),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2cd10): { /* mov eax, esi */ tick(s,UINT32_C(0x2cd10),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2cd12): { /* leave  */ tick(s,UINT32_C(0x2cd12),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2cd13): { /* pop edi */ tick(s,UINT32_C(0x2cd13),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2cd14): { /* pop esi */ tick(s,UINT32_C(0x2cd14),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2cd15): { /* pop ebx */ tick(s,UINT32_C(0x2cd15),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cd16): { /* ret  */ tick(s,UINT32_C(0x2cd16),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cd17): { /* push 0 */ tick(s,UINT32_C(0x2cd17),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2cd19): { /* movzx eax, word ptr [ebp - 0x28] */ tick(s,UINT32_C(0x2cd19),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),16)); }
case UINT32_C(0x2cd1d): { /* push eax */ tick(s,UINT32_C(0x2cd1d),1); push(s,s->r[0],32); }
case UINT32_C(0x2cd1e): { /* push ebx */ tick(s,UINT32_C(0x2cd1e),1); push(s,s->r[3],32); }
case UINT32_C(0x2cd1f): { /* call 0x169ac */ tick(s,UINT32_C(0x2cd1f),5); uint32_t target=UINT32_C(0x169ac);push(s,UINT32_C(0x2cd24),32);s->ip=target;return; }
case UINT32_C(0x2cd24): { /* add esp, 4 */ tick(s,UINT32_C(0x2cd24),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cd27): { /* push eax */ tick(s,UINT32_C(0x2cd27),1); push(s,s->r[0],32); }
case UINT32_C(0x2cd28): { /* push 0 */ tick(s,UINT32_C(0x2cd28),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2cd2a): { /* cmp word ptr [ebx], 0x17 */ tick(s,UINT32_C(0x2cd2a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x2cd2e): { /* sete al */ tick(s,UINT32_C(0x2cd2e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2cd31): { /* movzx eax, al */ tick(s,UINT32_C(0x2cd31),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2cd34): { /* push eax */ tick(s,UINT32_C(0x2cd34),1); push(s,s->r[0],32); }
case UINT32_C(0x2cd35): { /* call 0x46768 */ tick(s,UINT32_C(0x2cd35),5); uint32_t target=UINT32_C(0x46768);push(s,UINT32_C(0x2cd3a),32);s->ip=target;return; }
case UINT32_C(0x2cd3a): { /* add esp, 0xc */ tick(s,UINT32_C(0x2cd3a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cd3d): { /* push eax */ tick(s,UINT32_C(0x2cd3d),1); push(s,s->r[0],32); }
case UINT32_C(0x2cd3e): { /* push 5 */ tick(s,UINT32_C(0x2cd3e),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x2cd40): { /* call 0x35aec */ tick(s,UINT32_C(0x2cd40),5); uint32_t target=UINT32_C(0x35aec);push(s,UINT32_C(0x2cd45),32);s->ip=target;return; }
case UINT32_C(0x2cd45): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2cd45),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cd48): { /* push 0x61f20 */ tick(s,UINT32_C(0x2cd48),5); push(s,UINT32_C(0x61f20),32); }
case UINT32_C(0x2cd4d): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2cd4d),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2cd52),32);s->ip=target;return; }
case UINT32_C(0x2cd52): { /* mov ebx, eax */ tick(s,UINT32_C(0x2cd52),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2cd54): { /* add esp, 4 */ tick(s,UINT32_C(0x2cd54),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cd57): { /* movzx edx, word ptr [ebp - 0x24] */ tick(s,UINT32_C(0x2cd57),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),16)); }
case UINT32_C(0x2cd5b): { /* shl edx, 4 */ tick(s,UINT32_C(0x2cd5b),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2cd5e): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cd5e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cd63): { /* mov word ptr [edx + eax + 4], bx */ tick(s,UINT32_C(0x2cd63),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cd68): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cd68),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cd6d): { /* add edx, eax */ tick(s,UINT32_C(0x2cd6d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2cd6f): { /* mov eax, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x2cd6f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x2cd72): { /* mov word ptr [edx], ax */ tick(s,UINT32_C(0x2cd72),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cd75): { /* push 0x61ef8 */ tick(s,UINT32_C(0x2cd75),5); push(s,UINT32_C(0x61ef8),32); }
case UINT32_C(0x2cd7a): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2cd7a),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2cd7f),32);s->ip=target;return; }
case UINT32_C(0x2cd7f): { /* mov ebx, eax */ tick(s,UINT32_C(0x2cd7f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2cd81): { /* add esp, 4 */ tick(s,UINT32_C(0x2cd81),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cd84): { /* movzx eax, word ptr [ebp - 0x38] */ tick(s,UINT32_C(0x2cd84),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),16)); }
case UINT32_C(0x2cd88): { /* shl eax, 4 */ tick(s,UINT32_C(0x2cd88),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2cd8b): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cd8b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cd91): { /* mov word ptr [edx + eax + 4], bx */ tick(s,UINT32_C(0x2cd91),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cd96): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cd96),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cd9c): { /* mov word ptr [edx + eax + 2], 1 */ tick(s,UINT32_C(0x2cd9c),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x1),16); }
case UINT32_C(0x2cda3): { /* mov ebx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2cda3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x2cda6): { /* dec ebx */ tick(s,UINT32_C(0x2cda6),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2cda7): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cda7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cdad): { /* mov word ptr [edx + eax], bx */ tick(s,UINT32_C(0x2cdad),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cdb1): { /* push 0x61f10 */ tick(s,UINT32_C(0x2cdb1),5); push(s,UINT32_C(0x61f10),32); }
case UINT32_C(0x2cdb6): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2cdb6),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2cdbb),32);s->ip=target;return; }
case UINT32_C(0x2cdbb): { /* mov ebx, eax */ tick(s,UINT32_C(0x2cdbb),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2cdbd): { /* add esp, 4 */ tick(s,UINT32_C(0x2cdbd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cdc0): { /* movzx eax, word ptr [ebp - 0x20] */ tick(s,UINT32_C(0x2cdc0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),16)); }
case UINT32_C(0x2cdc4): { /* shl eax, 4 */ tick(s,UINT32_C(0x2cdc4),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2cdc7): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cdc7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cdcd): { /* mov word ptr [edx + eax + 4], bx */ tick(s,UINT32_C(0x2cdcd),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cdd2): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cdd2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cdd8): { /* mov word ptr [edx + eax + 2], 2 */ tick(s,UINT32_C(0x2cdd8),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x2),16); }
case UINT32_C(0x2cddf): { /* mov ebx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x2cddf),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x2cde2): { /* dec ebx */ tick(s,UINT32_C(0x2cde2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2cde3): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cde3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cde9): { /* mov word ptr [edx + eax], bx */ tick(s,UINT32_C(0x2cde9),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cded): { /* push 0x61f08 */ tick(s,UINT32_C(0x2cded),5); push(s,UINT32_C(0x61f08),32); }
case UINT32_C(0x2cdf2): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2cdf2),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2cdf7),32);s->ip=target;return; }
case UINT32_C(0x2cdf7): { /* mov ecx, eax */ tick(s,UINT32_C(0x2cdf7),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2cdf9): { /* add esp, 4 */ tick(s,UINT32_C(0x2cdf9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cdfc): { /* movzx eax, word ptr [ebp - 4] */ tick(s,UINT32_C(0x2cdfc),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16)); }
case UINT32_C(0x2ce00): { /* shl eax, 4 */ tick(s,UINT32_C(0x2ce00),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2ce03): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ce03),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ce09): { /* mov word ptr [edx + eax + 4], cx */ tick(s,UINT32_C(0x2ce09),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2ce0e): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ce0e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ce14): { /* mov word ptr [edx + eax + 2], 1 */ tick(s,UINT32_C(0x2ce14),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x1),16); }
case UINT32_C(0x2ce1b): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ce1b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ce21): { /* mov word ptr [edx + eax], bx */ tick(s,UINT32_C(0x2ce21),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2ce25): { /* push 0x61f08 */ tick(s,UINT32_C(0x2ce25),5); push(s,UINT32_C(0x61f08),32); }
case UINT32_C(0x2ce2a): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2ce2a),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2ce2f),32);s->ip=target;return; }
case UINT32_C(0x2ce2f): { /* mov ecx, eax */ tick(s,UINT32_C(0x2ce2f),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2ce31): { /* add esp, 4 */ tick(s,UINT32_C(0x2ce31),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ce34): { /* movzx eax, word ptr [ebp - 0x30] */ tick(s,UINT32_C(0x2ce34),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),16)); }
case UINT32_C(0x2ce38): { /* shl eax, 4 */ tick(s,UINT32_C(0x2ce38),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2ce3b): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ce3b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ce41): { /* mov word ptr [edx + eax + 4], cx */ tick(s,UINT32_C(0x2ce41),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2ce46): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ce46),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ce4c): { /* mov word ptr [edx + eax + 2], 1 */ tick(s,UINT32_C(0x2ce4c),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x1),16); }
case UINT32_C(0x2ce53): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ce53),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ce59): { /* mov word ptr [edx + eax], bx */ tick(s,UINT32_C(0x2ce59),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2ce5d): { /* movzx eax, word ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x2ce5d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),16)); }
case UINT32_C(0x2ce61): { /* push eax */ tick(s,UINT32_C(0x2ce61),1); push(s,s->r[0],32); }
case UINT32_C(0x2ce62): { /* movzx eax, word ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2ce62),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),16)); }
case UINT32_C(0x2ce66): { /* push eax */ tick(s,UINT32_C(0x2ce66),1); push(s,s->r[0],32); }
case UINT32_C(0x2ce67): { /* call 0x1178c */ tick(s,UINT32_C(0x2ce67),5); uint32_t target=UINT32_C(0x1178c);push(s,UINT32_C(0x2ce6c),32);s->ip=target;return; }
case UINT32_C(0x2ce6c): { /* add esp, 8 */ tick(s,UINT32_C(0x2ce6c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ce6f): { /* movzx edx, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2ce6f),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)); }
case UINT32_C(0x2ce73): { /* shl edx, 4 */ tick(s,UINT32_C(0x2ce73),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2ce76): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ce76),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ce7c): { /* movzx eax, word ptr [ebp - 8] */ tick(s,UINT32_C(0x2ce7c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16)); }
case UINT32_C(0x2ce80): { /* shl eax, 4 */ tick(s,UINT32_C(0x2ce80),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2ce83): { /* mov dx, word ptr [edx + ebx + 4] */ tick(s,UINT32_C(0x2ce83),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[3] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ce88): { /* mov word ptr [ebx + eax + 4], dx */ tick(s,UINT32_C(0x2ce88),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2ce8d): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ce8d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ce93): { /* mov word ptr [edx + eax + 2], 2 */ tick(s,UINT32_C(0x2ce93),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x2),16); }
case UINT32_C(0x2ce9a): { /* mov ebx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x2ce9a),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x2ce9d): { /* dec ebx */ tick(s,UINT32_C(0x2ce9d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2ce9e): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ce9e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cea4): { /* mov word ptr [edx + eax], bx */ tick(s,UINT32_C(0x2cea4),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cea8): { /* push 0x61f10 */ tick(s,UINT32_C(0x2cea8),5); push(s,UINT32_C(0x61f10),32); }
case UINT32_C(0x2cead): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2cead),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2ceb2),32);s->ip=target;return; }
case UINT32_C(0x2ceb2): { /* mov ebx, eax */ tick(s,UINT32_C(0x2ceb2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2ceb4): { /* add esp, 4 */ tick(s,UINT32_C(0x2ceb4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ceb7): { /* movzx eax, word ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2ceb7),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),16)); }
case UINT32_C(0x2cebb): { /* shl eax, 4 */ tick(s,UINT32_C(0x2cebb),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2cebe): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cebe),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cec4): { /* mov word ptr [edx + eax + 4], bx */ tick(s,UINT32_C(0x2cec4),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cec9): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cec9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cecf): { /* mov word ptr [edx + eax + 2], 2 */ tick(s,UINT32_C(0x2cecf),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x2),16); }
case UINT32_C(0x2ced6): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2ced6),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2ced9): { /* dec ebx */ tick(s,UINT32_C(0x2ced9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2ceda): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ceda),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cee0): { /* mov word ptr [edx + eax], bx */ tick(s,UINT32_C(0x2cee0),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cee4): { /* movzx eax, word ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x2cee4),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),16)); }
case UINT32_C(0x2cee8): { /* push eax */ tick(s,UINT32_C(0x2cee8),1); push(s,s->r[0],32); }
case UINT32_C(0x2cee9): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2cee9),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2ceee),32);s->ip=target;return; }
case UINT32_C(0x2ceee): { /* add esp, 4 */ tick(s,UINT32_C(0x2ceee),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cef1): { /* mov esi, eax */ tick(s,UINT32_C(0x2cef1),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2cef3): { /* mov eax, esi */ tick(s,UINT32_C(0x2cef3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2cef5): { /* leave  */ tick(s,UINT32_C(0x2cef5),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2cef6): { /* pop edi */ tick(s,UINT32_C(0x2cef6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2cef7): { /* pop esi */ tick(s,UINT32_C(0x2cef7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2cef8): { /* pop ebx */ tick(s,UINT32_C(0x2cef8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2cef9): { /* ret  */ tick(s,UINT32_C(0x2cef9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2cefa): { /* push ebx */ tick(s,UINT32_C(0x2cefa),1); push(s,s->r[3],32); }
case UINT32_C(0x2cefb): { /* call 0x35008 */ tick(s,UINT32_C(0x2cefb),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cf00),32);s->ip=target;return; }
case UINT32_C(0x2cf00): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x2cf00),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cf03): { /* add esp, 4 */ tick(s,UINT32_C(0x2cf03),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cf06): { /* push ebx */ tick(s,UINT32_C(0x2cf06),1); push(s,s->r[3],32); }
case UINT32_C(0x2cf07): { /* call 0x35008 */ tick(s,UINT32_C(0x2cf07),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cf0c),32);s->ip=target;return; }
case UINT32_C(0x2cf0c): { /* mov dword ptr [ebp - 0x44], eax */ tick(s,UINT32_C(0x2cf0c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cf0f): { /* add esp, 4 */ tick(s,UINT32_C(0x2cf0f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cf12): { /* push ebx */ tick(s,UINT32_C(0x2cf12),1); push(s,s->r[3],32); }
case UINT32_C(0x2cf13): { /* call 0x35008 */ tick(s,UINT32_C(0x2cf13),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cf18),32);s->ip=target;return; }
case UINT32_C(0x2cf18): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x2cf18),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cf1b): { /* add esp, 4 */ tick(s,UINT32_C(0x2cf1b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cf1e): { /* push ebx */ tick(s,UINT32_C(0x2cf1e),1); push(s,s->r[3],32); }
case UINT32_C(0x2cf1f): { /* call 0x35008 */ tick(s,UINT32_C(0x2cf1f),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2cf24),32);s->ip=target;return; }
case UINT32_C(0x2cf24): { /* mov dword ptr [ebp - 0x40], eax */ tick(s,UINT32_C(0x2cf24),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cf27): { /* add esp, 4 */ tick(s,UINT32_C(0x2cf27),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cf2a): { /* movzx edx, word ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2cf2a),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16)); }
case UINT32_C(0x2cf2e): { /* shl edx, 4 */ tick(s,UINT32_C(0x2cf2e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2cf31): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cf31),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cf36): { /* mov dx, word ptr [edx + eax] */ tick(s,UINT32_C(0x2cf36),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2cf3a): { /* inc edx */ tick(s,UINT32_C(0x2cf3a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2cf3b): { /* movzx edx, dx */ tick(s,UINT32_C(0x2cf3b),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2cf3e): { /* shl edx, 4 */ tick(s,UINT32_C(0x2cf3e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2cf41): { /* mov si, word ptr [edx + eax] */ tick(s,UINT32_C(0x2cf41),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2cf45): { /* inc esi */ tick(s,UINT32_C(0x2cf45),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2cf46): { /* call 0x35460 */ tick(s,UINT32_C(0x2cf46),5); uint32_t target=UINT32_C(0x35460);push(s,UINT32_C(0x2cf4b),32);s->ip=target;return; }
case UINT32_C(0x2cf4b): { /* mov edi, eax */ tick(s,UINT32_C(0x2cf4b),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2cf4d): { /* movzx esi, si */ tick(s,UINT32_C(0x2cf4d),3); s->r[6]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2cf50): { /* push esi */ tick(s,UINT32_C(0x2cf50),1); push(s,s->r[6],32); }
case UINT32_C(0x2cf51): { /* call 0x2d4fc */ tick(s,UINT32_C(0x2cf51),5); uint32_t target=UINT32_C(0x2d4fc);push(s,UINT32_C(0x2cf56),32);s->ip=target;return; }
case UINT32_C(0x2cf56): { /* add esp, 4 */ tick(s,UINT32_C(0x2cf56),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cf59): { /* push eax */ tick(s,UINT32_C(0x2cf59),1); push(s,s->r[0],32); }
case UINT32_C(0x2cf5a): { /* call 0x169ac */ tick(s,UINT32_C(0x2cf5a),5); uint32_t target=UINT32_C(0x169ac);push(s,UINT32_C(0x2cf5f),32);s->ip=target;return; }
case UINT32_C(0x2cf5f): { /* add esp, 4 */ tick(s,UINT32_C(0x2cf5f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cf62): { /* push 0 */ tick(s,UINT32_C(0x2cf62),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2cf64): { /* movzx edx, di */ tick(s,UINT32_C(0x2cf64),3); s->r[2]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2cf67): { /* push edx */ tick(s,UINT32_C(0x2cf67),1); push(s,s->r[2],32); }
case UINT32_C(0x2cf68): { /* push eax */ tick(s,UINT32_C(0x2cf68),1); push(s,s->r[0],32); }
case UINT32_C(0x2cf69): { /* push 5 */ tick(s,UINT32_C(0x2cf69),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x2cf6b): { /* call 0x35aec */ tick(s,UINT32_C(0x2cf6b),5); uint32_t target=UINT32_C(0x35aec);push(s,UINT32_C(0x2cf70),32);s->ip=target;return; }
case UINT32_C(0x2cf70): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2cf70),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cf73): { /* push 0x61f20 */ tick(s,UINT32_C(0x2cf73),5); push(s,UINT32_C(0x61f20),32); }
case UINT32_C(0x2cf78): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2cf78),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2cf7d),32);s->ip=target;return; }
case UINT32_C(0x2cf7d): { /* mov ecx, eax */ tick(s,UINT32_C(0x2cf7d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2cf7f): { /* add esp, 4 */ tick(s,UINT32_C(0x2cf7f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cf82): { /* movzx eax, word ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2cf82),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),16)); }
case UINT32_C(0x2cf86): { /* mov dword ptr [ebp - 0x48], eax */ tick(s,UINT32_C(0x2cf86),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffb8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2cf89): { /* mov edx, eax */ tick(s,UINT32_C(0x2cf89),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2cf8b): { /* shl edx, 4 */ tick(s,UINT32_C(0x2cf8b),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2cf8e): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cf8e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cf93): { /* mov word ptr [edx + eax + 4], cx */ tick(s,UINT32_C(0x2cf93),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cf98): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cf98),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cf9d): { /* mov word ptr [edx + eax], di */ tick(s,UINT32_C(0x2cf9d),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cfa1): { /* push esi */ tick(s,UINT32_C(0x2cfa1),1); push(s,s->r[6],32); }
case UINT32_C(0x2cfa2): { /* movzx eax, word ptr [ebp - 0x44] */ tick(s,UINT32_C(0x2cfa2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffbc) + s->r[5])),16)); }
case UINT32_C(0x2cfa6): { /* push eax */ tick(s,UINT32_C(0x2cfa6),1); push(s,s->r[0],32); }
case UINT32_C(0x2cfa7): { /* call 0x1178c */ tick(s,UINT32_C(0x2cfa7),5); uint32_t target=UINT32_C(0x1178c);push(s,UINT32_C(0x2cfac),32);s->ip=target;return; }
case UINT32_C(0x2cfac): { /* add esp, 8 */ tick(s,UINT32_C(0x2cfac),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cfaf): { /* push 0x61f10 */ tick(s,UINT32_C(0x2cfaf),5); push(s,UINT32_C(0x61f10),32); }
case UINT32_C(0x2cfb4): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2cfb4),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2cfb9),32);s->ip=target;return; }
case UINT32_C(0x2cfb9): { /* mov ecx, eax */ tick(s,UINT32_C(0x2cfb9),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2cfbb): { /* add esp, 4 */ tick(s,UINT32_C(0x2cfbb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2cfbe): { /* movzx edi, word ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2cfbe),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),16)); }
case UINT32_C(0x2cfc2): { /* mov eax, edi */ tick(s,UINT32_C(0x2cfc2),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2cfc4): { /* shl eax, 4 */ tick(s,UINT32_C(0x2cfc4),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2cfc7): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cfc7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cfcd): { /* mov word ptr [edx + eax + 4], cx */ tick(s,UINT32_C(0x2cfcd),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cfd2): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cfd2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cfd8): { /* mov word ptr [edx + eax + 2], 2 */ tick(s,UINT32_C(0x2cfd8),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x2),16); }
case UINT32_C(0x2cfdf): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2cfdf),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x2cfe2): { /* dec edx */ tick(s,UINT32_C(0x2cfe2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2cfe3): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x2cfe3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2cfe6): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2cfe6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2cfec): { /* add eax, edx */ tick(s,UINT32_C(0x2cfec),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2cfee): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2cfee),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x2cff1): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x2cff1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2cff4): { /* push dword ptr [ebp - 0x48] */ tick(s,UINT32_C(0x2cff4),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffb8) + s->r[5])),32),32); }
case UINT32_C(0x2cff7): { /* push esi */ tick(s,UINT32_C(0x2cff7),1); push(s,s->r[6],32); }
case UINT32_C(0x2cff8): { /* call 0x1178c */ tick(s,UINT32_C(0x2cff8),5); uint32_t target=UINT32_C(0x1178c);push(s,UINT32_C(0x2cffd),32);s->ip=target;return; }
case UINT32_C(0x2cffd): { /* add esp, 8 */ tick(s,UINT32_C(0x2cffd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
s->ip=UINT32_C(0x2d000);return;
default: fail(s,"untranslated instruction address"); }}
