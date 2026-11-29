static void page_2f2(CPU *s) { switch(s->ip) {
case UINT32_C(0x2f2000): { /* pop ds */ tick(s,UINT32_C(0x2f2000),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f2001): { /* leave  */ tick(s,UINT32_C(0x2f2001),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2002): { /* retf  */ tick(s,UINT32_C(0x2f2002),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f2003): { /* pop ds */ tick(s,UINT32_C(0x2f2003),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f2004): { /* leave  */ tick(s,UINT32_C(0x2f2004),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2005): { /* retf  */ tick(s,UINT32_C(0x2f2005),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f2006): { /* enter 4, 0 */ tick(s,UINT32_C(0x2f2006),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x2f200a): { /* push ds */ tick(s,UINT32_C(0x2f200a),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f200b): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f200b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f200e): { /* mov ds, ax */ tick(s,UINT32_C(0x2f200e),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f2010): { /* mov es, word ptr [0x6d6c] */ tick(s,UINT32_C(0x2f2010),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6c))&65535u)),16)); }
case UINT32_C(0x2f2014): { /* cmp byte ptr es:[0x345c], 0 */ tick(s,UINT32_C(0x2f2014),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f201a): { /* jne 0x2f2048 */ tick(s,UINT32_C(0x2f201a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2048))&65535u));return;} }
case UINT32_C(0x2f201c): { /* push 0x40 */ tick(s,UINT32_C(0x2f201c),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f201e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f201e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2023),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2023): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2023),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2026): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2026),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f202a): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f202a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f202e): { /* push ax */ tick(s,UINT32_C(0x2f202e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f202f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f202f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2034),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2034): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2034),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2037): { /* push 0x1f */ tick(s,UINT32_C(0x2f2037),2); push(s,UINT32_C(0x1f),16); }
case UINT32_C(0x2f2039): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2039),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x203e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f203e): { /* add sp, 2 */ tick(s,UINT32_C(0x2f203e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2041): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2041),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2044): { /* pop ds */ tick(s,UINT32_C(0x2f2044),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f2045): { /* leave  */ tick(s,UINT32_C(0x2f2045),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2046): { /* retf  */ tick(s,UINT32_C(0x2f2046),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f2047): { /* nop  */ tick(s,UINT32_C(0x2f2047),1);  }
case UINT32_C(0x2f2048): { /* mov al, byte ptr es:[0x345c] */ tick(s,UINT32_C(0x2f2048),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f204c): { /* dec byte ptr es:[0x345c] */ tick(s,UINT32_C(0x2f204c),5); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),v,8); }
case UINT32_C(0x2f2051): { /* or al, al */ tick(s,UINT32_C(0x2f2051),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2053): { /* jne 0x2f2060 */ tick(s,UINT32_C(0x2f2053),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2060))&65535u));return;} }
case UINT32_C(0x2f2055): { /* mov es, word ptr [0x6d70] */ tick(s,UINT32_C(0x2f2055),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d70))&65535u)),16)); }
case UINT32_C(0x2f2059): { /* mov byte ptr es:[0x3435], al */ tick(s,UINT32_C(0x2f2059),4); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f205d): { /* jmp 0x2f207a */ if(rd(s,UINT32_C(0x2f205d),16)==0x9090){record_tick(s,UINT32_C(0x2f205d));record_tick(s,UINT32_C(0x2f205e));s->ip=UINT32_C(0x2f205f);return;}tick(s,UINT32_C(0x2f205d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f207a))&65535u));return; }
case UINT32_C(0x2f205f): { /* nop  */ tick(s,UINT32_C(0x2f205f),1);  }
case UINT32_C(0x2f2060): { /* mov bl, byte ptr es:[0x345c] */ tick(s,UINT32_C(0x2f2060),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2065): { /* sub bh, bh */ tick(s,UINT32_C(0x2f2065),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f2067): { /* shl bx, 1 */ tick(s,UINT32_C(0x2f2067),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2069): { /* mov es, word ptr [0x6d6e] */ tick(s,UINT32_C(0x2f2069),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6e))&65535u)),16)); }
case UINT32_C(0x2f206d): { /* mov al, byte ptr es:[bx + 0x33fe] */ tick(s,UINT32_C(0x2f206d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2072): { /* mov es, word ptr [0x6d70] */ tick(s,UINT32_C(0x2f2072),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d70))&65535u)),16)); }
case UINT32_C(0x2f2076): { /* mov byte ptr es:[0x3435], al */ tick(s,UINT32_C(0x2f2076),4); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f207a): { /* push 0 */ tick(s,UINT32_C(0x2f207a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f207c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f207c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2081),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2081): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2081),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2084): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2084),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2088): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f2088),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f208e): { /* jne 0x2f2092 */ tick(s,UINT32_C(0x2f208e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2092))&65535u));return;} }
case UINT32_C(0x2f2090): { /* je 0x2f20be */ tick(s,UINT32_C(0x2f2090),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f20be))&65535u));return;} }
case UINT32_C(0x2f2092): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f2092),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f2096): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f2096),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f209c): { /* je 0x2f20aa */ tick(s,UINT32_C(0x2f209c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f20aa))&65535u));return;} }
case UINT32_C(0x2f209e): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f209e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f20a2): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f20a2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f20a8): { /* je 0x2f20be */ tick(s,UINT32_C(0x2f20a8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f20be))&65535u));return;} }
case UINT32_C(0x2f20aa): { /* mov es, word ptr [0x6d72] */ tick(s,UINT32_C(0x2f20aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d72))&65535u)),16)); }
case UINT32_C(0x2f20ae): { /* cmp byte ptr es:[0x3410], 0 */ tick(s,UINT32_C(0x2f20ae),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3410))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f20b4): { /* je 0x2f20be */ tick(s,UINT32_C(0x2f20b4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f20be))&65535u));return;} }
case UINT32_C(0x2f20b6): { /* mov word ptr [bp - 4], 1 */ tick(s,UINT32_C(0x2f20b6),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f20bb): { /* jmp 0x2f20c3 */ if(rd(s,UINT32_C(0x2f20bb),16)==0x9090){record_tick(s,UINT32_C(0x2f20bb));record_tick(s,UINT32_C(0x2f20bc));s->ip=UINT32_C(0x2f20bd);return;}tick(s,UINT32_C(0x2f20bb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f20c3))&65535u));return; }
case UINT32_C(0x2f20bd): { /* nop  */ tick(s,UINT32_C(0x2f20bd),1);  }
case UINT32_C(0x2f20be): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x2f20be),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f20c3): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x2f20c3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f20c6): { /* push ax */ tick(s,UINT32_C(0x2f20c6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f20c7): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f20c7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x20cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f20cc): { /* add sp, 2 */ tick(s,UINT32_C(0x2f20cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f20cf): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f20cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f20d2): { /* pop ds */ tick(s,UINT32_C(0x2f20d2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f20d3): { /* leave  */ tick(s,UINT32_C(0x2f20d3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f20d4): { /* retf  */ tick(s,UINT32_C(0x2f20d4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f20d5): { /* pop ds */ tick(s,UINT32_C(0x2f20d5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f20d6): { /* leave  */ tick(s,UINT32_C(0x2f20d6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f20d7): { /* retf  */ tick(s,UINT32_C(0x2f20d7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f20d8): { /* enter 0x16, 0 */ tick(s,UINT32_C(0x2f20d8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-22); }
case UINT32_C(0x2f20dc): { /* push ds */ tick(s,UINT32_C(0x2f20dc),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f20dd): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f20dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f20e0): { /* mov ds, ax */ tick(s,UINT32_C(0x2f20e0),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f20e2): { /* lcall 0x230, 0x21c */ tick(s,UINT32_C(0x2f20e2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x21c);push(s,s->seg[CS],16);push(s,UINT32_C(0x20e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f20e7): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f20e7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f20eb): { /* mov word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x2f20eb),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f20f2): { /* mov es, word ptr [0x6d68] */ tick(s,UINT32_C(0x2f20f2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d68))&65535u)),16)); }
case UINT32_C(0x2f20f6): { /* sub ax, ax */ tick(s,UINT32_C(0x2f20f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f20f8): { /* mov word ptr es:[0x2e1a], ax */ tick(s,UINT32_C(0x2f20f8),4); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f20fc): { /* mov word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x2f20fc),4); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2100): { /* mov word ptr [0x72fe], ax */ tick(s,UINT32_C(0x2f2100),3); wr(s,(sb(s,3)+((UINT32_C(0x72fe))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2103): { /* mov word ptr [0x72fc], ax */ tick(s,UINT32_C(0x2f2103),3); wr(s,(sb(s,3)+((UINT32_C(0x72fc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2106): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f2106),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f210a): { /* mov byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f210a),6); wr(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f2110): { /* mov ax, 0x490 */ tick(s,UINT32_C(0x2f2110),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x490)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2113): { /* mov cx, 0x338 */ tick(s,UINT32_C(0x2f2113),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x338)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2116): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f2116),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f211a): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x2f211a),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f211e): { /* mov word ptr es:[0x2d52], cx */ tick(s,UINT32_C(0x2f211e),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2123): { /* sub dl, dl */ tick(s,UINT32_C(0x2f2123),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2125): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f2125),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f2129): { /* mov byte ptr es:[0x8fa], dl */ tick(s,UINT32_C(0x2f2129),5); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f212e): { /* mov es, word ptr [0x6d74] */ tick(s,UINT32_C(0x2f212e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d74))&65535u)),16)); }
case UINT32_C(0x2f2132): { /* mov byte ptr es:[0x2d0e], dl */ tick(s,UINT32_C(0x2f2132),5); wr(s,(sb(s,0)+((UINT32_C(0x2d0e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f2137): { /* mov es, cx */ tick(s,UINT32_C(0x2f2137),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f2139): { /* mov bx, ax */ tick(s,UINT32_C(0x2f2139),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f213b): { /* cmp byte ptr es:[bx], 0x2a */ tick(s,UINT32_C(0x2f213b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f213f): { /* je 0x2f214d */ tick(s,UINT32_C(0x2f213f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f214d))&65535u));return;} }
case UINT32_C(0x2f2141): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2f2141),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2145): { /* je 0x2f214d */ tick(s,UINT32_C(0x2f2145),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f214d))&65535u));return;} }
case UINT32_C(0x2f2147): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2f2147),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f214b): { /* jne 0x2f219c */ tick(s,UINT32_C(0x2f214b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f219c))&65535u));return;} }
case UINT32_C(0x2f214d): { /* push 0 */ tick(s,UINT32_C(0x2f214d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f214f): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f214f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2154),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2154): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2154),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2157): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2157),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f215b): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f215b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2161): { /* jne 0x2f2165 */ tick(s,UINT32_C(0x2f2161),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2165))&65535u));return;} }
case UINT32_C(0x2f2163): { /* je 0x2f2184 */ tick(s,UINT32_C(0x2f2163),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2184))&65535u));return;} }
case UINT32_C(0x2f2165): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f2165),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f2169): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f2169),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f216f): { /* je 0x2f217d */ tick(s,UINT32_C(0x2f216f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f217d))&65535u));return;} }
case UINT32_C(0x2f2171): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f2171),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f2175): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f2175),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f217b): { /* je 0x2f2184 */ tick(s,UINT32_C(0x2f217b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2184))&65535u));return;} }
case UINT32_C(0x2f217d): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2f217d),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f2182): { /* jmp 0x2f2189 */ if(rd(s,UINT32_C(0x2f2182),16)==0x9090){record_tick(s,UINT32_C(0x2f2182));record_tick(s,UINT32_C(0x2f2183));s->ip=UINT32_C(0x2f2184);return;}tick(s,UINT32_C(0x2f2182),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f2189))&65535u));return; }
case UINT32_C(0x2f2184): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2f2184),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f2189): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f2189),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f218c): { /* push ax */ tick(s,UINT32_C(0x2f218c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f218d): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f218d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2192),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2192): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2192),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2195): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2195),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2198): { /* pop ds */ tick(s,UINT32_C(0x2f2198),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f2199): { /* leave  */ tick(s,UINT32_C(0x2f2199),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f219a): { /* retf  */ tick(s,UINT32_C(0x2f219a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f219b): { /* nop  */ tick(s,UINT32_C(0x2f219b),1);  }
case UINT32_C(0x2f219c): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f219c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f21a0): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2f21a0),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x2f21a5): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x2f21a5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f21a9): { /* jne 0x2f21ae */ tick(s,UINT32_C(0x2f21a9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f21ae))&65535u));return;} }
case UINT32_C(0x2f21ab): { /* jmp 0x2f228c */ tick(s,UINT32_C(0x2f21ab),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f228c))&65535u));return; }
case UINT32_C(0x2f21ae): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x2f21ae),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f21b2): { /* jne 0x2f21b7 */ tick(s,UINT32_C(0x2f21b2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f21b7))&65535u));return;} }
case UINT32_C(0x2f21b4): { /* jmp 0x2f228c */ tick(s,UINT32_C(0x2f21b4),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f228c))&65535u));return; }
case UINT32_C(0x2f21b7): { /* mov es, word ptr [0x6d60] */ tick(s,UINT32_C(0x2f21b7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d60))&65535u)),16)); }
case UINT32_C(0x2f21bb): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x2f21bb),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f21c1): { /* je 0x2f21d4 */ tick(s,UINT32_C(0x2f21c1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f21d4))&65535u));return;} }
case UINT32_C(0x2f21c3): { /* push 0x338 */ tick(s,UINT32_C(0x2f21c3),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f21c6): { /* push 0xa42 */ tick(s,UINT32_C(0x2f21c6),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f21c9): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x2f21c9),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x21ce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f21ce): { /* add sp, 4 */ tick(s,UINT32_C(0x2f21ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f21d1): { /* jmp 0x2f21e2 */ if(rd(s,UINT32_C(0x2f21d1),16)==0x9090){record_tick(s,UINT32_C(0x2f21d1));record_tick(s,UINT32_C(0x2f21d2));s->ip=UINT32_C(0x2f21d3);return;}tick(s,UINT32_C(0x2f21d1),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f21e2))&65535u));return; }
case UINT32_C(0x2f21d3): { /* nop  */ tick(s,UINT32_C(0x2f21d3),1);  }
case UINT32_C(0x2f21d4): { /* push 0x338 */ tick(s,UINT32_C(0x2f21d4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f21d7): { /* push 0xa42 */ tick(s,UINT32_C(0x2f21d7),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2f21da): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x2f21da),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x21df),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f21df): { /* add sp, 4 */ tick(s,UINT32_C(0x2f21df),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f21e2): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f21e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f21e6): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f21e6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f21eb): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x2f21eb),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f21ef): { /* jne 0x2f21fa */ tick(s,UINT32_C(0x2f21ef),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f21fa))&65535u));return;} }
case UINT32_C(0x2f21f1): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f21f1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f21f5): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f21f5),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2f21fa): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f21fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f21fe): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f21fe),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f2203): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x2f2203),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2207): { /* je 0x2f225e */ tick(s,UINT32_C(0x2f2207),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f225e))&65535u));return;} }
case UINT32_C(0x2f2209): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2f2209),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f220d): { /* je 0x2f225e */ tick(s,UINT32_C(0x2f220d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f225e))&65535u));return;} }
case UINT32_C(0x2f220f): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x2f220f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2213): { /* je 0x2f225e */ tick(s,UINT32_C(0x2f2213),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f225e))&65535u));return;} }
case UINT32_C(0x2f2215): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2f2215),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2219): { /* je 0x2f225e */ tick(s,UINT32_C(0x2f2219),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f225e))&65535u));return;} }
case UINT32_C(0x2f221b): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2f221b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f221f): { /* je 0x2f225e */ tick(s,UINT32_C(0x2f221f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f225e))&65535u));return;} }
case UINT32_C(0x2f2221): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f2221),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2225): { /* je 0x2f225e */ tick(s,UINT32_C(0x2f2225),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f225e))&65535u));return;} }
case UINT32_C(0x2f2227): { /* mov es, word ptr [0x6d70] */ tick(s,UINT32_C(0x2f2227),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d70))&65535u)),16)); }
case UINT32_C(0x2f222b): { /* cmp byte ptr es:[0x3435], 0 */ tick(s,UINT32_C(0x2f222b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2231): { /* jne 0x2f225e */ tick(s,UINT32_C(0x2f2231),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f225e))&65535u));return;} }
case UINT32_C(0x2f2233): { /* push 0x40 */ tick(s,UINT32_C(0x2f2233),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f2235): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2235),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x223a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f223a): { /* add sp, 2 */ tick(s,UINT32_C(0x2f223a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f223d): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f223d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2241): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f2241),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2245): { /* push ax */ tick(s,UINT32_C(0x2f2245),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2246): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2246),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x224b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f224b): { /* add sp, 2 */ tick(s,UINT32_C(0x2f224b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f224e): { /* push 0x19 */ tick(s,UINT32_C(0x2f224e),2); push(s,UINT32_C(0x19),16); }
case UINT32_C(0x2f2250): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2250),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2255),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2255): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2255),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2258): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2258),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f225b): { /* pop ds */ tick(s,UINT32_C(0x2f225b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f225c): { /* leave  */ tick(s,UINT32_C(0x2f225c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f225d): { /* retf  */ tick(s,UINT32_C(0x2f225d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f225e): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x2f225e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2263),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2263): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f2263),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f2267): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f2267),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f226b): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2f226b),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2270): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2f2270),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2273): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2f2273),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2276): { /* push 0x2c8 */ tick(s,UINT32_C(0x2f2276),3); push(s,UINT32_C(0x2c8),16); }
s->ip=UINT32_C(0x2f2279);return;
case UINT32_C(0x2f2277): { /* enter 0x6802, 0 */ tick(s,UINT32_C(0x2f2277),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-26626); }
s->ip=UINT32_C(0x2f227b);return;
case UINT32_C(0x2f2279): { /* push 0 */ tick(s,UINT32_C(0x2f2279),3); push(s,UINT32_C(0x0),16); }
s->ip=UINT32_C(0x2f227c);return;
case UINT32_C(0x2f227b): { /* add byte ptr [bp + si + 0x11ba], bl */ tick(s,UINT32_C(0x2f227b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x11ba) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x11ba) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f227f);return;
case UINT32_C(0x2f227c): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x2f227c),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x2281),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f227f): { /* sub byte ptr [bp + si], al */ tick(s,UINT32_C(0x2f227f),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2f2281): { /* add sp, 4 */ tick(s,UINT32_C(0x2f2281),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2284): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x2f2284),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2289),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2289): { /* jmp 0x2f2397 */ tick(s,UINT32_C(0x2f2289),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2397))&65535u));return; }
case UINT32_C(0x2f228c): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x2f228c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2291),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2291): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f2291),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f2295): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f2295),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f229a): { /* cmp byte ptr es:[bx], 0x2a */ tick(s,UINT32_C(0x2f229a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f229e): { /* je 0x2f22ac */ tick(s,UINT32_C(0x2f229e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f22ac))&65535u));return;} }
case UINT32_C(0x2f22a0): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2f22a0),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f22a4): { /* je 0x2f22ac */ tick(s,UINT32_C(0x2f22a4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f22ac))&65535u));return;} }
case UINT32_C(0x2f22a6): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2f22a6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f22aa): { /* jne 0x2f22fc */ tick(s,UINT32_C(0x2f22aa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f22fc))&65535u));return;} }
case UINT32_C(0x2f22ac): { /* push 0 */ tick(s,UINT32_C(0x2f22ac),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f22ae): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f22ae),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x22b3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f22b3): { /* add sp, 2 */ tick(s,UINT32_C(0x2f22b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f22b6): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f22b6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f22ba): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f22ba),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f22c0): { /* jne 0x2f22c4 */ tick(s,UINT32_C(0x2f22c0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f22c4))&65535u));return;} }
case UINT32_C(0x2f22c2): { /* je 0x2f22e4 */ tick(s,UINT32_C(0x2f22c2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f22e4))&65535u));return;} }
case UINT32_C(0x2f22c4): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f22c4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f22c8): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f22c8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f22ce): { /* je 0x2f22dc */ tick(s,UINT32_C(0x2f22ce),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f22dc))&65535u));return;} }
case UINT32_C(0x2f22d0): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f22d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f22d4): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f22d4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f22da): { /* je 0x2f22e4 */ tick(s,UINT32_C(0x2f22da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f22e4))&65535u));return;} }
case UINT32_C(0x2f22dc): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2f22dc),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f22e1): { /* jmp 0x2f22e9 */ if(rd(s,UINT32_C(0x2f22e1),16)==0x9090){record_tick(s,UINT32_C(0x2f22e1));record_tick(s,UINT32_C(0x2f22e2));s->ip=UINT32_C(0x2f22e3);return;}tick(s,UINT32_C(0x2f22e1),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f22e9))&65535u));return; }
case UINT32_C(0x2f22e3): { /* nop  */ tick(s,UINT32_C(0x2f22e3),1);  }
case UINT32_C(0x2f22e4): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2f22e4),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f22e9): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f22e9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f22ec): { /* push ax */ tick(s,UINT32_C(0x2f22ec),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f22ed): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f22ed),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x22f2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f22f2): { /* add sp, 2 */ tick(s,UINT32_C(0x2f22f2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f22f5): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f22f5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f22f8): { /* pop ds */ tick(s,UINT32_C(0x2f22f8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f22f9): { /* leave  */ tick(s,UINT32_C(0x2f22f9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f22fa): { /* retf  */ tick(s,UINT32_C(0x2f22fa),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f22fb): { /* nop  */ tick(s,UINT32_C(0x2f22fb),1);  }
case UINT32_C(0x2f22fc): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f22fc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f2300): { /* mov ax, bx */ tick(s,UINT32_C(0x2f2300),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2302): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2f2302),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2307): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2f2307),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f230a): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2f230a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f230d): { /* mov es, word ptr [0x6d60] */ tick(s,UINT32_C(0x2f230d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d60))&65535u)),16)); }
case UINT32_C(0x2f2311): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x2f2311),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2317): { /* je 0x2f232a */ tick(s,UINT32_C(0x2f2317),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f232a))&65535u));return;} }
case UINT32_C(0x2f2319): { /* push 0x2c8 */ tick(s,UINT32_C(0x2f2319),3); push(s,UINT32_C(0x2c8),16); }
s->ip=UINT32_C(0x2f231c);return;
case UINT32_C(0x2f231a): { /* enter 0x6802, 0 */ tick(s,UINT32_C(0x2f231a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-26626); }
s->ip=UINT32_C(0x2f231e);return;
case UINT32_C(0x2f231c): { /* push 0 */ tick(s,UINT32_C(0x2f231c),3); push(s,UINT32_C(0x0),16); }
s->ip=UINT32_C(0x2f231f);return;
case UINT32_C(0x2f231e): { /* add byte ptr [bp + si + 0x1356], bl */ tick(s,UINT32_C(0x2f231e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x1356) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x1356) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f2322);return;
case UINT32_C(0x2f231f): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x2f231f),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x2324),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2322): { /* sub byte ptr [bp + si], al */ tick(s,UINT32_C(0x2f2322),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2f2324): { /* add sp, 4 */ tick(s,UINT32_C(0x2f2324),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2327): { /* jmp 0x2f2338 */ if(rd(s,UINT32_C(0x2f2327),16)==0x9090){record_tick(s,UINT32_C(0x2f2327));record_tick(s,UINT32_C(0x2f2328));s->ip=UINT32_C(0x2f2329);return;}tick(s,UINT32_C(0x2f2327),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f2338))&65535u));return; }
case UINT32_C(0x2f2329): { /* nop  */ tick(s,UINT32_C(0x2f2329),1);  }
case UINT32_C(0x2f232a): { /* push 0x2c8 */ tick(s,UINT32_C(0x2f232a),3); push(s,UINT32_C(0x2c8),16); }
s->ip=UINT32_C(0x2f232d);return;
case UINT32_C(0x2f232b): { /* enter 0x6802, 0 */ tick(s,UINT32_C(0x2f232b),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-26626); }
s->ip=UINT32_C(0x2f232f);return;
case UINT32_C(0x2f232d): { /* push 0 */ tick(s,UINT32_C(0x2f232d),3); push(s,UINT32_C(0x0),16); }
s->ip=UINT32_C(0x2f2330);return;
case UINT32_C(0x2f232f): { /* add byte ptr [bp + si + 0x11ba], bl */ tick(s,UINT32_C(0x2f232f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x11ba) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x11ba) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f2333);return;
case UINT32_C(0x2f2330): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x2f2330),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x2335),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2333): { /* sub byte ptr [bp + si], al */ tick(s,UINT32_C(0x2f2333),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2f2335): { /* add sp, 4 */ tick(s,UINT32_C(0x2f2335),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2338): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f2338),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f233c): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f233c),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f2341): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x2f2341),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2345): { /* jne 0x2f2392 */ tick(s,UINT32_C(0x2f2345),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2392))&65535u));return;} }
case UINT32_C(0x2f2347): { /* push 0x2c8 */ tick(s,UINT32_C(0x2f2347),3); push(s,UINT32_C(0x2c8),16); }
s->ip=UINT32_C(0x2f234a);return;
case UINT32_C(0x2f2348): { /* enter 0x6802, 0 */ tick(s,UINT32_C(0x2f2348),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-26626); }
s->ip=UINT32_C(0x2f234c);return;
case UINT32_C(0x2f234a): { /* push 0 */ tick(s,UINT32_C(0x2f234a),3); push(s,UINT32_C(0x0),16); }
s->ip=UINT32_C(0x2f234d);return;
case UINT32_C(0x2f234c): { /* add byte ptr [bx + si + 0x38], ch */ tick(s,UINT32_C(0x2f234c),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x38) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x38) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f234f);return;
case UINT32_C(0x2f234d): { /* push 0x338 */ tick(s,UINT32_C(0x2f234d),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x2f2350);return;
case UINT32_C(0x2f234f): { /* add bp, word ptr [bx + si + 0x42] */ tick(s,UINT32_C(0x2f234f),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x42) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f2352);return;
case UINT32_C(0x2f2350): { /* push 0xa42 */ tick(s,UINT32_C(0x2f2350),3); push(s,UINT32_C(0xa42),16); }
s->ip=UINT32_C(0x2f2353);return;
case UINT32_C(0x2f2352): { /* or bl, byte ptr [bp + si + 0x1340] */ tick(s,UINT32_C(0x2f2352),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x1340) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f2356);return;
case UINT32_C(0x2f2353): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2f2353),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x2358),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2356): { /* nop  */ tick(s,UINT32_C(0x2f2356),1);  }
case UINT32_C(0x2f2357): { /* add al, byte ptr [bp + di + 0x8c4] */ tick(s,UINT32_C(0x2f2357),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f235b);return;
case UINT32_C(0x2f2358): { /* add sp, 8 */ tick(s,UINT32_C(0x2f2358),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f235b): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f235b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f235f): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f235f),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2f2364): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x2f2364),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2369),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2369): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f2369),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f236d): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f236d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2371): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2f2371),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2376): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2f2376),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2379): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2f2379),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f237c): { /* push 0x2c8 */ tick(s,UINT32_C(0x2f237c),3); push(s,UINT32_C(0x2c8),16); }
s->ip=UINT32_C(0x2f237f);return;
case UINT32_C(0x2f237d): { /* enter 0x6802, 0 */ tick(s,UINT32_C(0x2f237d),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-26626); }
s->ip=UINT32_C(0x2f2381);return;
case UINT32_C(0x2f237f): { /* push 0 */ tick(s,UINT32_C(0x2f237f),3); push(s,UINT32_C(0x0),16); }
s->ip=UINT32_C(0x2f2382);return;
case UINT32_C(0x2f2381): { /* add byte ptr [bp + si + 0x11ba], bl */ tick(s,UINT32_C(0x2f2381),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x11ba) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x11ba) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f2385);return;
case UINT32_C(0x2f2382): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x2f2382),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x2387),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2385): { /* sub byte ptr [bp + si], al */ tick(s,UINT32_C(0x2f2385),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2f2387): { /* add sp, 4 */ tick(s,UINT32_C(0x2f2387),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f238a): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x2f238a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x238f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f238f): { /* jmp 0x2f2397 */ if(rd(s,UINT32_C(0x2f238f),16)==0x9090){record_tick(s,UINT32_C(0x2f238f));record_tick(s,UINT32_C(0x2f2390));s->ip=UINT32_C(0x2f2391);return;}tick(s,UINT32_C(0x2f238f),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f2397))&65535u));return; }
case UINT32_C(0x2f2391): { /* nop  */ tick(s,UINT32_C(0x2f2391),1);  }
case UINT32_C(0x2f2392): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x2f2392),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2397),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2397): { /* push 0x2e */ tick(s,UINT32_C(0x2f2397),2); push(s,UINT32_C(0x2e),16); }
case UINT32_C(0x2f2399): { /* push 0x2c8 */ tick(s,UINT32_C(0x2f2399),3); push(s,UINT32_C(0x2c8),16); }
case UINT32_C(0x2f239c): { /* push 1 */ tick(s,UINT32_C(0x2f239c),3); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f239f): { /* lcall 0x290, 0x1c40 */ tick(s,UINT32_C(0x2f239f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c40);push(s,s->seg[CS],16);push(s,UINT32_C(0x23a4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f23a4): { /* add sp, 6 */ tick(s,UINT32_C(0x2f23a4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f23a7): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x2f23a7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f23aa): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x2f23aa),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f23ad): { /* or dx, ax */ tick(s,UINT32_C(0x2f23ad),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f23af): { /* je 0x2f23ba */ tick(s,UINT32_C(0x2f23af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f23ba))&65535u));return;} }
case UINT32_C(0x2f23b1): { /* sub ax, 0xffff */ tick(s,UINT32_C(0x2f23b1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f23b4): { /* add word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2f23b4),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2f23b7): { /* jmp 0x2f23c2 */ if(rd(s,UINT32_C(0x2f23b7),16)==0x9090){record_tick(s,UINT32_C(0x2f23b7));record_tick(s,UINT32_C(0x2f23b8));s->ip=UINT32_C(0x2f23b9);return;}tick(s,UINT32_C(0x2f23b7),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f23c2))&65535u));return; }
case UINT32_C(0x2f23b9): { /* nop  */ tick(s,UINT32_C(0x2f23b9),1);  }
case UINT32_C(0x2f23ba): { /* sub ax, ax */ tick(s,UINT32_C(0x2f23ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f23bc): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x2f23bc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f23bf): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2f23bf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f23c2): { /* push 0x2c8 */ tick(s,UINT32_C(0x2f23c2),3); push(s,UINT32_C(0x2c8),16); }
s->ip=UINT32_C(0x2f23c5);return;
case UINT32_C(0x2f23c3): { /* enter 0x6802, 0 */ tick(s,UINT32_C(0x2f23c3),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-26626); }
s->ip=UINT32_C(0x2f23c7);return;
case UINT32_C(0x2f23c5): { /* push 0 */ tick(s,UINT32_C(0x2f23c5),3); push(s,UINT32_C(0x0),16); }
s->ip=UINT32_C(0x2f23c8);return;
case UINT32_C(0x2f23c7): { /* add byte ptr [bp + si + 0xa], bl */ tick(s,UINT32_C(0x2f23c7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f23cb);return;
case UINT32_C(0x2f23c8): { /* lcall 0x1e8, 0xa */ tick(s,UINT32_C(0x2f23c8),5); uint32_t selector=UINT32_C(0x1e8),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x23cd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f23cb): { /* call 0x2ea6cf */ tick(s,UINT32_C(0x2f23cb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2ea6cf))&65535u));push(s,UINT32_C(0x23ce),16);s->ip=target;return; }
case UINT32_C(0x2f23cd): { /* add sp, 4 */ tick(s,UINT32_C(0x2f23cd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f23d0);return;
case UINT32_C(0x2f23ce): { /* les ax, ptr [si] */ tick(s,UINT32_C(0x2f23ce),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f23d0): { /* sub ah, ah */ tick(s,UINT32_C(0x2f23d0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f23d2): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f23d2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f23d6): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f23d6),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f23da): { /* or ax, ax */ tick(s,UINT32_C(0x2f23da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f23dc): { /* jne 0x2f23e1 */ tick(s,UINT32_C(0x2f23dc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f23e1))&65535u));return;} }
case UINT32_C(0x2f23de): { /* jmp 0x2f250a */ tick(s,UINT32_C(0x2f23de),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f250a))&65535u));return; }
case UINT32_C(0x2f23e1): { /* mov es, word ptr [0x6d70] */ tick(s,UINT32_C(0x2f23e1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d70))&65535u)),16)); }
case UINT32_C(0x2f23e5): { /* cmp byte ptr es:[0x3435], ah */ tick(s,UINT32_C(0x2f23e5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f23ea): { /* je 0x2f23ef */ tick(s,UINT32_C(0x2f23ea),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f23ef))&65535u));return;} }
case UINT32_C(0x2f23ec): { /* jmp 0x2f250a */ tick(s,UINT32_C(0x2f23ec),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f250a))&65535u));return; }
case UINT32_C(0x2f23ef): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f23ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f23f3): { /* mov al, byte ptr es:[0xd32] */ tick(s,UINT32_C(0x2f23f3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f23f7): { /* and al, 1 */ tick(s,UINT32_C(0x2f23f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f23f9): { /* cmp al, 1 */ tick(s,UINT32_C(0x2f23f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f23fb): { /* jne 0x2f2409 */ tick(s,UINT32_C(0x2f23fb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2409))&65535u));return;} }
case UINT32_C(0x2f23fd): { /* add word ptr es:[0xd32], 1 */ tick(s,UINT32_C(0x2f23fd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x2f2403): { /* adc word ptr es:[0xd34], 0 */ tick(s,UINT32_C(0x2f2403),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x2f2409): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f2409),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f240d): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f240d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2413): { /* je 0x2f2448 */ tick(s,UINT32_C(0x2f2413),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2448))&65535u));return;} }
case UINT32_C(0x2f2415): { /* push cs */ tick(s,UINT32_C(0x2f2415),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f2416): { /* call 0x2f0342 */ tick(s,UINT32_C(0x2f2416),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f0342))&65535u));push(s,UINT32_C(0x2419),16);s->ip=target;return; }
case UINT32_C(0x2f2419): { /* cmp al, 0x35 */ tick(s,UINT32_C(0x2f2419),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f241b): { /* jne 0x2f2448 */ tick(s,UINT32_C(0x2f241b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2448))&65535u));return;} }
case UINT32_C(0x2f241d): { /* push 0x40 */ tick(s,UINT32_C(0x2f241d),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f241f): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f241f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2424),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2424): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2424),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2427): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2427),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f242b): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f242b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f242f): { /* push ax */ tick(s,UINT32_C(0x2f242f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2430): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2430),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2435),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2435): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2435),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2438): { /* push 0x35 */ tick(s,UINT32_C(0x2f2438),2); push(s,UINT32_C(0x35),16); }
case UINT32_C(0x2f243a): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f243a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x243f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f243f): { /* add sp, 2 */ tick(s,UINT32_C(0x2f243f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2442): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2442),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2445): { /* pop ds */ tick(s,UINT32_C(0x2f2445),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f2446): { /* leave  */ tick(s,UINT32_C(0x2f2446),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2447): { /* retf  */ tick(s,UINT32_C(0x2f2447),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f2448): { /* push 0x42 */ tick(s,UINT32_C(0x2f2448),2); push(s,UINT32_C(0x42),16); }
case UINT32_C(0x2f244a): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f244a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x244f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f244f): { /* add sp, 2 */ tick(s,UINT32_C(0x2f244f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2452): { /* mov es, word ptr [0x6d36] */ tick(s,UINT32_C(0x2f2452),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d36))&65535u)),16)); }
case UINT32_C(0x2f2456): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2f2456),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f245c): { /* je 0x2f2468 */ tick(s,UINT32_C(0x2f245c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2468))&65535u));return;} }
case UINT32_C(0x2f245e): { /* push 6 */ tick(s,UINT32_C(0x2f245e),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x2f2460): { /* lcall 0x250, 0xe72 */ tick(s,UINT32_C(0x2f2460),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0xe72);push(s,s->seg[CS],16);push(s,UINT32_C(0x2465),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2465): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2465),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2468): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2468),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f246c): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f246c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2470): { /* push ax */ tick(s,UINT32_C(0x2f2470),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2471): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2471),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2476),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2476): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2476),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2479): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f2479),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f247d): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x2f247d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x2f2482): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2482),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2487),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2487): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2487),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f248a): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f248a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f248e): { /* push word ptr es:[0xd34] */ tick(s,UINT32_C(0x2f248e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),16); }
case UINT32_C(0x2f2493): { /* push word ptr es:[0xd32] */ tick(s,UINT32_C(0x2f2493),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),16); }
case UINT32_C(0x2f2498): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x2f2498),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x249d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f249d): { /* add sp, 4 */ tick(s,UINT32_C(0x2f249d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f24a0): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f24a0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f24a4): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2f24a4),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2f24a9): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f24a9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x24ae),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f24ae): { /* add sp, 2 */ tick(s,UINT32_C(0x2f24ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f24b1): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f24b1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f24b5): { /* add word ptr es:[0xd32], 6 */ tick(s,UINT32_C(0x2f24b5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=UINT32_C(0x6),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x2f24bb): { /* adc word ptr es:[0xd34], 0 */ tick(s,UINT32_C(0x2f24bb),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x2f24c1): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2f24c1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f24c5): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2f24c5),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f24ca): { /* mov es, word ptr [0x6d6a] */ tick(s,UINT32_C(0x2f24ca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6a))&65535u)),16)); }
case UINT32_C(0x2f24ce): { /* cmp dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x2f24ce),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f24d3): { /* ja 0x2f24e7 */ tick(s,UINT32_C(0x2f24d3),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f24e7))&65535u));return;} }
case UINT32_C(0x2f24d5): { /* jb 0x2f24de */ tick(s,UINT32_C(0x2f24d5),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f24de))&65535u));return;} }
case UINT32_C(0x2f24d7): { /* cmp ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x2f24d7),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f24dc): { /* jae 0x2f24e7 */ tick(s,UINT32_C(0x2f24dc),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f24e7))&65535u));return;} }
case UINT32_C(0x2f24de): { /* mov dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x2f24de),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f24e3): { /* mov ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x2f24e3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f24e7): { /* mov word ptr es:[0x2f20], ax */ tick(s,UINT32_C(0x2f24e7),4); wr(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f24eb): { /* mov word ptr es:[0x2f22], dx */ tick(s,UINT32_C(0x2f24eb),5); wr(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f24f0): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f24f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f24f4): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x2f24f4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f24fa): { /* mov es, word ptr [0x6d3a] */ tick(s,UINT32_C(0x2f24fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3a))&65535u)),16)); }
case UINT32_C(0x2f24fe): { /* or byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x2f24fe),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f2504): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2504),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2507): { /* pop ds */ tick(s,UINT32_C(0x2f2507),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f2508): { /* leave  */ tick(s,UINT32_C(0x2f2508),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2509): { /* retf  */ tick(s,UINT32_C(0x2f2509),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f250a): { /* cmp byte ptr [0x96a], 0 */ tick(s,UINT32_C(0x2f250a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x96a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f250f): { /* jne 0x2f2544 */ tick(s,UINT32_C(0x2f250f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2544))&65535u));return;} }
case UINT32_C(0x2f2511): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f2511),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f2515): { /* cmp byte ptr es:[0x8fa], 0x4c */ tick(s,UINT32_C(0x2f2515),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f251b): { /* jb 0x2f2525 */ tick(s,UINT32_C(0x2f251b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2525))&65535u));return;} }
case UINT32_C(0x2f251d): { /* cmp byte ptr es:[0x8fa], 0x5e */ tick(s,UINT32_C(0x2f251d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x5e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2523): { /* jbe 0x2f2544 */ tick(s,UINT32_C(0x2f2523),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f2544))&65535u));return;} }
case UINT32_C(0x2f2525): { /* cmp byte ptr es:[0x8fa], 0x67 */ tick(s,UINT32_C(0x2f2525),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f252b): { /* je 0x2f2544 */ tick(s,UINT32_C(0x2f252b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2544))&65535u));return;} }
case UINT32_C(0x2f252d): { /* cmp byte ptr es:[0x8fa], 0x6a */ tick(s,UINT32_C(0x2f252d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x6a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2533): { /* je 0x2f2544 */ tick(s,UINT32_C(0x2f2533),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2544))&65535u));return;} }
case UINT32_C(0x2f2535): { /* cmp byte ptr es:[0x8fa], 6 */ tick(s,UINT32_C(0x2f2535),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f253b): { /* je 0x2f2544 */ tick(s,UINT32_C(0x2f253b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2544))&65535u));return;} }
case UINT32_C(0x2f253d): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f253d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2540): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2540),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2543): { /* nop  */ tick(s,UINT32_C(0x2f2543),1);  }
case UINT32_C(0x2f2544): { /* mov es, word ptr [0x6d70] */ tick(s,UINT32_C(0x2f2544),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d70))&65535u)),16)); }
case UINT32_C(0x2f2548): { /* cmp byte ptr es:[0x3435], 0 */ tick(s,UINT32_C(0x2f2548),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f254e): { /* jne 0x2f2553 */ tick(s,UINT32_C(0x2f254e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2553))&65535u));return;} }
case UINT32_C(0x2f2550): { /* jmp 0x2f2852 */ tick(s,UINT32_C(0x2f2550),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2852))&65535u));return; }
case UINT32_C(0x2f2553): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f2553),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f2557): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x2f2557),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f255b): { /* sub ah, ah */ tick(s,UINT32_C(0x2f255b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f255d): { /* jmp 0x2f2808 */ tick(s,UINT32_C(0x2f255d),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2808))&65535u));return; }
case UINT32_C(0x2f2560): { /* push cs */ tick(s,UINT32_C(0x2f2560),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f2561): { /* call 0x2f2006 */ tick(s,UINT32_C(0x2f2561),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f2006))&65535u));push(s,UINT32_C(0x2564),16);s->ip=target;return; }
case UINT32_C(0x2f2564): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2564),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2567): { /* nop  */ tick(s,UINT32_C(0x2f2567),1);  }
case UINT32_C(0x2f2568): { /* mov es, word ptr [0x6d6c] */ tick(s,UINT32_C(0x2f2568),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6c))&65535u)),16)); }
case UINT32_C(0x2f256c): { /* cmp byte ptr es:[0x345c], 0 */ tick(s,UINT32_C(0x2f256c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2572): { /* je 0x2f2589 */ tick(s,UINT32_C(0x2f2572),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2589))&65535u));return;} }
case UINT32_C(0x2f2574): { /* mov bl, byte ptr es:[0x345c] */ tick(s,UINT32_C(0x2f2574),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2579): { /* sub bh, bh */ tick(s,UINT32_C(0x2f2579),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f257b): { /* shl bx, 1 */ tick(s,UINT32_C(0x2f257b),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f257d): { /* mov es, word ptr [0x6d6e] */ tick(s,UINT32_C(0x2f257d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6e))&65535u)),16)); }
case UINT32_C(0x2f2581): { /* cmp byte ptr es:[bx + 0x33ff], 1 */ tick(s,UINT32_C(0x2f2581),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33ff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2587): { /* jne 0x2f25b4 */ tick(s,UINT32_C(0x2f2587),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f25b4))&65535u));return;} }
case UINT32_C(0x2f2589): { /* push 0x40 */ tick(s,UINT32_C(0x2f2589),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f258b): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f258b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2590),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2590): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2590),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2593): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2593),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2597): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f2597),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f259b): { /* push ax */ tick(s,UINT32_C(0x2f259b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f259c): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f259c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x25a1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f25a1): { /* add sp, 2 */ tick(s,UINT32_C(0x2f25a1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f25a4): { /* push 0x20 */ tick(s,UINT32_C(0x2f25a4),2); push(s,UINT32_C(0x20),16); }
case UINT32_C(0x2f25a6): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f25a6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x25ab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f25ab): { /* add sp, 2 */ tick(s,UINT32_C(0x2f25ab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f25ae): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f25ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f25b1): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f25b1),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f25b4): { /* mov es, word ptr [0x6d6c] */ tick(s,UINT32_C(0x2f25b4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6c))&65535u)),16)); }
case UINT32_C(0x2f25b8): { /* mov bl, byte ptr es:[0x345c] */ tick(s,UINT32_C(0x2f25b8),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f25bd): { /* sub bh, bh */ tick(s,UINT32_C(0x2f25bd),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f25bf): { /* shl bx, 1 */ tick(s,UINT32_C(0x2f25bf),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f25c1): { /* mov es, word ptr [0x6d6e] */ tick(s,UINT32_C(0x2f25c1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6e))&65535u)),16)); }
case UINT32_C(0x2f25c5): { /* cmp byte ptr es:[bx + 0x33fe], 2 */ tick(s,UINT32_C(0x2f25c5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f25cb): { /* je 0x2f25e4 */ tick(s,UINT32_C(0x2f25cb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f25e4))&65535u));return;} }
case UINT32_C(0x2f25cd): { /* cmp byte ptr es:[bx + 0x33fe], 1 */ tick(s,UINT32_C(0x2f25cd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f25d3): { /* sbb al, al */ tick(s,UINT32_C(0x2f25d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f25d5): { /* neg al */ tick(s,UINT32_C(0x2f25d5),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f25d7): { /* mov byte ptr es:[bx + 0x33fe], al */ tick(s,UINT32_C(0x2f25d7),5); wr(s,(sb(s,0)+((UINT32_C(0x33fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f25dc): { /* mov es, word ptr [0x6d70] */ tick(s,UINT32_C(0x2f25dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d70))&65535u)),16)); }
case UINT32_C(0x2f25e0): { /* mov byte ptr es:[0x3435], al */ tick(s,UINT32_C(0x2f25e0),4); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f25e4): { /* mov es, word ptr [0x6d6c] */ tick(s,UINT32_C(0x2f25e4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6c))&65535u)),16)); }
case UINT32_C(0x2f25e8): { /* mov bl, byte ptr es:[0x345c] */ tick(s,UINT32_C(0x2f25e8),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f25ed): { /* sub bh, bh */ tick(s,UINT32_C(0x2f25ed),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f25ef): { /* shl bx, 1 */ tick(s,UINT32_C(0x2f25ef),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f25f1): { /* mov es, word ptr [0x6d6e] */ tick(s,UINT32_C(0x2f25f1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6e))&65535u)),16)); }
case UINT32_C(0x2f25f5): { /* mov byte ptr es:[bx + 0x33ff], 1 */ tick(s,UINT32_C(0x2f25f5),6); wr(s,(sb(s,0)+((UINT32_C(0x33ff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2f25fb): { /* push 0 */ tick(s,UINT32_C(0x2f25fb),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f25fd): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f25fd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2602),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2602): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2602),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2605): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2605),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2609): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f2609),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f260f): { /* jne 0x2f2613 */ tick(s,UINT32_C(0x2f260f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2613))&65535u));return;} }
case UINT32_C(0x2f2611): { /* je 0x2f263e */ tick(s,UINT32_C(0x2f2611),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f263e))&65535u));return;} }
case UINT32_C(0x2f2613): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f2613),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f2617): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f2617),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f261d): { /* je 0x2f262b */ tick(s,UINT32_C(0x2f261d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f262b))&65535u));return;} }
case UINT32_C(0x2f261f): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f261f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f2623): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f2623),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2629): { /* je 0x2f263e */ tick(s,UINT32_C(0x2f2629),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f263e))&65535u));return;} }
case UINT32_C(0x2f262b): { /* mov es, word ptr [0x6d72] */ tick(s,UINT32_C(0x2f262b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d72))&65535u)),16)); }
case UINT32_C(0x2f262f): { /* cmp byte ptr es:[0x3410], 0 */ tick(s,UINT32_C(0x2f262f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3410))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2635): { /* je 0x2f263e */ tick(s,UINT32_C(0x2f2635),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f263e))&65535u));return;} }
case UINT32_C(0x2f2637): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2f2637),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f263c): { /* jmp 0x2f2643 */ if(rd(s,UINT32_C(0x2f263c),16)==0x9090){record_tick(s,UINT32_C(0x2f263c));record_tick(s,UINT32_C(0x2f263d));s->ip=UINT32_C(0x2f263e);return;}tick(s,UINT32_C(0x2f263c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f2643))&65535u));return; }
case UINT32_C(0x2f263e): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2f263e),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f2643): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f2643),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2646): { /* push ax */ tick(s,UINT32_C(0x2f2646),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2647): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2647),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x264c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f264c): { /* add sp, 2 */ tick(s,UINT32_C(0x2f264c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f264f): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f264f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2652): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2652),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2655): { /* nop  */ tick(s,UINT32_C(0x2f2655),1);  }
case UINT32_C(0x2f2656): { /* mov es, word ptr [0x6d52] */ tick(s,UINT32_C(0x2f2656),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d52))&65535u)),16)); }
case UINT32_C(0x2f265a): { /* cmp word ptr es:[0x1662], 0 */ tick(s,UINT32_C(0x2f265a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f2660): { /* je 0x2f266c */ tick(s,UINT32_C(0x2f2660),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f266c))&65535u));return;} }
case UINT32_C(0x2f2662): { /* push 0x67 */ tick(s,UINT32_C(0x2f2662),2); push(s,UINT32_C(0x67),16); }
case UINT32_C(0x2f2664): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f2664),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x2669),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2669): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2669),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f266c): { /* push 0x21 */ tick(s,UINT32_C(0x2f266c),2); push(s,UINT32_C(0x21),16); }
case UINT32_C(0x2f266e): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f266e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x2673),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2673): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2673),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2676): { /* push 6 */ tick(s,UINT32_C(0x2f2676),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x2f2678): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2678),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x267d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f267d): { /* add sp, 2 */ tick(s,UINT32_C(0x2f267d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2680): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2680),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2684): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f2684),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2688): { /* push ax */ tick(s,UINT32_C(0x2f2688),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2689): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2689),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x268e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f268e): { /* add sp, 2 */ tick(s,UINT32_C(0x2f268e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2691): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f2691),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f2695): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f2695),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f269a): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2f269a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f269e): { /* je 0x2f26b2 */ tick(s,UINT32_C(0x2f269e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f26b2))&65535u));return;} }
case UINT32_C(0x2f26a0): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2f26a0),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f26a4): { /* je 0x2f26b2 */ tick(s,UINT32_C(0x2f26a4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f26b2))&65535u));return;} }
case UINT32_C(0x2f26a6): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2f26a6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f26aa): { /* je 0x2f26b2 */ tick(s,UINT32_C(0x2f26aa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f26b2))&65535u));return;} }
case UINT32_C(0x2f26ac): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2f26ac),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f26b0): { /* jne 0x2f26be */ tick(s,UINT32_C(0x2f26b0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f26be))&65535u));return;} }
case UINT32_C(0x2f26b2): { /* push 1 */ tick(s,UINT32_C(0x2f26b2),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f26b4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f26b4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x26b9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f26b9): { /* add sp, 2 */ tick(s,UINT32_C(0x2f26b9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f26bc): { /* jmp 0x2f26ef */ if(rd(s,UINT32_C(0x2f26bc),16)==0x9090){record_tick(s,UINT32_C(0x2f26bc));record_tick(s,UINT32_C(0x2f26bd));s->ip=UINT32_C(0x2f26be);return;}tick(s,UINT32_C(0x2f26bc),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f26ef))&65535u));return; }
case UINT32_C(0x2f26be): { /* push 0xb */ tick(s,UINT32_C(0x2f26be),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2f26c0): { /* push 0x338 */ tick(s,UINT32_C(0x2f26c0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f26c3): { /* push 0xad8 */ tick(s,UINT32_C(0x2f26c3),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f26c6): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2f26c6),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x26cb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f26cb): { /* add sp, 6 */ tick(s,UINT32_C(0x2f26cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f26ce): { /* sub ah, ah */ tick(s,UINT32_C(0x2f26ce),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f26d0): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f26d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f26d4): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f26d4),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f26d8): { /* push ax */ tick(s,UINT32_C(0x2f26d8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f26d9): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f26d9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x26de),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f26de): { /* add sp, 2 */ tick(s,UINT32_C(0x2f26de),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f26e1): { /* push 0x338 */ tick(s,UINT32_C(0x2f26e1),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f26e4): { /* push 0xad8 */ tick(s,UINT32_C(0x2f26e4),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f26e7): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x2f26e7),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x26ec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f26ec): { /* add sp, 4 */ tick(s,UINT32_C(0x2f26ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f26ef): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f26ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f26f3): { /* cmp word ptr es:[0xad6], 0 */ tick(s,UINT32_C(0x2f26f3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f26f9): { /* je 0x2f273b */ tick(s,UINT32_C(0x2f26f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f273b))&65535u));return;} }
case UINT32_C(0x2f26fb): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f26fb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f26ff): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2f26ff),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2703): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2f2703),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2708): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f2708),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f270c): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x2f270c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2712): { /* mov es, word ptr [0x6d3a] */ tick(s,UINT32_C(0x2f2712),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3a))&65535u)),16)); }
case UINT32_C(0x2f2716): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x2f2716),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f271b): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x2f271b),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2720): { /* mov es, word ptr [0x6d6a] */ tick(s,UINT32_C(0x2f2720),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6a))&65535u)),16)); }
case UINT32_C(0x2f2724): { /* mov ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x2f2724),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2728): { /* mov dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x2f2728),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f272d): { /* mov es, word ptr [0x6d3a] */ tick(s,UINT32_C(0x2f272d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3a))&65535u)),16)); }
case UINT32_C(0x2f2731): { /* mov word ptr es:[bx + 0x1792], ax */ tick(s,UINT32_C(0x2f2731),5); wr(s,(sb(s,0)+((UINT32_C(0x1792) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2736): { /* mov word ptr es:[bx + 0x1794], dx */ tick(s,UINT32_C(0x2f2736),5); wr(s,(sb(s,0)+((UINT32_C(0x1794) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f273b): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x2f273b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f273e): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f273e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2741): { /* nop  */ tick(s,UINT32_C(0x2f2741),1);  }
case UINT32_C(0x2f2742): { /* mov es, word ptr [0x6d6c] */ tick(s,UINT32_C(0x2f2742),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6c))&65535u)),16)); }
case UINT32_C(0x2f2746): { /* cmp byte ptr es:[0x345c], 0x3f */ tick(s,UINT32_C(0x2f2746),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f274c): { /* jne 0x2f277a */ tick(s,UINT32_C(0x2f274c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f277a))&65535u));return;} }
case UINT32_C(0x2f274e): { /* push 0x40 */ tick(s,UINT32_C(0x2f274e),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f2750): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2750),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2755),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2755): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2755),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2758): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2758),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f275c): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f275c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2760): { /* push ax */ tick(s,UINT32_C(0x2f2760),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2761): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2761),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2766),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2766): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2766),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2769): { /* push 0x22 */ tick(s,UINT32_C(0x2f2769),2); push(s,UINT32_C(0x22),16); }
case UINT32_C(0x2f276b): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f276b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2770),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2770): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2770),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2773): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2773),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2776): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2776),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2779): { /* nop  */ tick(s,UINT32_C(0x2f2779),1);  }
case UINT32_C(0x2f277a): { /* inc byte ptr es:[0x345c] */ tick(s,UINT32_C(0x2f277a),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),v,8); }
case UINT32_C(0x2f277f): { /* mov bl, byte ptr es:[0x345c] */ tick(s,UINT32_C(0x2f277f),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2784): { /* sub bh, bh */ tick(s,UINT32_C(0x2f2784),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f2786): { /* shl bx, 1 */ tick(s,UINT32_C(0x2f2786),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2788): { /* mov es, word ptr [0x6d6e] */ tick(s,UINT32_C(0x2f2788),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6e))&65535u)),16)); }
case UINT32_C(0x2f278c): { /* mov byte ptr es:[bx + 0x33fe], 2 */ tick(s,UINT32_C(0x2f278c),6); wr(s,(sb(s,0)+((UINT32_C(0x33fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x2f2792): { /* mov byte ptr es:[bx + 0x33ff], 0 */ tick(s,UINT32_C(0x2f2792),6); wr(s,(sb(s,0)+((UINT32_C(0x33ff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f2798): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f2798),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f279c): { /* cmp byte ptr es:[0x8fa], 0x3f */ tick(s,UINT32_C(0x2f279c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f27a2): { /* jne 0x2f27a4 */ tick(s,UINT32_C(0x2f27a2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f27a4))&65535u));return;} }
case UINT32_C(0x2f27a4): { /* mov byte ptr es:[0x8fa], 0 */ tick(s,UINT32_C(0x2f27a4),6); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f27aa): { /* push 0 */ tick(s,UINT32_C(0x2f27aa),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f27ac): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f27ac),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x27b1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f27b1): { /* add sp, 2 */ tick(s,UINT32_C(0x2f27b1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f27b4): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f27b4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f27b8): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f27b8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f27be): { /* jne 0x2f27c2 */ tick(s,UINT32_C(0x2f27be),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f27c2))&65535u));return;} }
case UINT32_C(0x2f27c0): { /* je 0x2f27ee */ tick(s,UINT32_C(0x2f27c0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f27ee))&65535u));return;} }
case UINT32_C(0x2f27c2): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f27c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f27c6): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f27c6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f27cc): { /* je 0x2f27da */ tick(s,UINT32_C(0x2f27cc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f27da))&65535u));return;} }
case UINT32_C(0x2f27ce): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f27ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f27d2): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f27d2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f27d8): { /* je 0x2f27ee */ tick(s,UINT32_C(0x2f27d8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f27ee))&65535u));return;} }
case UINT32_C(0x2f27da): { /* mov es, word ptr [0x6d72] */ tick(s,UINT32_C(0x2f27da),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d72))&65535u)),16)); }
case UINT32_C(0x2f27de): { /* cmp byte ptr es:[0x3410], 0 */ tick(s,UINT32_C(0x2f27de),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3410))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f27e4): { /* je 0x2f27ee */ tick(s,UINT32_C(0x2f27e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f27ee))&65535u));return;} }
case UINT32_C(0x2f27e6): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2f27e6),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f27eb): { /* jmp 0x2f27f3 */ if(rd(s,UINT32_C(0x2f27eb),16)==0x9090){record_tick(s,UINT32_C(0x2f27eb));record_tick(s,UINT32_C(0x2f27ec));s->ip=UINT32_C(0x2f27ed);return;}tick(s,UINT32_C(0x2f27eb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f27f3))&65535u));return; }
case UINT32_C(0x2f27ed): { /* nop  */ tick(s,UINT32_C(0x2f27ed),1);  }
case UINT32_C(0x2f27ee): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2f27ee),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f27f3): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f27f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f27f6): { /* push ax */ tick(s,UINT32_C(0x2f27f6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f27f7): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f27f7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x27fc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f27fc): { /* add sp, 2 */ tick(s,UINT32_C(0x2f27fc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f27ff): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f27ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2802): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2802),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2805): { /* jmp 0x2f2852 */ if(rd(s,UINT32_C(0x2f2805),16)==0x9090){record_tick(s,UINT32_C(0x2f2805));record_tick(s,UINT32_C(0x2f2806));s->ip=UINT32_C(0x2f2807);return;}tick(s,UINT32_C(0x2f2805),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f2852))&65535u));return; }
case UINT32_C(0x2f2807): { /* nop  */ tick(s,UINT32_C(0x2f2807),1);  }
case UINT32_C(0x2f2808): { /* cmp ax, 0x23 */ tick(s,UINT32_C(0x2f2808),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x23),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f280b): { /* jg 0x2f2828 */ tick(s,UINT32_C(0x2f280b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2f2828))&65535u));return;} }
case UINT32_C(0x2f280d): { /* cmp ax, 0x22 */ tick(s,UINT32_C(0x2f280d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x22),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f2810): { /* jl 0x2f2815 */ tick(s,UINT32_C(0x2f2810),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f2815))&65535u));return;} }
case UINT32_C(0x2f2812): { /* jmp 0x2f2742 */ tick(s,UINT32_C(0x2f2812),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2742))&65535u));return; }
case UINT32_C(0x2f2815): { /* sub ax, 6 */ tick(s,UINT32_C(0x2f2815),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2818): { /* jne 0x2f281d */ tick(s,UINT32_C(0x2f2818),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f281d))&65535u));return;} }
case UINT32_C(0x2f281a): { /* jmp 0x2f2656 */ tick(s,UINT32_C(0x2f281a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2656))&65535u));return; }
case UINT32_C(0x2f281d): { /* sub ax, 9 */ tick(s,UINT32_C(0x2f281d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2820): { /* jne 0x2f2825 */ tick(s,UINT32_C(0x2f2820),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2825))&65535u));return;} }
case UINT32_C(0x2f2822): { /* jmp 0x2f2560 */ tick(s,UINT32_C(0x2f2822),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2560))&65535u));return; }
case UINT32_C(0x2f2825): { /* jmp 0x2f2798 */ tick(s,UINT32_C(0x2f2825),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2798))&65535u));return; }
case UINT32_C(0x2f2828): { /* sub ax, 0x29 */ tick(s,UINT32_C(0x2f2828),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x29),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f282b): { /* jge 0x2f2830 */ tick(s,UINT32_C(0x2f282b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f2830))&65535u));return;} }
case UINT32_C(0x2f282d): { /* jmp 0x2f2798 */ tick(s,UINT32_C(0x2f282d),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2798))&65535u));return; }
case UINT32_C(0x2f2830): { /* sub ax, 5 */ tick(s,UINT32_C(0x2f2830),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2833): { /* jg 0x2f2838 */ tick(s,UINT32_C(0x2f2833),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2f2838))&65535u));return;} }
case UINT32_C(0x2f2835): { /* jmp 0x2f2742 */ tick(s,UINT32_C(0x2f2835),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2742))&65535u));return; }
case UINT32_C(0x2f2838): { /* sub ax, 0xa */ tick(s,UINT32_C(0x2f2838),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f283b): { /* jne 0x2f2840 */ tick(s,UINT32_C(0x2f283b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2840))&65535u));return;} }
case UINT32_C(0x2f283d): { /* jmp 0x2f2568 */ tick(s,UINT32_C(0x2f283d),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2568))&65535u));return; }
case UINT32_C(0x2f2840): { /* sub ax, 0x36 */ tick(s,UINT32_C(0x2f2840),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x36),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2843): { /* jge 0x2f2848 */ tick(s,UINT32_C(0x2f2843),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f2848))&65535u));return;} }
case UINT32_C(0x2f2845): { /* jmp 0x2f2798 */ tick(s,UINT32_C(0x2f2845),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2798))&65535u));return; }
case UINT32_C(0x2f2848): { /* dec ax */ tick(s,UINT32_C(0x2f2848),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2849): { /* jg 0x2f284e */ tick(s,UINT32_C(0x2f2849),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2f284e))&65535u));return;} }
case UINT32_C(0x2f284b): { /* jmp 0x2f2742 */ tick(s,UINT32_C(0x2f284b),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2742))&65535u));return; }
case UINT32_C(0x2f284e): { /* jmp 0x2f2798 */ tick(s,UINT32_C(0x2f284e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2798))&65535u));return; }
case UINT32_C(0x2f2851): { /* nop  */ tick(s,UINT32_C(0x2f2851),1);  }
case UINT32_C(0x2f2852): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f2852),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f2856): { /* mov al, byte ptr es:[0xd32] */ tick(s,UINT32_C(0x2f2856),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f285a): { /* and al, 1 */ tick(s,UINT32_C(0x2f285a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f285c): { /* cmp al, 1 */ tick(s,UINT32_C(0x2f285c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f285e): { /* jne 0x2f28b4 */ tick(s,UINT32_C(0x2f285e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f28b4))&65535u));return;} }
case UINT32_C(0x2f2860): { /* mov es, word ptr [0x6d74] */ tick(s,UINT32_C(0x2f2860),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d74))&65535u)),16)); }
case UINT32_C(0x2f2864): { /* cmp byte ptr es:[0x2d0e], 0 */ tick(s,UINT32_C(0x2f2864),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d0e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f286a): { /* jne 0x2f28b4 */ tick(s,UINT32_C(0x2f286a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f28b4))&65535u));return;} }
case UINT32_C(0x2f286c): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f286c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f2870): { /* cmp byte ptr es:[0x8fa], 0x3e */ tick(s,UINT32_C(0x2f2870),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2876): { /* je 0x2f28a4 */ tick(s,UINT32_C(0x2f2876),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f28a4))&65535u));return;} }
case UINT32_C(0x2f2878): { /* cmp byte ptr es:[0x8fa], 0x64 */ tick(s,UINT32_C(0x2f2878),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f287e): { /* je 0x2f28a4 */ tick(s,UINT32_C(0x2f287e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f28a4))&65535u));return;} }
case UINT32_C(0x2f2880): { /* cmp byte ptr es:[0x8fa], 3 */ tick(s,UINT32_C(0x2f2880),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2886): { /* je 0x2f2898 */ tick(s,UINT32_C(0x2f2886),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2898))&65535u));return;} }
case UINT32_C(0x2f2888): { /* cmp byte ptr es:[0x8fa], 5 */ tick(s,UINT32_C(0x2f2888),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f288e): { /* je 0x2f2898 */ tick(s,UINT32_C(0x2f288e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2898))&65535u));return;} }
case UINT32_C(0x2f2890): { /* cmp byte ptr es:[0x8fa], 4 */ tick(s,UINT32_C(0x2f2890),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2896): { /* jne 0x2f28b4 */ tick(s,UINT32_C(0x2f2896),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f28b4))&65535u));return;} }
case UINT32_C(0x2f2898): { /* mov es, word ptr [0x6d2a] */ tick(s,UINT32_C(0x2f2898),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2a))&65535u)),16)); }
case UINT32_C(0x2f289c): { /* cmp byte ptr es:[0x1782], 0 */ tick(s,UINT32_C(0x2f289c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f28a2): { /* je 0x2f28b4 */ tick(s,UINT32_C(0x2f28a2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f28b4))&65535u));return;} }
case UINT32_C(0x2f28a4): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f28a4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f28a8): { /* add word ptr es:[0xd32], 1 */ tick(s,UINT32_C(0x2f28a8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x2f28ae): { /* adc word ptr es:[0xd34], 0 */ tick(s,UINT32_C(0x2f28ae),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x2f28b4): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f28b4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f28b8): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f28b8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f28be): { /* jne 0x2f28c3 */ tick(s,UINT32_C(0x2f28be),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f28c3))&65535u));return;} }
case UINT32_C(0x2f28c0): { /* jmp 0x2f295e */ tick(s,UINT32_C(0x2f28c0),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f295e))&65535u));return; }
case UINT32_C(0x2f28c3): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f28c3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f28c7): { /* cmp byte ptr es:[0x8fa], 1 */ tick(s,UINT32_C(0x2f28c7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f28cd): { /* jne 0x2f28d2 */ tick(s,UINT32_C(0x2f28cd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f28d2))&65535u));return;} }
case UINT32_C(0x2f28cf): { /* jmp 0x2f295e */ tick(s,UINT32_C(0x2f28cf),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f295e))&65535u));return; }
case UINT32_C(0x2f28d2): { /* cmp byte ptr es:[0x8fa], 0x14 */ tick(s,UINT32_C(0x2f28d2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f28d8): { /* jne 0x2f28dd */ tick(s,UINT32_C(0x2f28d8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f28dd))&65535u));return;} }
case UINT32_C(0x2f28da): { /* jmp 0x2f295e */ tick(s,UINT32_C(0x2f28da),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f295e))&65535u));return; }
case UINT32_C(0x2f28dd): { /* cmp byte ptr es:[0x8fa], 0x15 */ tick(s,UINT32_C(0x2f28dd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x15),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f28e3): { /* je 0x2f295e */ tick(s,UINT32_C(0x2f28e3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f295e))&65535u));return;} }
case UINT32_C(0x2f28e5): { /* cmp byte ptr es:[0x8fa], 0x19 */ tick(s,UINT32_C(0x2f28e5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f28eb): { /* je 0x2f295e */ tick(s,UINT32_C(0x2f28eb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f295e))&65535u));return;} }
case UINT32_C(0x2f28ed): { /* cmp byte ptr es:[0x8fa], 0x25 */ tick(s,UINT32_C(0x2f28ed),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f28f3): { /* je 0x2f295e */ tick(s,UINT32_C(0x2f28f3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f295e))&65535u));return;} }
case UINT32_C(0x2f28f5): { /* cmp byte ptr es:[0x8fa], 0xc */ tick(s,UINT32_C(0x2f28f5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f28fb): { /* je 0x2f295e */ tick(s,UINT32_C(0x2f28fb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f295e))&65535u));return;} }
case UINT32_C(0x2f28fd): { /* cmp byte ptr es:[0x8fa], 2 */ tick(s,UINT32_C(0x2f28fd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2903): { /* je 0x2f295e */ tick(s,UINT32_C(0x2f2903),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f295e))&65535u));return;} }
case UINT32_C(0x2f2905): { /* cmp byte ptr es:[0x8fa], 0x10 */ tick(s,UINT32_C(0x2f2905),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f290b): { /* je 0x2f295e */ tick(s,UINT32_C(0x2f290b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f295e))&65535u));return;} }
case UINT32_C(0x2f290d): { /* cmp byte ptr es:[0x8fa], 0x1a */ tick(s,UINT32_C(0x2f290d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2913): { /* je 0x2f295e */ tick(s,UINT32_C(0x2f2913),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f295e))&65535u));return;} }
case UINT32_C(0x2f2915): { /* cmp byte ptr es:[0x8fa], 0x43 */ tick(s,UINT32_C(0x2f2915),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f291b): { /* je 0x2f295e */ tick(s,UINT32_C(0x2f291b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f295e))&65535u));return;} }
case UINT32_C(0x2f291d): { /* push cs */ tick(s,UINT32_C(0x2f291d),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f291e): { /* call 0x2f0342 */ tick(s,UINT32_C(0x2f291e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f0342))&65535u));push(s,UINT32_C(0x2921),16);s->ip=target;return; }
case UINT32_C(0x2f2921): { /* cmp al, 0x35 */ tick(s,UINT32_C(0x2f2921),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2923): { /* jne 0x2f295e */ tick(s,UINT32_C(0x2f2923),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f295e))&65535u));return;} }
case UINT32_C(0x2f2925): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f2925),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f2929): { /* cmp byte ptr es:[0x8fa], 0x3f */ tick(s,UINT32_C(0x2f2929),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f292f): { /* jne 0x2f2931 */ tick(s,UINT32_C(0x2f292f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2931))&65535u));return;} }
case UINT32_C(0x2f2931): { /* push 0x40 */ tick(s,UINT32_C(0x2f2931),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f2933): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2933),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2938),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2938): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2938),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f293b): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f293b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f293f): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f293f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2943): { /* push ax */ tick(s,UINT32_C(0x2f2943),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2944): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2944),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2949),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2949): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2949),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f294c): { /* push 0x35 */ tick(s,UINT32_C(0x2f294c),2); push(s,UINT32_C(0x35),16); }
case UINT32_C(0x2f294e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f294e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2953),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2953): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2953),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2956): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2956),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2959): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2959),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f295c): { /* nop  */ tick(s,UINT32_C(0x2f295c),1);  }
case UINT32_C(0x2f295d): { /* nop  */ tick(s,UINT32_C(0x2f295d),1);  }
case UINT32_C(0x2f295e): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f295e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f2962): { /* cmp byte ptr es:[0x8fa], 0x43 */ tick(s,UINT32_C(0x2f2962),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2968): { /* jne 0x2f2975 */ tick(s,UINT32_C(0x2f2968),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2975))&65535u));return;} }
case UINT32_C(0x2f296a): { /* push 1 */ tick(s,UINT32_C(0x2f296a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f296c): { /* push 1 */ tick(s,UINT32_C(0x2f296c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f296e): { /* push cs */ tick(s,UINT32_C(0x2f296e),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f296f): { /* call 0x2f014c */ tick(s,UINT32_C(0x2f296f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f014c))&65535u));push(s,UINT32_C(0x2972),16);s->ip=target;return; }
case UINT32_C(0x2f2972): { /* add sp, 4 */ tick(s,UINT32_C(0x2f2972),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2975): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f2975),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f2979): { /* cmp byte ptr es:[0x8fa], 1 */ tick(s,UINT32_C(0x2f2979),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f297f): { /* je 0x2f29b9 */ tick(s,UINT32_C(0x2f297f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f29b9))&65535u));return;} }
case UINT32_C(0x2f2981): { /* cmp byte ptr es:[0x8fa], 6 */ tick(s,UINT32_C(0x2f2981),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2987): { /* je 0x2f29b9 */ tick(s,UINT32_C(0x2f2987),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f29b9))&65535u));return;} }
case UINT32_C(0x2f2989): { /* cmp byte ptr es:[0x8fa], 0x25 */ tick(s,UINT32_C(0x2f2989),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f298f): { /* je 0x2f29b9 */ tick(s,UINT32_C(0x2f298f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f29b9))&65535u));return;} }
case UINT32_C(0x2f2991): { /* cmp byte ptr es:[0x8fa], 0x64 */ tick(s,UINT32_C(0x2f2991),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2997): { /* je 0x2f29b9 */ tick(s,UINT32_C(0x2f2997),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f29b9))&65535u));return;} }
case UINT32_C(0x2f2999): { /* cmp byte ptr es:[0x8fa], 0x3e */ tick(s,UINT32_C(0x2f2999),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f299f): { /* je 0x2f29b9 */ tick(s,UINT32_C(0x2f299f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f29b9))&65535u));return;} }
case UINT32_C(0x2f29a1): { /* cmp byte ptr es:[0x8fa], 0x14 */ tick(s,UINT32_C(0x2f29a1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f29a7): { /* je 0x2f29b9 */ tick(s,UINT32_C(0x2f29a7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f29b9))&65535u));return;} }
case UINT32_C(0x2f29a9): { /* cmp byte ptr es:[0x8fa], 0x15 */ tick(s,UINT32_C(0x2f29a9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x15),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f29af): { /* je 0x2f29b9 */ tick(s,UINT32_C(0x2f29af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f29b9))&65535u));return;} }
s->ip=UINT32_C(0x2f29b1);return;
case UINT32_C(0x2f29b0): { /* or byte ptr [0x3e80], ah */ tick(s,UINT32_C(0x2f29b0),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3e80))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3e80))&65535u)),v,8); }
s->ip=UINT32_C(0x2f29b4);return;
case UINT32_C(0x2f29b1): { /* cmp byte ptr es:[0x8fa], 0x63 */ tick(s,UINT32_C(0x2f29b1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2f29b7);return;
case UINT32_C(0x2f29b4): { /* cli  */ tick(s,UINT32_C(0x2f29b4),1);  }
case UINT32_C(0x2f29b5): { /* or byte ptr [bp + di + 0x75], ah */ tick(s,UINT32_C(0x2f29b5),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x75) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x75) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f29b8);return;
case UINT32_C(0x2f29b7): { /* jne 0x2f29d5 */ tick(s,UINT32_C(0x2f29b7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f29d5))&65535u));return;} }
s->ip=UINT32_C(0x2f29b9);return;
case UINT32_C(0x2f29b8): { /* sbb al, 0x8e */ tick(s,UINT32_C(0x2f29b8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8e),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f29ba);return;
case UINT32_C(0x2f29b9): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f29b9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
s->ip=UINT32_C(0x2f29bd);return;
case UINT32_C(0x2f29ba): { /* push es */ tick(s,UINT32_C(0x2f29ba),1); push(s,s->seg[0],16); }
case UINT32_C(0x2f29bb): { /* and ch, byte ptr [di + 0x26] */ tick(s,UINT32_C(0x2f29bb),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x2f29be);return;
case UINT32_C(0x2f29bd): { /* mov bx, word ptr es:[0xad6] */ tick(s,UINT32_C(0x2f29bd),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2f29c2);return;
case UINT32_C(0x2f29be): { /* mov bx, word ptr [0xad6] */ tick(s,UINT32_C(0x2f29be),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f29c2): { /* shl bx, 2 */ tick(s,UINT32_C(0x2f29c2),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f29c5): { /* mov es, word ptr [0x6d24] */ tick(s,UINT32_C(0x2f29c5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d24))&65535u)),16)); }
case UINT32_C(0x2f29c9): { /* sub ax, ax */ tick(s,UINT32_C(0x2f29c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f29cb): { /* mov word ptr es:[bx + 0x3a6], ax */ tick(s,UINT32_C(0x2f29cb),5); wr(s,(sb(s,0)+((UINT32_C(0x3a6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f29d0): { /* mov word ptr es:[bx + 0x3a4], ax */ tick(s,UINT32_C(0x2f29d0),5); wr(s,(sb(s,0)+((UINT32_C(0x3a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f29d5): { /* mov es, word ptr [0x6d76] */ tick(s,UINT32_C(0x2f29d5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d76))&65535u)),16)); }
case UINT32_C(0x2f29d9): { /* cmp byte ptr es:[0x3409], 0 */ tick(s,UINT32_C(0x2f29d9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3409))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f29df): { /* je 0x2f2a30 */ tick(s,UINT32_C(0x2f29df),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2a30))&65535u));return;} }
case UINT32_C(0x2f29e1): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f29e1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f29e5): { /* cmp byte ptr es:[0x8fa], 0x14 */ tick(s,UINT32_C(0x2f29e5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f29eb): { /* je 0x2f2a05 */ tick(s,UINT32_C(0x2f29eb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2a05))&65535u));return;} }
case UINT32_C(0x2f29ed): { /* cmp byte ptr es:[0x8fa], 0x15 */ tick(s,UINT32_C(0x2f29ed),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x15),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f29f3): { /* je 0x2f2a05 */ tick(s,UINT32_C(0x2f29f3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2a05))&65535u));return;} }
case UINT32_C(0x2f29f5): { /* cmp byte ptr es:[0x8fa], 0x18 */ tick(s,UINT32_C(0x2f29f5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f29fb): { /* je 0x2f2a05 */ tick(s,UINT32_C(0x2f29fb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2a05))&65535u));return;} }
case UINT32_C(0x2f29fd): { /* cmp byte ptr es:[0x8fa], 0x17 */ tick(s,UINT32_C(0x2f29fd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x17),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2a03): { /* jne 0x2f2a30 */ tick(s,UINT32_C(0x2f2a03),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2a30))&65535u));return;} }
case UINT32_C(0x2f2a05): { /* push 0x40 */ tick(s,UINT32_C(0x2f2a05),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f2a07): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2a07),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a0c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2a0c): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2a0c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2a0f): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2a0f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2a13): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f2a13),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2a17): { /* push ax */ tick(s,UINT32_C(0x2f2a17),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2a18): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2a18),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a1d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2a1d): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2a1d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2a20): { /* push 0x23 */ tick(s,UINT32_C(0x2f2a20),2); push(s,UINT32_C(0x23),16); }
case UINT32_C(0x2f2a22): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2a22),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a27),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2a27): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2a27),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2a2a): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2a2a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2a2d): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2a2d),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2a30): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f2a30),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f2a34): { /* cmp word ptr es:[0xad6], 0 */ tick(s,UINT32_C(0x2f2a34),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f2a3a): { /* jne 0x2f2a8c */ tick(s,UINT32_C(0x2f2a3a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2a8c))&65535u));return;} }
case UINT32_C(0x2f2a3c): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f2a3c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f2a40): { /* cmp byte ptr es:[0x8fa], 3 */ tick(s,UINT32_C(0x2f2a40),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2a46): { /* je 0x2f2a60 */ tick(s,UINT32_C(0x2f2a46),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2a60))&65535u));return;} }
case UINT32_C(0x2f2a48): { /* cmp byte ptr es:[0x8fa], 5 */ tick(s,UINT32_C(0x2f2a48),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2a4e): { /* je 0x2f2a60 */ tick(s,UINT32_C(0x2f2a4e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2a60))&65535u));return;} }
case UINT32_C(0x2f2a50): { /* cmp byte ptr es:[0x8fa], 0x64 */ tick(s,UINT32_C(0x2f2a50),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2a56): { /* je 0x2f2a60 */ tick(s,UINT32_C(0x2f2a56),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2a60))&65535u));return;} }
case UINT32_C(0x2f2a58): { /* cmp byte ptr es:[0x8fa], 0x3e */ tick(s,UINT32_C(0x2f2a58),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2a5e): { /* jne 0x2f2a8c */ tick(s,UINT32_C(0x2f2a5e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2a8c))&65535u));return;} }
case UINT32_C(0x2f2a60): { /* push 0x40 */ tick(s,UINT32_C(0x2f2a60),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f2a62): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2a62),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a67),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2a67): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2a67),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2a6a): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2a6a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2a6e): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f2a6e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2a72): { /* push ax */ tick(s,UINT32_C(0x2f2a72),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2a73): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2a73),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a78),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2a78): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2a78),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2a7b): { /* push 0x24 */ tick(s,UINT32_C(0x2f2a7b),2); push(s,UINT32_C(0x24),16); }
case UINT32_C(0x2f2a7d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2a7d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a82),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2a82): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2a82),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2a85): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2a85),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2a88): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2a88),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2a8b): { /* nop  */ tick(s,UINT32_C(0x2f2a8b),1);  }
case UINT32_C(0x2f2a8c): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f2a8c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f2a90): { /* cmp byte ptr es:[0x8fa], 0x4c */ tick(s,UINT32_C(0x2f2a90),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2a96): { /* jb 0x2f2aa0 */ tick(s,UINT32_C(0x2f2a96),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2aa0))&65535u));return;} }
case UINT32_C(0x2f2a98): { /* cmp byte ptr es:[0x8fa], 0x5e */ tick(s,UINT32_C(0x2f2a98),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x5e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2a9e): { /* jbe 0x2f2ab3 */ tick(s,UINT32_C(0x2f2a9e),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f2ab3))&65535u));return;} }
case UINT32_C(0x2f2aa0): { /* cmp byte ptr es:[0x8fa], 0x67 */ tick(s,UINT32_C(0x2f2aa0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2aa6): { /* je 0x2f2ab3 */ tick(s,UINT32_C(0x2f2aa6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2ab3))&65535u));return;} }
case UINT32_C(0x2f2aa8): { /* cmp byte ptr es:[0x8fa], 0x6a */ tick(s,UINT32_C(0x2f2aa8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x6a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2aae): { /* je 0x2f2ab3 */ tick(s,UINT32_C(0x2f2aae),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2ab3))&65535u));return;} }
case UINT32_C(0x2f2ab0): { /* jmp 0x2f2d68 */ tick(s,UINT32_C(0x2f2ab0),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d68))&65535u));return; }
case UINT32_C(0x2f2ab3): { /* mov es, word ptr [0x6d30] */ tick(s,UINT32_C(0x2f2ab3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d30))&65535u)),16)); }
case UINT32_C(0x2f2ab7): { /* cmp byte ptr es:[0x340a], 0 */ tick(s,UINT32_C(0x2f2ab7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2abd): { /* jne 0x2f2af2 */ tick(s,UINT32_C(0x2f2abd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2af2))&65535u));return;} }
case UINT32_C(0x2f2abf): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f2abf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f2ac3): { /* cmp byte ptr es:[0x8fa], 0x5a */ tick(s,UINT32_C(0x2f2ac3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2ac9): { /* je 0x2f2af2 */ tick(s,UINT32_C(0x2f2ac9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2af2))&65535u));return;} }
case UINT32_C(0x2f2acb): { /* lcall 0x140, 0x20c */ tick(s,UINT32_C(0x2f2acb),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x20c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ad0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2ad0): { /* push 0 */ tick(s,UINT32_C(0x2f2ad0),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f2ad2): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2ad2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ad7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2ad7): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2ad7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2ada): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2ada),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2ade): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f2ade),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2ae2): { /* push ax */ tick(s,UINT32_C(0x2f2ae2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2ae3): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2ae3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ae8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2ae8): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2ae8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2aeb): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2aeb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2aee): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2aee),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2af1): { /* nop  */ tick(s,UINT32_C(0x2f2af1),1);  }
case UINT32_C(0x2f2af2): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f2af2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f2af6): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x2f2af6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2afa): { /* sub ah, ah */ tick(s,UINT32_C(0x2f2afa),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f2afc): { /* jmp 0x2f2cf8 */ tick(s,UINT32_C(0x2f2afc),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2cf8))&65535u));return; }
case UINT32_C(0x2f2aff): { /* nop  */ tick(s,UINT32_C(0x2f2aff),1);  }
case UINT32_C(0x2f2b00): { /* lcall 0x140, 0x1b0c */ tick(s,UINT32_C(0x2f2b00),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x1b0c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b05),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2b05): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2b05),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2b08): { /* lcall 0x140, 0x618 */ tick(s,UINT32_C(0x2f2b08),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x618);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b0d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2b0d): { /* or ax, ax */ tick(s,UINT32_C(0x2f2b0d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2b0f): { /* jne 0x2f2b48 */ tick(s,UINT32_C(0x2f2b0f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2b48))&65535u));return;} }
case UINT32_C(0x2f2b11): { /* mov es, word ptr [0x6d78] */ tick(s,UINT32_C(0x2f2b11),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d78))&65535u)),16)); }
case UINT32_C(0x2f2b15): { /* mov word ptr es:[0x345e], 1 */ tick(s,UINT32_C(0x2f2b15),7); wr(s,(sb(s,0)+((UINT32_C(0x345e))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f2b1c): { /* push 0x40 */ tick(s,UINT32_C(0x2f2b1c),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f2b1e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2b1e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b23),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2b23): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2b23),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2b26): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2b26),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2b2a): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f2b2a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2b2e): { /* push ax */ tick(s,UINT32_C(0x2f2b2e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2b2f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2b2f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b34),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2b34): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2b34),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2b37): { /* push 0x70 */ tick(s,UINT32_C(0x2f2b37),2); push(s,UINT32_C(0x70),16); }
case UINT32_C(0x2f2b39): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2b39),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b3e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2b3e): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2b3e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2b41): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2b41),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2b44): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2b44),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2b47): { /* nop  */ tick(s,UINT32_C(0x2f2b47),1);  }
case UINT32_C(0x2f2b48): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2b48),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2b4b): { /* nop  */ tick(s,UINT32_C(0x2f2b4b),1);  }
case UINT32_C(0x2f2b4c): { /* push 2 */ tick(s,UINT32_C(0x2f2b4c),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2f2b4e): { /* lcall 0x140, 0x1c1c */ tick(s,UINT32_C(0x2f2b4e),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x1c1c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b53),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2b53): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2b53),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2b56): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2b56),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2b59): { /* nop  */ tick(s,UINT32_C(0x2f2b59),1);  }
case UINT32_C(0x2f2b5a): { /* push 1 */ tick(s,UINT32_C(0x2f2b5a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f2b5c): { /* lcall 0x140, 0x1c1c */ tick(s,UINT32_C(0x2f2b5c),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x1c1c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b61),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2b61): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2b61),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2b64): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2b64),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2b67): { /* nop  */ tick(s,UINT32_C(0x2f2b67),1);  }
case UINT32_C(0x2f2b68): { /* push 5 */ tick(s,UINT32_C(0x2f2b68),2); push(s,UINT32_C(0x5),16); }
case UINT32_C(0x2f2b6a): { /* lcall 0x140, 0x1c1c */ tick(s,UINT32_C(0x2f2b6a),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x1c1c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b6f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2b6f): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2b6f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2b72): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2b72),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2b75): { /* nop  */ tick(s,UINT32_C(0x2f2b75),1);  }
case UINT32_C(0x2f2b76): { /* push 0xa */ tick(s,UINT32_C(0x2f2b76),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x2f2b78): { /* lcall 0x140, 0x1c1c */ tick(s,UINT32_C(0x2f2b78),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x1c1c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b7d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2b7d): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2b7d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2b80): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2b80),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2b83): { /* nop  */ tick(s,UINT32_C(0x2f2b83),1);  }
case UINT32_C(0x2f2b84): { /* push 9 */ tick(s,UINT32_C(0x2f2b84),2); push(s,UINT32_C(0x9),16); }
case UINT32_C(0x2f2b86): { /* lcall 0x140, 0x1c1c */ tick(s,UINT32_C(0x2f2b86),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x1c1c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b8b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2b8b): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2b8b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2b8e): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2b8e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2b91): { /* nop  */ tick(s,UINT32_C(0x2f2b91),1);  }
case UINT32_C(0x2f2b92): { /* push 6 */ tick(s,UINT32_C(0x2f2b92),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x2f2b94): { /* lcall 0x140, 0x1e70 */ tick(s,UINT32_C(0x2f2b94),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x1e70);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b99),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2b99): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2b99),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2b9c): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2b9c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2b9f): { /* nop  */ tick(s,UINT32_C(0x2f2b9f),1);  }
case UINT32_C(0x2f2ba0): { /* push 3 */ tick(s,UINT32_C(0x2f2ba0),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x2f2ba2): { /* lcall 0x140, 0x21fc */ tick(s,UINT32_C(0x2f2ba2),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x21fc);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ba7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2ba7): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2ba7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2baa): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2baa),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2bad): { /* nop  */ tick(s,UINT32_C(0x2f2bad),1);  }
case UINT32_C(0x2f2bae): { /* push 4 */ tick(s,UINT32_C(0x2f2bae),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x2f2bb0): { /* lcall 0x140, 0x21fc */ tick(s,UINT32_C(0x2f2bb0),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x21fc);push(s,s->seg[CS],16);push(s,UINT32_C(0x2bb5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2bb5): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2bb5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2bb8): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2bb8),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2bbb): { /* nop  */ tick(s,UINT32_C(0x2f2bbb),1);  }
case UINT32_C(0x2f2bbc): { /* push 7 */ tick(s,UINT32_C(0x2f2bbc),2); push(s,UINT32_C(0x7),16); }
case UINT32_C(0x2f2bbe): { /* lcall 0x140, 0x1e70 */ tick(s,UINT32_C(0x2f2bbe),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x1e70);push(s,s->seg[CS],16);push(s,UINT32_C(0x2bc3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2bc3): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2bc3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2bc6): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2bc6),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2bc9): { /* nop  */ tick(s,UINT32_C(0x2f2bc9),1);  }
case UINT32_C(0x2f2bca): { /* lcall 0x140, 0x1f8a */ tick(s,UINT32_C(0x2f2bca),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x1f8a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2bcf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2bcf): { /* or al, al */ tick(s,UINT32_C(0x2f2bcf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2bd1): { /* jne 0x2f2c0a */ tick(s,UINT32_C(0x2f2bd1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2c0a))&65535u));return;} }
case UINT32_C(0x2f2bd3): { /* mov es, word ptr [0x6d78] */ tick(s,UINT32_C(0x2f2bd3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d78))&65535u)),16)); }
case UINT32_C(0x2f2bd7): { /* mov word ptr es:[0x345e], 1 */ tick(s,UINT32_C(0x2f2bd7),7); wr(s,(sb(s,0)+((UINT32_C(0x345e))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f2bde): { /* push 0x40 */ tick(s,UINT32_C(0x2f2bde),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f2be0): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2be0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2be5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2be5): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2be5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2be8): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2be8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2bec): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f2bec),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2bf0): { /* push ax */ tick(s,UINT32_C(0x2f2bf0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2bf1): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2bf1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2bf6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2bf6): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2bf6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2bf9): { /* push 0x70 */ tick(s,UINT32_C(0x2f2bf9),2); push(s,UINT32_C(0x70),16); }
case UINT32_C(0x2f2bfb): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2bfb),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c00),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2c00): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2c00),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2c03): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2c03),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2c06): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2c06),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2c09): { /* nop  */ tick(s,UINT32_C(0x2f2c09),1);  }
case UINT32_C(0x2f2c0a): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2c0a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2c0d): { /* nop  */ tick(s,UINT32_C(0x2f2c0d),1);  }
case UINT32_C(0x2f2c0e): { /* push 0xc */ tick(s,UINT32_C(0x2f2c0e),2); push(s,UINT32_C(0xc),16); }
case UINT32_C(0x2f2c10): { /* lcall 0x140, 0x1e70 */ tick(s,UINT32_C(0x2f2c10),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x1e70);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c15),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2c15): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2c15),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2c18): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2c18),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2c1b): { /* nop  */ tick(s,UINT32_C(0x2f2c1b),1);  }
case UINT32_C(0x2f2c1c): { /* mov es, word ptr [0x6d7a] */ tick(s,UINT32_C(0x2f2c1c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d7a))&65535u)),16)); }
case UINT32_C(0x2f2c20): { /* mov byte ptr es:[0x3421], 1 */ tick(s,UINT32_C(0x2f2c20),6); wr(s,(sb(s,0)+((UINT32_C(0x3421))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2f2c26): { /* lcall 0x140, 0x1646 */ tick(s,UINT32_C(0x2f2c26),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x1646);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c2b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2c2b): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2c2b),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2c2e): { /* lcall 0x140, 0x1920 */ tick(s,UINT32_C(0x2f2c2e),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x1920);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c33),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2c33): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2c33),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2c36): { /* lcall 0x140, 0x1790 */ tick(s,UINT32_C(0x2f2c36),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x1790);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c3b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2c3b): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2c3b),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2c3e): { /* push 0x3e */ tick(s,UINT32_C(0x2f2c3e),2); push(s,UINT32_C(0x3e),16); }
case UINT32_C(0x2f2c40): { /* lcall 0x140, 0x26b8 */ tick(s,UINT32_C(0x2f2c40),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x26b8);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c45),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2c45): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2c45),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2c48): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2c48),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2c4b): { /* nop  */ tick(s,UINT32_C(0x2f2c4b),1);  }
case UINT32_C(0x2f2c4c): { /* push 0x3f */ tick(s,UINT32_C(0x2f2c4c),2); push(s,UINT32_C(0x3f),16); }
case UINT32_C(0x2f2c4e): { /* lcall 0x140, 0x26b8 */ tick(s,UINT32_C(0x2f2c4e),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x26b8);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c53),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2c53): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2c53),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2c56): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2c56),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2c59): { /* nop  */ tick(s,UINT32_C(0x2f2c59),1);  }
case UINT32_C(0x2f2c5a): { /* push 0x40 */ tick(s,UINT32_C(0x2f2c5a),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f2c5c): { /* lcall 0x140, 0x26b8 */ tick(s,UINT32_C(0x2f2c5c),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x26b8);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c61),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2c61): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2c61),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2c64): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2c64),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2c67): { /* nop  */ tick(s,UINT32_C(0x2f2c67),1);  }
case UINT32_C(0x2f2c68): { /* push 0xd */ tick(s,UINT32_C(0x2f2c68),2); push(s,UINT32_C(0xd),16); }
case UINT32_C(0x2f2c6a): { /* lcall 0x140, 0x232a */ tick(s,UINT32_C(0x2f2c6a),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x232a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c6f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2c6f): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2c6f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2c72): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2c72),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2c75): { /* nop  */ tick(s,UINT32_C(0x2f2c75),1);  }
case UINT32_C(0x2f2c76): { /* push 0xe */ tick(s,UINT32_C(0x2f2c76),2); push(s,UINT32_C(0xe),16); }
case UINT32_C(0x2f2c78): { /* lcall 0x140, 0x2460 */ tick(s,UINT32_C(0x2f2c78),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x2460);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c7d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2c7d): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2c7d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2c80): { /* or al, al */ tick(s,UINT32_C(0x2f2c80),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2c82): { /* jne 0x2f2cba */ tick(s,UINT32_C(0x2f2c82),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2cba))&65535u));return;} }
case UINT32_C(0x2f2c84): { /* mov es, word ptr [0x6d78] */ tick(s,UINT32_C(0x2f2c84),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d78))&65535u)),16)); }
case UINT32_C(0x2f2c88): { /* mov word ptr es:[0x345e], 1 */ tick(s,UINT32_C(0x2f2c88),7); wr(s,(sb(s,0)+((UINT32_C(0x345e))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f2c8f): { /* push 0x40 */ tick(s,UINT32_C(0x2f2c8f),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f2c91): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2c91),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c96),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2c96): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2c96),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2c99): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2c99),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2c9d): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f2c9d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2ca1): { /* push ax */ tick(s,UINT32_C(0x2f2ca1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2ca2): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2ca2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ca7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2ca7): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2ca7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2caa): { /* push 0x70 */ tick(s,UINT32_C(0x2f2caa),2); push(s,UINT32_C(0x70),16); }
case UINT32_C(0x2f2cac): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2cac),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2cb1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2cb1): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2cb1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2cb4): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2cb4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2cb7): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2cb7),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2cba): { /* jmp 0x2f2d46 */ tick(s,UINT32_C(0x2f2cba),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2cbd): { /* nop  */ tick(s,UINT32_C(0x2f2cbd),1);  }
case UINT32_C(0x2f2cbe): { /* mov es, word ptr [0x6d78] */ tick(s,UINT32_C(0x2f2cbe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d78))&65535u)),16)); }
case UINT32_C(0x2f2cc2): { /* mov word ptr es:[0x345e], 1 */ tick(s,UINT32_C(0x2f2cc2),7); wr(s,(sb(s,0)+((UINT32_C(0x345e))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f2cc9): { /* push 0x40 */ tick(s,UINT32_C(0x2f2cc9),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f2ccb): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2ccb),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2cd0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2cd0): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2cd0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2cd3): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2cd3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2cd7): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f2cd7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2cdb): { /* push ax */ tick(s,UINT32_C(0x2f2cdb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2cdc): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2cdc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ce1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2ce1): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2ce1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2ce4): { /* push 0x70 */ tick(s,UINT32_C(0x2f2ce4),2); push(s,UINT32_C(0x70),16); }
case UINT32_C(0x2f2ce6): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2ce6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ceb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2ceb): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2ceb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2cee): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2cee),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2cf1): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2cf1),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2cf4): { /* jmp 0x2f2d46 */ if(rd(s,UINT32_C(0x2f2cf4),16)==0x9090){record_tick(s,UINT32_C(0x2f2cf4));record_tick(s,UINT32_C(0x2f2cf5));s->ip=UINT32_C(0x2f2cf6);return;}tick(s,UINT32_C(0x2f2cf4),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2cf6): { /* jmp 0x2f2d46 */ if(rd(s,UINT32_C(0x2f2cf6),16)==0x9090){record_tick(s,UINT32_C(0x2f2cf6));record_tick(s,UINT32_C(0x2f2cf7));s->ip=UINT32_C(0x2f2cf8);return;}tick(s,UINT32_C(0x2f2cf6),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f2d46))&65535u));return; }
case UINT32_C(0x2f2cf8): { /* sub ax, 0x4c */ tick(s,UINT32_C(0x2f2cf8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2cfb): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x2f2cfb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f2cfe): { /* ja 0x2f2cbe */ tick(s,UINT32_C(0x2f2cfe),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f2cbe))&65535u));return;} }
case UINT32_C(0x2f2d00): { /* shl ax, 1 */ tick(s,UINT32_C(0x2f2d00),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d02): { /* xchg bx, ax */ tick(s,UINT32_C(0x2f2d02),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d03): { /* jmp word ptr cs:[bx + 0x2d08] */ tick(s,UINT32_C(0x2f2d03),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x2d08) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x2f2d08): { /* retf 0xe2b */ tick(s,UINT32_C(0x2f2d08),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,3627);return; }
case UINT32_C(0x2f2d0b): { /* sub al, 0x4c */ tick(s,UINT32_C(0x2f2d0b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d0d): { /* sub bx, word ptr [bp + si + 0x2b] */ tick(s,UINT32_C(0x2f2d0d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2b) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d10): { /* xchg dx, ax */ tick(s,UINT32_C(0x2f2d10),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d11): { /* sub bx, word ptr [si] */ tick(s,UINT32_C(0x2f2d11),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d13): { /* sub al, 0x36 */ tick(s,UINT32_C(0x2f2d13),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x36),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d15): { /* sub al, 8 */ tick(s,UINT32_C(0x2f2d15),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d17): { /* sub bp, word ptr [bx + si + 0x2b] */ tick(s,UINT32_C(0x2f2d17),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2b) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d1a): { /* jbe 0x2f2d47 */ tick(s,UINT32_C(0x2f2d1a),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f2d47))&65535u));return;} }
case UINT32_C(0x2f2d1c): { /* test byte ptr [bp + di], ch */ tick(s,UINT32_C(0x2f2d1c),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2f2d1e): { /* mov al, byte ptr [0xae2b] */ tick(s,UINT32_C(0x2f2d1e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xae2b))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d21): { /* sub di, word ptr [si + 0x5a2b] */ tick(s,UINT32_C(0x2f2d21),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x5a2b) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d25): { /* sub al, 0x4c */ tick(s,UINT32_C(0x2f2d25),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d27): { /* sub al, 0x3e */ tick(s,UINT32_C(0x2f2d27),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d29): { /* sub al, 0 */ tick(s,UINT32_C(0x2f2d29),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d2b): { /* sub bp, word ptr [0xbe2c] */ tick(s,UINT32_C(0x2f2d2b),4); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffbe2c))&65535u)),16),v=alu(s,2,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d2f): { /* sub al, 0xbe */ tick(s,UINT32_C(0x2f2d2f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbe),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d31): { /* sub al, 0xbe */ tick(s,UINT32_C(0x2f2d31),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbe),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d33): { /* sub al, 0xbe */ tick(s,UINT32_C(0x2f2d33),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbe),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d35): { /* sub al, 0xbe */ tick(s,UINT32_C(0x2f2d35),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbe),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d37): { /* sub al, 0xbe */ tick(s,UINT32_C(0x2f2d37),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbe),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d39): { /* sub al, 0xbe */ tick(s,UINT32_C(0x2f2d39),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbe),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d3b): { /* sub al, 0xbe */ tick(s,UINT32_C(0x2f2d3b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbe),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d3d): { /* sub al, 0x68 */ tick(s,UINT32_C(0x2f2d3d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d3f): { /* sub al, 0xbe */ tick(s,UINT32_C(0x2f2d3f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbe),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d41): { /* sub al, 0xbe */ tick(s,UINT32_C(0x2f2d41),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbe),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d43): { /* sub al, 0x76 */ tick(s,UINT32_C(0x2f2d43),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x76),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d45): { /* sub al, 0x6a */ tick(s,UINT32_C(0x2f2d45),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6a),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f2d47);return;
case UINT32_C(0x2f2d46): { /* push 0 */ tick(s,UINT32_C(0x2f2d46),2); push(s,UINT32_C(0x0),16); }
s->ip=UINT32_C(0x2f2d48);return;
case UINT32_C(0x2f2d47): { /* add byte ptr [bp + si + 0x348], bl */ tick(s,UINT32_C(0x2f2d47),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x348) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x348) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2f2d4b);return;
case UINT32_C(0x2f2d48): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2d48),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d4d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2d4b): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x2f2d4b),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2f2d4d): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2d4d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d50): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2d50),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2d54): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f2d54),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d58): { /* push ax */ tick(s,UINT32_C(0x2f2d58),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2d59): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2d59),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d5e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2d5e): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2d5e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d61): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2d61),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d64): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2d64),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2d67): { /* nop  */ tick(s,UINT32_C(0x2f2d67),1);  }
case UINT32_C(0x2f2d68): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x2f2d68),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2d6c): { /* sub ah, ah */ tick(s,UINT32_C(0x2f2d6c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f2d6e): { /* jmp 0x2f368e */ tick(s,UINT32_C(0x2f2d6e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f368e))&65535u));return; }
case UINT32_C(0x2f2d71): { /* nop  */ tick(s,UINT32_C(0x2f2d71),1);  }
case UINT32_C(0x2f2d72): { /* lcall 0x198, 0x742 */ tick(s,UINT32_C(0x2f2d72),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x742);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d77),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2d77): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2d77),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d7a): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2d7a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2d7d): { /* nop  */ tick(s,UINT32_C(0x2f2d7d),1);  }
case UINT32_C(0x2f2d7e): { /* lcall 0x198, 0xaa */ tick(s,UINT32_C(0x2f2d7e),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xaa);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d83),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2d83): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2d83),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d86): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2d86),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2d89): { /* nop  */ tick(s,UINT32_C(0x2f2d89),1);  }
case UINT32_C(0x2f2d8a): { /* lcall 0x198, 0x888 */ tick(s,UINT32_C(0x2f2d8a),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x888);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d8f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2d8f): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2d8f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d92): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2d92),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2d95): { /* nop  */ tick(s,UINT32_C(0x2f2d95),1);  }
case UINT32_C(0x2f2d96): { /* lcall 0x198, 0xa2c */ tick(s,UINT32_C(0x2f2d96),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa2c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d9b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2d9b): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2d9b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2d9e): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2d9e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2da1): { /* nop  */ tick(s,UINT32_C(0x2f2da1),1);  }
case UINT32_C(0x2f2da2): { /* push 3 */ tick(s,UINT32_C(0x2f2da2),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x2f2da4): { /* lcall 0x240, 0x2a8 */ tick(s,UINT32_C(0x2f2da4),5); uint32_t selector=UINT32_C(0x240),offset=UINT32_C(0x2a8);push(s,s->seg[CS],16);push(s,UINT32_C(0x2da9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2da9): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2da9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2dac): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2dac),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2daf): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2daf),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2db2): { /* push 1 */ tick(s,UINT32_C(0x2f2db2),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f2db4): { /* push 2 */ tick(s,UINT32_C(0x2f2db4),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2f2db6): { /* push 1 */ tick(s,UINT32_C(0x2f2db6),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f2db8): { /* lcall 0x188, 0x98a */ tick(s,UINT32_C(0x2f2db8),5); uint32_t selector=UINT32_C(0x188),offset=UINT32_C(0x98a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2dbd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2dbd): { /* add sp, 6 */ tick(s,UINT32_C(0x2f2dbd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2dc0): { /* lcall 0x128, 0x74 */ tick(s,UINT32_C(0x2f2dc0),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x74);push(s,s->seg[CS],16);push(s,UINT32_C(0x2dc5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2dc5): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2dc5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2dc8): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2dc8),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2dcb): { /* nop  */ tick(s,UINT32_C(0x2f2dcb),1);  }
case UINT32_C(0x2f2dcc): { /* push 1 */ tick(s,UINT32_C(0x2f2dcc),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f2dce): { /* push 2 */ tick(s,UINT32_C(0x2f2dce),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2f2dd0): { /* push 1 */ tick(s,UINT32_C(0x2f2dd0),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f2dd2): { /* lcall 0x188, 0x98a */ tick(s,UINT32_C(0x2f2dd2),5); uint32_t selector=UINT32_C(0x188),offset=UINT32_C(0x98a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2dd7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2dd7): { /* add sp, 6 */ tick(s,UINT32_C(0x2f2dd7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2dda): { /* lcall 0x130, 0xc */ tick(s,UINT32_C(0x2f2dda),5); uint32_t selector=UINT32_C(0x130),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ddf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2ddf): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2ddf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2de2): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2de2),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2de5): { /* nop  */ tick(s,UINT32_C(0x2f2de5),1);  }
case UINT32_C(0x2f2de6): { /* mov es, word ptr [0x6d2a] */ tick(s,UINT32_C(0x2f2de6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2a))&65535u)),16)); }
case UINT32_C(0x2f2dea): { /* mov byte ptr es:[0x1782], 0 */ tick(s,UINT32_C(0x2f2dea),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f2df0): { /* push 1 */ tick(s,UINT32_C(0x2f2df0),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f2df2): { /* push 2 */ tick(s,UINT32_C(0x2f2df2),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2f2df4): { /* push 1 */ tick(s,UINT32_C(0x2f2df4),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f2df6): { /* lcall 0x188, 0x98a */ tick(s,UINT32_C(0x2f2df6),5); uint32_t selector=UINT32_C(0x188),offset=UINT32_C(0x98a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2dfb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2dfb): { /* add sp, 6 */ tick(s,UINT32_C(0x2f2dfb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2dfe): { /* push cs */ tick(s,UINT32_C(0x2f2dfe),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f2dff): { /* call 0x2f14e4 */ tick(s,UINT32_C(0x2f2dff),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f14e4))&65535u));push(s,UINT32_C(0x2e02),16);s->ip=target;return; }
case UINT32_C(0x2f2e02): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2e02),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2e05): { /* nop  */ tick(s,UINT32_C(0x2f2e05),1);  }
case UINT32_C(0x2f2e06): { /* push cs */ tick(s,UINT32_C(0x2f2e06),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f2e07): { /* call 0x2f1f0c */ tick(s,UINT32_C(0x2f2e07),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f1f0c))&65535u));push(s,UINT32_C(0x2e0a),16);s->ip=target;return; }
case UINT32_C(0x2f2e0a): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2e0a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2e0d): { /* nop  */ tick(s,UINT32_C(0x2f2e0d),1);  }
case UINT32_C(0x2f2e0e): { /* push cs */ tick(s,UINT32_C(0x2f2e0e),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f2e0f): { /* call 0x2f19a4 */ tick(s,UINT32_C(0x2f2e0f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f19a4))&65535u));push(s,UINT32_C(0x2e12),16);s->ip=target;return; }
case UINT32_C(0x2f2e12): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2e12),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2e15): { /* nop  */ tick(s,UINT32_C(0x2f2e15),1);  }
case UINT32_C(0x2f2e16): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f2e16),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f2e1a): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f2e1a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2e20): { /* je 0x2f2e2c */ tick(s,UINT32_C(0x2f2e20),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2e2c))&65535u));return;} }
case UINT32_C(0x2f2e22): { /* push 0x36 */ tick(s,UINT32_C(0x2f2e22),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f2e24): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f2e24),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e29),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2e29): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2e29),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2e2c): { /* push cs */ tick(s,UINT32_C(0x2f2e2c),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f2e2d): { /* call 0x2f2006 */ tick(s,UINT32_C(0x2f2e2d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f2006))&65535u));push(s,UINT32_C(0x2e30),16);s->ip=target;return; }
case UINT32_C(0x2f2e30): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2e30),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2e33): { /* nop  */ tick(s,UINT32_C(0x2f2e33),1);  }
case UINT32_C(0x2f2e34): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f2e34),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f2e38): { /* cmp byte ptr es:[0x8fa], 0x11 */ tick(s,UINT32_C(0x2f2e38),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x11),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2e3e): { /* jne 0x2f2e46 */ tick(s,UINT32_C(0x2f2e3e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2e46))&65535u));return;} }
case UINT32_C(0x2f2e40): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2e40),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2e43): { /* jmp 0x2f2e48 */ if(rd(s,UINT32_C(0x2f2e43),16)==0x9090){record_tick(s,UINT32_C(0x2f2e43));record_tick(s,UINT32_C(0x2f2e44));s->ip=UINT32_C(0x2f2e45);return;}tick(s,UINT32_C(0x2f2e43),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f2e48))&65535u));return; }
case UINT32_C(0x2f2e45): { /* nop  */ tick(s,UINT32_C(0x2f2e45),1);  }
case UINT32_C(0x2f2e46): { /* sub ax, ax */ tick(s,UINT32_C(0x2f2e46),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2e48): { /* push ax */ tick(s,UINT32_C(0x2f2e48),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2e49): { /* lcall 0x108, 0x52 */ tick(s,UINT32_C(0x2f2e49),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x52);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e4e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2e4e): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2e4e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2e51): { /* or ax, ax */ tick(s,UINT32_C(0x2f2e51),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2e53): { /* je 0x2f2e5c */ tick(s,UINT32_C(0x2f2e53),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2e5c))&65535u));return;} }
case UINT32_C(0x2f2e55): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2e55),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2e58): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2e58),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2e5b): { /* nop  */ tick(s,UINT32_C(0x2f2e5b),1);  }
case UINT32_C(0x2f2e5c): { /* push 0x40 */ tick(s,UINT32_C(0x2f2e5c),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f2e5e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2e5e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e63),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2e63): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2e63),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2e66): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2e66),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2e6a): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f2e6a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2e6e): { /* push ax */ tick(s,UINT32_C(0x2f2e6e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2e6f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2e6f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e74),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2e74): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2e74),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2e77): { /* push 0x5d */ tick(s,UINT32_C(0x2f2e77),2); push(s,UINT32_C(0x5d),16); }
case UINT32_C(0x2f2e79): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2e79),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e7e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2e7e): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2e7e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2e81): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2e81),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2e84): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2e84),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2e87): { /* nop  */ tick(s,UINT32_C(0x2f2e87),1);  }
case UINT32_C(0x2f2e88): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f2e88),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f2e8c): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f2e8c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f2e92): { /* je 0x2f2e9c */ tick(s,UINT32_C(0x2f2e92),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2e9c))&65535u));return;} }
case UINT32_C(0x2f2e94): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2e94),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2e97): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2e97),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2e9a): { /* jmp 0x2f2ec8 */ if(rd(s,UINT32_C(0x2f2e9a),16)==0x9090){record_tick(s,UINT32_C(0x2f2e9a));record_tick(s,UINT32_C(0x2f2e9b));s->ip=UINT32_C(0x2f2e9c);return;}tick(s,UINT32_C(0x2f2e9a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f2ec8))&65535u));return; }
case UINT32_C(0x2f2e9c): { /* push 0x40 */ tick(s,UINT32_C(0x2f2e9c),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f2e9e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2e9e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ea3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2ea3): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2ea3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2ea6): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2ea6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2eaa): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f2eaa),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2eae): { /* push ax */ tick(s,UINT32_C(0x2f2eae),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2eaf): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2eaf),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2eb4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2eb4): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2eb4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2eb7): { /* push 0x5d */ tick(s,UINT32_C(0x2f2eb7),2); push(s,UINT32_C(0x5d),16); }
case UINT32_C(0x2f2eb9): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2eb9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ebe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2ebe): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2ebe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2ec1): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2ec1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2ec4): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2ec4),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2ec7): { /* nop  */ tick(s,UINT32_C(0x2f2ec7),1);  }
case UINT32_C(0x2f2ec8): { /* lcall 0x138, 0xa */ tick(s,UINT32_C(0x2f2ec8),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ecd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2ecd): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2ecd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2ed0): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2ed0),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2ed3): { /* nop  */ tick(s,UINT32_C(0x2f2ed3),1);  }
case UINT32_C(0x2f2ed4): { /* push cs */ tick(s,UINT32_C(0x2f2ed4),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f2ed5): { /* call 0x2f1784 */ tick(s,UINT32_C(0x2f2ed5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f1784))&65535u));push(s,UINT32_C(0x2ed8),16);s->ip=target;return; }
case UINT32_C(0x2f2ed8): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2ed8),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2edb): { /* nop  */ tick(s,UINT32_C(0x2f2edb),1);  }
case UINT32_C(0x2f2edc): { /* push cs */ tick(s,UINT32_C(0x2f2edc),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f2edd): { /* call 0x2f0818 */ tick(s,UINT32_C(0x2f2edd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f0818))&65535u));push(s,UINT32_C(0x2ee0),16);s->ip=target;return; }
case UINT32_C(0x2f2ee0): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2ee0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2ee3): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2ee3),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2ee6): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f2ee6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f2eea): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f2eea),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2ef0): { /* je 0x2f2efc */ tick(s,UINT32_C(0x2f2ef0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2efc))&65535u));return;} }
case UINT32_C(0x2f2ef2): { /* push 0x36 */ tick(s,UINT32_C(0x2f2ef2),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f2ef4): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f2ef4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ef9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2ef9): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2ef9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2efc): { /* push 0 */ tick(s,UINT32_C(0x2f2efc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f2efe): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2efe),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f03),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2f03): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2f03),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2f06): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2f06),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2f0a): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f2f0a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2f10): { /* jne 0x2f2f14 */ tick(s,UINT32_C(0x2f2f10),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2f14))&65535u));return;} }
case UINT32_C(0x2f2f12): { /* je 0x2f2f34 */ tick(s,UINT32_C(0x2f2f12),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2f34))&65535u));return;} }
case UINT32_C(0x2f2f14): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f2f14),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f2f18): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f2f18),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f2f1e): { /* je 0x2f2f2c */ tick(s,UINT32_C(0x2f2f1e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2f2c))&65535u));return;} }
case UINT32_C(0x2f2f20): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f2f20),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f2f24): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f2f24),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2f2a): { /* je 0x2f2f34 */ tick(s,UINT32_C(0x2f2f2a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2f34))&65535u));return;} }
case UINT32_C(0x2f2f2c): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2f2f2c),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f2f31): { /* jmp 0x2f2f39 */ if(rd(s,UINT32_C(0x2f2f31),16)==0x9090){record_tick(s,UINT32_C(0x2f2f31));record_tick(s,UINT32_C(0x2f2f32));s->ip=UINT32_C(0x2f2f33);return;}tick(s,UINT32_C(0x2f2f31),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f2f39))&65535u));return; }
case UINT32_C(0x2f2f33): { /* nop  */ tick(s,UINT32_C(0x2f2f33),1);  }
case UINT32_C(0x2f2f34): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2f2f34),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f2f39): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f2f39),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2f3c): { /* push ax */ tick(s,UINT32_C(0x2f2f3c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2f3d): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2f3d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f42),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2f42): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2f42),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2f45): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2f45),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2f48): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2f48),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2f4b): { /* nop  */ tick(s,UINT32_C(0x2f2f4b),1);  }
case UINT32_C(0x2f2f4c): { /* push cs */ tick(s,UINT32_C(0x2f2f4c),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f2f4d): { /* call 0x2f1894 */ tick(s,UINT32_C(0x2f2f4d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f1894))&65535u));push(s,UINT32_C(0x2f50),16);s->ip=target;return; }
case UINT32_C(0x2f2f50): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2f50),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2f53): { /* nop  */ tick(s,UINT32_C(0x2f2f53),1);  }
case UINT32_C(0x2f2f54): { /* lcall 0x148, 0x5c */ tick(s,UINT32_C(0x2f2f54),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x5c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f59),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2f59): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2f59),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2f5c): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2f5c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2f5f): { /* nop  */ tick(s,UINT32_C(0x2f2f5f),1);  }
case UINT32_C(0x2f2f60): { /* lcall 0x150, 8 */ tick(s,UINT32_C(0x2f2f60),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x8);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f65),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2f65): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2f65),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2f68): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2f68),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2f6b): { /* nop  */ tick(s,UINT32_C(0x2f2f6b),1);  }
case UINT32_C(0x2f2f6c): { /* push 0 */ tick(s,UINT32_C(0x2f2f6c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f2f6e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f2f6e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f73),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2f73): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2f73),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2f76): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f2f76),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f2f7a): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f2f7a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2f80): { /* jne 0x2f2f84 */ tick(s,UINT32_C(0x2f2f80),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2f84))&65535u));return;} }
case UINT32_C(0x2f2f82): { /* je 0x2f2fa4 */ tick(s,UINT32_C(0x2f2f82),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2fa4))&65535u));return;} }
case UINT32_C(0x2f2f84): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f2f84),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f2f88): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f2f88),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f2f8e): { /* je 0x2f2f9c */ tick(s,UINT32_C(0x2f2f8e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2f9c))&65535u));return;} }
case UINT32_C(0x2f2f90): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f2f90),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f2f94): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f2f94),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f2f9a): { /* je 0x2f2fa4 */ tick(s,UINT32_C(0x2f2f9a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f2fa4))&65535u));return;} }
case UINT32_C(0x2f2f9c): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2f2f9c),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f2fa1): { /* jmp 0x2f2fa9 */ if(rd(s,UINT32_C(0x2f2fa1),16)==0x9090){record_tick(s,UINT32_C(0x2f2fa1));record_tick(s,UINT32_C(0x2f2fa2));s->ip=UINT32_C(0x2f2fa3);return;}tick(s,UINT32_C(0x2f2fa1),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f2fa9))&65535u));return; }
case UINT32_C(0x2f2fa3): { /* nop  */ tick(s,UINT32_C(0x2f2fa3),1);  }
case UINT32_C(0x2f2fa4): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2f2fa4),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f2fa9): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f2fa9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2fac): { /* push ax */ tick(s,UINT32_C(0x2f2fac),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2fad): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f2fad),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2fb2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2fb2): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2fb2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2fb5): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f2fb5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2fb8): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2fb8),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2fbb): { /* nop  */ tick(s,UINT32_C(0x2f2fbb),1);  }
case UINT32_C(0x2f2fbc): { /* lcall 0x158, 2 */ tick(s,UINT32_C(0x2f2fbc),5); uint32_t selector=UINT32_C(0x158),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2fc1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2fc1): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f2fc1),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f2fc4): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f2fc4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f2fc8): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x2f2fc8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f2fcc): { /* sub ah, ah */ tick(s,UINT32_C(0x2f2fcc),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f2fce): { /* push ax */ tick(s,UINT32_C(0x2f2fce),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2fcf): { /* lcall 0x110, 0x32c */ tick(s,UINT32_C(0x2f2fcf),5); uint32_t selector=UINT32_C(0x110),offset=UINT32_C(0x32c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2fd4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f2fd4): { /* add sp, 2 */ tick(s,UINT32_C(0x2f2fd4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2fd7): { /* mov es, word ptr [0x6d68] */ tick(s,UINT32_C(0x2f2fd7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d68))&65535u)),16)); }
case UINT32_C(0x2f2fdb): { /* mov word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x2f2fdb),4); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2fdf): { /* mov word ptr es:[0x2e1a], dx */ tick(s,UINT32_C(0x2f2fdf),5); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f2fe4): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f2fe4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f2fe8): { /* add word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2f2fe8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x2f2fed): { /* adc word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x2f2fed),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x2f2ff2): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2f2ff2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2ff6): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2f2ff6),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f2ffb): { /* mov es, word ptr [0x6d6a] */ tick(s,UINT32_C(0x2f2ffb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6a))&65535u)),16)); }
case UINT32_C(0x2f2fff): { /* cmp dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x2f2fff),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x2f3004);return;
default: fail(s,"untranslated instruction address"); }}
