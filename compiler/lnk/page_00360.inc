static void page_360(CPU *s) { switch(s->ip) {
case UINT32_C(0x360000): { /* mov byte ptr [0x268a], 1 */ tick(s,UINT32_C(0x360000),5); wr(s,(sb(s,3)+((UINT32_C(0x268a))&65535u)),UINT32_C(0x1),8); }
s->ip=UINT32_C(0x360005);return;
case UINT32_C(0x360001): { /* push es */ tick(s,UINT32_C(0x360001),1); push(s,s->seg[0],16); }
case UINT32_C(0x360002): { /* mov ah, byte ptr [0x6a01] */ tick(s,UINT32_C(0x360002),4); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6a01))&65535u)),8)) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x360006);return;
case UINT32_C(0x360003): { /* add word ptr es:[bp + si + 1], bp */ tick(s,UINT32_C(0x360003),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x360007);return;
case UINT32_C(0x360005): { /* push 1 */ tick(s,UINT32_C(0x360005),2); push(s,UINT32_C(0x1),16); }
s->ip=UINT32_C(0x360007);return;
case UINT32_C(0x360006): { /* add word ptr [bp + si + 0x4a5], bx */ tick(s,UINT32_C(0x360006),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x4a5) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x4a5) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x36000a);return;
case UINT32_C(0x360007): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x360007),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0xc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36000a): { /* sbb byte ptr [bp + si], al */ tick(s,UINT32_C(0x36000a),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x36000c);return;
case UINT32_C(0x36000b): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x36000b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x36000f);return;
case UINT32_C(0x36000c): { /* add sp, 2 */ tick(s,UINT32_C(0x36000c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36000f): { /* retf  */ tick(s,UINT32_C(0x36000f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x360010): { /* push 0xcb2a */ tick(s,UINT32_C(0x360010),3); push(s,UINT32_C(0xcb2a),16); }
case UINT32_C(0x360013): { /* push 0x26a2 */ tick(s,UINT32_C(0x360013),3); push(s,UINT32_C(0x26a2),16); }
case UINT32_C(0x360016): { /* push 0x4014 */ tick(s,UINT32_C(0x360016),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x360019): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x360019),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36001e): { /* add sp, 6 */ tick(s,UINT32_C(0x36001e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360021): { /* push cs */ tick(s,UINT32_C(0x360021),1); push(s,s->seg[1],16); }
case UINT32_C(0x360022): { /* call 0x360000 */ tick(s,UINT32_C(0x360022),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x360000))&65535u));push(s,UINT32_C(0x25),16);s->ip=target;return; }
case UINT32_C(0x360025): { /* retf  */ tick(s,UINT32_C(0x360025),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x360026): { /* push 0xcb2a */ tick(s,UINT32_C(0x360026),3); push(s,UINT32_C(0xcb2a),16); }
case UINT32_C(0x360029): { /* push 0x26d2 */ tick(s,UINT32_C(0x360029),3); push(s,UINT32_C(0x26d2),16); }
case UINT32_C(0x36002c): { /* push 0x4014 */ tick(s,UINT32_C(0x36002c),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x36002f): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x36002f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x34),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360034): { /* add sp, 6 */ tick(s,UINT32_C(0x360034),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360037): { /* push cs */ tick(s,UINT32_C(0x360037),1); push(s,s->seg[1],16); }
case UINT32_C(0x360038): { /* call 0x360000 */ tick(s,UINT32_C(0x360038),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x360000))&65535u));push(s,UINT32_C(0x3b),16);s->ip=target;return; }
case UINT32_C(0x36003b): { /* retf  */ tick(s,UINT32_C(0x36003b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x36003c): { /* push 0xcb2a */ tick(s,UINT32_C(0x36003c),3); push(s,UINT32_C(0xcb2a),16); }
case UINT32_C(0x36003f): { /* push 0x26f4 */ tick(s,UINT32_C(0x36003f),3); push(s,UINT32_C(0x26f4),16); }
case UINT32_C(0x360042): { /* push 0x4014 */ tick(s,UINT32_C(0x360042),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x360045): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x360045),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x4a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36004a): { /* add sp, 6 */ tick(s,UINT32_C(0x36004a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x36004d);return;
case UINT32_C(0x36004b): { /* les ax, ptr [0xe80e] */ tick(s,UINT32_C(0x36004b),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffe80e))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x36004f);return;
case UINT32_C(0x36004d): { /* push cs */ tick(s,UINT32_C(0x36004d),1); push(s,s->seg[1],16); }
case UINT32_C(0x36004e): { /* call 0x360000 */ tick(s,UINT32_C(0x36004e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x360000))&65535u));push(s,UINT32_C(0x51),16);s->ip=target;return; }
case UINT32_C(0x36004f): { /* scasw ax, word ptr es:[di] */ tick(s,UINT32_C(0x36004f),1); stringop(s,4,16,0,3,16); }
case UINT32_C(0x360050): { /* dec bx */ tick(s,UINT32_C(0x360050),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x360052);return;
case UINT32_C(0x360051): { /* retf  */ tick(s,UINT32_C(0x360051),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x360052): { /* push 0xcb2a */ tick(s,UINT32_C(0x360052),3); push(s,UINT32_C(0xcb2a),16); }
case UINT32_C(0x360055): { /* push 0x2714 */ tick(s,UINT32_C(0x360055),3); push(s,UINT32_C(0x2714),16); }
case UINT32_C(0x360058): { /* push 0x4014 */ tick(s,UINT32_C(0x360058),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x36005b): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x36005b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x60),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360060): { /* add sp, 6 */ tick(s,UINT32_C(0x360060),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360063): { /* push cs */ tick(s,UINT32_C(0x360063),1); push(s,s->seg[1],16); }
case UINT32_C(0x360064): { /* call 0x360000 */ tick(s,UINT32_C(0x360064),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x360000))&65535u));push(s,UINT32_C(0x67),16);s->ip=target;return; }
case UINT32_C(0x360067): { /* retf  */ tick(s,UINT32_C(0x360067),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x360068): { /* push 0xcb2a */ tick(s,UINT32_C(0x360068),3); push(s,UINT32_C(0xcb2a),16); }
case UINT32_C(0x36006b): { /* push 0x2732 */ tick(s,UINT32_C(0x36006b),3); push(s,UINT32_C(0x2732),16); }
case UINT32_C(0x36006e): { /* push 0x4014 */ tick(s,UINT32_C(0x36006e),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x360071): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x360071),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x76),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360076): { /* add sp, 6 */ tick(s,UINT32_C(0x360076),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360079): { /* push cs */ tick(s,UINT32_C(0x360079),1); push(s,s->seg[1],16); }
case UINT32_C(0x36007a): { /* call 0x360000 */ tick(s,UINT32_C(0x36007a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x360000))&65535u));push(s,UINT32_C(0x7d),16);s->ip=target;return; }
case UINT32_C(0x36007d): { /* retf  */ tick(s,UINT32_C(0x36007d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x36007e): { /* enter 0x112, 0 */ tick(s,UINT32_C(0x36007e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-274); }
case UINT32_C(0x360082): { /* push di */ tick(s,UINT32_C(0x360082),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x360083): { /* push si */ tick(s,UINT32_C(0x360083),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x360084): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x360084),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x360089): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x360089),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36008c): { /* mov word ptr [0xcaea], ax */ tick(s,UINT32_C(0x36008c),3); wr(s,(sb(s,3)+((UINT32_C(0xcaea))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36008f): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x36008f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360092): { /* mov word ptr [0xcefc], ax */ tick(s,UINT32_C(0x360092),3); wr(s,(sb(s,3)+((UINT32_C(0xcefc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x360095): { /* push 0x1b0 */ tick(s,UINT32_C(0x360095),3); push(s,UINT32_C(0x1b0),16); }
case UINT32_C(0x360098): { /* push 0 */ tick(s,UINT32_C(0x360098),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x36009b): { /* push 2 */ tick(s,UINT32_C(0x36009b),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x36009d): { /* lcall 0x218, 0x186a */ tick(s,UINT32_C(0x36009d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x186a);push(s,s->seg[CS],16);push(s,UINT32_C(0xa2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3600a2): { /* add sp, 6 */ tick(s,UINT32_C(0x3600a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3600a5): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x3600a5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3600a8): { /* jne 0x3600bc */ tick(s,UINT32_C(0x3600a8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3600bc))&65535u));return;} }
case UINT32_C(0x3600aa): { /* cmp dx, ax */ tick(s,UINT32_C(0x3600aa),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3600ac): { /* jne 0x3600bc */ tick(s,UINT32_C(0x3600ac),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3600bc))&65535u));return;} }
case UINT32_C(0x3600ae): { /* push 0 */ tick(s,UINT32_C(0x3600ae),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3600b0): { /* push 1 */ tick(s,UINT32_C(0x3600b0),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3600b2): { /* push 2 */ tick(s,UINT32_C(0x3600b2),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x3600b4): { /* lcall 0x218, 0x186a */ tick(s,UINT32_C(0x3600b4),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x186a);push(s,s->seg[CS],16);push(s,UINT32_C(0xb9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3600b9): { /* add sp, 6 */ tick(s,UINT32_C(0x3600b9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3600bc): { /* mov di, 1 */ tick(s,UINT32_C(0x3600bc),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3600bf): { /* mov word ptr [bp - 0x106], 0 */ tick(s,UINT32_C(0x3600bf),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffefa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3600c5): { /* jmp 0x3600c9 */ if(rd(s,UINT32_C(0x3600c5),16)==0x9090){record_tick(s,UINT32_C(0x3600c5));record_tick(s,UINT32_C(0x3600c6));s->ip=UINT32_C(0x3600c7);return;}tick(s,UINT32_C(0x3600c5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3600c9))&65535u));return; }
case UINT32_C(0x3600c7): { /* nop  */ tick(s,UINT32_C(0x3600c7),1);  }
case UINT32_C(0x3600c8): { /* inc di */ tick(s,UINT32_C(0x3600c8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3600c9): { /* cmp word ptr [bp + 6], di */ tick(s,UINT32_C(0x3600c9),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3600cc): { /* jle 0x360116 */ tick(s,UINT32_C(0x3600cc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x360116))&65535u));return;} }
case UINT32_C(0x3600ce): { /* mov bx, di */ tick(s,UINT32_C(0x3600ce),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3600d0): { /* shl bx, 1 */ tick(s,UINT32_C(0x3600d0),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3600d2): { /* add bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3600d2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3600d5): { /* push word ptr [bx] */ tick(s,UINT32_C(0x3600d5),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3600d7): { /* mov word ptr [bp - 0x108], bx */ tick(s,UINT32_C(0x3600d7),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3600db): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3600db),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0xe0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3600e0): { /* add sp, 2 */ tick(s,UINT32_C(0x3600e0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3600e3): { /* inc ax */ tick(s,UINT32_C(0x3600e3),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3600e4): { /* add word ptr [bp - 0x106], ax */ tick(s,UINT32_C(0x3600e4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffefa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffefa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3600e8): { /* cmp word ptr [bp - 0x106], 0x80 */ tick(s,UINT32_C(0x3600e8),6); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffefa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x80),v=alu(s,2,a,b,16); }
case UINT32_C(0x3600ee): { /* jge 0x360112 */ tick(s,UINT32_C(0x3600ee),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x360112))&65535u));return;} }
case UINT32_C(0x3600f0): { /* mov bx, word ptr [bp - 0x108] */ tick(s,UINT32_C(0x3600f0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3600f4): { /* push word ptr [bx] */ tick(s,UINT32_C(0x3600f4),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3600f6): { /* push 0xcdae */ tick(s,UINT32_C(0x3600f6),3); push(s,UINT32_C(0xcdae),16); }
case UINT32_C(0x3600f9): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x3600f9),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0xfe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3600fe): { /* add sp, 4 */ tick(s,UINT32_C(0x3600fe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360101): { /* push 0x275d */ tick(s,UINT32_C(0x360101),3); push(s,UINT32_C(0x275d),16); }
case UINT32_C(0x360104): { /* push 0xcdae */ tick(s,UINT32_C(0x360104),3); push(s,UINT32_C(0xcdae),16); }
case UINT32_C(0x360107): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x360107),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0x10c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36010c): { /* add sp, 4 */ tick(s,UINT32_C(0x36010c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36010f): { /* jmp 0x360114 */ if(rd(s,UINT32_C(0x36010f),16)==0x9090){record_tick(s,UINT32_C(0x36010f));record_tick(s,UINT32_C(0x360110));s->ip=UINT32_C(0x360111);return;}tick(s,UINT32_C(0x36010f),2); s->ip=(sb(s,CS)+((UINT32_C(0x360114))&65535u));return; }
case UINT32_C(0x360111): { /* nop  */ tick(s,UINT32_C(0x360111),1);  }
case UINT32_C(0x360112): { /* jmp 0x360116 */ if(rd(s,UINT32_C(0x360112),16)==0x9090){record_tick(s,UINT32_C(0x360112));record_tick(s,UINT32_C(0x360113));s->ip=UINT32_C(0x360114);return;}tick(s,UINT32_C(0x360112),2); s->ip=(sb(s,CS)+((UINT32_C(0x360116))&65535u));return; }
case UINT32_C(0x360114): { /* jmp 0x3600c8 */ if(rd(s,UINT32_C(0x360114),16)==0x9090){record_tick(s,UINT32_C(0x360114));record_tick(s,UINT32_C(0x360115));s->ip=UINT32_C(0x360116);return;}tick(s,UINT32_C(0x360114),2); s->ip=(sb(s,CS)+((UINT32_C(0x3600c8))&65535u));return; }
case UINT32_C(0x360116): { /* lcall 0x120, 8 */ tick(s,UINT32_C(0x360116),5); uint32_t selector=UINT32_C(0x120),offset=UINT32_C(0x8);push(s,s->seg[CS],16);push(s,UINT32_C(0x11b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36011b): { /* lcall 0x190, 4 */ tick(s,UINT32_C(0x36011b),5); uint32_t selector=UINT32_C(0x190),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0x120),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360120): { /* mov word ptr [bp - 0x104], ax */ tick(s,UINT32_C(0x360120),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffefc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x360124): { /* cmp byte ptr [0x25c3], 0 */ tick(s,UINT32_C(0x360124),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c3))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x360129): { /* je 0x36012e */ tick(s,UINT32_C(0x360129),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x36012e))&65535u));return;} }
case UINT32_C(0x36012b): { /* jmp 0x360221 */ tick(s,UINT32_C(0x36012b),3); s->ip=(sb(s,CS)+((UINT32_C(0x360221))&65535u));return; }
case UINT32_C(0x36012e): { /* mov byte ptr [bp - 0x10c], 0 */ tick(s,UINT32_C(0x36012e),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x360133): { /* lcall 0x198, 0x9c */ tick(s,UINT32_C(0x360133),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x9c);push(s,s->seg[CS],16);push(s,UINT32_C(0x138),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360138): { /* push 0x275f */ tick(s,UINT32_C(0x360138),3); push(s,UINT32_C(0x275f),16); }
case UINT32_C(0x36013b): { /* push 0x2762 */ tick(s,UINT32_C(0x36013b),3); push(s,UINT32_C(0x2762),16); }
case UINT32_C(0x36013e): { /* lea ax, [bp - 0x102] */ tick(s,UINT32_C(0x36013e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360142): { /* push ax */ tick(s,UINT32_C(0x360142),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x360143): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x360143),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x148),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360148): { /* add sp, 6 */ tick(s,UINT32_C(0x360148),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36014b): { /* push 0x2773 */ tick(s,UINT32_C(0x36014b),3); push(s,UINT32_C(0x2773),16); }
case UINT32_C(0x36014e): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x36014e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x153),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360153): { /* add sp, 2 */ tick(s,UINT32_C(0x360153),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360156): { /* lea cx, [bp - 0x102] */ tick(s,UINT32_C(0x360156),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36015a): { /* push cx */ tick(s,UINT32_C(0x36015a),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36015b): { /* mov word ptr [bp - 0x10e], ax */ tick(s,UINT32_C(0x36015b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36015f): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x36015f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x164),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360164): { /* add sp, 2 */ tick(s,UINT32_C(0x360164),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360167): { /* sub ax, word ptr [bp - 0x10e] */ tick(s,UINT32_C(0x360167),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36016b): { /* mov word ptr [bp - 0x10a], ax */ tick(s,UINT32_C(0x36016b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36016f): { /* lea bx, [bp - 0x102] */ tick(s,UINT32_C(0x36016f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360173): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x360173),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x178),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360178): { /* mov bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x360178),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36017b): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x36017b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36017d): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x36017d),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x182),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360182): { /* lea bx, [0x2776] */ tick(s,UINT32_C(0x360182),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x2776))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360186): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x360186),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x18b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36018b): { /* mov bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x36018b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36018e): { /* push word ptr [bx] */ tick(s,UINT32_C(0x36018e),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x360190): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x360190),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x195),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360195): { /* add sp, 2 */ tick(s,UINT32_C(0x360195),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360198): { /* inc ax */ tick(s,UINT32_C(0x360198),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360199): { /* inc ax */ tick(s,UINT32_C(0x360199),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36019a): { /* add word ptr [bp - 0x10a], ax */ tick(s,UINT32_C(0x36019a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffef6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffef6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x36019e): { /* push 0xcdae */ tick(s,UINT32_C(0x36019e),3); push(s,UINT32_C(0xcdae),16); }
case UINT32_C(0x3601a1): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3601a1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3601a6): { /* add sp, 2 */ tick(s,UINT32_C(0x3601a6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3601a9): { /* add ax, word ptr [bp - 0x10a] */ tick(s,UINT32_C(0x3601a9),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffef6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3601ad): { /* cmp ax, 0x50 */ tick(s,UINT32_C(0x3601ad),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x50),v=alu(s,2,a,b,16); }
case UINT32_C(0x3601b0): { /* jbe 0x3601e1 */ tick(s,UINT32_C(0x3601b0),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3601e1))&65535u));return;} }
case UINT32_C(0x3601b2): { /* mov ax, 0xcdfe */ tick(s,UINT32_C(0x3601b2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xcdfe)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3601b5): { /* sub ax, word ptr [bp - 0x10a] */ tick(s,UINT32_C(0x3601b5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffef6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3601b9): { /* mov word ptr [bp - 0x108], ax */ tick(s,UINT32_C(0x3601b9),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3601bd): { /* mov bx, word ptr [bp - 0x108] */ tick(s,UINT32_C(0x3601bd),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3601c1): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3601c1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3601c3): { /* cwde  */ tick(s,UINT32_C(0x3601c3),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3601c4): { /* mov bx, ax */ tick(s,UINT32_C(0x3601c4),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3601c6): { /* test byte ptr [bx + 0x4147], 8 */ tick(s,UINT32_C(0x3601c6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3601cb): { /* jne 0x3601d4 */ tick(s,UINT32_C(0x3601cb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3601d4))&65535u));return;} }
case UINT32_C(0x3601cd): { /* dec word ptr [bp - 0x108] */ tick(s,UINT32_C(0x3601cd),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3601d1): { /* jmp 0x3601bd */ if(rd(s,UINT32_C(0x3601d1),16)==0x9090){record_tick(s,UINT32_C(0x3601d1));record_tick(s,UINT32_C(0x3601d2));s->ip=UINT32_C(0x3601d3);return;}tick(s,UINT32_C(0x3601d1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3601bd))&65535u));return; }
case UINT32_C(0x3601d3): { /* nop  */ tick(s,UINT32_C(0x3601d3),1);  }
case UINT32_C(0x3601d4): { /* mov bx, word ptr [bp - 0x108] */ tick(s,UINT32_C(0x3601d4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3601d8): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3601d8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3601da): { /* mov byte ptr [bp - 0x10c], al */ tick(s,UINT32_C(0x3601da),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3601de): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x3601de),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3601e1): { /* lea bx, [0xcdae] */ tick(s,UINT32_C(0x3601e1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffcdae))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3601e5): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x3601e5),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ea),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3601ea): { /* cmp byte ptr [bp - 0x10c], 0 */ tick(s,UINT32_C(0x3601ea),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3601ef): { /* je 0x360217 */ tick(s,UINT32_C(0x3601ef),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x360217))&65535u));return;} }
case UINT32_C(0x3601f1): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3601f1),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3601f6): { /* lea bx, [0x2779] */ tick(s,UINT32_C(0x3601f6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x2779))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3601fa): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x3601fa),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ff),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3601ff): { /* lea bx, [0x277c] */ tick(s,UINT32_C(0x3601ff),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x277c))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360203): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x360203),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x208),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360208): { /* mov al, byte ptr [bp - 0x10c] */ tick(s,UINT32_C(0x360208),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36020c): { /* mov bx, word ptr [bp - 0x108] */ tick(s,UINT32_C(0x36020c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360210): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x360210),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x360212): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x360212),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x217),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360217): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x360217),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x21c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36021c): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x36021c),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x221),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360221): { /* mov ax, word ptr [0x266e] */ tick(s,UINT32_C(0x360221),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x266e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360224): { /* or ax, word ptr [0x266c] */ tick(s,UINT32_C(0x360224),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x266c))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360228): { /* jne 0x36022f */ tick(s,UINT32_C(0x360228),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x36022f))&65535u));return;} }
case UINT32_C(0x36022a): { /* lcall 0x150, 0xe30 */ tick(s,UINT32_C(0x36022a),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0xe30);push(s,s->seg[CS],16);push(s,UINT32_C(0x22f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36022f): { /* cmp word ptr [bp - 0x104], 0 */ tick(s,UINT32_C(0x36022f),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffefc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x360234): { /* je 0x360239 */ tick(s,UINT32_C(0x360234),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x360239))&65535u));return;} }
case UINT32_C(0x360236): { /* jmp 0x36030c */ tick(s,UINT32_C(0x360236),3); s->ip=(sb(s,CS)+((UINT32_C(0x36030c))&65535u));return; }
case UINT32_C(0x360239): { /* lea ax, [bp - 0x102] */ tick(s,UINT32_C(0x360239),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36023d): { /* mov word ptr [bp - 0x104], ax */ tick(s,UINT32_C(0x36023d),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffefc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x360241): { /* mov word ptr [0xd006], 0 */ tick(s,UINT32_C(0x360241),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x360247): { /* jmp 0x36024e */ if(rd(s,UINT32_C(0x360247),16)==0x9090){record_tick(s,UINT32_C(0x360247));record_tick(s,UINT32_C(0x360248));s->ip=UINT32_C(0x360249);return;}tick(s,UINT32_C(0x360247),2); s->ip=(sb(s,CS)+((UINT32_C(0x36024e))&65535u));return; }
case UINT32_C(0x360249): { /* nop  */ tick(s,UINT32_C(0x360249),1);  }
case UINT32_C(0x36024a): { /* inc word ptr [0xd006] */ tick(s,UINT32_C(0x36024a),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),v,16); }
case UINT32_C(0x36024e): { /* cmp word ptr [0xd006], 2 */ tick(s,UINT32_C(0x36024e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x360253): { /* jl 0x360258 */ tick(s,UINT32_C(0x360253),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x360258))&65535u));return;} }
case UINT32_C(0x360255): { /* jmp 0x36030a */ tick(s,UINT32_C(0x360255),3); s->ip=(sb(s,CS)+((UINT32_C(0x36030a))&65535u));return; }
case UINT32_C(0x360258): { /* lea bx, [bp - 0x104] */ tick(s,UINT32_C(0x360258),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36025c): { /* lcall 0x188, 0x268 */ tick(s,UINT32_C(0x36025c),5); uint32_t selector=UINT32_C(0x188),offset=UINT32_C(0x268);push(s,s->seg[CS],16);push(s,UINT32_C(0x261),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360261): { /* mov si, ax */ tick(s,UINT32_C(0x360261),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360263): { /* cmp si, 0xf */ tick(s,UINT32_C(0x360263),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x360266): { /* je 0x3602e6 */ tick(s,UINT32_C(0x360266),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3602e6))&65535u));return;} }
case UINT32_C(0x360268): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x360268),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x36026b): { /* mov bx, si */ tick(s,UINT32_C(0x36026b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36026d): { /* shl bx, 1 */ tick(s,UINT32_C(0x36026d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36026f): { /* add bx, si */ tick(s,UINT32_C(0x36026f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360271): { /* shl bx, 1 */ tick(s,UINT32_C(0x360271),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360273): { /* add bx, si */ tick(s,UINT32_C(0x360273),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360275): { /* shl bx, 1 */ tick(s,UINT32_C(0x360275),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360277): { /* cmp word ptr [0xd006], 1 */ tick(s,UINT32_C(0x360277),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x36027c): { /* sbb al, al */ tick(s,UINT32_C(0x36027c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36027e): { /* and al, 0xff */ tick(s,UINT32_C(0x36027e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x360280): { /* add al, 2 */ tick(s,UINT32_C(0x360280),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x360282): { /* test byte ptr [bx + 0x2142], al */ tick(s,UINT32_C(0x360282),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2142) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x360286): { /* jne 0x360294 */ tick(s,UINT32_C(0x360286),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x360294))&65535u));return;} }
case UINT32_C(0x360288): { /* lea ax, [bp - 0x102] */ tick(s,UINT32_C(0x360288),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36028c): { /* mov word ptr [bp - 0x104], ax */ tick(s,UINT32_C(0x36028c),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffefc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x360290): { /* jmp 0x360258 */ if(rd(s,UINT32_C(0x360290),16)==0x9090){record_tick(s,UINT32_C(0x360290));record_tick(s,UINT32_C(0x360291));s->ip=UINT32_C(0x360292);return;}tick(s,UINT32_C(0x360290),2); s->ip=(sb(s,CS)+((UINT32_C(0x360258))&65535u));return; }
case UINT32_C(0x360292): { /* nop  */ tick(s,UINT32_C(0x360292),1);  }
case UINT32_C(0x360293): { /* nop  */ tick(s,UINT32_C(0x360293),1);  }
case UINT32_C(0x360294): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x360294),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x360299): { /* je 0x3602ba */ tick(s,UINT32_C(0x360299),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3602ba))&65535u));return;} }
case UINT32_C(0x36029b): { /* mov ax, si */ tick(s,UINT32_C(0x36029b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36029d): { /* lcall 0x188, 6 */ tick(s,UINT32_C(0x36029d),5); uint32_t selector=UINT32_C(0x188),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3602a2): { /* or al, al */ tick(s,UINT32_C(0x3602a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3602a4): { /* jne 0x3602ba */ tick(s,UINT32_C(0x3602a4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3602ba))&65535u));return;} }
case UINT32_C(0x3602a6): { /* mov ax, 0x25 */ tick(s,UINT32_C(0x3602a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x25)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3602a9): { /* sub bx, bx */ tick(s,UINT32_C(0x3602a9),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3602ab): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3602ab),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3602b0): { /* lea ax, [bp - 0x102] */ tick(s,UINT32_C(0x3602b0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3602b4): { /* mov word ptr [bp - 0x104], ax */ tick(s,UINT32_C(0x3602b4),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffefc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3602b8): { /* jmp 0x360258 */ if(rd(s,UINT32_C(0x3602b8),16)==0x9090){record_tick(s,UINT32_C(0x3602b8));record_tick(s,UINT32_C(0x3602b9));s->ip=UINT32_C(0x3602ba);return;}tick(s,UINT32_C(0x3602b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x360258))&65535u));return; }
case UINT32_C(0x3602ba): { /* mov bx, si */ tick(s,UINT32_C(0x3602ba),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3602bc): { /* shl bx, 1 */ tick(s,UINT32_C(0x3602bc),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3602be): { /* add bx, si */ tick(s,UINT32_C(0x3602be),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3602c0): { /* shl bx, 1 */ tick(s,UINT32_C(0x3602c0),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3602c2): { /* add bx, si */ tick(s,UINT32_C(0x3602c2),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3602c4): { /* shl bx, 1 */ tick(s,UINT32_C(0x3602c4),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3602c6): { /* mov ax, word ptr [bx + 0x2144] */ tick(s,UINT32_C(0x3602c6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2144) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3602ca): { /* mov dx, word ptr [bx + 0x2146] */ tick(s,UINT32_C(0x3602ca),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2146) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3602ce): { /* mov word ptr [bp - 0x110], dx */ tick(s,UINT32_C(0x3602ce),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3602d2): { /* mov word ptr [bp - 0x112], ax */ tick(s,UINT32_C(0x3602d2),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffeee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3602d6): { /* lcall [bp - 0x112] */ tick(s,UINT32_C(0x3602d6),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffeee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x2da),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3602da): { /* lea ax, [bp - 0x102] */ tick(s,UINT32_C(0x3602da),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3602de): { /* mov word ptr [bp - 0x104], ax */ tick(s,UINT32_C(0x3602de),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffefc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3602e2): { /* jmp 0x360258 */ tick(s,UINT32_C(0x3602e2),3); s->ip=(sb(s,CS)+((UINT32_C(0x360258))&65535u));return; }
case UINT32_C(0x3602e5): { /* nop  */ tick(s,UINT32_C(0x3602e5),1);  }
case UINT32_C(0x3602e6): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x3602e6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3602eb): { /* jne 0x3602fc */ tick(s,UINT32_C(0x3602eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3602fc))&65535u));return;} }
case UINT32_C(0x3602ed): { /* cmp word ptr [0x25da], 0 */ tick(s,UINT32_C(0x3602ed),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25da))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3602f2): { /* jne 0x3602f6 */ tick(s,UINT32_C(0x3602f2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3602f6))&65535u));return;} }
case UINT32_C(0x3602f4): { /* jmp 0x36030a */ if(rd(s,UINT32_C(0x3602f4),16)==0x9090){record_tick(s,UINT32_C(0x3602f4));record_tick(s,UINT32_C(0x3602f5));s->ip=UINT32_C(0x3602f6);return;}tick(s,UINT32_C(0x3602f4),2); s->ip=(sb(s,CS)+((UINT32_C(0x36030a))&65535u));return; }
case UINT32_C(0x3602f6): { /* push cs */ tick(s,UINT32_C(0x3602f6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3602f7): { /* call 0x36040e */ tick(s,UINT32_C(0x3602f7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x36040e))&65535u));push(s,UINT32_C(0x2fa),16);s->ip=target;return; }
case UINT32_C(0x3602fa): { /* jmp 0x360307 */ if(rd(s,UINT32_C(0x3602fa),16)==0x9090){record_tick(s,UINT32_C(0x3602fa));record_tick(s,UINT32_C(0x3602fb));s->ip=UINT32_C(0x3602fc);return;}tick(s,UINT32_C(0x3602fa),2); s->ip=(sb(s,CS)+((UINT32_C(0x360307))&65535u));return; }
case UINT32_C(0x3602fc): { /* lea bx, [bp - 0x104] */ tick(s,UINT32_C(0x3602fc),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360300): { /* lcall 0x188, 0x268 */ tick(s,UINT32_C(0x360300),5); uint32_t selector=UINT32_C(0x188),offset=UINT32_C(0x268);push(s,s->seg[CS],16);push(s,UINT32_C(0x305),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360305): { /* mov si, ax */ tick(s,UINT32_C(0x360305),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360307): { /* jmp 0x36024a */ tick(s,UINT32_C(0x360307),3); s->ip=(sb(s,CS)+((UINT32_C(0x36024a))&65535u));return; }
case UINT32_C(0x36030a): { /* jmp 0x360311 */ if(rd(s,UINT32_C(0x36030a),16)==0x9090){record_tick(s,UINT32_C(0x36030a));record_tick(s,UINT32_C(0x36030b));s->ip=UINT32_C(0x36030c);return;}tick(s,UINT32_C(0x36030a),2); s->ip=(sb(s,CS)+((UINT32_C(0x360311))&65535u));return; }
case UINT32_C(0x36030c): { /* lcall 0x1a8, 4 */ tick(s,UINT32_C(0x36030c),5); uint32_t selector=UINT32_C(0x1a8),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0x311),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360311): { /* cmp word ptr [0x25d8], 0 */ tick(s,UINT32_C(0x360311),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25d8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x360316): { /* jne 0x360342 */ tick(s,UINT32_C(0x360316),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x360342))&65535u));return;} }
case UINT32_C(0x360318): { /* mov ax, word ptr [0x2590] */ tick(s,UINT32_C(0x360318),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36031b): { /* jmp 0x360330 */ if(rd(s,UINT32_C(0x36031b),16)==0x9090){record_tick(s,UINT32_C(0x36031b));record_tick(s,UINT32_C(0x36031c));s->ip=UINT32_C(0x36031d);return;}tick(s,UINT32_C(0x36031b),2); s->ip=(sb(s,CS)+((UINT32_C(0x360330))&65535u));return; }
case UINT32_C(0x36031d): { /* nop  */ tick(s,UINT32_C(0x36031d),1);  }
case UINT32_C(0x36031e): { /* mov word ptr [0x25d8], 2 */ tick(s,UINT32_C(0x36031e),6); wr(s,(sb(s,3)+((UINT32_C(0x25d8))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x360324): { /* jmp 0x360342 */ if(rd(s,UINT32_C(0x360324),16)==0x9090){record_tick(s,UINT32_C(0x360324));record_tick(s,UINT32_C(0x360325));s->ip=UINT32_C(0x360326);return;}tick(s,UINT32_C(0x360324),2); s->ip=(sb(s,CS)+((UINT32_C(0x360342))&65535u));return; }
case UINT32_C(0x360326): { /* mov word ptr [0x25d8], 3 */ tick(s,UINT32_C(0x360326),6); wr(s,(sb(s,3)+((UINT32_C(0x25d8))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x36032c): { /* jmp 0x360342 */ if(rd(s,UINT32_C(0x36032c),16)==0x9090){record_tick(s,UINT32_C(0x36032c));record_tick(s,UINT32_C(0x36032d));s->ip=UINT32_C(0x36032e);return;}tick(s,UINT32_C(0x36032c),2); s->ip=(sb(s,CS)+((UINT32_C(0x360342))&65535u));return; }
case UINT32_C(0x36032e): { /* jmp 0x360342 */ if(rd(s,UINT32_C(0x36032e),16)==0x9090){record_tick(s,UINT32_C(0x36032e));record_tick(s,UINT32_C(0x36032f));s->ip=UINT32_C(0x360330);return;}tick(s,UINT32_C(0x36032e),2); s->ip=(sb(s,CS)+((UINT32_C(0x360342))&65535u));return; }
case UINT32_C(0x360330): { /* or ax, ax */ tick(s,UINT32_C(0x360330),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360332): { /* jl 0x360342 */ tick(s,UINT32_C(0x360332),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x360342))&65535u));return;} }
case UINT32_C(0x360334): { /* dec ax */ tick(s,UINT32_C(0x360334),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360335): { /* jle 0x36031e */ tick(s,UINT32_C(0x360335),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x36031e))&65535u));return;} }
case UINT32_C(0x360337): { /* dec ax */ tick(s,UINT32_C(0x360337),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360338): { /* jl 0x360342 */ tick(s,UINT32_C(0x360338),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x360342))&65535u));return;} }
case UINT32_C(0x36033a): { /* sub ax, 3 */ tick(s,UINT32_C(0x36033a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36033d): { /* jle 0x360326 */ tick(s,UINT32_C(0x36033d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x360326))&65535u));return;} }
case UINT32_C(0x36033f): { /* jmp 0x360342 */ if(rd(s,UINT32_C(0x36033f),16)==0x9090){record_tick(s,UINT32_C(0x36033f));record_tick(s,UINT32_C(0x360340));s->ip=UINT32_C(0x360341);return;}tick(s,UINT32_C(0x36033f),2); s->ip=(sb(s,CS)+((UINT32_C(0x360342))&65535u));return; }
case UINT32_C(0x360341): { /* nop  */ tick(s,UINT32_C(0x360341),1);  }
case UINT32_C(0x360342): { /* cmp word ptr [0x25da], 0 */ tick(s,UINT32_C(0x360342),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25da))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x360347): { /* jne 0x36035d */ tick(s,UINT32_C(0x360347),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x36035d))&65535u));return;} }
case UINT32_C(0x360349): { /* mov ax, 0x4b */ tick(s,UINT32_C(0x360349),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4b)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36034c): { /* sub bx, bx */ tick(s,UINT32_C(0x36034c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36034e): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x36034e),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x353),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360353): { /* sub al, al */ tick(s,UINT32_C(0x360353),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x360355): { /* mov dx, 0xb */ tick(s,UINT32_C(0x360355),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360358): { /* lcall 0x198, 0x178 */ tick(s,UINT32_C(0x360358),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x178);push(s,s->seg[CS],16);push(s,UINT32_C(0x35d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36035d): { /* lcall 0x108, 0x28fa */ tick(s,UINT32_C(0x36035d),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x28fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x362),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360362): { /* cmp byte ptr [0x2585], 0 */ tick(s,UINT32_C(0x360362),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2585))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x360367): { /* je 0x36036e */ tick(s,UINT32_C(0x360367),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x36036e))&65535u));return;} }
case UINT32_C(0x360369): { /* lcall 0x1e8, 0x92 */ tick(s,UINT32_C(0x360369),5); uint32_t selector=UINT32_C(0x1e8),offset=UINT32_C(0x92);push(s,s->seg[CS],16);push(s,UINT32_C(0x36e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36036e): { /* push word ptr [0x25b2] */ tick(s,UINT32_C(0x36036e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b2))&65535u)),16),16); }
case UINT32_C(0x360372): { /* lcall 0x218, 0x852 */ tick(s,UINT32_C(0x360372),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x852);push(s,s->seg[CS],16);push(s,UINT32_C(0x377),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360377): { /* add sp, 2 */ tick(s,UINT32_C(0x360377),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36037a): { /* push word ptr [0x25be] */ tick(s,UINT32_C(0x36037a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25be))&65535u)),16),16); }
case UINT32_C(0x36037e): { /* lcall 0x218, 0x852 */ tick(s,UINT32_C(0x36037e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x852);push(s,s->seg[CS],16);push(s,UINT32_C(0x383),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360383): { /* add sp, 2 */ tick(s,UINT32_C(0x360383),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360386): { /* lcall 0x150, 0xd5c */ tick(s,UINT32_C(0x360386),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0xd5c);push(s,s->seg[CS],16);push(s,UINT32_C(0x38b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36038b): { /* push dx */ tick(s,UINT32_C(0x36038b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36038c): { /* push ax */ tick(s,UINT32_C(0x36038c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36038d): { /* lcall 0x150, 0x62a */ tick(s,UINT32_C(0x36038d),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x62a);push(s,s->seg[CS],16);push(s,UINT32_C(0x392),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360392): { /* lcall 0x150, 0xda8 */ tick(s,UINT32_C(0x360392),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0xda8);push(s,s->seg[CS],16);push(s,UINT32_C(0x397),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360397): { /* push 1 */ tick(s,UINT32_C(0x360397),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x360399): { /* sub ax, ax */ tick(s,UINT32_C(0x360399),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36039b): { /* cdq  */ tick(s,UINT32_C(0x36039b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36039c): { /* mov bl, 1 */ tick(s,UINT32_C(0x36039c),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x36039e): { /* lcall 0x150, 0x922 */ tick(s,UINT32_C(0x36039e),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0x922);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3603a3): { /* lcall 0x1c0, 0xa0 */ tick(s,UINT32_C(0x3603a3),5); uint32_t selector=UINT32_C(0x1c0),offset=UINT32_C(0xa0);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3603a8): { /* lcall 0x120, 0x19e4 */ tick(s,UINT32_C(0x3603a8),5); uint32_t selector=UINT32_C(0x120),offset=UINT32_C(0x19e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ad),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3603ad): { /* or ax, ax */ tick(s,UINT32_C(0x3603ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3603af): { /* jne 0x3603bb */ tick(s,UINT32_C(0x3603af),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3603bb))&65535u));return;} }
case UINT32_C(0x3603b1): { /* sub al, al */ tick(s,UINT32_C(0x3603b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3603b3): { /* mov dx, 0xb */ tick(s,UINT32_C(0x3603b3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3603b6): { /* lcall 0x198, 0x178 */ tick(s,UINT32_C(0x3603b6),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x178);push(s,s->seg[CS],16);push(s,UINT32_C(0x3bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3603bb): { /* lcall 0x120, 0x1cf6 */ tick(s,UINT32_C(0x3603bb),5); uint32_t selector=UINT32_C(0x120),offset=UINT32_C(0x1cf6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3603c0): { /* or ax, ax */ tick(s,UINT32_C(0x3603c0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3603c2): { /* jne 0x3603ce */ tick(s,UINT32_C(0x3603c2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3603ce))&65535u));return;} }
case UINT32_C(0x3603c4): { /* sub al, al */ tick(s,UINT32_C(0x3603c4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3603c6): { /* mov dx, 0xb */ tick(s,UINT32_C(0x3603c6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3603c9): { /* lcall 0x198, 0x178 */ tick(s,UINT32_C(0x3603c9),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x178);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3603ce): { /* mov al, byte ptr [0xc832] */ tick(s,UINT32_C(0x3603ce),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc832))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3603d1): { /* and al, 8 */ tick(s,UINT32_C(0x3603d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3603d3): { /* cmp al, 8 */ tick(s,UINT32_C(0x3603d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3603d5): { /* jne 0x3603dc */ tick(s,UINT32_C(0x3603d5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3603dc))&65535u));return;} }
case UINT32_C(0x3603d7): { /* lcall 0x1d8, 0x21d6 */ tick(s,UINT32_C(0x3603d7),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x21d6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3dc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3603dc): { /* lcall 0x1c0, 0x1290 */ tick(s,UINT32_C(0x3603dc),5); uint32_t selector=UINT32_C(0x1c0),offset=UINT32_C(0x1290);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3603e1): { /* lcall 0x1d0, 0x4308 */ tick(s,UINT32_C(0x3603e1),5); uint32_t selector=UINT32_C(0x1d0),offset=UINT32_C(0x4308);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3603e6): { /* or ax, ax */ tick(s,UINT32_C(0x3603e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3603e8): { /* jne 0x3603f4 */ tick(s,UINT32_C(0x3603e8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3603f4))&65535u));return;} }
case UINT32_C(0x3603ea): { /* sub al, al */ tick(s,UINT32_C(0x3603ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3603ec): { /* mov dx, 0xb */ tick(s,UINT32_C(0x3603ec),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3603ef): { /* lcall 0x198, 0x178 */ tick(s,UINT32_C(0x3603ef),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x178);push(s,s->seg[CS],16);push(s,UINT32_C(0x3f4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3603f4): { /* lcall 0x1c0, 0x1a3e */ tick(s,UINT32_C(0x3603f4),5); uint32_t selector=UINT32_C(0x1c0),offset=UINT32_C(0x1a3e);push(s,s->seg[CS],16);push(s,UINT32_C(0x3f9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3603f9): { /* sub al, al */ tick(s,UINT32_C(0x3603f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3603fb): { /* mov dx, 0xa */ tick(s,UINT32_C(0x3603fb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3603fe): { /* lcall 0x198, 0x178 */ tick(s,UINT32_C(0x3603fe),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x178);push(s,s->seg[CS],16);push(s,UINT32_C(0x403),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360403): { /* mov ax, 1 */ tick(s,UINT32_C(0x360403),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360406): { /* pop si */ tick(s,UINT32_C(0x360406),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360407): { /* pop di */ tick(s,UINT32_C(0x360407),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360408): { /* leave  */ tick(s,UINT32_C(0x360408),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360409): { /* retf  */ tick(s,UINT32_C(0x360409),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x36040a): { /* pop si */ tick(s,UINT32_C(0x36040a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36040b): { /* pop di */ tick(s,UINT32_C(0x36040b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36040c): { /* leave  */ tick(s,UINT32_C(0x36040c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36040d): { /* retf  */ tick(s,UINT32_C(0x36040d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x36040e): { /* enter 6, 0 */ tick(s,UINT32_C(0x36040e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x360412): { /* lea ax, [bp - 6] */ tick(s,UINT32_C(0x360412),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360415): { /* push ax */ tick(s,UINT32_C(0x360415),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x360416): { /* lcall 0x218, 0x16c4 */ tick(s,UINT32_C(0x360416),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x16c4);push(s,s->seg[CS],16);push(s,UINT32_C(0x41b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36041b): { /* add sp, 2 */ tick(s,UINT32_C(0x36041b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36041e): { /* lea ax, [bp - 6] */ tick(s,UINT32_C(0x36041e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360421): { /* push ax */ tick(s,UINT32_C(0x360421),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x360422): { /* lcall 0x218, 0x162e */ tick(s,UINT32_C(0x360422),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x162e);push(s,s->seg[CS],16);push(s,UINT32_C(0x427),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360427): { /* add sp, 2 */ tick(s,UINT32_C(0x360427),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x36042a): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x36042a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36042d): { /* push ax */ tick(s,UINT32_C(0x36042d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x36042e): { /* push word ptr [0xc840] */ tick(s,UINT32_C(0x36042e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffc840))&65535u)),16),16); }
case UINT32_C(0x360432): { /* push word ptr [0xcf82] */ tick(s,UINT32_C(0x360432),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffcf82))&65535u)),16),16); }
case UINT32_C(0x360436): { /* push 0x277f */ tick(s,UINT32_C(0x360436),3); push(s,UINT32_C(0x277f),16); }
case UINT32_C(0x360439): { /* push 0x27a1 */ tick(s,UINT32_C(0x360439),3); push(s,UINT32_C(0x27a1),16); }
case UINT32_C(0x36043c): { /* push 0xce32 */ tick(s,UINT32_C(0x36043c),3); push(s,UINT32_C(0xce32),16); }
case UINT32_C(0x36043f): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x36043f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x444),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360444): { /* add sp, 0xc */ tick(s,UINT32_C(0x360444),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360447): { /* lcall 0x128, 0xaa0 */ tick(s,UINT32_C(0x360447),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0xaa0);push(s,s->seg[CS],16);push(s,UINT32_C(0x44c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36044c): { /* lcall 0x108, 0x1b70 */ tick(s,UINT32_C(0x36044c),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x1b70);push(s,s->seg[CS],16);push(s,UINT32_C(0x451),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360451): { /* lcall 0x108, 0x220c */ tick(s,UINT32_C(0x360451),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x220c);push(s,s->seg[CS],16);push(s,UINT32_C(0x456),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360456): { /* lcall 0x1c8, 0xa12 */ tick(s,UINT32_C(0x360456),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0xa12);push(s,s->seg[CS],16);push(s,UINT32_C(0x45b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x36045b): { /* lcall 0x170, 0xc46 */ tick(s,UINT32_C(0x36045b),5); uint32_t selector=UINT32_C(0x170),offset=UINT32_C(0xc46);push(s,s->seg[CS],16);push(s,UINT32_C(0x460),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x360460): { /* leave  */ tick(s,UINT32_C(0x360460),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x360461): { /* retf  */ tick(s,UINT32_C(0x360461),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x360462): { /* enter 4, 0 */ tick(s,UINT32_C(0x360462),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x360466): { /* push bx */ tick(s,UINT32_C(0x360466),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x360467): { /* push si */ tick(s,UINT32_C(0x360467),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x360468): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x360468),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x36046d): { /* jmp 0x360473 */ if(rd(s,UINT32_C(0x36046d),16)==0x9090){record_tick(s,UINT32_C(0x36046d));record_tick(s,UINT32_C(0x36046e));s->ip=UINT32_C(0x36046f);return;}tick(s,UINT32_C(0x36046d),2); s->ip=(sb(s,CS)+((UINT32_C(0x360473))&65535u));return; }
case UINT32_C(0x36046f): { /* nop  */ tick(s,UINT32_C(0x36046f),1);  }
s->ip=UINT32_C(0x360470);return;
default: fail(s,"untranslated instruction address"); }}
