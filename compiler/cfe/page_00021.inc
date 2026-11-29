static void page_21(CPU *s) { switch(s->ip) {
case UINT32_C(0x21000): { /* call 0x32654 */ tick(s,UINT32_C(0x21000),5); uint32_t target=UINT32_C(0x32654);push(s,UINT32_C(0x21005),32);s->ip=target;return; }
case UINT32_C(0x21005): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x21005),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x21009): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x21009),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2100c): { /* add esp, 4 */ tick(s,UINT32_C(0x2100c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2100f): { /* pop esi */ tick(s,UINT32_C(0x2100f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21010): { /* pop ebx */ tick(s,UINT32_C(0x21010),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21011): { /* ret  */ tick(s,UINT32_C(0x21011),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21012): { /* call 0x326f0 */ tick(s,UINT32_C(0x21012),5); uint32_t target=UINT32_C(0x326f0);push(s,UINT32_C(0x21017),32);s->ip=target;return; }
case UINT32_C(0x21017): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x21017),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x2101b): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x2101b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2101e): { /* add esp, 4 */ tick(s,UINT32_C(0x2101e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21021): { /* pop esi */ tick(s,UINT32_C(0x21021),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21022): { /* pop ebx */ tick(s,UINT32_C(0x21022),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21023): { /* ret  */ tick(s,UINT32_C(0x21023),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21024): { /* call 0x32780 */ tick(s,UINT32_C(0x21024),5); uint32_t target=UINT32_C(0x32780);push(s,UINT32_C(0x21029),32);s->ip=target;return; }
case UINT32_C(0x21029): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x21029),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x2102d): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x2102d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21030): { /* add esp, 4 */ tick(s,UINT32_C(0x21030),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21033): { /* pop esi */ tick(s,UINT32_C(0x21033),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21034): { /* pop ebx */ tick(s,UINT32_C(0x21034),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21035): { /* ret  */ tick(s,UINT32_C(0x21035),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21036): { /* movzx eax, bx */ tick(s,UINT32_C(0x21036),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x21039): { /* push eax */ tick(s,UINT32_C(0x21039),1); push(s,s->r[0],32); }
case UINT32_C(0x2103a): { /* call 0x327b4 */ tick(s,UINT32_C(0x2103a),5); uint32_t target=UINT32_C(0x327b4);push(s,UINT32_C(0x2103f),32);s->ip=target;return; }
case UINT32_C(0x2103f): { /* add esp, 4 */ tick(s,UINT32_C(0x2103f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21042): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x21042),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x21046): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x21046),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21049): { /* add esp, 4 */ tick(s,UINT32_C(0x21049),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2104c): { /* pop esi */ tick(s,UINT32_C(0x2104c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2104d): { /* pop ebx */ tick(s,UINT32_C(0x2104d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2104e): { /* ret  */ tick(s,UINT32_C(0x2104e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2104f): { /* movzx eax, bx */ tick(s,UINT32_C(0x2104f),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x21052): { /* push eax */ tick(s,UINT32_C(0x21052),1); push(s,s->r[0],32); }
case UINT32_C(0x21053): { /* call 0x32808 */ tick(s,UINT32_C(0x21053),5); uint32_t target=UINT32_C(0x32808);push(s,UINT32_C(0x21058),32);s->ip=target;return; }
case UINT32_C(0x21058): { /* add esp, 4 */ tick(s,UINT32_C(0x21058),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2105b): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x2105b),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x2105f): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x2105f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21062): { /* add esp, 4 */ tick(s,UINT32_C(0x21062),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21065): { /* pop esi */ tick(s,UINT32_C(0x21065),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21066): { /* pop ebx */ tick(s,UINT32_C(0x21066),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21067): { /* ret  */ tick(s,UINT32_C(0x21067),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21068): { /* movzx eax, bx */ tick(s,UINT32_C(0x21068),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2106b): { /* push eax */ tick(s,UINT32_C(0x2106b),1); push(s,s->r[0],32); }
case UINT32_C(0x2106c): { /* call 0x3289c */ tick(s,UINT32_C(0x2106c),5); uint32_t target=UINT32_C(0x3289c);push(s,UINT32_C(0x21071),32);s->ip=target;return; }
case UINT32_C(0x21071): { /* add esp, 4 */ tick(s,UINT32_C(0x21071),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21074): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x21074),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x21078): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x21078),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2107b): { /* add esp, 4 */ tick(s,UINT32_C(0x2107b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2107e): { /* pop esi */ tick(s,UINT32_C(0x2107e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2107f): { /* pop ebx */ tick(s,UINT32_C(0x2107f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21080): { /* ret  */ tick(s,UINT32_C(0x21080),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21081): { /* movzx eax, bx */ tick(s,UINT32_C(0x21081),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x21084): { /* push eax */ tick(s,UINT32_C(0x21084),1); push(s,s->r[0],32); }
case UINT32_C(0x21085): { /* call 0x32994 */ tick(s,UINT32_C(0x21085),5); uint32_t target=UINT32_C(0x32994);push(s,UINT32_C(0x2108a),32);s->ip=target;return; }
case UINT32_C(0x2108a): { /* add esp, 4 */ tick(s,UINT32_C(0x2108a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2108d): { /* mov byte ptr [0x67764], 0 */ tick(s,UINT32_C(0x2108d),7); wr(s,(sb(s,3)+(UINT32_C(0x67764))),UINT32_C(0x0),8); }
case UINT32_C(0x21094): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x21094),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x21098): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x21098),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2109b): { /* add esp, 4 */ tick(s,UINT32_C(0x2109b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2109e): { /* pop esi */ tick(s,UINT32_C(0x2109e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2109f): { /* pop ebx */ tick(s,UINT32_C(0x2109f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x210a0): { /* ret  */ tick(s,UINT32_C(0x210a0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x210a1): { /* movzx eax, bx */ tick(s,UINT32_C(0x210a1),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x210a4): { /* push eax */ tick(s,UINT32_C(0x210a4),1); push(s,s->r[0],32); }
case UINT32_C(0x210a5): { /* call 0x32ba4 */ tick(s,UINT32_C(0x210a5),5); uint32_t target=UINT32_C(0x32ba4);push(s,UINT32_C(0x210aa),32);s->ip=target;return; }
case UINT32_C(0x210aa): { /* add esp, 4 */ tick(s,UINT32_C(0x210aa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x210ad): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x210ad),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x210b1): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x210b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210b4): { /* add esp, 4 */ tick(s,UINT32_C(0x210b4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x210b7): { /* pop esi */ tick(s,UINT32_C(0x210b7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x210b8): { /* pop ebx */ tick(s,UINT32_C(0x210b8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x210b9): { /* ret  */ tick(s,UINT32_C(0x210b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x210ba): { /* movzx eax, bx */ tick(s,UINT32_C(0x210ba),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x210bd): { /* push eax */ tick(s,UINT32_C(0x210bd),1); push(s,s->r[0],32); }
case UINT32_C(0x210be): { /* call 0x32bf8 */ tick(s,UINT32_C(0x210be),5); uint32_t target=UINT32_C(0x32bf8);push(s,UINT32_C(0x210c3),32);s->ip=target;return; }
case UINT32_C(0x210c3): { /* add esp, 4 */ tick(s,UINT32_C(0x210c3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x210c6): { /* call 0x35090 */ tick(s,UINT32_C(0x210c6),5); uint32_t target=UINT32_C(0x35090);push(s,UINT32_C(0x210cb),32);s->ip=target;return; }
case UINT32_C(0x210cb): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x210cb),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x210cf): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x210cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210d2): { /* add esp, 4 */ tick(s,UINT32_C(0x210d2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x210d5): { /* pop esi */ tick(s,UINT32_C(0x210d5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x210d6): { /* pop ebx */ tick(s,UINT32_C(0x210d6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x210d7): { /* ret  */ tick(s,UINT32_C(0x210d7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x210d8): { /* call 0x32c6c */ tick(s,UINT32_C(0x210d8),5); uint32_t target=UINT32_C(0x32c6c);push(s,UINT32_C(0x210dd),32);s->ip=target;return; }
case UINT32_C(0x210dd): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x210dd),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x210e1): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x210e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210e4): { /* add esp, 4 */ tick(s,UINT32_C(0x210e4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x210e7): { /* pop esi */ tick(s,UINT32_C(0x210e7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x210e8): { /* pop ebx */ tick(s,UINT32_C(0x210e8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x210e9): { /* ret  */ tick(s,UINT32_C(0x210e9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x210ea): { /* push esi */ tick(s,UINT32_C(0x210ea),1); push(s,s->r[6],32); }
case UINT32_C(0x210eb): { /* call 0x32c70 */ tick(s,UINT32_C(0x210eb),5); uint32_t target=UINT32_C(0x32c70);push(s,UINT32_C(0x210f0),32);s->ip=target;return; }
case UINT32_C(0x210f0): { /* add esp, 4 */ tick(s,UINT32_C(0x210f0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x210f3): { /* call 0x35090 */ tick(s,UINT32_C(0x210f3),5); uint32_t target=UINT32_C(0x35090);push(s,UINT32_C(0x210f8),32);s->ip=target;return; }
case UINT32_C(0x210f8): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x210f8),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x210fc): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x210fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210ff): { /* add esp, 4 */ tick(s,UINT32_C(0x210ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21102): { /* pop esi */ tick(s,UINT32_C(0x21102),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21103): { /* pop ebx */ tick(s,UINT32_C(0x21103),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21104): { /* ret  */ tick(s,UINT32_C(0x21104),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21105): { /* push esi */ tick(s,UINT32_C(0x21105),1); push(s,s->r[6],32); }
case UINT32_C(0x21106): { /* call 0x331c8 */ tick(s,UINT32_C(0x21106),5); uint32_t target=UINT32_C(0x331c8);push(s,UINT32_C(0x2110b),32);s->ip=target;return; }
case UINT32_C(0x2110b): { /* add esp, 4 */ tick(s,UINT32_C(0x2110b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2110e): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x2110e),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x21112): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x21112),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21115): { /* add esp, 4 */ tick(s,UINT32_C(0x21115),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21118): { /* pop esi */ tick(s,UINT32_C(0x21118),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21119): { /* pop ebx */ tick(s,UINT32_C(0x21119),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2111a): { /* ret  */ tick(s,UINT32_C(0x2111a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2111b): { /* movzx eax, bx */ tick(s,UINT32_C(0x2111b),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2111e): { /* push eax */ tick(s,UINT32_C(0x2111e),1); push(s,s->r[0],32); }
case UINT32_C(0x2111f): { /* call 0x32f5c */ tick(s,UINT32_C(0x2111f),5); uint32_t target=UINT32_C(0x32f5c);push(s,UINT32_C(0x21124),32);s->ip=target;return; }
case UINT32_C(0x21124): { /* add esp, 4 */ tick(s,UINT32_C(0x21124),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21127): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x21127),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x2112b): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x2112b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2112e): { /* add esp, 4 */ tick(s,UINT32_C(0x2112e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21131): { /* pop esi */ tick(s,UINT32_C(0x21131),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21132): { /* pop ebx */ tick(s,UINT32_C(0x21132),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21133): { /* ret  */ tick(s,UINT32_C(0x21133),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21134): { /* movzx eax, bx */ tick(s,UINT32_C(0x21134),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x21137): { /* push eax */ tick(s,UINT32_C(0x21137),1); push(s,s->r[0],32); }
case UINT32_C(0x21138): { /* call 0x330a8 */ tick(s,UINT32_C(0x21138),5); uint32_t target=UINT32_C(0x330a8);push(s,UINT32_C(0x2113d),32);s->ip=target;return; }
case UINT32_C(0x2113d): { /* add esp, 4 */ tick(s,UINT32_C(0x2113d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21140): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x21140),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x21144): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x21144),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21147): { /* add esp, 4 */ tick(s,UINT32_C(0x21147),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2114a): { /* pop esi */ tick(s,UINT32_C(0x2114a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2114b): { /* pop ebx */ tick(s,UINT32_C(0x2114b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2114c): { /* ret  */ tick(s,UINT32_C(0x2114c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2114d): { /* movzx eax, bx */ tick(s,UINT32_C(0x2114d),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x21150): { /* push eax */ tick(s,UINT32_C(0x21150),1); push(s,s->r[0],32); }
case UINT32_C(0x21151): { /* call 0x330fc */ tick(s,UINT32_C(0x21151),5); uint32_t target=UINT32_C(0x330fc);push(s,UINT32_C(0x21156),32);s->ip=target;return; }
case UINT32_C(0x21156): { /* add esp, 4 */ tick(s,UINT32_C(0x21156),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21159): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x21159),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x2115d): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x2115d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21160): { /* add esp, 4 */ tick(s,UINT32_C(0x21160),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21163): { /* pop esi */ tick(s,UINT32_C(0x21163),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21164): { /* pop ebx */ tick(s,UINT32_C(0x21164),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21165): { /* ret  */ tick(s,UINT32_C(0x21165),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21166): { /* movzx eax, bx */ tick(s,UINT32_C(0x21166),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x21169): { /* push eax */ tick(s,UINT32_C(0x21169),1); push(s,s->r[0],32); }
case UINT32_C(0x2116a): { /* call 0x33178 */ tick(s,UINT32_C(0x2116a),5); uint32_t target=UINT32_C(0x33178);push(s,UINT32_C(0x2116f),32);s->ip=target;return; }
case UINT32_C(0x2116f): { /* add esp, 4 */ tick(s,UINT32_C(0x2116f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21172): { /* mov byte ptr [0x67764], al */ tick(s,UINT32_C(0x21172),5); wr(s,(sb(s,3)+(UINT32_C(0x67764))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21177): { /* test al, al */ tick(s,UINT32_C(0x21177),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x21179): { /* je 0x210f3 */ tick(s,UINT32_C(0x21179),6); if((s->flags&ZF)){s->ip=UINT32_C(0x210f3);return;} }
case UINT32_C(0x2117f): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x2117f),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x21183): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x21183),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21186): { /* add esp, 4 */ tick(s,UINT32_C(0x21186),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21189): { /* pop esi */ tick(s,UINT32_C(0x21189),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2118a): { /* pop ebx */ tick(s,UINT32_C(0x2118a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2118b): { /* ret  */ tick(s,UINT32_C(0x2118b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2118c): { /* movzx eax, bx */ tick(s,UINT32_C(0x2118c),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2118f): { /* push eax */ tick(s,UINT32_C(0x2118f),1); push(s,s->r[0],32); }
case UINT32_C(0x21190): { /* call 0x32674 */ tick(s,UINT32_C(0x21190),5); uint32_t target=UINT32_C(0x32674);push(s,UINT32_C(0x21195),32);s->ip=target;return; }
case UINT32_C(0x21195): { /* add esp, 4 */ tick(s,UINT32_C(0x21195),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21198): { /* call 0x35090 */ tick(s,UINT32_C(0x21198),5); uint32_t target=UINT32_C(0x35090);push(s,UINT32_C(0x2119d),32);s->ip=target;return; }
case UINT32_C(0x2119d): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x2119d),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x211a1): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x211a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x211a4): { /* add esp, 4 */ tick(s,UINT32_C(0x211a4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x211a7): { /* pop esi */ tick(s,UINT32_C(0x211a7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x211a8): { /* pop ebx */ tick(s,UINT32_C(0x211a8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x211a9): { /* ret  */ tick(s,UINT32_C(0x211a9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x211aa): { /* cmp dword ptr [0x67774], 0x23 */ tick(s,UINT32_C(0x211aa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67774))),32),b=UINT32_C(0x23),v=alu(s,2,a,b,32); }
case UINT32_C(0x211b1): { /* jne 0x211c8 */ tick(s,UINT32_C(0x211b1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x211c8);return;} }
case UINT32_C(0x211b3): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x211b3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x211ba): { /* je 0x211c8 */ tick(s,UINT32_C(0x211ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x211c8);return;} }
case UINT32_C(0x211bc): { /* movzx eax, bx */ tick(s,UINT32_C(0x211bc),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x211bf): { /* push eax */ tick(s,UINT32_C(0x211bf),1); push(s,s->r[0],32); }
case UINT32_C(0x211c0): { /* call 0x2f098 */ tick(s,UINT32_C(0x211c0),5); uint32_t target=UINT32_C(0x2f098);push(s,UINT32_C(0x211c5),32);s->ip=target;return; }
case UINT32_C(0x211c5): { /* add esp, 4 */ tick(s,UINT32_C(0x211c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x211c8): { /* movzx eax, bx */ tick(s,UINT32_C(0x211c8),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x211cb): { /* push eax */ tick(s,UINT32_C(0x211cb),1); push(s,s->r[0],32); }
case UINT32_C(0x211cc): { /* call 0x33228 */ tick(s,UINT32_C(0x211cc),5); uint32_t target=UINT32_C(0x33228);push(s,UINT32_C(0x211d1),32);s->ip=target;return; }
case UINT32_C(0x211d1): { /* add esp, 4 */ tick(s,UINT32_C(0x211d1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x211d4): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x211d4),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x211d8): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x211d8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x211db): { /* add esp, 4 */ tick(s,UINT32_C(0x211db),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x211de): { /* pop esi */ tick(s,UINT32_C(0x211de),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x211df): { /* pop ebx */ tick(s,UINT32_C(0x211df),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x211e0): { /* ret  */ tick(s,UINT32_C(0x211e0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x211e1): { /* call 0x12bd8 */ tick(s,UINT32_C(0x211e1),5); uint32_t target=UINT32_C(0x12bd8);push(s,UINT32_C(0x211e6),32);s->ip=target;return; }
case UINT32_C(0x211e6): { /* call 0x12dd8 */ tick(s,UINT32_C(0x211e6),5); uint32_t target=UINT32_C(0x12dd8);push(s,UINT32_C(0x211eb),32);s->ip=target;return; }
case UINT32_C(0x211eb): { /* movzx eax, bx */ tick(s,UINT32_C(0x211eb),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x211ee): { /* push eax */ tick(s,UINT32_C(0x211ee),1); push(s,s->r[0],32); }
case UINT32_C(0x211ef): { /* call 0x321c8 */ tick(s,UINT32_C(0x211ef),5); uint32_t target=UINT32_C(0x321c8);push(s,UINT32_C(0x211f4),32);s->ip=target;return; }
case UINT32_C(0x211f4): { /* add esp, 4 */ tick(s,UINT32_C(0x211f4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x211f7): { /* movzx eax, bx */ tick(s,UINT32_C(0x211f7),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x211fa): { /* push eax */ tick(s,UINT32_C(0x211fa),1); push(s,s->r[0],32); }
case UINT32_C(0x211fb): { /* push dword ptr [0x6776c] */ tick(s,UINT32_C(0x211fb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6776c))),32),32); }
case UINT32_C(0x21201): { /* call 0x32134 */ tick(s,UINT32_C(0x21201),5); uint32_t target=UINT32_C(0x32134);push(s,UINT32_C(0x21206),32);s->ip=target;return; }
case UINT32_C(0x21206): { /* add esp, 8 */ tick(s,UINT32_C(0x21206),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21209): { /* mov dword ptr [0x6776c], 0 */ tick(s,UINT32_C(0x21209),10); wr(s,(sb(s,3)+(UINT32_C(0x6776c))),UINT32_C(0x0),32); }
case UINT32_C(0x21213): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x21213),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2121a): { /* je 0x21221 */ tick(s,UINT32_C(0x2121a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21221);return;} }
case UINT32_C(0x2121c): { /* call 0x47a80 */ tick(s,UINT32_C(0x2121c),5); uint32_t target=UINT32_C(0x47a80);push(s,UINT32_C(0x21221),32);s->ip=target;return; }
case UINT32_C(0x21221): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x21221),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x21225): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x21225),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21228): { /* add esp, 4 */ tick(s,UINT32_C(0x21228),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2122b): { /* pop esi */ tick(s,UINT32_C(0x2122b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2122c): { /* pop ebx */ tick(s,UINT32_C(0x2122c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2122d): { /* ret  */ tick(s,UINT32_C(0x2122d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2122e): { /* cmp byte ptr [0x67765], 0 */ tick(s,UINT32_C(0x2122e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67765))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21235): { /* jne 0x21243 */ tick(s,UINT32_C(0x21235),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21243);return;} }
case UINT32_C(0x21237): { /* movzx eax, bx */ tick(s,UINT32_C(0x21237),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2123a): { /* push eax */ tick(s,UINT32_C(0x2123a),1); push(s,s->r[0],32); }
case UINT32_C(0x2123b): { /* call 0x2f01c */ tick(s,UINT32_C(0x2123b),5); uint32_t target=UINT32_C(0x2f01c);push(s,UINT32_C(0x21240),32);s->ip=target;return; }
case UINT32_C(0x21240): { /* add esp, 4 */ tick(s,UINT32_C(0x21240),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21243): { /* movzx eax, bx */ tick(s,UINT32_C(0x21243),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x21246): { /* push eax */ tick(s,UINT32_C(0x21246),1); push(s,s->r[0],32); }
case UINT32_C(0x21247): { /* call 0x333fc */ tick(s,UINT32_C(0x21247),5); uint32_t target=UINT32_C(0x333fc);push(s,UINT32_C(0x2124c),32);s->ip=target;return; }
case UINT32_C(0x2124c): { /* add esp, 4 */ tick(s,UINT32_C(0x2124c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2124f): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x2124f),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x21253): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x21253),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21256): { /* add esp, 4 */ tick(s,UINT32_C(0x21256),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21259): { /* pop esi */ tick(s,UINT32_C(0x21259),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2125a): { /* pop ebx */ tick(s,UINT32_C(0x2125a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2125b): { /* ret  */ tick(s,UINT32_C(0x2125b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2125c): { /* call 0x46590 */ tick(s,UINT32_C(0x2125c),5); uint32_t target=UINT32_C(0x46590);push(s,UINT32_C(0x21261),32);s->ip=target;return; }
case UINT32_C(0x21261): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x21261),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21264): { /* add esp, 4 */ tick(s,UINT32_C(0x21264),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21267): { /* pop esi */ tick(s,UINT32_C(0x21267),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x21268): { /* pop ebx */ tick(s,UINT32_C(0x21268),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21269): { /* ret  */ tick(s,UINT32_C(0x21269),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2126c): { /* push ebx */ tick(s,UINT32_C(0x2126c),1); push(s,s->r[3],32); }
case UINT32_C(0x2126d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2126d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x21271): { /* mov ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x21271),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21275): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x21275),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2127c): { /* je 0x212cc */ tick(s,UINT32_C(0x2127c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x212cc);return;} }
case UINT32_C(0x2127e): { /* cmp ax, word ptr [0x6f3c8] */ tick(s,UINT32_C(0x2127e),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f3c8))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x21285): { /* jne 0x21298 */ tick(s,UINT32_C(0x21285),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21298);return;} }
case UINT32_C(0x21287): { /* mov ax, word ptr [0x6f3ca] */ tick(s,UINT32_C(0x21287),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f3ca))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2128d): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x2128d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21290): { /* mov word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x21290),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x21296): { /* pop ebx */ tick(s,UINT32_C(0x21296),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21297): { /* ret  */ tick(s,UINT32_C(0x21297),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21298): { /* cmp ax, word ptr [0x6f3cc] */ tick(s,UINT32_C(0x21298),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f3cc))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2129f): { /* jne 0x212b2 */ tick(s,UINT32_C(0x2129f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x212b2);return;} }
case UINT32_C(0x212a1): { /* mov ax, word ptr [0x6f3ce] */ tick(s,UINT32_C(0x212a1),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f3ce))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x212a7): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x212a7),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x212aa): { /* mov word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x212aa),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x212b0): { /* pop ebx */ tick(s,UINT32_C(0x212b0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x212b1): { /* ret  */ tick(s,UINT32_C(0x212b1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x212b2): { /* cmp ax, word ptr [0x6f3d0] */ tick(s,UINT32_C(0x212b2),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f3d0))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x212b9): { /* jne 0x212cc */ tick(s,UINT32_C(0x212b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x212cc);return;} }
case UINT32_C(0x212bb): { /* mov ax, word ptr [0x6f3d2] */ tick(s,UINT32_C(0x212bb),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f3d2))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x212c1): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x212c1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x212c4): { /* mov word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x212c4),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x212ca): { /* pop ebx */ tick(s,UINT32_C(0x212ca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x212cb): { /* ret  */ tick(s,UINT32_C(0x212cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x212cc): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x212cc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x212d3): { /* je 0x213ec */ tick(s,UINT32_C(0x212d3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x213ec);return;} }
case UINT32_C(0x212d9): { /* cmp ax, word ptr [0x6f3d4] */ tick(s,UINT32_C(0x212d9),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f3d4))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x212e0): { /* jne 0x212f3 */ tick(s,UINT32_C(0x212e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x212f3);return;} }
case UINT32_C(0x212e2): { /* mov ax, word ptr [0x6f3d6] */ tick(s,UINT32_C(0x212e2),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f3d6))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x212e8): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x212e8),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x212eb): { /* mov word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x212eb),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x212f1): { /* pop ebx */ tick(s,UINT32_C(0x212f1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x212f2): { /* ret  */ tick(s,UINT32_C(0x212f2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x212f3): { /* cmp ax, word ptr [0x6f3d8] */ tick(s,UINT32_C(0x212f3),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f3d8))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x212fa): { /* jne 0x2130d */ tick(s,UINT32_C(0x212fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2130d);return;} }
case UINT32_C(0x212fc): { /* mov ax, word ptr [0x6f3da] */ tick(s,UINT32_C(0x212fc),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f3da))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21302): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x21302),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21305): { /* mov word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x21305),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x2130b): { /* pop ebx */ tick(s,UINT32_C(0x2130b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2130c): { /* ret  */ tick(s,UINT32_C(0x2130c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2130d): { /* cmp ax, word ptr [0x6f3dc] */ tick(s,UINT32_C(0x2130d),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f3dc))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x21314): { /* jne 0x21327 */ tick(s,UINT32_C(0x21314),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21327);return;} }
case UINT32_C(0x21316): { /* mov ax, word ptr [0x6f3de] */ tick(s,UINT32_C(0x21316),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f3de))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2131c): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x2131c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2131f): { /* mov word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x2131f),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x21325): { /* pop ebx */ tick(s,UINT32_C(0x21325),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21326): { /* ret  */ tick(s,UINT32_C(0x21326),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21327): { /* cmp ax, word ptr [0x6f3e0] */ tick(s,UINT32_C(0x21327),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f3e0))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2132e): { /* jne 0x21341 */ tick(s,UINT32_C(0x2132e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21341);return;} }
case UINT32_C(0x21330): { /* mov ax, word ptr [0x6f3e2] */ tick(s,UINT32_C(0x21330),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f3e2))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21336): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x21336),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21339): { /* mov word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x21339),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x2133f): { /* pop ebx */ tick(s,UINT32_C(0x2133f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21340): { /* ret  */ tick(s,UINT32_C(0x21340),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21341): { /* cmp byte ptr [0x66d17], 0 */ tick(s,UINT32_C(0x21341),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d17))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21348): { /* je 0x21364 */ tick(s,UINT32_C(0x21348),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21364);return;} }
case UINT32_C(0x2134a): { /* cmp ax, word ptr [0x6f3e4] */ tick(s,UINT32_C(0x2134a),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f3e4))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x21351): { /* jne 0x21364 */ tick(s,UINT32_C(0x21351),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21364);return;} }
case UINT32_C(0x21353): { /* mov ax, word ptr [0x6f3e6] */ tick(s,UINT32_C(0x21353),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f3e6))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21359): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x21359),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2135c): { /* mov word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x2135c),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x21362): { /* pop ebx */ tick(s,UINT32_C(0x21362),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x21363): { /* ret  */ tick(s,UINT32_C(0x21363),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21364): { /* cmp ax, word ptr [0x6f3e8] */ tick(s,UINT32_C(0x21364),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f3e8))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2136b): { /* jne 0x213a4 */ tick(s,UINT32_C(0x2136b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x213a4);return;} }
case UINT32_C(0x2136d): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x2136d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21374): { /* je 0x213a4 */ tick(s,UINT32_C(0x21374),2); if((s->flags&ZF)){s->ip=UINT32_C(0x213a4);return;} }
case UINT32_C(0x21376): { /* cmp byte ptr [0x6cc05], 0 */ tick(s,UINT32_C(0x21376),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc05))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2137d): { /* je 0x21393 */ tick(s,UINT32_C(0x2137d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21393);return;} }
case UINT32_C(0x2137f): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x2137f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x21384): { /* cmp byte ptr [eax], 0x54 */ tick(s,UINT32_C(0x21384),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x21387): { /* jne 0x21393 */ tick(s,UINT32_C(0x21387),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21393);return;} }
case UINT32_C(0x21389): { /* push 0x6e */ tick(s,UINT32_C(0x21389),2); push(s,UINT32_C(0x6e),32); }
case UINT32_C(0x2138b): { /* call 0x2fa68 */ tick(s,UINT32_C(0x2138b),5); uint32_t target=UINT32_C(0x2fa68);push(s,UINT32_C(0x21390),32);s->ip=target;return; }
case UINT32_C(0x21390): { /* add esp, 4 */ tick(s,UINT32_C(0x21390),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21393): { /* mov ax, word ptr [0x6f3ea] */ tick(s,UINT32_C(0x21393),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f3ea))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21399): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x21399),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2139c): { /* mov word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x2139c),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x213a2): { /* pop ebx */ tick(s,UINT32_C(0x213a2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x213a3): { /* ret  */ tick(s,UINT32_C(0x213a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x213a4): { /* cmp ax, word ptr [0x6f3ec] */ tick(s,UINT32_C(0x213a4),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f3ec))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x213ab): { /* jne 0x213ec */ tick(s,UINT32_C(0x213ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x213ec);return;} }
case UINT32_C(0x213ad): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x213ad),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x213b4): { /* je 0x213ec */ tick(s,UINT32_C(0x213b4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x213ec);return;} }
case UINT32_C(0x213b6): { /* cmp byte ptr [0x6cc05], 0 */ tick(s,UINT32_C(0x213b6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc05))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x213bd): { /* je 0x213db */ tick(s,UINT32_C(0x213bd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x213db);return;} }
case UINT32_C(0x213bf): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x213bf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x213c4): { /* cmp byte ptr [eax], 0x54 */ tick(s,UINT32_C(0x213c4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x213c7): { /* jne 0x213db */ tick(s,UINT32_C(0x213c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x213db);return;} }
case UINT32_C(0x213c9): { /* push 0x66 */ tick(s,UINT32_C(0x213c9),2); push(s,UINT32_C(0x66),32); }
case UINT32_C(0x213cb): { /* call 0x2fa68 */ tick(s,UINT32_C(0x213cb),5); uint32_t target=UINT32_C(0x2fa68);push(s,UINT32_C(0x213d0),32);s->ip=target;return; }
case UINT32_C(0x213d0): { /* add esp, 4 */ tick(s,UINT32_C(0x213d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x213d3): { /* mov ax, word ptr [0x6f3ea] */ tick(s,UINT32_C(0x213d3),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f3ea))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x213d9): { /* jmp 0x213e1 */ tick(s,UINT32_C(0x213d9),2); s->ip=UINT32_C(0x213e1);return; }
case UINT32_C(0x213db): { /* mov ax, word ptr [0x6f3ee] */ tick(s,UINT32_C(0x213db),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f3ee))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x213e1): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x213e1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x213e4): { /* mov word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x213e4),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x213ea): { /* pop ebx */ tick(s,UINT32_C(0x213ea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x213eb): { /* ret  */ tick(s,UINT32_C(0x213eb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x213ec): { /* movzx eax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x213ec),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16)); }
case UINT32_C(0x213f0): { /* push eax */ tick(s,UINT32_C(0x213f0),1); push(s,s->r[0],32); }
case UINT32_C(0x213f1): { /* call 0x16500 */ tick(s,UINT32_C(0x213f1),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x213f6),32);s->ip=target;return; }
case UINT32_C(0x213f6): { /* add esp, 4 */ tick(s,UINT32_C(0x213f6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x213f9): { /* test eax, eax */ tick(s,UINT32_C(0x213f9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x213fb): { /* je 0x2140c */ tick(s,UINT32_C(0x213fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2140c);return;} }
case UINT32_C(0x213fd): { /* cmp word ptr [eax], 0xb */ tick(s,UINT32_C(0x213fd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x21401): { /* jne 0x2140c */ tick(s,UINT32_C(0x21401),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2140c);return;} }
case UINT32_C(0x21403): { /* mov ax, word ptr [0x6f3f0] */ tick(s,UINT32_C(0x21403),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f3f0))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21409): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x21409),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2140c): { /* pop ebx */ tick(s,UINT32_C(0x2140c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2140d): { /* lea eax, [eax] */ tick(s,UINT32_C(0x2140d),3); s->r[0]=((UINT32_C(0x0) + s->r[0])); }
case UINT32_C(0x21410): { /* ret  */ tick(s,UINT32_C(0x21410),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21414): { /* push 0 */ tick(s,UINT32_C(0x21414),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x21416): { /* call 0x20678 */ tick(s,UINT32_C(0x21416),5); uint32_t target=UINT32_C(0x20678);push(s,UINT32_C(0x2141b),32);s->ip=target;return; }
case UINT32_C(0x2141b): { /* add esp, 4 */ tick(s,UINT32_C(0x2141b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2141e): { /* push 1 */ tick(s,UINT32_C(0x2141e),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x21420): { /* jmp 0x4a6df */ tick(s,UINT32_C(0x21420),5); s->ip=UINT32_C(0x4a6df);return; }
case UINT32_C(0x21430): { /* mov dword ptr [0x6f489], 0x100 */ tick(s,UINT32_C(0x21430),10); wr(s,(sb(s,3)+(UINT32_C(0x6f489))),UINT32_C(0x100),32); }
case UINT32_C(0x2143a): { /* mov dword ptr [0x6f48d], 0 */ tick(s,UINT32_C(0x2143a),10); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),UINT32_C(0x0),32); }
case UINT32_C(0x21444): { /* push 0x100 */ tick(s,UINT32_C(0x21444),5); push(s,UINT32_C(0x100),32); }
case UINT32_C(0x21449): { /* call 0x20050 */ tick(s,UINT32_C(0x21449),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x2144e),32);s->ip=target;return; }
case UINT32_C(0x2144e): { /* add esp, 4 */ tick(s,UINT32_C(0x2144e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21451): { /* mov dword ptr [0x6f491], eax */ tick(s,UINT32_C(0x21451),5); wr(s,(sb(s,3)+(UINT32_C(0x6f491))),s->r[0],32); }
case UINT32_C(0x21456): { /* ret  */ tick(s,UINT32_C(0x21456),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x21458): { /* add dword ptr [0x6f489], 0x100 */ tick(s,UINT32_C(0x21458),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),b=UINT32_C(0x100),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6f489))),v,32); }
case UINT32_C(0x21462): { /* push dword ptr [0x6f489] */ tick(s,UINT32_C(0x21462),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),32); }
case UINT32_C(0x21468): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x21468),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x2146e): { /* call 0x2006c */ tick(s,UINT32_C(0x2146e),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x21473),32);s->ip=target;return; }
case UINT32_C(0x21473): { /* add esp, 8 */ tick(s,UINT32_C(0x21473),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x21476): { /* mov dword ptr [0x6f491], eax */ tick(s,UINT32_C(0x21476),5); wr(s,(sb(s,3)+(UINT32_C(0x6f491))),s->r[0],32); }
case UINT32_C(0x2147b): { /* ret  */ tick(s,UINT32_C(0x2147b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x215bc): { /* push ebx */ tick(s,UINT32_C(0x215bc),1); push(s,s->r[3],32); }
case UINT32_C(0x215bd): { /* push esi */ tick(s,UINT32_C(0x215bd),1); push(s,s->r[6],32); }
case UINT32_C(0x215be): { /* mov dword ptr [0x6f48d], 0 */ tick(s,UINT32_C(0x215be),10); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),UINT32_C(0x0),32); }
case UINT32_C(0x215c8): { /* cmp dword ptr [0x6f489], 0x200 */ tick(s,UINT32_C(0x215c8),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),b=UINT32_C(0x200),v=alu(s,2,a,b,32); }
case UINT32_C(0x215d2): { /* jbe 0x215e7 */ tick(s,UINT32_C(0x215d2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x215e7);return;} }
case UINT32_C(0x215d4): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x215d4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x215da): { /* call 0x2008c */ tick(s,UINT32_C(0x215da),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x215df),32);s->ip=target;return; }
case UINT32_C(0x215df): { /* add esp, 4 */ tick(s,UINT32_C(0x215df),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x215e2): { /* call 0x21430 */ tick(s,UINT32_C(0x215e2),5); uint32_t target=UINT32_C(0x21430);push(s,UINT32_C(0x215e7),32);s->ip=target;return; }
case UINT32_C(0x215e7): { /* mov eax, dword ptr [0x6cc48] */ tick(s,UINT32_C(0x215e7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),32)); }
case UINT32_C(0x215ec): { /* mov dword ptr [0x6f497], eax */ tick(s,UINT32_C(0x215ec),5); wr(s,(sb(s,3)+(UINT32_C(0x6f497))),s->r[0],32); }
case UINT32_C(0x215f1): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x215f1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x215f6): { /* cmp eax, 0x30 */ tick(s,UINT32_C(0x215f6),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32); }
case UINT32_C(0x215f9): { /* jl 0x217d7 */ tick(s,UINT32_C(0x215f9),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x217d7);return;} }
case UINT32_C(0x215ff): { /* jle 0x21a96 */ tick(s,UINT32_C(0x215ff),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x21a96);return;} }
case UINT32_C(0x21605): { /* cmp eax, 0x4d */ tick(s,UINT32_C(0x21605),3); uint32_t a=s->r[0],b=UINT32_C(0x4d),v=alu(s,2,a,b,32); }
case UINT32_C(0x21608): { /* jl 0x216ec */ tick(s,UINT32_C(0x21608),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x216ec);return;} }
case UINT32_C(0x2160e): { /* cmp eax, 0x5a */ tick(s,UINT32_C(0x2160e),3); uint32_t a=s->r[0],b=UINT32_C(0x5a),v=alu(s,2,a,b,32); }
case UINT32_C(0x21611): { /* jle 0x219b0 */ tick(s,UINT32_C(0x21611),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x219b0);return;} }
case UINT32_C(0x21617): { /* cmp eax, 0x61 */ tick(s,UINT32_C(0x21617),3); uint32_t a=s->r[0],b=UINT32_C(0x61),v=alu(s,2,a,b,32); }
case UINT32_C(0x2161a): { /* jl 0x21657 */ tick(s,UINT32_C(0x2161a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x21657);return;} }
case UINT32_C(0x2161c): { /* cmp eax, 0x7a */ tick(s,UINT32_C(0x2161c),3); uint32_t a=s->r[0],b=UINT32_C(0x7a),v=alu(s,2,a,b,32); }
case UINT32_C(0x2161f): { /* jle 0x219b0 */ tick(s,UINT32_C(0x2161f),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x219b0);return;} }
case UINT32_C(0x21625): { /* cmp eax, 0x7d */ tick(s,UINT32_C(0x21625),3); uint32_t a=s->r[0],b=UINT32_C(0x7d),v=alu(s,2,a,b,32); }
case UINT32_C(0x21628): { /* jl 0x21649 */ tick(s,UINT32_C(0x21628),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x21649);return;} }
case UINT32_C(0x2162a): { /* jle 0x2370c */ tick(s,UINT32_C(0x2162a),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2370c);return;} }
case UINT32_C(0x21630): { /* cmp eax, 0x7e */ tick(s,UINT32_C(0x21630),3); uint32_t a=s->r[0],b=UINT32_C(0x7e),v=alu(s,2,a,b,32); }
case UINT32_C(0x21633): { /* jle 0x2374e */ tick(s,UINT32_C(0x21633),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2374e);return;} }
case UINT32_C(0x21639): { /* cmp eax, 0xfe */ tick(s,UINT32_C(0x21639),5); uint32_t a=s->r[0],b=UINT32_C(0xfe),v=alu(s,2,a,b,32); }
case UINT32_C(0x2163e): { /* je 0x2187c */ tick(s,UINT32_C(0x2163e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2187c);return;} }
case UINT32_C(0x21644): { /* jmp 0x21682 */ tick(s,UINT32_C(0x21644),5); s->ip=UINT32_C(0x21682);return; }
case UINT32_C(0x21649): { /* cmp eax, 0x7b */ tick(s,UINT32_C(0x21649),3); uint32_t a=s->r[0],b=UINT32_C(0x7b),v=alu(s,2,a,b,32); }
case UINT32_C(0x2164c): { /* jle 0x235f2 */ tick(s,UINT32_C(0x2164c),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x235f2);return;} }
case UINT32_C(0x21652): { /* jmp 0x23634 */ tick(s,UINT32_C(0x21652),5); s->ip=UINT32_C(0x23634);return; }
case UINT32_C(0x21657): { /* cmp eax, 0x5d */ tick(s,UINT32_C(0x21657),3); uint32_t a=s->r[0],b=UINT32_C(0x5d),v=alu(s,2,a,b,32); }
case UINT32_C(0x2165a): { /* jl 0x21679 */ tick(s,UINT32_C(0x2165a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x21679);return;} }
case UINT32_C(0x2165c): { /* jle 0x23523 */ tick(s,UINT32_C(0x2165c),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23523);return;} }
case UINT32_C(0x21662): { /* cmp eax, 0x5e */ tick(s,UINT32_C(0x21662),3); uint32_t a=s->r[0],b=UINT32_C(0x5e),v=alu(s,2,a,b,32); }
case UINT32_C(0x21665): { /* jle 0x23565 */ tick(s,UINT32_C(0x21665),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23565);return;} }
case UINT32_C(0x2166b): { /* cmp eax, 0x5f */ tick(s,UINT32_C(0x2166b),3); uint32_t a=s->r[0],b=UINT32_C(0x5f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2166e): { /* je 0x219b0 */ tick(s,UINT32_C(0x2166e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x219b0);return;} }
case UINT32_C(0x21674): { /* jmp 0x21682 */ tick(s,UINT32_C(0x21674),5); s->ip=UINT32_C(0x21682);return; }
case UINT32_C(0x21679): { /* cmp eax, 0x5b */ tick(s,UINT32_C(0x21679),3); uint32_t a=s->r[0],b=UINT32_C(0x5b),v=alu(s,2,a,b,32); }
case UINT32_C(0x2167c): { /* je 0x234e1 */ tick(s,UINT32_C(0x2167c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x234e1);return;} }
case UINT32_C(0x21682): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21682),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21687): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21687),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2168d): { /* jb 0x21694 */ tick(s,UINT32_C(0x2168d),2); if((s->flags&CF)){s->ip=UINT32_C(0x21694);return;} }
case UINT32_C(0x2168f): { /* call 0x21458 */ tick(s,UINT32_C(0x2168f),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21694),32);s->ip=target;return; }
case UINT32_C(0x21694): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21694),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21699): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21699),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x2169f): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x2169f),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x216a2): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x216a2),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x216a8): { /* add eax, edx */ tick(s,UINT32_C(0x216a8),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x216aa): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x216aa),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x216b0): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x216b0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x216b2): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x216b2),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x216b8),32);s->ip=target;return; }
case UINT32_C(0x216b8): { /* mov byte ptr [0x6f488], 0x15 */ tick(s,UINT32_C(0x216b8),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x15),8); }
case UINT32_C(0x216bf): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x216bf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x216c4): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x216c4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x216ca): { /* jb 0x216d1 */ tick(s,UINT32_C(0x216ca),2); if((s->flags&CF)){s->ip=UINT32_C(0x216d1);return;} }
case UINT32_C(0x216cc): { /* call 0x21458 */ tick(s,UINT32_C(0x216cc),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x216d1),32);s->ip=target;return; }
case UINT32_C(0x216d1): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x216d1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x216d6): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x216d6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x216dc): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x216dc),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x216df): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x216df),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x216e5): { /* mov byte ptr [edx + eax], 0 */ tick(s,UINT32_C(0x216e5),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x216e9): { /* pop esi */ tick(s,UINT32_C(0x216e9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x216ea): { /* pop ebx */ tick(s,UINT32_C(0x216ea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x216eb): { /* ret  */ tick(s,UINT32_C(0x216eb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x216ec): { /* cmp eax, 0x3d */ tick(s,UINT32_C(0x216ec),3); uint32_t a=s->r[0],b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x216ef): { /* jl 0x2171d */ tick(s,UINT32_C(0x216ef),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2171d);return;} }
case UINT32_C(0x216f1): { /* jle 0x232eb */ tick(s,UINT32_C(0x216f1),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x232eb);return;} }
case UINT32_C(0x216f7): { /* cmp eax, 0x3f */ tick(s,UINT32_C(0x216f7),3); uint32_t a=s->r[0],b=UINT32_C(0x3f),v=alu(s,2,a,b,32); }
case UINT32_C(0x216fa): { /* jl 0x23378 */ tick(s,UINT32_C(0x216fa),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x23378);return;} }
case UINT32_C(0x21700): { /* jle 0x2349f */ tick(s,UINT32_C(0x21700),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2349f);return;} }
case UINT32_C(0x21706): { /* cmp eax, 0x41 */ tick(s,UINT32_C(0x21706),3); uint32_t a=s->r[0],b=UINT32_C(0x41),v=alu(s,2,a,b,32); }
case UINT32_C(0x21709): { /* jl 0x21682 */ tick(s,UINT32_C(0x21709),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x21682);return;} }
case UINT32_C(0x2170f): { /* cmp eax, 0x4b */ tick(s,UINT32_C(0x2170f),3); uint32_t a=s->r[0],b=UINT32_C(0x4b),v=alu(s,2,a,b,32); }
case UINT32_C(0x21712): { /* jle 0x219b0 */ tick(s,UINT32_C(0x21712),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x219b0);return;} }
case UINT32_C(0x21718): { /* jmp 0x21a00 */ tick(s,UINT32_C(0x21718),5); s->ip=UINT32_C(0x21a00);return; }
case UINT32_C(0x2171d): { /* cmp eax, 0x3a */ tick(s,UINT32_C(0x2171d),3); uint32_t a=s->r[0],b=UINT32_C(0x3a),v=alu(s,2,a,b,32); }
case UINT32_C(0x21720): { /* jl 0x21eae */ tick(s,UINT32_C(0x21720),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x21eae);return;} }
case UINT32_C(0x21726): { /* jle 0x23267 */ tick(s,UINT32_C(0x21726),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23267);return;} }
case UINT32_C(0x2172c): { /* cmp eax, 0x3b */ tick(s,UINT32_C(0x2172c),3); uint32_t a=s->r[0],b=UINT32_C(0x3b),v=alu(s,2,a,b,32); }
case UINT32_C(0x2172f): { /* jle 0x232a9 */ tick(s,UINT32_C(0x2172f),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x232a9);return;} }
case UINT32_C(0x21735): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21735),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2173a): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x2173a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21740): { /* jb 0x21747 */ tick(s,UINT32_C(0x21740),2); if((s->flags&CF)){s->ip=UINT32_C(0x21747);return;} }
case UINT32_C(0x21742): { /* call 0x21458 */ tick(s,UINT32_C(0x21742),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21747),32);s->ip=target;return; }
case UINT32_C(0x21747): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21747),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2174c): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2174c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21752): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21752),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21755): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21755),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x2175b): { /* add eax, edx */ tick(s,UINT32_C(0x2175b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2175d): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x2175d),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21763): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21763),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21765): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21765),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x2176b),32);s->ip=target;return; }
case UINT32_C(0x2176b): { /* cmp byte ptr [0x6f49c], 0 */ tick(s,UINT32_C(0x2176b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f49c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21772): { /* je 0x22ba9 */ tick(s,UINT32_C(0x21772),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22ba9);return;} }
case UINT32_C(0x21778): { /* cmp dword ptr [0x6cc44], 0x3e */ tick(s,UINT32_C(0x21778),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x2177f): { /* je 0x22b3d */ tick(s,UINT32_C(0x2177f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22b3d);return;} }
case UINT32_C(0x21785): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x21785),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x2178c): { /* je 0x22b3d */ tick(s,UINT32_C(0x2178c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22b3d);return;} }
case UINT32_C(0x21792): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x21792),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x21799): { /* je 0x22b3d */ tick(s,UINT32_C(0x21799),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22b3d);return;} }
case UINT32_C(0x2179f): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x2179f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x217a4): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x217a4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x217aa): { /* jb 0x217b1 */ tick(s,UINT32_C(0x217aa),2); if((s->flags&CF)){s->ip=UINT32_C(0x217b1);return;} }
case UINT32_C(0x217ac): { /* call 0x21458 */ tick(s,UINT32_C(0x217ac),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x217b1),32);s->ip=target;return; }
case UINT32_C(0x217b1): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x217b1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x217b6): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x217b6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x217bc): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x217bc),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x217bf): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x217bf),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x217c5): { /* add eax, edx */ tick(s,UINT32_C(0x217c5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x217c7): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x217c7),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x217cd): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x217cd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x217cf): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x217cf),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x217d5),32);s->ip=target;return; }
case UINT32_C(0x217d5): { /* jmp 0x21778 */ tick(s,UINT32_C(0x217d5),2); s->ip=UINT32_C(0x21778);return; }
case UINT32_C(0x217d7): { /* cmp eax, 0x26 */ tick(s,UINT32_C(0x217d7),3); uint32_t a=s->r[0],b=UINT32_C(0x26),v=alu(s,2,a,b,32); }
case UINT32_C(0x217da): { /* jl 0x21827 */ tick(s,UINT32_C(0x217da),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x21827);return;} }
case UINT32_C(0x217dc): { /* jle 0x22e41 */ tick(s,UINT32_C(0x217dc),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x22e41);return;} }
case UINT32_C(0x217e2): { /* cmp eax, 0x2b */ tick(s,UINT32_C(0x217e2),3); uint32_t a=s->r[0],b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x217e5): { /* jl 0x2180a */ tick(s,UINT32_C(0x217e5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2180a);return;} }
case UINT32_C(0x217e7): { /* jle 0x2302a */ tick(s,UINT32_C(0x217e7),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2302a);return;} }
case UINT32_C(0x217ed): { /* cmp eax, 0x2d */ tick(s,UINT32_C(0x217ed),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x217f0): { /* jl 0x23102 */ tick(s,UINT32_C(0x217f0),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x23102);return;} }
case UINT32_C(0x217f6): { /* jle 0x23144 */ tick(s,UINT32_C(0x217f6),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x23144);return;} }
case UINT32_C(0x217fc): { /* cmp eax, 0x2e */ tick(s,UINT32_C(0x217fc),3); uint32_t a=s->r[0],b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x217ff): { /* jle 0x21f72 */ tick(s,UINT32_C(0x217ff),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x21f72);return;} }
case UINT32_C(0x21805): { /* jmp 0x223ee */ tick(s,UINT32_C(0x21805),5); s->ip=UINT32_C(0x223ee);return; }
case UINT32_C(0x2180a): { /* cmp eax, 0x28 */ tick(s,UINT32_C(0x2180a),3); uint32_t a=s->r[0],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x2180d): { /* jl 0x220c6 */ tick(s,UINT32_C(0x2180d),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x220c6);return;} }
case UINT32_C(0x21813): { /* jle 0x22f19 */ tick(s,UINT32_C(0x21813),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x22f19);return;} }
case UINT32_C(0x21819): { /* cmp eax, 0x29 */ tick(s,UINT32_C(0x21819),3); uint32_t a=s->r[0],b=UINT32_C(0x29),v=alu(s,2,a,b,32); }
case UINT32_C(0x2181c): { /* jle 0x22f5b */ tick(s,UINT32_C(0x2181c),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x22f5b);return;} }
case UINT32_C(0x21822): { /* jmp 0x22f9d */ tick(s,UINT32_C(0x21822),5); s->ip=UINT32_C(0x22f9d);return; }
case UINT32_C(0x21827): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x21827),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x2182a): { /* jl 0x21854 */ tick(s,UINT32_C(0x2182a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x21854);return;} }
case UINT32_C(0x2182c): { /* jle 0x21887 */ tick(s,UINT32_C(0x2182c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x21887);return;} }
case UINT32_C(0x2182e): { /* cmp eax, 0x22 */ tick(s,UINT32_C(0x2182e),3); uint32_t a=s->r[0],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x21831): { /* jl 0x22c9a */ tick(s,UINT32_C(0x21831),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x22c9a);return;} }
case UINT32_C(0x21837): { /* jle 0x22282 */ tick(s,UINT32_C(0x21837),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x22282);return;} }
case UINT32_C(0x2183d): { /* cmp eax, 0x23 */ tick(s,UINT32_C(0x2183d),3); uint32_t a=s->r[0],b=UINT32_C(0x23),v=alu(s,2,a,b,32); }
case UINT32_C(0x21840): { /* jle 0x22d27 */ tick(s,UINT32_C(0x21840),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x22d27);return;} }
case UINT32_C(0x21846): { /* cmp eax, 0x25 */ tick(s,UINT32_C(0x21846),3); uint32_t a=s->r[0],b=UINT32_C(0x25),v=alu(s,2,a,b,32); }
case UINT32_C(0x21849): { /* je 0x22db4 */ tick(s,UINT32_C(0x21849),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22db4);return;} }
case UINT32_C(0x2184f): { /* jmp 0x21682 */ tick(s,UINT32_C(0x2184f),5); s->ip=UINT32_C(0x21682);return; }
case UINT32_C(0x21854): { /* cmp eax, 9 */ tick(s,UINT32_C(0x21854),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x21857): { /* jl 0x2186e */ tick(s,UINT32_C(0x21857),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2186e);return;} }
case UINT32_C(0x21859): { /* jle 0x21887 */ tick(s,UINT32_C(0x21859),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x21887);return;} }
case UINT32_C(0x2185b): { /* cmp eax, 0xa */ tick(s,UINT32_C(0x2185b),3); uint32_t a=s->r[0],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x2185e): { /* jle 0x21958 */ tick(s,UINT32_C(0x2185e),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x21958);return;} }
case UINT32_C(0x21864): { /* cmp eax, 0xd */ tick(s,UINT32_C(0x21864),3); uint32_t a=s->r[0],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x21867): { /* jle 0x21887 */ tick(s,UINT32_C(0x21867),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x21887);return;} }
case UINT32_C(0x21869): { /* jmp 0x21682 */ tick(s,UINT32_C(0x21869),5); s->ip=UINT32_C(0x21682);return; }
case UINT32_C(0x2186e): { /* cmp eax, -1 */ tick(s,UINT32_C(0x2186e),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x21871): { /* je 0x21946 */ tick(s,UINT32_C(0x21871),6); if((s->flags&ZF)){s->ip=UINT32_C(0x21946);return;} }
case UINT32_C(0x21877): { /* jmp 0x21682 */ tick(s,UINT32_C(0x21877),5); s->ip=UINT32_C(0x21682);return; }
case UINT32_C(0x2187c): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2187c),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21882),32);s->ip=target;return; }
case UINT32_C(0x21882): { /* jmp 0x215e7 */ tick(s,UINT32_C(0x21882),5); s->ip=UINT32_C(0x215e7);return; }
case UINT32_C(0x21887): { /* cmp byte ptr [0x6f4a1], 0 */ tick(s,UINT32_C(0x21887),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f4a1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2188e): { /* je 0x21926 */ tick(s,UINT32_C(0x2188e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x21926);return;} }
case UINT32_C(0x21894): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x21894),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x2189b): { /* je 0x21902 */ tick(s,UINT32_C(0x2189b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21902);return;} }
case UINT32_C(0x2189d): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x2189d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x218a2): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x218a2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x218a6): { /* jne 0x218b3 */ tick(s,UINT32_C(0x218a6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x218b3);return;} }
case UINT32_C(0x218a8): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x218a8),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x218ab): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x218ab),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x218ae): { /* cmp edx, 1 */ tick(s,UINT32_C(0x218ae),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x218b1): { /* ja 0x218c9 */ tick(s,UINT32_C(0x218b1),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x218c9);return;} }
case UINT32_C(0x218b3): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x218b3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x218b9): { /* push dword ptr [0x6cc44] */ tick(s,UINT32_C(0x218b9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),32); }
case UINT32_C(0x218bf): { /* call 0x49e28 */ tick(s,UINT32_C(0x218bf),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x218c4),32);s->ip=target;return; }
case UINT32_C(0x218c4): { /* add esp, 8 */ tick(s,UINT32_C(0x218c4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x218c7): { /* jmp 0x21902 */ tick(s,UINT32_C(0x218c7),2); s->ip=UINT32_C(0x21902);return; }
case UINT32_C(0x218c9): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x218c9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x218cb): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x218cb),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x218d1): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x218d1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x218d3): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x218d3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x218d6): { /* jne 0x218ea */ tick(s,UINT32_C(0x218d6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x218ea);return;} }
case UINT32_C(0x218d8): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x218d8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x218de): { /* push 0xa */ tick(s,UINT32_C(0x218de),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x218e0): { /* call 0x49e28 */ tick(s,UINT32_C(0x218e0),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x218e5),32);s->ip=target;return; }
case UINT32_C(0x218e5): { /* add esp, 8 */ tick(s,UINT32_C(0x218e5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x218e8): { /* jmp 0x21902 */ tick(s,UINT32_C(0x218e8),2); s->ip=UINT32_C(0x21902);return; }
case UINT32_C(0x218ea): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x218ea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x218ef): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x218ef),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x218f3): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x218f3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x218f8): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x218f8),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x218fb): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x218fb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x21900): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x21900),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x21902): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21902),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21908),32);s->ip=target;return; }
case UINT32_C(0x21908): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x21908),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x2190d): { /* test byte ptr [eax + 0x67779], 0x10 */ tick(s,UINT32_C(0x2190d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x21914): { /* jne 0x21894 */ tick(s,UINT32_C(0x21914),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21894);return;} }
case UINT32_C(0x2191a): { /* mov byte ptr [0x6f488], 0xc */ tick(s,UINT32_C(0x2191a),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0xc),8); }
case UINT32_C(0x21921): { /* jmp 0x216bf */ tick(s,UINT32_C(0x21921),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x21926): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21926),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x2192c),32);s->ip=target;return; }
case UINT32_C(0x2192c): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x2192c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x21931): { /* test byte ptr [eax + 0x67779], 0x10 */ tick(s,UINT32_C(0x21931),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x21938): { /* jne 0x21926 */ tick(s,UINT32_C(0x21938),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21926);return;} }
case UINT32_C(0x2193a): { /* mov byte ptr [0x6f488], 0xc */ tick(s,UINT32_C(0x2193a),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0xc),8); }
case UINT32_C(0x21941): { /* jmp 0x216bf */ tick(s,UINT32_C(0x21941),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x21946): { /* mov byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x21946),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0xa),8); }
case UINT32_C(0x2194d): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x2194d),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21953),32);s->ip=target;return; }
case UINT32_C(0x21953): { /* jmp 0x216bf */ tick(s,UINT32_C(0x21953),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x21958): { /* cmp byte ptr [0x6cc59], 0 */ tick(s,UINT32_C(0x21958),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2195f): { /* je 0x21973 */ tick(s,UINT32_C(0x2195f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21973);return;} }
case UINT32_C(0x21961): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21961),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21967),32);s->ip=target;return; }
case UINT32_C(0x21967): { /* mov byte ptr [0x6cc59], 0 */ tick(s,UINT32_C(0x21967),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc59))),UINT32_C(0x0),8); }
case UINT32_C(0x2196e): { /* jmp 0x215e7 */ tick(s,UINT32_C(0x2196e),5); s->ip=UINT32_C(0x215e7);return; }
case UINT32_C(0x21973): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21973),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21978): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21978),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2197e): { /* jb 0x21985 */ tick(s,UINT32_C(0x2197e),2); if((s->flags&CF)){s->ip=UINT32_C(0x21985);return;} }
case UINT32_C(0x21980): { /* call 0x21458 */ tick(s,UINT32_C(0x21980),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21985),32);s->ip=target;return; }
case UINT32_C(0x21985): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21985),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x2198a): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x2198a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21990): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21990),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21993): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21993),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21999): { /* mov byte ptr [edx + eax], 0xa */ tick(s,UINT32_C(0x21999),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0xa),8); }
case UINT32_C(0x2199d): { /* mov byte ptr [0x6cc59], 1 */ tick(s,UINT32_C(0x2199d),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc59))),UINT32_C(0x1),8); }
case UINT32_C(0x219a4): { /* mov byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x219a4),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0xb),8); }
case UINT32_C(0x219ab): { /* jmp 0x216bf */ tick(s,UINT32_C(0x219ab),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x219b0): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x219b0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x219b5): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x219b5),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x219bb): { /* jb 0x219c2 */ tick(s,UINT32_C(0x219bb),2); if((s->flags&CF)){s->ip=UINT32_C(0x219c2);return;} }
case UINT32_C(0x219bd): { /* call 0x21458 */ tick(s,UINT32_C(0x219bd),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x219c2),32);s->ip=target;return; }
case UINT32_C(0x219c2): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x219c2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x219c7): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x219c7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x219cd): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x219cd),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x219d0): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x219d0),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x219d6): { /* add eax, edx */ tick(s,UINT32_C(0x219d6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x219d8): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x219d8),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x219de): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x219de),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x219e0): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x219e0),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x219e6),32);s->ip=target;return; }
case UINT32_C(0x219e6): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x219e6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x219eb): { /* test byte ptr [eax + 0x67779], 1 */ tick(s,UINT32_C(0x219eb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x219f2): { /* jne 0x219b0 */ tick(s,UINT32_C(0x219f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x219b0);return;} }
case UINT32_C(0x219f4): { /* mov byte ptr [0x6f488], 0xd */ tick(s,UINT32_C(0x219f4),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0xd),8); }
case UINT32_C(0x219fb): { /* jmp 0x216bf */ tick(s,UINT32_C(0x219fb),5); s->ip=UINT32_C(0x216bf);return; }
case UINT32_C(0x21a00): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21a00),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21a05): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21a05),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21a0b): { /* jb 0x21a12 */ tick(s,UINT32_C(0x21a0b),2); if((s->flags&CF)){s->ip=UINT32_C(0x21a12);return;} }
case UINT32_C(0x21a0d): { /* call 0x21458 */ tick(s,UINT32_C(0x21a0d),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21a12),32);s->ip=target;return; }
case UINT32_C(0x21a12): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21a12),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21a17): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21a17),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21a1d): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21a1d),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21a20): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21a20),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21a26): { /* add eax, edx */ tick(s,UINT32_C(0x21a26),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21a28): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21a28),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21a2e): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21a2e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21a30): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21a30),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21a36),32);s->ip=target;return; }
case UINT32_C(0x21a36): { /* cmp dword ptr [0x6cc44], 0x27 */ tick(s,UINT32_C(0x21a36),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x27),v=alu(s,2,a,b,32); }
case UINT32_C(0x21a3d): { /* je 0x220c6 */ tick(s,UINT32_C(0x21a3d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x220c6);return;} }
case UINT32_C(0x21a43): { /* cmp dword ptr [0x6cc44], 0x22 */ tick(s,UINT32_C(0x21a43),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x21a4a): { /* je 0x22282 */ tick(s,UINT32_C(0x21a4a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x22282);return;} }
case UINT32_C(0x21a50): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x21a50),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x21a55): { /* test byte ptr [eax + 0x67779], 1 */ tick(s,UINT32_C(0x21a55),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x21a5c): { /* je 0x219f4 */ tick(s,UINT32_C(0x21a5c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x219f4);return;} }
case UINT32_C(0x21a5e): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21a5e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21a63): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21a63),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21a69): { /* jb 0x21a70 */ tick(s,UINT32_C(0x21a69),2); if((s->flags&CF)){s->ip=UINT32_C(0x21a70);return;} }
case UINT32_C(0x21a6b): { /* call 0x21458 */ tick(s,UINT32_C(0x21a6b),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21a70),32);s->ip=target;return; }
case UINT32_C(0x21a70): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21a70),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21a75): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21a75),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21a7b): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21a7b),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21a7e): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21a7e),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21a84): { /* add eax, edx */ tick(s,UINT32_C(0x21a84),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21a86): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21a86),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21a8c): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21a8c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21a8e): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21a8e),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21a94),32);s->ip=target;return; }
case UINT32_C(0x21a94): { /* jmp 0x21a50 */ tick(s,UINT32_C(0x21a94),2); s->ip=UINT32_C(0x21a50);return; }
case UINT32_C(0x21a96): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21a96),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21a9b): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21a9b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21aa1): { /* jb 0x21aa8 */ tick(s,UINT32_C(0x21aa1),2); if((s->flags&CF)){s->ip=UINT32_C(0x21aa8);return;} }
case UINT32_C(0x21aa3): { /* call 0x21458 */ tick(s,UINT32_C(0x21aa3),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21aa8),32);s->ip=target;return; }
case UINT32_C(0x21aa8): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21aa8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21aad): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21aad),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21ab3): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21ab3),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21ab6): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21ab6),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21abc): { /* add eax, edx */ tick(s,UINT32_C(0x21abc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21abe): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21abe),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21ac4): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21ac4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21ac6): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21ac6),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21acc),32);s->ip=target;return; }
case UINT32_C(0x21acc): { /* mov byte ptr [0x6f488], 0xf */ tick(s,UINT32_C(0x21acc),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0xf),8); }
case UINT32_C(0x21ad3): { /* cmp dword ptr [0x6cc44], 0x78 */ tick(s,UINT32_C(0x21ad3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x21ada): { /* je 0x21ae9 */ tick(s,UINT32_C(0x21ada),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21ae9);return;} }
case UINT32_C(0x21adc): { /* cmp dword ptr [0x6cc44], 0x58 */ tick(s,UINT32_C(0x21adc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x58),v=alu(s,2,a,b,32); }
case UINT32_C(0x21ae3): { /* jne 0x21c4c */ tick(s,UINT32_C(0x21ae3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21c4c);return;} }
case UINT32_C(0x21ae9): { /* mov bl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21ae9),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21aef): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21aef),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21af4): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21af4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21afa): { /* jb 0x21b01 */ tick(s,UINT32_C(0x21afa),2); if((s->flags&CF)){s->ip=UINT32_C(0x21b01);return;} }
case UINT32_C(0x21afc): { /* call 0x21458 */ tick(s,UINT32_C(0x21afc),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21b01),32);s->ip=target;return; }
case UINT32_C(0x21b01): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21b01),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21b06): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21b06),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21b0c): { /* lea esi, [eax + 1] */ tick(s,UINT32_C(0x21b0c),3); s->r[6]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21b0f): { /* mov dword ptr [0x6f48d], esi */ tick(s,UINT32_C(0x21b0f),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[6],32); }
case UINT32_C(0x21b15): { /* add eax, edx */ tick(s,UINT32_C(0x21b15),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21b17): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21b17),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21b1d): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21b1d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21b1f): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21b1f),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21b25),32);s->ip=target;return; }
case UINT32_C(0x21b25): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x21b25),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x21b2a): { /* test byte ptr [eax + 0x67779], 8 */ tick(s,UINT32_C(0x21b2a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x21b31): { /* je 0x21c40 */ tick(s,UINT32_C(0x21b31),6); if((s->flags&ZF)){s->ip=UINT32_C(0x21c40);return;} }
case UINT32_C(0x21b37): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21b37),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21b3c): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21b3c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21b42): { /* jb 0x21b49 */ tick(s,UINT32_C(0x21b42),2); if((s->flags&CF)){s->ip=UINT32_C(0x21b49);return;} }
case UINT32_C(0x21b44): { /* call 0x21458 */ tick(s,UINT32_C(0x21b44),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21b49),32);s->ip=target;return; }
case UINT32_C(0x21b49): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21b49),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21b4e): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21b4e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21b54): { /* lea esi, [eax + 1] */ tick(s,UINT32_C(0x21b54),3); s->r[6]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21b57): { /* mov dword ptr [0x6f48d], esi */ tick(s,UINT32_C(0x21b57),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[6],32); }
case UINT32_C(0x21b5d): { /* add eax, edx */ tick(s,UINT32_C(0x21b5d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21b5f): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21b5f),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21b65): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21b65),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21b67): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21b67),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21b6d),32);s->ip=target;return; }
case UINT32_C(0x21b6d): { /* mov byte ptr [0x6f488], 0x10 */ tick(s,UINT32_C(0x21b6d),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x10),8); }
case UINT32_C(0x21b74): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x21b74),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x21b79): { /* test byte ptr [eax + 0x67779], 8 */ tick(s,UINT32_C(0x21b79),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x21b80): { /* je 0x21bc0 */ tick(s,UINT32_C(0x21b80),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21bc0);return;} }
case UINT32_C(0x21b82): { /* mov bl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21b82),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21b88): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21b88),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21b8d): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21b8d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21b93): { /* jb 0x21b9a */ tick(s,UINT32_C(0x21b93),2); if((s->flags&CF)){s->ip=UINT32_C(0x21b9a);return;} }
case UINT32_C(0x21b95): { /* call 0x21458 */ tick(s,UINT32_C(0x21b95),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21b9a),32);s->ip=target;return; }
case UINT32_C(0x21b9a): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21b9a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21b9f): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21b9f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21ba5): { /* lea esi, [eax + 1] */ tick(s,UINT32_C(0x21ba5),3); s->r[6]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21ba8): { /* mov dword ptr [0x6f48d], esi */ tick(s,UINT32_C(0x21ba8),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[6],32); }
case UINT32_C(0x21bae): { /* add eax, edx */ tick(s,UINT32_C(0x21bae),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21bb0): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21bb0),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21bb6): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21bb6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21bb8): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21bb8),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21bbe),32);s->ip=target;return; }
case UINT32_C(0x21bbe): { /* jmp 0x21b74 */ tick(s,UINT32_C(0x21bbe),2); s->ip=UINT32_C(0x21b74);return; }
case UINT32_C(0x21bc0): { /* cmp byte ptr [0x6ff51], 0 */ tick(s,UINT32_C(0x21bc0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff51))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21bc7): { /* je 0x21c9e */ tick(s,UINT32_C(0x21bc7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x21c9e);return;} }
case UINT32_C(0x21bcd): { /* cmp byte ptr [0x6ff52], 0 */ tick(s,UINT32_C(0x21bcd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff52))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21bd4): { /* jne 0x21c9e */ tick(s,UINT32_C(0x21bd4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21c9e);return;} }
case UINT32_C(0x21bda): { /* cmp bl, 0x65 */ tick(s,UINT32_C(0x21bda),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x21bdd): { /* je 0x21be8 */ tick(s,UINT32_C(0x21bdd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21be8);return;} }
case UINT32_C(0x21bdf): { /* cmp bl, 0x45 */ tick(s,UINT32_C(0x21bdf),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x21be2): { /* jne 0x21c9e */ tick(s,UINT32_C(0x21be2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21c9e);return;} }
case UINT32_C(0x21be8): { /* cmp dword ptr [0x6cc44], 0x2d */ tick(s,UINT32_C(0x21be8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x21bef): { /* je 0x21bfe */ tick(s,UINT32_C(0x21bef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21bfe);return;} }
case UINT32_C(0x21bf1): { /* cmp dword ptr [0x6cc44], 0x2b */ tick(s,UINT32_C(0x21bf1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x21bf8): { /* jne 0x21c9e */ tick(s,UINT32_C(0x21bf8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21c9e);return;} }
case UINT32_C(0x21bfe): { /* mov byte ptr [0x6f488], 0x12 */ tick(s,UINT32_C(0x21bfe),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x12),8); }
case UINT32_C(0x21c05): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21c05),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21c0a): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21c0a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21c10): { /* jb 0x21c17 */ tick(s,UINT32_C(0x21c10),2); if((s->flags&CF)){s->ip=UINT32_C(0x21c17);return;} }
case UINT32_C(0x21c12): { /* call 0x21458 */ tick(s,UINT32_C(0x21c12),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21c17),32);s->ip=target;return; }
case UINT32_C(0x21c17): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21c17),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21c1c): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21c1c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21c22): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21c22),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21c25): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21c25),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21c2b): { /* add eax, edx */ tick(s,UINT32_C(0x21c2b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21c2d): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21c2d),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21c33): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21c33),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21c35): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21c35),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21c3b),32);s->ip=target;return; }
case UINT32_C(0x21c3b): { /* jmp 0x21d95 */ tick(s,UINT32_C(0x21c3b),5); s->ip=UINT32_C(0x21d95);return; }
case UINT32_C(0x21c40): { /* mov byte ptr [0x6f488], 7 */ tick(s,UINT32_C(0x21c40),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x7),8); }
case UINT32_C(0x21c47): { /* jmp 0x21d95 */ tick(s,UINT32_C(0x21c47),5); s->ip=UINT32_C(0x21d95);return; }
case UINT32_C(0x21c4c): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x21c4c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x21c51): { /* test byte ptr [eax + 0x67779], 4 */ tick(s,UINT32_C(0x21c51),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x21c58): { /* je 0x21c9e */ tick(s,UINT32_C(0x21c58),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21c9e);return;} }
case UINT32_C(0x21c5a): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21c5a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21c5f): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21c5f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21c65): { /* jb 0x21c6c */ tick(s,UINT32_C(0x21c65),2); if((s->flags&CF)){s->ip=UINT32_C(0x21c6c);return;} }
case UINT32_C(0x21c67): { /* call 0x21458 */ tick(s,UINT32_C(0x21c67),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21c6c),32);s->ip=target;return; }
case UINT32_C(0x21c6c): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21c6c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21c71): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21c71),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21c77): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21c77),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21c7a): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21c7a),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21c80): { /* add eax, edx */ tick(s,UINT32_C(0x21c80),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21c82): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21c82),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21c88): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21c88),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21c8a): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21c8a),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21c90),32);s->ip=target;return; }
case UINT32_C(0x21c90): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x21c90),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x21c95): { /* test byte ptr [eax + 0x67779], 4 */ tick(s,UINT32_C(0x21c95),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x21c9c): { /* jne 0x21c5a */ tick(s,UINT32_C(0x21c9c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21c5a);return;} }
case UINT32_C(0x21c9e): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x21c9e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x21ca3): { /* test byte ptr [eax + 0x67779], 2 */ tick(s,UINT32_C(0x21ca3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x21caa): { /* je 0x21cf7 */ tick(s,UINT32_C(0x21caa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21cf7);return;} }
case UINT32_C(0x21cac): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21cac),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21cb1): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21cb1),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21cb7): { /* jb 0x21cbe */ tick(s,UINT32_C(0x21cb7),2); if((s->flags&CF)){s->ip=UINT32_C(0x21cbe);return;} }
case UINT32_C(0x21cb9): { /* call 0x21458 */ tick(s,UINT32_C(0x21cb9),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21cbe),32);s->ip=target;return; }
case UINT32_C(0x21cbe): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21cbe),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21cc3): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21cc3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21cc9): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21cc9),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21ccc): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21ccc),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21cd2): { /* add eax, edx */ tick(s,UINT32_C(0x21cd2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21cd4): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21cd4),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21cda): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21cda),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21cdc): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21cdc),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21ce2),32);s->ip=target;return; }
case UINT32_C(0x21ce2): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x21ce2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x21ce7): { /* test byte ptr [eax + 0x67779], 2 */ tick(s,UINT32_C(0x21ce7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x21cee): { /* jne 0x21cac */ tick(s,UINT32_C(0x21cee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21cac);return;} }
case UINT32_C(0x21cf0): { /* mov byte ptr [0x6f488], 6 */ tick(s,UINT32_C(0x21cf0),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x6),8); }
case UINT32_C(0x21cf7): { /* cmp dword ptr [0x6cc44], 0x45 */ tick(s,UINT32_C(0x21cf7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x45),v=alu(s,2,a,b,32); }
case UINT32_C(0x21cfe): { /* je 0x21d09 */ tick(s,UINT32_C(0x21cfe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21d09);return;} }
case UINT32_C(0x21d00): { /* cmp dword ptr [0x6cc44], 0x65 */ tick(s,UINT32_C(0x21d00),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x65),v=alu(s,2,a,b,32); }
case UINT32_C(0x21d07): { /* jne 0x21d23 */ tick(s,UINT32_C(0x21d07),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21d23);return;} }
case UINT32_C(0x21d09): { /* cmp byte ptr [0x6f488], 0x10 */ tick(s,UINT32_C(0x21d09),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x21d10): { /* je 0x21d23 */ tick(s,UINT32_C(0x21d10),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21d23);return;} }
case UINT32_C(0x21d12): { /* mov byte ptr [0x6f488], 0x11 */ tick(s,UINT32_C(0x21d12),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x11),8); }
case UINT32_C(0x21d19): { /* call 0x238a0 */ tick(s,UINT32_C(0x21d19),5); uint32_t target=UINT32_C(0x238a0);push(s,UINT32_C(0x21d1e),32);s->ip=target;return; }
case UINT32_C(0x21d1e): { /* jmp 0x21d95 */ tick(s,UINT32_C(0x21d1e),5); s->ip=UINT32_C(0x21d95);return; }
case UINT32_C(0x21d23): { /* cmp dword ptr [0x6cc44], 0x2e */ tick(s,UINT32_C(0x21d23),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x21d2a): { /* jne 0x21d80 */ tick(s,UINT32_C(0x21d2a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21d80);return;} }
case UINT32_C(0x21d2c): { /* cmp byte ptr [0x6f488], 0x10 */ tick(s,UINT32_C(0x21d2c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x21d33): { /* je 0x21d80 */ tick(s,UINT32_C(0x21d33),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21d80);return;} }
case UINT32_C(0x21d35): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21d35),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21d3a): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21d3a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21d40): { /* jb 0x21d47 */ tick(s,UINT32_C(0x21d40),2); if((s->flags&CF)){s->ip=UINT32_C(0x21d47);return;} }
case UINT32_C(0x21d42): { /* call 0x21458 */ tick(s,UINT32_C(0x21d42),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21d47),32);s->ip=target;return; }
case UINT32_C(0x21d47): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21d47),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21d4c): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21d4c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21d52): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21d52),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21d55): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21d55),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21d5b): { /* add eax, edx */ tick(s,UINT32_C(0x21d5b),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21d5d): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21d5d),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21d63): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21d63),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21d65): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21d65),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21d6b),32);s->ip=target;return; }
case UINT32_C(0x21d6b): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x21d6b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x21d70): { /* test byte ptr [eax + 0x67779], 2 */ tick(s,UINT32_C(0x21d70),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x21d77): { /* jne 0x21d35 */ tick(s,UINT32_C(0x21d77),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21d35);return;} }
case UINT32_C(0x21d79): { /* mov byte ptr [0x6f488], 0x11 */ tick(s,UINT32_C(0x21d79),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x11),8); }
case UINT32_C(0x21d80): { /* cmp byte ptr [0x6f488], 0x11 */ tick(s,UINT32_C(0x21d80),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x11),v=alu(s,2,a,b,8); }
case UINT32_C(0x21d87): { /* jne 0x21d90 */ tick(s,UINT32_C(0x21d87),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21d90);return;} }
case UINT32_C(0x21d89): { /* call 0x238a0 */ tick(s,UINT32_C(0x21d89),5); uint32_t target=UINT32_C(0x238a0);push(s,UINT32_C(0x21d8e),32);s->ip=target;return; }
case UINT32_C(0x21d8e): { /* jmp 0x21d95 */ tick(s,UINT32_C(0x21d8e),2); s->ip=UINT32_C(0x21d95);return; }
case UINT32_C(0x21d90): { /* call 0x23790 */ tick(s,UINT32_C(0x21d90),5); uint32_t target=UINT32_C(0x23790);push(s,UINT32_C(0x21d95),32);s->ip=target;return; }
case UINT32_C(0x21d95): { /* cmp byte ptr [0x6ff51], 0 */ tick(s,UINT32_C(0x21d95),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff51))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21d9c): { /* je 0x216bf */ tick(s,UINT32_C(0x21d9c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x216bf);return;} }
case UINT32_C(0x21da2): { /* cmp byte ptr [0x6ff52], 0 */ tick(s,UINT32_C(0x21da2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff52))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21da9): { /* jne 0x216bf */ tick(s,UINT32_C(0x21da9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x216bf);return;} }
case UINT32_C(0x21daf): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x21daf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x21db4): { /* test byte ptr [eax + 0x67779], 2 */ tick(s,UINT32_C(0x21db4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x21dbb): { /* jne 0x21dcf */ tick(s,UINT32_C(0x21dbb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21dcf);return;} }
case UINT32_C(0x21dbd): { /* test byte ptr [eax + 0x67779], 1 */ tick(s,UINT32_C(0x21dbd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x21dc4): { /* jne 0x21dcf */ tick(s,UINT32_C(0x21dc4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21dcf);return;} }
case UINT32_C(0x21dc6): { /* cmp eax, 0x2e */ tick(s,UINT32_C(0x21dc6),3); uint32_t a=s->r[0],b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x21dc9): { /* jne 0x216bf */ tick(s,UINT32_C(0x21dc9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x216bf);return;} }
case UINT32_C(0x21dcf): { /* mov byte ptr [0x6f488], 0x12 */ tick(s,UINT32_C(0x21dcf),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x12),8); }
case UINT32_C(0x21dd6): { /* cmp dword ptr [0x6cc44], 0x65 */ tick(s,UINT32_C(0x21dd6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x65),v=alu(s,2,a,b,32); }
case UINT32_C(0x21ddd): { /* je 0x21dec */ tick(s,UINT32_C(0x21ddd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21dec);return;} }
case UINT32_C(0x21ddf): { /* cmp dword ptr [0x6cc44], 0x45 */ tick(s,UINT32_C(0x21ddf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x45),v=alu(s,2,a,b,32); }
case UINT32_C(0x21de6): { /* jne 0x21e73 */ tick(s,UINT32_C(0x21de6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21e73);return;} }
case UINT32_C(0x21dec): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21dec),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21df1): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21df1),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21df7): { /* jb 0x21dfe */ tick(s,UINT32_C(0x21df7),2); if((s->flags&CF)){s->ip=UINT32_C(0x21dfe);return;} }
case UINT32_C(0x21df9): { /* call 0x21458 */ tick(s,UINT32_C(0x21df9),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21dfe),32);s->ip=target;return; }
case UINT32_C(0x21dfe): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21dfe),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21e03): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21e03),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21e09): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21e09),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21e0c): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21e0c),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21e12): { /* add eax, edx */ tick(s,UINT32_C(0x21e12),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21e14): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21e14),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21e1a): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21e1a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21e1c): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21e1c),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21e22),32);s->ip=target;return; }
case UINT32_C(0x21e22): { /* cmp dword ptr [0x6cc44], 0x2d */ tick(s,UINT32_C(0x21e22),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x21e29): { /* je 0x21e38 */ tick(s,UINT32_C(0x21e29),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21e38);return;} }
case UINT32_C(0x21e2b): { /* cmp dword ptr [0x6cc44], 0x2b */ tick(s,UINT32_C(0x21e2b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x21e32): { /* jne 0x21daf */ tick(s,UINT32_C(0x21e32),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21daf);return;} }
case UINT32_C(0x21e38): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21e38),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21e3d): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21e3d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21e43): { /* jb 0x21e4a */ tick(s,UINT32_C(0x21e43),2); if((s->flags&CF)){s->ip=UINT32_C(0x21e4a);return;} }
case UINT32_C(0x21e45): { /* call 0x21458 */ tick(s,UINT32_C(0x21e45),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21e4a),32);s->ip=target;return; }
case UINT32_C(0x21e4a): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21e4a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21e4f): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21e4f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21e55): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21e55),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21e58): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21e58),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21e5e): { /* add eax, edx */ tick(s,UINT32_C(0x21e5e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21e60): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21e60),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21e66): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21e66),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21e68): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21e68),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21e6e),32);s->ip=target;return; }
case UINT32_C(0x21e6e): { /* jmp 0x21daf */ tick(s,UINT32_C(0x21e6e),5); s->ip=UINT32_C(0x21daf);return; }
case UINT32_C(0x21e73): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21e73),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21e78): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21e78),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21e7e): { /* jb 0x21e85 */ tick(s,UINT32_C(0x21e7e),2); if((s->flags&CF)){s->ip=UINT32_C(0x21e85);return;} }
case UINT32_C(0x21e80): { /* call 0x21458 */ tick(s,UINT32_C(0x21e80),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21e85),32);s->ip=target;return; }
case UINT32_C(0x21e85): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21e85),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21e8a): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21e8a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21e90): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21e90),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21e93): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21e93),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21e99): { /* add eax, edx */ tick(s,UINT32_C(0x21e99),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21e9b): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21e9b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21ea1): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21ea1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21ea3): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21ea3),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21ea9),32);s->ip=target;return; }
case UINT32_C(0x21ea9): { /* jmp 0x21daf */ tick(s,UINT32_C(0x21ea9),5); s->ip=UINT32_C(0x21daf);return; }
case UINT32_C(0x21eae): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21eae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21eb3): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21eb3),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21eb9): { /* jb 0x21ec0 */ tick(s,UINT32_C(0x21eb9),2); if((s->flags&CF)){s->ip=UINT32_C(0x21ec0);return;} }
case UINT32_C(0x21ebb): { /* call 0x21458 */ tick(s,UINT32_C(0x21ebb),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21ec0),32);s->ip=target;return; }
case UINT32_C(0x21ec0): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21ec0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21ec5): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21ec5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21ecb): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21ecb),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21ece): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21ece),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21ed4): { /* add eax, edx */ tick(s,UINT32_C(0x21ed4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21ed6): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21ed6),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21edc): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21edc),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21ede): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21ede),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21ee4),32);s->ip=target;return; }
case UINT32_C(0x21ee4): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x21ee4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x21ee9): { /* test byte ptr [eax + 0x67779], 2 */ tick(s,UINT32_C(0x21ee9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x21ef0): { /* jne 0x21eae */ tick(s,UINT32_C(0x21ef0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21eae);return;} }
case UINT32_C(0x21ef2): { /* mov byte ptr [0x6f488], 0xe */ tick(s,UINT32_C(0x21ef2),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0xe),8); }
case UINT32_C(0x21ef9): { /* cmp eax, 0x45 */ tick(s,UINT32_C(0x21ef9),3); uint32_t a=s->r[0],b=UINT32_C(0x45),v=alu(s,2,a,b,32); }
case UINT32_C(0x21efc): { /* je 0x21f03 */ tick(s,UINT32_C(0x21efc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x21f03);return;} }
case UINT32_C(0x21efe): { /* cmp eax, 0x65 */ tick(s,UINT32_C(0x21efe),3); uint32_t a=s->r[0],b=UINT32_C(0x65),v=alu(s,2,a,b,32); }
case UINT32_C(0x21f01): { /* jne 0x21f14 */ tick(s,UINT32_C(0x21f01),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21f14);return;} }
case UINT32_C(0x21f03): { /* mov byte ptr [0x6f488], 0x11 */ tick(s,UINT32_C(0x21f03),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x11),8); }
case UINT32_C(0x21f0a): { /* call 0x238a0 */ tick(s,UINT32_C(0x21f0a),5); uint32_t target=UINT32_C(0x238a0);push(s,UINT32_C(0x21f0f),32);s->ip=target;return; }
case UINT32_C(0x21f0f): { /* jmp 0x21d95 */ tick(s,UINT32_C(0x21f0f),5); s->ip=UINT32_C(0x21d95);return; }
case UINT32_C(0x21f14): { /* cmp eax, 0x2e */ tick(s,UINT32_C(0x21f14),3); uint32_t a=s->r[0],b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x21f17): { /* jne 0x21d90 */ tick(s,UINT32_C(0x21f17),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21d90);return;} }
case UINT32_C(0x21f1d): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21f1d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21f22): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21f22),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21f28): { /* jb 0x21f2f */ tick(s,UINT32_C(0x21f28),2); if((s->flags&CF)){s->ip=UINT32_C(0x21f2f);return;} }
case UINT32_C(0x21f2a): { /* call 0x21458 */ tick(s,UINT32_C(0x21f2a),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21f2f),32);s->ip=target;return; }
case UINT32_C(0x21f2f): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21f2f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21f34): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21f34),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21f3a): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21f3a),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21f3d): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21f3d),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21f43): { /* add eax, edx */ tick(s,UINT32_C(0x21f43),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21f45): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21f45),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21f4b): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21f4b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21f4d): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21f4d),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21f53),32);s->ip=target;return; }
case UINT32_C(0x21f53): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x21f53),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x21f58): { /* test byte ptr [eax + 0x67779], 2 */ tick(s,UINT32_C(0x21f58),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67779) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x21f5f): { /* jne 0x21f1d */ tick(s,UINT32_C(0x21f5f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x21f1d);return;} }
case UINT32_C(0x21f61): { /* mov byte ptr [0x6f488], 0x11 */ tick(s,UINT32_C(0x21f61),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x11),8); }
case UINT32_C(0x21f68): { /* call 0x238a0 */ tick(s,UINT32_C(0x21f68),5); uint32_t target=UINT32_C(0x238a0);push(s,UINT32_C(0x21f6d),32);s->ip=target;return; }
case UINT32_C(0x21f6d): { /* jmp 0x21d95 */ tick(s,UINT32_C(0x21f6d),5); s->ip=UINT32_C(0x21d95);return; }
case UINT32_C(0x21f72): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21f72),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21f77): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21f77),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21f7d): { /* jb 0x21f84 */ tick(s,UINT32_C(0x21f7d),2); if((s->flags&CF)){s->ip=UINT32_C(0x21f84);return;} }
case UINT32_C(0x21f7f): { /* call 0x21458 */ tick(s,UINT32_C(0x21f7f),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21f84),32);s->ip=target;return; }
case UINT32_C(0x21f84): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21f84),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21f89): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21f89),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21f8f): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21f8f),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21f92): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21f92),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21f98): { /* add eax, edx */ tick(s,UINT32_C(0x21f98),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21f9a): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21f9a),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21fa0): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21fa0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21fa2): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21fa2),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21fa8),32);s->ip=target;return; }
case UINT32_C(0x21fa8): { /* mov byte ptr [0x6f488], 0x2b */ tick(s,UINT32_C(0x21fa8),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x2b),8); }
case UINT32_C(0x21faf): { /* cmp dword ptr [0x6cc44], 0x2e */ tick(s,UINT32_C(0x21faf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x21fb6): { /* jne 0x2205f */ tick(s,UINT32_C(0x21fb6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2205f);return;} }
case UINT32_C(0x21fbc): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21fbc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21fc1): { /* cmp eax, dword ptr [0x6f489] */ tick(s,UINT32_C(0x21fc1),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f489))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x21fc7): { /* jb 0x21fce */ tick(s,UINT32_C(0x21fc7),2); if((s->flags&CF)){s->ip=UINT32_C(0x21fce);return;} }
case UINT32_C(0x21fc9): { /* call 0x21458 */ tick(s,UINT32_C(0x21fc9),5); uint32_t target=UINT32_C(0x21458);push(s,UINT32_C(0x21fce),32);s->ip=target;return; }
case UINT32_C(0x21fce): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21fce),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
case UINT32_C(0x21fd3): { /* mov edx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x21fd3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x21fd9): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x21fd9),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x21fdc): { /* mov dword ptr [0x6f48d], ebx */ tick(s,UINT32_C(0x21fdc),6); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),s->r[3],32); }
case UINT32_C(0x21fe2): { /* add eax, edx */ tick(s,UINT32_C(0x21fe2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x21fe4): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x21fe4),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21fea): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x21fea),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21fec): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x21fec),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x21ff2),32);s->ip=target;return; }
case UINT32_C(0x21ff2): { /* cmp dword ptr [0x6cc44], 0x2e */ tick(s,UINT32_C(0x21ff2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x21ff9): { /* jne 0x2203d */ tick(s,UINT32_C(0x21ff9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2203d);return;} }
case UINT32_C(0x21ffb): { /* mov eax, dword ptr [0x6f48d] */ tick(s,UINT32_C(0x21ffb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f48d))),32)); }
s->ip=UINT32_C(0x22000);return;
default: fail(s,"untranslated instruction address"); }}
