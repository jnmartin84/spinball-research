static void page_3c2(CPU *s) { switch(s->ip) {
case UINT32_C(0x3c2003): { /* push cs */ tick(s,UINT32_C(0x3c2003),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2004): { /* call 0x3c01e8 */ tick(s,UINT32_C(0x3c2004),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c01e8))&65535u));push(s,UINT32_C(0x2007),16);s->ip=target;return; }
case UINT32_C(0x3c2007): { /* add sp, 6 */ tick(s,UINT32_C(0x3c2007),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c200a): { /* push word ptr [bp - 0x2c4] */ tick(s,UINT32_C(0x3c200a),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffd3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c200e): { /* push word ptr [bp - 0x2c6] */ tick(s,UINT32_C(0x3c200e),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffd3a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2012): { /* push word ptr [bp - 0x2c2] */ tick(s,UINT32_C(0x3c2012),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2016): { /* lea ax, [bp - 0x2d0] */ tick(s,UINT32_C(0x3c2016),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd30) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c201a): { /* push ss */ tick(s,UINT32_C(0x3c201a),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c201b): { /* push ax */ tick(s,UINT32_C(0x3c201b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c201c): { /* push cs */ tick(s,UINT32_C(0x3c201c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c201d): { /* call 0x3c2118 */ tick(s,UINT32_C(0x3c201d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c2118))&65535u));push(s,UINT32_C(0x2020),16);s->ip=target;return; }
case UINT32_C(0x3c2020): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c2020),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2023): { /* mov word ptr [bp - 0x16], 2 */ tick(s,UINT32_C(0x3c2023),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x3c2028): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2028),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c202c): { /* imul bx, word ptr [bp - 0x2c2], 0x16 */ tick(s,UINT32_C(0x3c202c),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2031): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x3c2031),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c2037): { /* jne 0x3c2040 */ tick(s,UINT32_C(0x3c2037),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2040))&65535u));return;} }
case UINT32_C(0x3c2039): { /* mov word ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x3c2039),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c203e): { /* jmp 0x3c2055 */ if(rd(s,UINT32_C(0x3c203e),16)==0x9090){record_tick(s,UINT32_C(0x3c203e));record_tick(s,UINT32_C(0x3c203f));s->ip=UINT32_C(0x3c2040);return;}tick(s,UINT32_C(0x3c203e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2055))&65535u));return; }
case UINT32_C(0x3c2040): { /* imul bx, word ptr [bp - 0x2c2], 0x16 */ tick(s,UINT32_C(0x3c2040),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2045): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3c2045),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c204a): { /* and al, 6 */ tick(s,UINT32_C(0x3c204a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c204c): { /* cmp al, 2 */ tick(s,UINT32_C(0x3c204c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c204e): { /* jne 0x3c2055 */ tick(s,UINT32_C(0x3c204e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2055))&65535u));return;} }
case UINT32_C(0x3c2050): { /* mov word ptr [bp - 0x16], 1 */ tick(s,UINT32_C(0x3c2050),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3c2055): { /* cmp word ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x3c2055),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2059): { /* jne 0x3c206c */ tick(s,UINT32_C(0x3c2059),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c206c))&65535u));return;} }
case UINT32_C(0x3c205b): { /* push word ptr [bp - 0x2c4] */ tick(s,UINT32_C(0x3c205b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffd3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c205f): { /* push word ptr [bp - 0x2c6] */ tick(s,UINT32_C(0x3c205f),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffd3a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2063): { /* push cs */ tick(s,UINT32_C(0x3c2063),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2064): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2064),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2067),16);s->ip=target;return; }
case UINT32_C(0x3c2067): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2067),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c206a): { /* jmp 0x3c20ac */ if(rd(s,UINT32_C(0x3c206a),16)==0x9090){record_tick(s,UINT32_C(0x3c206a));record_tick(s,UINT32_C(0x3c206b));s->ip=UINT32_C(0x3c206c);return;}tick(s,UINT32_C(0x3c206a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c20ac))&65535u));return; }
case UINT32_C(0x3c206c): { /* cmp word ptr [bp - 0x16], 1 */ tick(s,UINT32_C(0x3c206c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2070): { /* jne 0x3c207e */ tick(s,UINT32_C(0x3c2070),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c207e))&65535u));return;} }
case UINT32_C(0x3c2072): { /* push -0x34 */ tick(s,UINT32_C(0x3c2072),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c2074): { /* push cs */ tick(s,UINT32_C(0x3c2074),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2075): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2075),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2078),16);s->ip=target;return; }
case UINT32_C(0x3c2078): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2078),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c207b): { /* jmp 0x3c2087 */ if(rd(s,UINT32_C(0x3c207b),16)==0x9090){record_tick(s,UINT32_C(0x3c207b));record_tick(s,UINT32_C(0x3c207c));s->ip=UINT32_C(0x3c207d);return;}tick(s,UINT32_C(0x3c207b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2087))&65535u));return; }
case UINT32_C(0x3c207d): { /* nop  */ tick(s,UINT32_C(0x3c207d),1);  }
case UINT32_C(0x3c207e): { /* push -0x2e */ tick(s,UINT32_C(0x3c207e),2); push(s,UINT32_C(0xffffffd2),16); }
case UINT32_C(0x3c2080): { /* push cs */ tick(s,UINT32_C(0x3c2080),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2081): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2081),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2084),16);s->ip=target;return; }
case UINT32_C(0x3c2084): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2084),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2087): { /* push 0 */ tick(s,UINT32_C(0x3c2087),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2089): { /* push word ptr [bp - 0x2c2] */ tick(s,UINT32_C(0x3c2089),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffd3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c208d): { /* push cs */ tick(s,UINT32_C(0x3c208d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c208e): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c208e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2091),16);s->ip=target;return; }
case UINT32_C(0x3c2091): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2091),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2094): { /* push word ptr [bp - 0x2c4] */ tick(s,UINT32_C(0x3c2094),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffd3c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2098): { /* push word ptr [bp - 0x2c6] */ tick(s,UINT32_C(0x3c2098),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffd3a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c209c): { /* push cs */ tick(s,UINT32_C(0x3c209c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c209d): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c209d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x20a0),16);s->ip=target;return; }
case UINT32_C(0x3c20a0): { /* add sp, 4 */ tick(s,UINT32_C(0x3c20a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c20a3): { /* push -0x5b */ tick(s,UINT32_C(0x3c20a3),2); push(s,UINT32_C(0xffffffa5),16); }
case UINT32_C(0x3c20a5): { /* push cs */ tick(s,UINT32_C(0x3c20a5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c20a6): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c20a6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x20a9),16);s->ip=target;return; }
case UINT32_C(0x3c20a9): { /* add sp, 2 */ tick(s,UINT32_C(0x3c20a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c20ac): { /* jmp 0x3c20d0 */ if(rd(s,UINT32_C(0x3c20ac),16)==0x9090){record_tick(s,UINT32_C(0x3c20ac));record_tick(s,UINT32_C(0x3c20ad));s->ip=UINT32_C(0x3c20ae);return;}tick(s,UINT32_C(0x3c20ac),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c20d0))&65535u));return; }
case UINT32_C(0x3c20ae): { /* push -7 */ tick(s,UINT32_C(0x3c20ae),2); push(s,UINT32_C(0xfffffff9),16); }
case UINT32_C(0x3c20b0): { /* push cs */ tick(s,UINT32_C(0x3c20b0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c20b1): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c20b1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x20b4),16);s->ip=target;return; }
case UINT32_C(0x3c20b4): { /* add sp, 2 */ tick(s,UINT32_C(0x3c20b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c20b7): { /* dec word ptr [bp - 0x34] */ tick(s,UINT32_C(0x3c20b7),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c20ba): { /* jmp 0x3c20d0 */ if(rd(s,UINT32_C(0x3c20ba),16)==0x9090){record_tick(s,UINT32_C(0x3c20ba));record_tick(s,UINT32_C(0x3c20bb));s->ip=UINT32_C(0x3c20bc);return;}tick(s,UINT32_C(0x3c20ba),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c20d0))&65535u));return; }
case UINT32_C(0x3c20bc): { /* jmp 0x3c20d0 */ if(rd(s,UINT32_C(0x3c20bc),16)==0x9090){record_tick(s,UINT32_C(0x3c20bc));record_tick(s,UINT32_C(0x3c20bd));s->ip=UINT32_C(0x3c20be);return;}tick(s,UINT32_C(0x3c20bc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c20d0))&65535u));return; }
case UINT32_C(0x3c20be): { /* dec ax */ tick(s,UINT32_C(0x3c20be),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c20bf): { /* jne 0x3c20c4 */ tick(s,UINT32_C(0x3c20bf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c20c4))&65535u));return;} }
case UINT32_C(0x3c20c1): { /* jmp 0x3c1da0 */ tick(s,UINT32_C(0x3c20c1),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1da0))&65535u));return; }
case UINT32_C(0x3c20c4): { /* dec ax */ tick(s,UINT32_C(0x3c20c4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c20c5): { /* jne 0x3c20ca */ tick(s,UINT32_C(0x3c20c5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c20ca))&65535u));return;} }
case UINT32_C(0x3c20c7): { /* jmp 0x3c1f04 */ tick(s,UINT32_C(0x3c20c7),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1f04))&65535u));return; }
case UINT32_C(0x3c20ca): { /* dec ax */ tick(s,UINT32_C(0x3c20ca),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c20cb): { /* je 0x3c20ae */ tick(s,UINT32_C(0x3c20cb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c20ae))&65535u));return;} }
case UINT32_C(0x3c20cd): { /* jmp 0x3c20d0 */ if(rd(s,UINT32_C(0x3c20cd),16)==0x9090){record_tick(s,UINT32_C(0x3c20cd));record_tick(s,UINT32_C(0x3c20ce));s->ip=UINT32_C(0x3c20cf);return;}tick(s,UINT32_C(0x3c20cd),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c20d0))&65535u));return; }
case UINT32_C(0x3c20cf): { /* nop  */ tick(s,UINT32_C(0x3c20cf),1);  }
case UINT32_C(0x3c20d0): { /* jmp 0x3c1d7e */ tick(s,UINT32_C(0x3c20d0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c1d7e))&65535u));return; }
case UINT32_C(0x3c20d3): { /* nop  */ tick(s,UINT32_C(0x3c20d3),1);  }
case UINT32_C(0x3c20d4): { /* pop ds */ tick(s,UINT32_C(0x3c20d4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c20d5): { /* pop si */ tick(s,UINT32_C(0x3c20d5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c20d6): { /* pop di */ tick(s,UINT32_C(0x3c20d6),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c20d7): { /* leave  */ tick(s,UINT32_C(0x3c20d7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c20d8): { /* retf  */ tick(s,UINT32_C(0x3c20d8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c20d9): { /* nop  */ tick(s,UINT32_C(0x3c20d9),1);  }
case UINT32_C(0x3c20da): { /* enter 4, 0 */ tick(s,UINT32_C(0x3c20da),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x3c20de): { /* push ds */ tick(s,UINT32_C(0x3c20de),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c20df): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c20df),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c20e2): { /* mov ds, ax */ tick(s,UINT32_C(0x3c20e2),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c20e4): { /* mov es, word ptr [0x6f0a] */ tick(s,UINT32_C(0x3c20e4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0a))&65535u)),16)); }
case UINT32_C(0x3c20e8): { /* cmp word ptr es:[0x16], 0 */ tick(s,UINT32_C(0x3c20e8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c20ee): { /* jle 0x3c2112 */ tick(s,UINT32_C(0x3c20ee),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3c2112))&65535u));return;} }
case UINT32_C(0x3c20f0): { /* push 3 */ tick(s,UINT32_C(0x3c20f0),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x3c20f2): { /* lcall 0x140, 0x594 */ tick(s,UINT32_C(0x3c20f2),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x594);push(s,s->seg[CS],16);push(s,UINT32_C(0x20f7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c20f7): { /* add sp, 2 */ tick(s,UINT32_C(0x3c20f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c20fa): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c20fa),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c20fd): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c20fd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2100): { /* or dx, ax */ tick(s,UINT32_C(0x3c2100),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2102): { /* je 0x3c2112 */ tick(s,UINT32_C(0x3c2102),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2112))&65535u));return;} }
case UINT32_C(0x3c2104): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3c2104),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2107): { /* push ax */ tick(s,UINT32_C(0x3c2107),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2108): { /* push cs */ tick(s,UINT32_C(0x3c2108),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2109): { /* call 0x3c05da */ tick(s,UINT32_C(0x3c2109),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c05da))&65535u));push(s,UINT32_C(0x210c),16);s->ip=target;return; }
case UINT32_C(0x3c210c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c210c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c210f): { /* jmp 0x3c20f0 */ if(rd(s,UINT32_C(0x3c210f),16)==0x9090){record_tick(s,UINT32_C(0x3c210f));record_tick(s,UINT32_C(0x3c2110));s->ip=UINT32_C(0x3c2111);return;}tick(s,UINT32_C(0x3c210f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c20f0))&65535u));return; }
case UINT32_C(0x3c2111): { /* nop  */ tick(s,UINT32_C(0x3c2111),1);  }
case UINT32_C(0x3c2112): { /* pop ds */ tick(s,UINT32_C(0x3c2112),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c2113): { /* leave  */ tick(s,UINT32_C(0x3c2113),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2114): { /* retf  */ tick(s,UINT32_C(0x3c2114),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c2115): { /* pop ds */ tick(s,UINT32_C(0x3c2115),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c2116): { /* leave  */ tick(s,UINT32_C(0x3c2116),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2117): { /* retf  */ tick(s,UINT32_C(0x3c2117),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c2118): { /* enter 0x42, 0 */ tick(s,UINT32_C(0x3c2118),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-66); }
case UINT32_C(0x3c211c): { /* push si */ tick(s,UINT32_C(0x3c211c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c211d): { /* push ds */ tick(s,UINT32_C(0x3c211d),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c211e): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c211e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2121): { /* mov ds, ax */ tick(s,UINT32_C(0x3c2121),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c2123): { /* mov si, 0xffff */ tick(s,UINT32_C(0x3c2123),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2126): { /* cmp word ptr [bp + 0xa], 0 */ tick(s,UINT32_C(0x3c2126),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c212a): { /* jne 0x3c2130 */ tick(s,UINT32_C(0x3c212a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2130))&65535u));return;} }
case UINT32_C(0x3c212c): { /* sub si, si */ tick(s,UINT32_C(0x3c212c),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c212e): { /* jmp 0x3c2144 */ if(rd(s,UINT32_C(0x3c212e),16)==0x9090){record_tick(s,UINT32_C(0x3c212e));record_tick(s,UINT32_C(0x3c212f));s->ip=UINT32_C(0x3c2130);return;}tick(s,UINT32_C(0x3c212e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2144))&65535u));return; }
case UINT32_C(0x3c2130): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2130),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2134): { /* imul bx, word ptr [bp + 0xa], 0x16 */ tick(s,UINT32_C(0x3c2134),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2138): { /* mov al, byte ptr es:[bx + 0x1797] */ tick(s,UINT32_C(0x3c2138),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1797) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c213d): { /* sub ah, ah */ tick(s,UINT32_C(0x3c213d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c213f): { /* mov si, ax */ tick(s,UINT32_C(0x3c213f),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2141): { /* sub si, 4 */ tick(s,UINT32_C(0x3c2141),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2144): { /* or si, si */ tick(s,UINT32_C(0x3c2144),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2146): { /* jl 0x3c2180 */ tick(s,UINT32_C(0x3c2146),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c2180))&65535u));return;} }
case UINT32_C(0x3c2148): { /* cmp si, 4 */ tick(s,UINT32_C(0x3c2148),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c214b): { /* jge 0x3c2180 */ tick(s,UINT32_C(0x3c214b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3c2180))&65535u));return;} }
case UINT32_C(0x3c214d): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3c214d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2150): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3c2150),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2153): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x3c2153),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2156): { /* push ss */ tick(s,UINT32_C(0x3c2156),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c2157): { /* push ax */ tick(s,UINT32_C(0x3c2157),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2158): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3c2158),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x215d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c215d): { /* add sp, 8 */ tick(s,UINT32_C(0x3c215d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2160): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x3c2160),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2163): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3c2163),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2166): { /* push si */ tick(s,UINT32_C(0x3c2166),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2167): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x3c2167),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c216a): { /* push ss */ tick(s,UINT32_C(0x3c216a),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c216b): { /* push ax */ tick(s,UINT32_C(0x3c216b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c216c): { /* push 0x338 */ tick(s,UINT32_C(0x3c216c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3c216f): { /* push 0x8f4 */ tick(s,UINT32_C(0x3c216f),3); push(s,UINT32_C(0x8f4),16); }
case UINT32_C(0x3c2172): { /* lcall 0x238, 0x36a */ tick(s,UINT32_C(0x3c2172),5); uint32_t selector=UINT32_C(0x238),offset=UINT32_C(0x36a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2177),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2177): { /* add sp, 0xe */ tick(s,UINT32_C(0x3c2177),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c217a): { /* sub ah, ah */ tick(s,UINT32_C(0x3c217a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c217c): { /* pop ds */ tick(s,UINT32_C(0x3c217c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c217d): { /* pop si */ tick(s,UINT32_C(0x3c217d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c217e): { /* leave  */ tick(s,UINT32_C(0x3c217e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c217f): { /* retf  */ tick(s,UINT32_C(0x3c217f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c2180): { /* sub ax, ax */ tick(s,UINT32_C(0x3c2180),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2182): { /* pop ds */ tick(s,UINT32_C(0x3c2182),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c2183): { /* pop si */ tick(s,UINT32_C(0x3c2183),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2184): { /* leave  */ tick(s,UINT32_C(0x3c2184),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2185): { /* retf  */ tick(s,UINT32_C(0x3c2185),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c2186): { /* pop ds */ tick(s,UINT32_C(0x3c2186),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c2187): { /* pop si */ tick(s,UINT32_C(0x3c2187),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2188): { /* leave  */ tick(s,UINT32_C(0x3c2188),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2189): { /* retf  */ tick(s,UINT32_C(0x3c2189),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c218a): { /* enter 0x30, 0 */ tick(s,UINT32_C(0x3c218a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-48); }
case UINT32_C(0x3c218e): { /* push di */ tick(s,UINT32_C(0x3c218e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c218f): { /* push si */ tick(s,UINT32_C(0x3c218f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2190): { /* push ds */ tick(s,UINT32_C(0x3c2190),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c2191): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c2191),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2194): { /* mov ds, ax */ tick(s,UINT32_C(0x3c2194),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c2196): { /* push 0xe0 */ tick(s,UINT32_C(0x3c2196),3); push(s,UINT32_C(0xe0),16); }
case UINT32_C(0x3c2199): { /* push cs */ tick(s,UINT32_C(0x3c2199),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c219a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c219a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x219d),16);s->ip=target;return; }
case UINT32_C(0x3c219d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c219d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c21a0): { /* push 0x338 */ tick(s,UINT32_C(0x3c21a0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3c21a3): { /* push 0xaca */ tick(s,UINT32_C(0x3c21a3),3); push(s,UINT32_C(0xaca),16); }
case UINT32_C(0x3c21a6): { /* push cs */ tick(s,UINT32_C(0x3c21a6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c21a7): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c21a7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x21aa),16);s->ip=target;return; }
case UINT32_C(0x3c21aa): { /* add sp, 4 */ tick(s,UINT32_C(0x3c21aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c21ad): { /* mov es, word ptr [0x6efe] */ tick(s,UINT32_C(0x3c21ad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efe))&65535u)),16)); }
case UINT32_C(0x3c21b1): { /* mov ax, word ptr es:[0x3458] */ tick(s,UINT32_C(0x3c21b1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3458))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c21b5): { /* or ax, word ptr es:[0x3456] */ tick(s,UINT32_C(0x3c21b5),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x3456))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c21ba): { /* jne 0x3c21de */ tick(s,UINT32_C(0x3c21ba),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c21de))&65535u));return;} }
case UINT32_C(0x3c21bc): { /* push 0x41 */ tick(s,UINT32_C(0x3c21bc),2); push(s,UINT32_C(0x41),16); }
case UINT32_C(0x3c21be): { /* push 1 */ tick(s,UINT32_C(0x3c21be),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3c21c0): { /* push ds */ tick(s,UINT32_C(0x3c21c0),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c21c1): { /* push 0x7348 */ tick(s,UINT32_C(0x3c21c1),3); push(s,UINT32_C(0x7348),16); }
case UINT32_C(0x3c21c4): { /* push 0x338 */ tick(s,UINT32_C(0x3c21c4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3c21c7): { /* push 0x8fb */ tick(s,UINT32_C(0x3c21c7),3); push(s,UINT32_C(0x8fb),16); }
case UINT32_C(0x3c21ca): { /* lcall 0x220, 0xb46 */ tick(s,UINT32_C(0x3c21ca),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0xb46);push(s,s->seg[CS],16);push(s,UINT32_C(0x21cf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c21cf): { /* add sp, 0xc */ tick(s,UINT32_C(0x3c21cf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c21d2): { /* mov ax, 0x7348 */ tick(s,UINT32_C(0x3c21d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7348)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c21d5): { /* mov word ptr [0x27c8], ax */ tick(s,UINT32_C(0x3c21d5),3); wr(s,(sb(s,3)+((UINT32_C(0x27c8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c21d8): { /* mov word ptr [0x27ca], ds */ tick(s,UINT32_C(0x3c21d8),4); wr(s,(sb(s,3)+((UINT32_C(0x27ca))&65535u)),s->seg[3],16); }
case UINT32_C(0x3c21dc): { /* jmp 0x3c220d */ if(rd(s,UINT32_C(0x3c21dc),16)==0x9090){record_tick(s,UINT32_C(0x3c21dc));record_tick(s,UINT32_C(0x3c21dd));s->ip=UINT32_C(0x3c21de);return;}tick(s,UINT32_C(0x3c21dc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c220d))&65535u));return; }
case UINT32_C(0x3c21de): { /* sub ax, ax */ tick(s,UINT32_C(0x3c21de),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c21e0): { /* mov word ptr [0x27ca], ax */ tick(s,UINT32_C(0x3c21e0),3); wr(s,(sb(s,3)+((UINT32_C(0x27ca))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c21e3): { /* mov word ptr [0x27c8], ax */ tick(s,UINT32_C(0x3c21e3),3); wr(s,(sb(s,3)+((UINT32_C(0x27c8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c21e6): { /* mov ax, word ptr es:[0x3456] */ tick(s,UINT32_C(0x3c21e6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3456))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c21ea): { /* mov dx, word ptr es:[0x3458] */ tick(s,UINT32_C(0x3c21ea),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3458))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c21ef): { /* mov word ptr [bp - 0x2a], ax */ tick(s,UINT32_C(0x3c21ef),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c21f2): { /* mov word ptr [bp - 0x28], dx */ tick(s,UINT32_C(0x3c21f2),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c21f5): { /* push 0x40 */ tick(s,UINT32_C(0x3c21f5),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3c21f7): { /* add ax, 0x1c */ tick(s,UINT32_C(0x3c21f7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c21fa): { /* push dx */ tick(s,UINT32_C(0x3c21fa),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c21fb): { /* push ax */ tick(s,UINT32_C(0x3c21fb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c21fc): { /* push ds */ tick(s,UINT32_C(0x3c21fc),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c21fd): { /* push 0x7348 */ tick(s,UINT32_C(0x3c21fd),3); push(s,UINT32_C(0x7348),16); }
case UINT32_C(0x3c2200): { /* lcall 0x290, 0x13f4 */ tick(s,UINT32_C(0x3c2200),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13f4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2205),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2205): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c2205),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2208): { /* mov byte ptr [0x7388], 0 */ tick(s,UINT32_C(0x3c2208),5); wr(s,(sb(s,3)+((UINT32_C(0x7388))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3c220d): { /* push ds */ tick(s,UINT32_C(0x3c220d),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c220e): { /* push 0x7348 */ tick(s,UINT32_C(0x3c220e),3); push(s,UINT32_C(0x7348),16); }
case UINT32_C(0x3c2211): { /* push cs */ tick(s,UINT32_C(0x3c2211),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2212): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c2212),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x2215),16);s->ip=target;return; }
case UINT32_C(0x3c2215): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2215),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2218): { /* push 0xec */ tick(s,UINT32_C(0x3c2218),3); push(s,UINT32_C(0xec),16); }
case UINT32_C(0x3c221b): { /* push cs */ tick(s,UINT32_C(0x3c221b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c221c): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c221c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x221f),16);s->ip=target;return; }
case UINT32_C(0x3c221f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c221f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2222): { /* push 8 */ tick(s,UINT32_C(0x3c2222),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x3c2224): { /* push cs */ tick(s,UINT32_C(0x3c2224),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2225): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2225),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2228),16);s->ip=target;return; }
case UINT32_C(0x3c2228): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2228),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c222b): { /* push 4 */ tick(s,UINT32_C(0x3c222b),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x3c222d): { /* push cs */ tick(s,UINT32_C(0x3c222d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c222e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c222e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2231),16);s->ip=target;return; }
case UINT32_C(0x3c2231): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2231),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2234): { /* push -0x1e */ tick(s,UINT32_C(0x3c2234),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c2236): { /* push cs */ tick(s,UINT32_C(0x3c2236),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2237): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2237),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x223a),16);s->ip=target;return; }
case UINT32_C(0x3c223a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c223a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c223d): { /* push -0x29 */ tick(s,UINT32_C(0x3c223d),2); push(s,UINT32_C(0xffffffd7),16); }
case UINT32_C(0x3c223f): { /* push cs */ tick(s,UINT32_C(0x3c223f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2240): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2240),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2243),16);s->ip=target;return; }
case UINT32_C(0x3c2243): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2243),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2246): { /* push 0 */ tick(s,UINT32_C(0x3c2246),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2248): { /* push cs */ tick(s,UINT32_C(0x3c2248),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2249): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2249),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x224c),16);s->ip=target;return; }
case UINT32_C(0x3c224c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c224c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c224f): { /* push 0x84 */ tick(s,UINT32_C(0x3c224f),3); push(s,UINT32_C(0x84),16); }
case UINT32_C(0x3c2252): { /* push cs */ tick(s,UINT32_C(0x3c2252),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2253): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2253),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2256),16);s->ip=target;return; }
case UINT32_C(0x3c2256): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2256),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2259): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c2259),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c225d): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c225d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c2262): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c2262),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c2267): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c2267),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x226c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c226c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c226c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c226f): { /* mov word ptr [0x7340], ax */ tick(s,UINT32_C(0x3c226f),3); wr(s,(sb(s,3)+((UINT32_C(0x7340))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2272): { /* mov word ptr [0x7342], dx */ tick(s,UINT32_C(0x3c2272),4); wr(s,(sb(s,3)+((UINT32_C(0x7342))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2276): { /* push 0 */ tick(s,UINT32_C(0x3c2276),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2278): { /* push cs */ tick(s,UINT32_C(0x3c2278),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2279): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2279),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x227c),16);s->ip=target;return; }
case UINT32_C(0x3c227c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c227c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c227f): { /* push 0 */ tick(s,UINT32_C(0x3c227f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2281): { /* push cs */ tick(s,UINT32_C(0x3c2281),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2282): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2282),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2285),16);s->ip=target;return; }
case UINT32_C(0x3c2285): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2285),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2288): { /* push 0 */ tick(s,UINT32_C(0x3c2288),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c228a): { /* push cs */ tick(s,UINT32_C(0x3c228a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c228b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c228b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x228e),16);s->ip=target;return; }
case UINT32_C(0x3c228e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c228e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2291): { /* push 0 */ tick(s,UINT32_C(0x3c2291),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2293): { /* push cs */ tick(s,UINT32_C(0x3c2293),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2294): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2294),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2297),16);s->ip=target;return; }
case UINT32_C(0x3c2297): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2297),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c229a): { /* push -0x1e */ tick(s,UINT32_C(0x3c229a),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c229c): { /* push cs */ tick(s,UINT32_C(0x3c229c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c229d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c229d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x22a0),16);s->ip=target;return; }
case UINT32_C(0x3c22a0): { /* add sp, 2 */ tick(s,UINT32_C(0x3c22a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c22a3): { /* push -0x29 */ tick(s,UINT32_C(0x3c22a3),2); push(s,UINT32_C(0xffffffd7),16); }
case UINT32_C(0x3c22a5): { /* push cs */ tick(s,UINT32_C(0x3c22a5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c22a6): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c22a6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x22a9),16);s->ip=target;return; }
case UINT32_C(0x3c22a9): { /* add sp, 2 */ tick(s,UINT32_C(0x3c22a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c22ac): { /* push 1 */ tick(s,UINT32_C(0x3c22ac),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3c22ae): { /* push cs */ tick(s,UINT32_C(0x3c22ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c22af): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c22af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x22b2),16);s->ip=target;return; }
case UINT32_C(0x3c22b2): { /* add sp, 2 */ tick(s,UINT32_C(0x3c22b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c22b5): { /* push 0x84 */ tick(s,UINT32_C(0x3c22b5),3); push(s,UINT32_C(0x84),16); }
case UINT32_C(0x3c22b8): { /* push cs */ tick(s,UINT32_C(0x3c22b8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c22b9): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c22b9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x22bc),16);s->ip=target;return; }
case UINT32_C(0x3c22bc): { /* add sp, 2 */ tick(s,UINT32_C(0x3c22bc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c22bf): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c22bf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c22c3): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c22c3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c22c8): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c22c8),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c22cd): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c22cd),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x22d2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c22d2): { /* add sp, 4 */ tick(s,UINT32_C(0x3c22d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c22d5): { /* mov word ptr [0x7328], ax */ tick(s,UINT32_C(0x3c22d5),3); wr(s,(sb(s,3)+((UINT32_C(0x7328))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c22d8): { /* mov word ptr [0x732a], dx */ tick(s,UINT32_C(0x3c22d8),4); wr(s,(sb(s,3)+((UINT32_C(0x732a))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c22dc): { /* push 0 */ tick(s,UINT32_C(0x3c22dc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c22de): { /* push cs */ tick(s,UINT32_C(0x3c22de),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c22df): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c22df),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x22e2),16);s->ip=target;return; }
case UINT32_C(0x3c22e2): { /* add sp, 2 */ tick(s,UINT32_C(0x3c22e2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c22e5): { /* push 0 */ tick(s,UINT32_C(0x3c22e5),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c22e7): { /* push cs */ tick(s,UINT32_C(0x3c22e7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c22e8): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c22e8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x22eb),16);s->ip=target;return; }
case UINT32_C(0x3c22eb): { /* add sp, 2 */ tick(s,UINT32_C(0x3c22eb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c22ee): { /* push 0 */ tick(s,UINT32_C(0x3c22ee),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c22f0): { /* push cs */ tick(s,UINT32_C(0x3c22f0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c22f1): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c22f1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x22f4),16);s->ip=target;return; }
case UINT32_C(0x3c22f4): { /* add sp, 2 */ tick(s,UINT32_C(0x3c22f4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c22f7): { /* push 0 */ tick(s,UINT32_C(0x3c22f7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c22f9): { /* push cs */ tick(s,UINT32_C(0x3c22f9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c22fa): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c22fa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x22fd),16);s->ip=target;return; }
case UINT32_C(0x3c22fd): { /* add sp, 2 */ tick(s,UINT32_C(0x3c22fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2300): { /* push -0x1e */ tick(s,UINT32_C(0x3c2300),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c2302): { /* push cs */ tick(s,UINT32_C(0x3c2302),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2303): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2303),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2306),16);s->ip=target;return; }
case UINT32_C(0x3c2306): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2306),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2309): { /* push -0x29 */ tick(s,UINT32_C(0x3c2309),2); push(s,UINT32_C(0xffffffd7),16); }
case UINT32_C(0x3c230b): { /* push cs */ tick(s,UINT32_C(0x3c230b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c230c): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c230c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x230f),16);s->ip=target;return; }
case UINT32_C(0x3c230f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c230f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2312): { /* push 2 */ tick(s,UINT32_C(0x3c2312),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x3c2314): { /* push cs */ tick(s,UINT32_C(0x3c2314),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2315): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2315),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2318),16);s->ip=target;return; }
case UINT32_C(0x3c2318): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2318),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c231b): { /* push 0x84 */ tick(s,UINT32_C(0x3c231b),3); push(s,UINT32_C(0x84),16); }
case UINT32_C(0x3c231e): { /* push cs */ tick(s,UINT32_C(0x3c231e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c231f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c231f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2322),16);s->ip=target;return; }
case UINT32_C(0x3c2322): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2322),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2325): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c2325),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c2329): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c2329),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c232e): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c232e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c2333): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c2333),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x2338),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2338): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2338),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c233b): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3c233b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c233e): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x3c233e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2341): { /* push 0 */ tick(s,UINT32_C(0x3c2341),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2343): { /* push cs */ tick(s,UINT32_C(0x3c2343),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2344): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2344),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2347),16);s->ip=target;return; }
case UINT32_C(0x3c2347): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2347),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c234a): { /* push 0 */ tick(s,UINT32_C(0x3c234a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c234c): { /* push cs */ tick(s,UINT32_C(0x3c234c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c234d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c234d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2350),16);s->ip=target;return; }
case UINT32_C(0x3c2350): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2350),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2353): { /* push 0 */ tick(s,UINT32_C(0x3c2353),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2355): { /* push cs */ tick(s,UINT32_C(0x3c2355),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2356): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2356),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2359),16);s->ip=target;return; }
case UINT32_C(0x3c2359): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2359),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c235c): { /* push 0 */ tick(s,UINT32_C(0x3c235c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c235e): { /* push cs */ tick(s,UINT32_C(0x3c235e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c235f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c235f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2362),16);s->ip=target;return; }
case UINT32_C(0x3c2362): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2362),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2365): { /* push -0x1e */ tick(s,UINT32_C(0x3c2365),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c2367): { /* push cs */ tick(s,UINT32_C(0x3c2367),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2368): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2368),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x236b),16);s->ip=target;return; }
case UINT32_C(0x3c236b): { /* add sp, 2 */ tick(s,UINT32_C(0x3c236b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c236e): { /* push -0x29 */ tick(s,UINT32_C(0x3c236e),2); push(s,UINT32_C(0xffffffd7),16); }
case UINT32_C(0x3c2370): { /* push cs */ tick(s,UINT32_C(0x3c2370),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2371): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2371),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2374),16);s->ip=target;return; }
case UINT32_C(0x3c2374): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2374),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2377): { /* push 3 */ tick(s,UINT32_C(0x3c2377),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x3c2379): { /* push cs */ tick(s,UINT32_C(0x3c2379),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c237a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c237a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x237d),16);s->ip=target;return; }
case UINT32_C(0x3c237d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c237d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2380): { /* push 0x84 */ tick(s,UINT32_C(0x3c2380),3); push(s,UINT32_C(0x84),16); }
case UINT32_C(0x3c2383): { /* push cs */ tick(s,UINT32_C(0x3c2383),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2384): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2384),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2387),16);s->ip=target;return; }
case UINT32_C(0x3c2387): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2387),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c238a): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c238a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c238e): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c238e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c2393): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c2393),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c2398): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c2398),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x239d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c239d): { /* add sp, 4 */ tick(s,UINT32_C(0x3c239d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c23a0): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3c23a0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c23a3): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3c23a3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c23a6): { /* push 0 */ tick(s,UINT32_C(0x3c23a6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c23a8): { /* push cs */ tick(s,UINT32_C(0x3c23a8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c23a9): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c23a9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x23ac),16);s->ip=target;return; }
case UINT32_C(0x3c23ac): { /* add sp, 2 */ tick(s,UINT32_C(0x3c23ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c23af): { /* push 0 */ tick(s,UINT32_C(0x3c23af),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c23b1): { /* push cs */ tick(s,UINT32_C(0x3c23b1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c23b2): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c23b2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x23b5),16);s->ip=target;return; }
case UINT32_C(0x3c23b5): { /* add sp, 2 */ tick(s,UINT32_C(0x3c23b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c23b8): { /* push 0 */ tick(s,UINT32_C(0x3c23b8),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c23ba): { /* push cs */ tick(s,UINT32_C(0x3c23ba),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c23bb): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c23bb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x23be),16);s->ip=target;return; }
case UINT32_C(0x3c23be): { /* add sp, 2 */ tick(s,UINT32_C(0x3c23be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c23c1): { /* push 0 */ tick(s,UINT32_C(0x3c23c1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c23c3): { /* push cs */ tick(s,UINT32_C(0x3c23c3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c23c4): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c23c4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x23c7),16);s->ip=target;return; }
case UINT32_C(0x3c23c7): { /* add sp, 2 */ tick(s,UINT32_C(0x3c23c7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c23ca): { /* push -0x1e */ tick(s,UINT32_C(0x3c23ca),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c23cc): { /* push cs */ tick(s,UINT32_C(0x3c23cc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c23cd): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c23cd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x23d0),16);s->ip=target;return; }
case UINT32_C(0x3c23d0): { /* add sp, 2 */ tick(s,UINT32_C(0x3c23d0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c23d3): { /* push -0x29 */ tick(s,UINT32_C(0x3c23d3),2); push(s,UINT32_C(0xffffffd7),16); }
case UINT32_C(0x3c23d5): { /* push cs */ tick(s,UINT32_C(0x3c23d5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c23d6): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c23d6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x23d9),16);s->ip=target;return; }
case UINT32_C(0x3c23d9): { /* add sp, 2 */ tick(s,UINT32_C(0x3c23d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c23dc): { /* push 4 */ tick(s,UINT32_C(0x3c23dc),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x3c23de): { /* push cs */ tick(s,UINT32_C(0x3c23de),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c23df): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c23df),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x23e2),16);s->ip=target;return; }
case UINT32_C(0x3c23e2): { /* add sp, 2 */ tick(s,UINT32_C(0x3c23e2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c23e5): { /* push 0x84 */ tick(s,UINT32_C(0x3c23e5),3); push(s,UINT32_C(0x84),16); }
case UINT32_C(0x3c23e8): { /* push cs */ tick(s,UINT32_C(0x3c23e8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c23e9): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c23e9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x23ec),16);s->ip=target;return; }
case UINT32_C(0x3c23ec): { /* add sp, 2 */ tick(s,UINT32_C(0x3c23ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c23ef): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c23ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c23f3): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c23f3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c23f8): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c23f8),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c23fd): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c23fd),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x2402),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2402): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2402),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2405): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x3c2405),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2408): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x3c2408),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c240b): { /* push 0 */ tick(s,UINT32_C(0x3c240b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c240d): { /* push cs */ tick(s,UINT32_C(0x3c240d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c240e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c240e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2411),16);s->ip=target;return; }
case UINT32_C(0x3c2411): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2411),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2414): { /* push 0 */ tick(s,UINT32_C(0x3c2414),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2416): { /* push cs */ tick(s,UINT32_C(0x3c2416),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2417): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2417),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x241a),16);s->ip=target;return; }
case UINT32_C(0x3c241a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c241a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c241d): { /* push 0 */ tick(s,UINT32_C(0x3c241d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c241f): { /* push cs */ tick(s,UINT32_C(0x3c241f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2420): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2420),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2423),16);s->ip=target;return; }
case UINT32_C(0x3c2423): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2423),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2426): { /* push 0 */ tick(s,UINT32_C(0x3c2426),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2428): { /* push cs */ tick(s,UINT32_C(0x3c2428),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2429): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2429),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x242c),16);s->ip=target;return; }
case UINT32_C(0x3c242c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c242c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c242f): { /* push -0x1e */ tick(s,UINT32_C(0x3c242f),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c2431): { /* push cs */ tick(s,UINT32_C(0x3c2431),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2432): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2432),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2435),16);s->ip=target;return; }
case UINT32_C(0x3c2435): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2435),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2438): { /* push -0x29 */ tick(s,UINT32_C(0x3c2438),2); push(s,UINT32_C(0xffffffd7),16); }
case UINT32_C(0x3c243a): { /* push cs */ tick(s,UINT32_C(0x3c243a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c243b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c243b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x243e),16);s->ip=target;return; }
case UINT32_C(0x3c243e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c243e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2441): { /* push 5 */ tick(s,UINT32_C(0x3c2441),2); push(s,UINT32_C(0x5),16); }
case UINT32_C(0x3c2443): { /* push cs */ tick(s,UINT32_C(0x3c2443),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2444): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2444),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2447),16);s->ip=target;return; }
case UINT32_C(0x3c2447): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2447),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c244a): { /* push 0x84 */ tick(s,UINT32_C(0x3c244a),3); push(s,UINT32_C(0x84),16); }
case UINT32_C(0x3c244d): { /* push cs */ tick(s,UINT32_C(0x3c244d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c244e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c244e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2451),16);s->ip=target;return; }
case UINT32_C(0x3c2451): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2451),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2454): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c2454),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c2458): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c2458),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c245d): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c245d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c2462): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c2462),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x2467),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2467): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2467),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c246a): { /* mov word ptr [0x7324], ax */ tick(s,UINT32_C(0x3c246a),3); wr(s,(sb(s,3)+((UINT32_C(0x7324))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c246d): { /* mov word ptr [0x7326], dx */ tick(s,UINT32_C(0x3c246d),4); wr(s,(sb(s,3)+((UINT32_C(0x7326))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2471): { /* push 0 */ tick(s,UINT32_C(0x3c2471),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2473): { /* push cs */ tick(s,UINT32_C(0x3c2473),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2474): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2474),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2477),16);s->ip=target;return; }
case UINT32_C(0x3c2477): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2477),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c247a): { /* push 0 */ tick(s,UINT32_C(0x3c247a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c247c): { /* push cs */ tick(s,UINT32_C(0x3c247c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c247d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c247d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2480),16);s->ip=target;return; }
case UINT32_C(0x3c2480): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2480),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2483): { /* push 0 */ tick(s,UINT32_C(0x3c2483),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2485): { /* push cs */ tick(s,UINT32_C(0x3c2485),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2486): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2486),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2489),16);s->ip=target;return; }
case UINT32_C(0x3c2489): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2489),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c248c): { /* push 0 */ tick(s,UINT32_C(0x3c248c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c248e): { /* push cs */ tick(s,UINT32_C(0x3c248e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c248f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c248f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2492),16);s->ip=target;return; }
case UINT32_C(0x3c2492): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2492),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2495): { /* push -0x1e */ tick(s,UINT32_C(0x3c2495),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c2497): { /* push cs */ tick(s,UINT32_C(0x3c2497),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2498): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2498),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x249b),16);s->ip=target;return; }
case UINT32_C(0x3c249b): { /* add sp, 2 */ tick(s,UINT32_C(0x3c249b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c249e): { /* push -0x29 */ tick(s,UINT32_C(0x3c249e),2); push(s,UINT32_C(0xffffffd7),16); }
case UINT32_C(0x3c24a0): { /* push cs */ tick(s,UINT32_C(0x3c24a0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c24a1): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c24a1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x24a4),16);s->ip=target;return; }
case UINT32_C(0x3c24a4): { /* add sp, 2 */ tick(s,UINT32_C(0x3c24a4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c24a7): { /* push 6 */ tick(s,UINT32_C(0x3c24a7),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x3c24a9): { /* push cs */ tick(s,UINT32_C(0x3c24a9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c24aa): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c24aa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x24ad),16);s->ip=target;return; }
case UINT32_C(0x3c24ad): { /* add sp, 2 */ tick(s,UINT32_C(0x3c24ad),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c24b0): { /* push 0x84 */ tick(s,UINT32_C(0x3c24b0),3); push(s,UINT32_C(0x84),16); }
case UINT32_C(0x3c24b3): { /* push cs */ tick(s,UINT32_C(0x3c24b3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c24b4): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c24b4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x24b7),16);s->ip=target;return; }
case UINT32_C(0x3c24b7): { /* add sp, 2 */ tick(s,UINT32_C(0x3c24b7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c24ba): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c24ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c24be): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c24be),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c24c3): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c24c3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c24c8): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c24c8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x24cd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c24cd): { /* add sp, 4 */ tick(s,UINT32_C(0x3c24cd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c24d0): { /* mov word ptr [0x7330], ax */ tick(s,UINT32_C(0x3c24d0),3); wr(s,(sb(s,3)+((UINT32_C(0x7330))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c24d3): { /* mov word ptr [0x7332], dx */ tick(s,UINT32_C(0x3c24d3),4); wr(s,(sb(s,3)+((UINT32_C(0x7332))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c24d7): { /* push 0 */ tick(s,UINT32_C(0x3c24d7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c24d9): { /* push cs */ tick(s,UINT32_C(0x3c24d9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c24da): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c24da),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x24dd),16);s->ip=target;return; }
case UINT32_C(0x3c24dd): { /* add sp, 2 */ tick(s,UINT32_C(0x3c24dd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c24e0): { /* push 0 */ tick(s,UINT32_C(0x3c24e0),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c24e2): { /* push cs */ tick(s,UINT32_C(0x3c24e2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c24e3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c24e3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x24e6),16);s->ip=target;return; }
case UINT32_C(0x3c24e6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c24e6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c24e9): { /* push 0 */ tick(s,UINT32_C(0x3c24e9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c24eb): { /* push cs */ tick(s,UINT32_C(0x3c24eb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c24ec): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c24ec),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x24ef),16);s->ip=target;return; }
case UINT32_C(0x3c24ef): { /* add sp, 2 */ tick(s,UINT32_C(0x3c24ef),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c24f2): { /* push 0 */ tick(s,UINT32_C(0x3c24f2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c24f4): { /* push cs */ tick(s,UINT32_C(0x3c24f4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c24f5): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c24f5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x24f8),16);s->ip=target;return; }
case UINT32_C(0x3c24f8): { /* add sp, 2 */ tick(s,UINT32_C(0x3c24f8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c24fb): { /* push -0x1e */ tick(s,UINT32_C(0x3c24fb),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c24fd): { /* push cs */ tick(s,UINT32_C(0x3c24fd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c24fe): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c24fe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2501),16);s->ip=target;return; }
case UINT32_C(0x3c2501): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2501),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2504): { /* push -0x29 */ tick(s,UINT32_C(0x3c2504),2); push(s,UINT32_C(0xffffffd7),16); }
case UINT32_C(0x3c2506): { /* push cs */ tick(s,UINT32_C(0x3c2506),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2507): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2507),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x250a),16);s->ip=target;return; }
case UINT32_C(0x3c250a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c250a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c250d): { /* push 7 */ tick(s,UINT32_C(0x3c250d),2); push(s,UINT32_C(0x7),16); }
case UINT32_C(0x3c250f): { /* push cs */ tick(s,UINT32_C(0x3c250f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2510): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2510),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2513),16);s->ip=target;return; }
case UINT32_C(0x3c2513): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2513),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2516): { /* push 0x84 */ tick(s,UINT32_C(0x3c2516),3); push(s,UINT32_C(0x84),16); }
case UINT32_C(0x3c2519): { /* push cs */ tick(s,UINT32_C(0x3c2519),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c251a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c251a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x251d),16);s->ip=target;return; }
case UINT32_C(0x3c251d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c251d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2520): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c2520),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c2524): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c2524),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c2529): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c2529),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c252e): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c252e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x2533),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2533): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2533),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2536): { /* mov word ptr [0x7344], ax */ tick(s,UINT32_C(0x3c2536),3); wr(s,(sb(s,3)+((UINT32_C(0x7344))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2539): { /* mov word ptr [0x7346], dx */ tick(s,UINT32_C(0x3c2539),4); wr(s,(sb(s,3)+((UINT32_C(0x7346))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c253d): { /* push 0 */ tick(s,UINT32_C(0x3c253d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c253f): { /* push cs */ tick(s,UINT32_C(0x3c253f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2540): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2540),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2543),16);s->ip=target;return; }
case UINT32_C(0x3c2543): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2543),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2546): { /* push 0 */ tick(s,UINT32_C(0x3c2546),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2548): { /* push cs */ tick(s,UINT32_C(0x3c2548),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2549): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2549),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x254c),16);s->ip=target;return; }
case UINT32_C(0x3c254c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c254c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c254f): { /* push 0 */ tick(s,UINT32_C(0x3c254f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2551): { /* push cs */ tick(s,UINT32_C(0x3c2551),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2552): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2552),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2555),16);s->ip=target;return; }
case UINT32_C(0x3c2555): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2555),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2558): { /* push 0 */ tick(s,UINT32_C(0x3c2558),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c255a): { /* push cs */ tick(s,UINT32_C(0x3c255a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c255b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c255b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x255e),16);s->ip=target;return; }
case UINT32_C(0x3c255e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c255e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2561): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c2561),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c2565): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c2565),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c256a): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c256a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c256f): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c256f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x2574),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2574): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2574),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2577): { /* mov word ptr [0x733c], ax */ tick(s,UINT32_C(0x3c2577),3); wr(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c257a): { /* mov word ptr [0x733e], dx */ tick(s,UINT32_C(0x3c257a),4); wr(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c257e): { /* push -0x10 */ tick(s,UINT32_C(0x3c257e),2); push(s,UINT32_C(0xfffffff0),16); }
case UINT32_C(0x3c2580): { /* push cs */ tick(s,UINT32_C(0x3c2580),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2581): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2581),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2584),16);s->ip=target;return; }
case UINT32_C(0x3c2584): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2584),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2587): { /* push 0 */ tick(s,UINT32_C(0x3c2587),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2589): { /* push 0x20 */ tick(s,UINT32_C(0x3c2589),2); push(s,UINT32_C(0x20),16); }
case UINT32_C(0x3c258b): { /* push cs */ tick(s,UINT32_C(0x3c258b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c258c): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c258c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x258f),16);s->ip=target;return; }
case UINT32_C(0x3c258f): { /* add sp, 4 */ tick(s,UINT32_C(0x3c258f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2592): { /* push 0 */ tick(s,UINT32_C(0x3c2592),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2594): { /* push cs */ tick(s,UINT32_C(0x3c2594),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2595): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2595),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2598),16);s->ip=target;return; }
case UINT32_C(0x3c2598): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2598),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c259b): { /* push -0xf */ tick(s,UINT32_C(0x3c259b),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c259d): { /* push cs */ tick(s,UINT32_C(0x3c259d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c259e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c259e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x25a1),16);s->ip=target;return; }
case UINT32_C(0x3c25a1): { /* add sp, 2 */ tick(s,UINT32_C(0x3c25a1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c25a4): { /* push -0x32 */ tick(s,UINT32_C(0x3c25a4),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c25a6): { /* push cs */ tick(s,UINT32_C(0x3c25a6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c25a7): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c25a7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x25aa),16);s->ip=target;return; }
case UINT32_C(0x3c25aa): { /* add sp, 2 */ tick(s,UINT32_C(0x3c25aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c25ad): { /* push 0 */ tick(s,UINT32_C(0x3c25ad),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c25af): { /* push 0x20 */ tick(s,UINT32_C(0x3c25af),2); push(s,UINT32_C(0x20),16); }
case UINT32_C(0x3c25b1): { /* push cs */ tick(s,UINT32_C(0x3c25b1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c25b2): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c25b2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x25b5),16);s->ip=target;return; }
case UINT32_C(0x3c25b5): { /* add sp, 4 */ tick(s,UINT32_C(0x3c25b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c25b8): { /* push 0 */ tick(s,UINT32_C(0x3c25b8),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c25ba): { /* push cs */ tick(s,UINT32_C(0x3c25ba),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c25bb): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c25bb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x25be),16);s->ip=target;return; }
case UINT32_C(0x3c25be): { /* add sp, 2 */ tick(s,UINT32_C(0x3c25be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c25c1): { /* push 0 */ tick(s,UINT32_C(0x3c25c1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c25c3): { /* push 0x25 */ tick(s,UINT32_C(0x3c25c3),2); push(s,UINT32_C(0x25),16); }
case UINT32_C(0x3c25c5): { /* push cs */ tick(s,UINT32_C(0x3c25c5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c25c6): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c25c6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x25c9),16);s->ip=target;return; }
case UINT32_C(0x3c25c9): { /* add sp, 4 */ tick(s,UINT32_C(0x3c25c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c25cc): { /* push 0 */ tick(s,UINT32_C(0x3c25cc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c25ce): { /* push 3 */ tick(s,UINT32_C(0x3c25ce),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x3c25d0): { /* push cs */ tick(s,UINT32_C(0x3c25d0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c25d1): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c25d1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x25d4),16);s->ip=target;return; }
case UINT32_C(0x3c25d4): { /* add sp, 4 */ tick(s,UINT32_C(0x3c25d4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c25d7): { /* push 0 */ tick(s,UINT32_C(0x3c25d7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c25d9): { /* push 7 */ tick(s,UINT32_C(0x3c25d9),2); push(s,UINT32_C(0x7),16); }
case UINT32_C(0x3c25db): { /* push cs */ tick(s,UINT32_C(0x3c25db),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c25dc): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c25dc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x25df),16);s->ip=target;return; }
case UINT32_C(0x3c25df): { /* add sp, 4 */ tick(s,UINT32_C(0x3c25df),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c25e2): { /* push -0xf */ tick(s,UINT32_C(0x3c25e2),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c25e4): { /* push cs */ tick(s,UINT32_C(0x3c25e4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c25e5): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c25e5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x25e8),16);s->ip=target;return; }
case UINT32_C(0x3c25e8): { /* add sp, 2 */ tick(s,UINT32_C(0x3c25e8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c25eb): { /* push -0x32 */ tick(s,UINT32_C(0x3c25eb),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c25ed): { /* push cs */ tick(s,UINT32_C(0x3c25ed),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c25ee): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c25ee),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x25f1),16);s->ip=target;return; }
case UINT32_C(0x3c25f1): { /* add sp, 2 */ tick(s,UINT32_C(0x3c25f1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c25f4): { /* push 0 */ tick(s,UINT32_C(0x3c25f4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c25f6): { /* push 0x20 */ tick(s,UINT32_C(0x3c25f6),2); push(s,UINT32_C(0x20),16); }
case UINT32_C(0x3c25f8): { /* push cs */ tick(s,UINT32_C(0x3c25f8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c25f9): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c25f9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x25fc),16);s->ip=target;return; }
case UINT32_C(0x3c25fc): { /* add sp, 4 */ tick(s,UINT32_C(0x3c25fc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c25ff): { /* push 0 */ tick(s,UINT32_C(0x3c25ff),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2601): { /* push cs */ tick(s,UINT32_C(0x3c2601),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2602): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2602),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2605),16);s->ip=target;return; }
case UINT32_C(0x3c2605): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2605),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2608): { /* push 0 */ tick(s,UINT32_C(0x3c2608),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c260a): { /* push 0x26 */ tick(s,UINT32_C(0x3c260a),2); push(s,UINT32_C(0x26),16); }
case UINT32_C(0x3c260c): { /* push cs */ tick(s,UINT32_C(0x3c260c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c260d): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c260d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2610),16);s->ip=target;return; }
case UINT32_C(0x3c2610): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2610),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2613): { /* push 0 */ tick(s,UINT32_C(0x3c2613),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2615): { /* push 2 */ tick(s,UINT32_C(0x3c2615),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x3c2617): { /* push cs */ tick(s,UINT32_C(0x3c2617),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2618): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2618),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x261b),16);s->ip=target;return; }
case UINT32_C(0x3c261b): { /* add sp, 4 */ tick(s,UINT32_C(0x3c261b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c261e): { /* push -0xf */ tick(s,UINT32_C(0x3c261e),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c2620): { /* push cs */ tick(s,UINT32_C(0x3c2620),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2621): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2621),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2624),16);s->ip=target;return; }
case UINT32_C(0x3c2624): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2624),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2627): { /* push -0x32 */ tick(s,UINT32_C(0x3c2627),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c2629): { /* push cs */ tick(s,UINT32_C(0x3c2629),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c262a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c262a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x262d),16);s->ip=target;return; }
case UINT32_C(0x3c262d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c262d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2630): { /* push 0 */ tick(s,UINT32_C(0x3c2630),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2632): { /* push 0x20 */ tick(s,UINT32_C(0x3c2632),2); push(s,UINT32_C(0x20),16); }
case UINT32_C(0x3c2634): { /* push cs */ tick(s,UINT32_C(0x3c2634),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2635): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2635),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2638),16);s->ip=target;return; }
case UINT32_C(0x3c2638): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2638),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c263b): { /* push 0 */ tick(s,UINT32_C(0x3c263b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c263d): { /* push cs */ tick(s,UINT32_C(0x3c263d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c263e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c263e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2641),16);s->ip=target;return; }
case UINT32_C(0x3c2641): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2641),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2644): { /* push 0 */ tick(s,UINT32_C(0x3c2644),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2646): { /* push 0x27 */ tick(s,UINT32_C(0x3c2646),2); push(s,UINT32_C(0x27),16); }
case UINT32_C(0x3c2648): { /* push cs */ tick(s,UINT32_C(0x3c2648),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2649): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2649),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x264c),16);s->ip=target;return; }
case UINT32_C(0x3c264c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c264c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c264f): { /* mov es, word ptr [0x6f12] */ tick(s,UINT32_C(0x3c264f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f12))&65535u)),16)); }
case UINT32_C(0x3c2653): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x3c2653),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c2659): { /* je 0x3c2662 */ tick(s,UINT32_C(0x3c2659),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2662))&65535u));return;} }
case UINT32_C(0x3c265b): { /* mov ax, 1 */ tick(s,UINT32_C(0x3c265b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c265e): { /* cdq  */ tick(s,UINT32_C(0x3c265e),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c265f): { /* jmp 0x3c2666 */ if(rd(s,UINT32_C(0x3c265f),16)==0x9090){record_tick(s,UINT32_C(0x3c265f));record_tick(s,UINT32_C(0x3c2660));s->ip=UINT32_C(0x3c2661);return;}tick(s,UINT32_C(0x3c265f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2666))&65535u));return; }
case UINT32_C(0x3c2661): { /* nop  */ tick(s,UINT32_C(0x3c2661),1);  }
case UINT32_C(0x3c2662): { /* mov ax, 2 */ tick(s,UINT32_C(0x3c2662),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2665): { /* cdq  */ tick(s,UINT32_C(0x3c2665),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2666): { /* push dx */ tick(s,UINT32_C(0x3c2666),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2667): { /* push ax */ tick(s,UINT32_C(0x3c2667),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2668): { /* push cs */ tick(s,UINT32_C(0x3c2668),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2669): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2669),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x266c),16);s->ip=target;return; }
case UINT32_C(0x3c266c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c266c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c266f): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c266f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c2673): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c2673),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c2678): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c2678),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c267d): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c267d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x2682),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2682): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2682),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2685): { /* mov word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x3c2685),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2688): { /* mov word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x3c2688),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c268b): { /* push 0 */ tick(s,UINT32_C(0x3c268b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c268d): { /* push word ptr [0x7342] */ tick(s,UINT32_C(0x3c268d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7342))&65535u)),16),16); }
case UINT32_C(0x3c2691): { /* push word ptr [0x7340] */ tick(s,UINT32_C(0x3c2691),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7340))&65535u)),16),16); }
case UINT32_C(0x3c2695): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c2695),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c2699): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c2699),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c269e): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c269e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c26a3): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c26a3),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x26a8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c26a8): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c26a8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c26ab): { /* mov al, byte ptr [0x733f] */ tick(s,UINT32_C(0x3c26ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c26ae): { /* cwde  */ tick(s,UINT32_C(0x3c26ae),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c26af): { /* push ax */ tick(s,UINT32_C(0x3c26af),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c26b0): { /* push cs */ tick(s,UINT32_C(0x3c26b0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c26b1): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c26b1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x26b4),16);s->ip=target;return; }
case UINT32_C(0x3c26b4): { /* add sp, 2 */ tick(s,UINT32_C(0x3c26b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c26b7): { /* push word ptr [0x733e] */ tick(s,UINT32_C(0x3c26b7),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),16),16); }
case UINT32_C(0x3c26bb): { /* push cs */ tick(s,UINT32_C(0x3c26bb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c26bc): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c26bc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x26bf),16);s->ip=target;return; }
case UINT32_C(0x3c26bf): { /* add sp, 2 */ tick(s,UINT32_C(0x3c26bf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c26c2): { /* mov al, byte ptr [0x733d] */ tick(s,UINT32_C(0x3c26c2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c26c5): { /* cwde  */ tick(s,UINT32_C(0x3c26c5),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c26c6): { /* push ax */ tick(s,UINT32_C(0x3c26c6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c26c7): { /* push cs */ tick(s,UINT32_C(0x3c26c7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c26c8): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c26c8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x26cb),16);s->ip=target;return; }
case UINT32_C(0x3c26cb): { /* add sp, 2 */ tick(s,UINT32_C(0x3c26cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c26ce): { /* push word ptr [0x733c] */ tick(s,UINT32_C(0x3c26ce),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),16),16); }
case UINT32_C(0x3c26d2): { /* push cs */ tick(s,UINT32_C(0x3c26d2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c26d3): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c26d3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x26d6),16);s->ip=target;return; }
case UINT32_C(0x3c26d6): { /* add sp, 2 */ tick(s,UINT32_C(0x3c26d6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c26d9): { /* push 0 */ tick(s,UINT32_C(0x3c26d9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c26db): { /* push word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3c26db),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c26de): { /* push word ptr [bp - 0x20] */ tick(s,UINT32_C(0x3c26de),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c26e1): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c26e1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c26e5): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c26e5),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c26ea): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c26ea),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c26ef): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c26ef),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x26f4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c26f4): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c26f4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c26f7): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c26f7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c26fb): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c26fb),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c2700): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c2700),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c2705): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c2705),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x270a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c270a): { /* add sp, 4 */ tick(s,UINT32_C(0x3c270a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c270d): { /* mov word ptr [0x733c], ax */ tick(s,UINT32_C(0x3c270d),3); wr(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2710): { /* mov word ptr [0x733e], dx */ tick(s,UINT32_C(0x3c2710),4); wr(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2714): { /* push -0x10 */ tick(s,UINT32_C(0x3c2714),2); push(s,UINT32_C(0xfffffff0),16); }
case UINT32_C(0x3c2716): { /* push cs */ tick(s,UINT32_C(0x3c2716),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2717): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2717),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x271a),16);s->ip=target;return; }
case UINT32_C(0x3c271a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c271a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c271d): { /* push 0 */ tick(s,UINT32_C(0x3c271d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c271f): { /* push 0x21 */ tick(s,UINT32_C(0x3c271f),2); push(s,UINT32_C(0x21),16); }
case UINT32_C(0x3c2721): { /* push cs */ tick(s,UINT32_C(0x3c2721),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2722): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2722),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2725),16);s->ip=target;return; }
case UINT32_C(0x3c2725): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2725),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2728): { /* push 0 */ tick(s,UINT32_C(0x3c2728),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c272a): { /* push cs */ tick(s,UINT32_C(0x3c272a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c272b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c272b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x272e),16);s->ip=target;return; }
case UINT32_C(0x3c272e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c272e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2731): { /* push -0xf */ tick(s,UINT32_C(0x3c2731),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c2733): { /* push cs */ tick(s,UINT32_C(0x3c2733),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2734): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2734),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2737),16);s->ip=target;return; }
case UINT32_C(0x3c2737): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2737),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c273a): { /* push -0x32 */ tick(s,UINT32_C(0x3c273a),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c273c): { /* push cs */ tick(s,UINT32_C(0x3c273c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c273d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c273d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2740),16);s->ip=target;return; }
case UINT32_C(0x3c2740): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2740),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2743): { /* push 0 */ tick(s,UINT32_C(0x3c2743),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2745): { /* push 0x21 */ tick(s,UINT32_C(0x3c2745),2); push(s,UINT32_C(0x21),16); }
case UINT32_C(0x3c2747): { /* push cs */ tick(s,UINT32_C(0x3c2747),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2748): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2748),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x274b),16);s->ip=target;return; }
case UINT32_C(0x3c274b): { /* add sp, 4 */ tick(s,UINT32_C(0x3c274b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c274e): { /* push 0 */ tick(s,UINT32_C(0x3c274e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2750): { /* push cs */ tick(s,UINT32_C(0x3c2750),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2751): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2751),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2754),16);s->ip=target;return; }
case UINT32_C(0x3c2754): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2754),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2757): { /* push 0 */ tick(s,UINT32_C(0x3c2757),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2759): { /* push 0x32 */ tick(s,UINT32_C(0x3c2759),2); push(s,UINT32_C(0x32),16); }
case UINT32_C(0x3c275b): { /* push cs */ tick(s,UINT32_C(0x3c275b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c275c): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c275c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x275f),16);s->ip=target;return; }
case UINT32_C(0x3c275f): { /* add sp, 4 */ tick(s,UINT32_C(0x3c275f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c2762);return;
case UINT32_C(0x3c2760): { /* les ax, ptr [si] */ tick(s,UINT32_C(0x3c2760),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2762): { /* mov es, word ptr [0x6f02] */ tick(s,UINT32_C(0x3c2762),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f02))&65535u)),16)); }
case UINT32_C(0x3c2766): { /* les bx, ptr es:[0xd44] */ tick(s,UINT32_C(0x3c2766),5); uint32_t a=(sb(s,0)+((UINT32_C(0xd44))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c276b): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c276b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c276f): { /* add ax, 0x76c */ tick(s,UINT32_C(0x3c276f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2772): { /* cdq  */ tick(s,UINT32_C(0x3c2772),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2773): { /* push dx */ tick(s,UINT32_C(0x3c2773),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2774): { /* push ax */ tick(s,UINT32_C(0x3c2774),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2775): { /* push cs */ tick(s,UINT32_C(0x3c2775),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2776): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2776),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2779),16);s->ip=target;return; }
case UINT32_C(0x3c2779): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2779),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c277c): { /* mov es, word ptr [0x6f02] */ tick(s,UINT32_C(0x3c277c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f02))&65535u)),16)); }
case UINT32_C(0x3c2780): { /* les bx, ptr es:[0xd44] */ tick(s,UINT32_C(0x3c2780),5); uint32_t a=(sb(s,0)+((UINT32_C(0xd44))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2785): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c2785),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c2789);return;
case UINT32_C(0x3c2788): { /* or byte ptr [bx + si - 0x67], al */ tick(s,UINT32_C(0x3c2788),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff99) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff99) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3c278b);return;
case UINT32_C(0x3c2789): { /* inc ax */ tick(s,UINT32_C(0x3c2789),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c278a): { /* cdq  */ tick(s,UINT32_C(0x3c278a),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c278b): { /* push dx */ tick(s,UINT32_C(0x3c278b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c278c): { /* push ax */ tick(s,UINT32_C(0x3c278c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c278d): { /* push cs */ tick(s,UINT32_C(0x3c278d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c278e): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c278e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2791),16);s->ip=target;return; }
case UINT32_C(0x3c2791): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2791),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2794): { /* mov es, word ptr [0x6f02] */ tick(s,UINT32_C(0x3c2794),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f02))&65535u)),16)); }
case UINT32_C(0x3c2798): { /* les bx, ptr es:[0xd44] */ tick(s,UINT32_C(0x3c2798),5); uint32_t a=(sb(s,0)+((UINT32_C(0xd44))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c279d): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c279d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c27a1): { /* cdq  */ tick(s,UINT32_C(0x3c27a1),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c27a2): { /* push dx */ tick(s,UINT32_C(0x3c27a2),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c27a3): { /* push ax */ tick(s,UINT32_C(0x3c27a3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c27a4): { /* push cs */ tick(s,UINT32_C(0x3c27a4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c27a5): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c27a5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x27a8),16);s->ip=target;return; }
case UINT32_C(0x3c27a8): { /* add sp, 4 */ tick(s,UINT32_C(0x3c27a8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c27ab): { /* mov es, word ptr [0x6f02] */ tick(s,UINT32_C(0x3c27ab),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f02))&65535u)),16)); }
case UINT32_C(0x3c27af): { /* les bx, ptr es:[0xd44] */ tick(s,UINT32_C(0x3c27af),5); uint32_t a=(sb(s,0)+((UINT32_C(0xd44))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c27b4): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c27b4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c27b8): { /* cdq  */ tick(s,UINT32_C(0x3c27b8),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c27b9): { /* push dx */ tick(s,UINT32_C(0x3c27b9),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c27ba): { /* push ax */ tick(s,UINT32_C(0x3c27ba),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c27bb): { /* push cs */ tick(s,UINT32_C(0x3c27bb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c27bc): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c27bc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x27bf),16);s->ip=target;return; }
case UINT32_C(0x3c27bf): { /* add sp, 4 */ tick(s,UINT32_C(0x3c27bf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c27c2): { /* mov es, word ptr [0x6f02] */ tick(s,UINT32_C(0x3c27c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f02))&65535u)),16)); }
case UINT32_C(0x3c27c6): { /* les bx, ptr es:[0xd44] */ tick(s,UINT32_C(0x3c27c6),5); uint32_t a=(sb(s,0)+((UINT32_C(0xd44))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c27cb): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c27cb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3c27cf);return;
case UINT32_C(0x3c27cc): { /* mov ax, word ptr [bx + 2] */ tick(s,UINT32_C(0x3c27cc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c27cf): { /* cdq  */ tick(s,UINT32_C(0x3c27cf),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c27d0): { /* push dx */ tick(s,UINT32_C(0x3c27d0),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c27d1): { /* push ax */ tick(s,UINT32_C(0x3c27d1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c27d2): { /* push cs */ tick(s,UINT32_C(0x3c27d2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c27d3): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c27d3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x27d6),16);s->ip=target;return; }
case UINT32_C(0x3c27d6): { /* add sp, 4 */ tick(s,UINT32_C(0x3c27d6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c27d9): { /* mov es, word ptr [0x6f02] */ tick(s,UINT32_C(0x3c27d9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f02))&65535u)),16)); }
case UINT32_C(0x3c27dd): { /* les bx, ptr es:[0xd44] */ tick(s,UINT32_C(0x3c27dd),5); uint32_t a=(sb(s,0)+((UINT32_C(0xd44))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c27e2): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c27e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c27e5): { /* cdq  */ tick(s,UINT32_C(0x3c27e5),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c27e6): { /* push dx */ tick(s,UINT32_C(0x3c27e6),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c27e7): { /* push ax */ tick(s,UINT32_C(0x3c27e7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c27e8): { /* push cs */ tick(s,UINT32_C(0x3c27e8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c27e9): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c27e9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x27ec),16);s->ip=target;return; }
case UINT32_C(0x3c27ec): { /* add sp, 4 */ tick(s,UINT32_C(0x3c27ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c27ef): { /* mov es, word ptr [0x6f14] */ tick(s,UINT32_C(0x3c27ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f14))&65535u)),16)); }
case UINT32_C(0x3c27f3): { /* cmp byte ptr es:[0x340a], 0 */ tick(s,UINT32_C(0x3c27f3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3c27f9);return;
case UINT32_C(0x3c27f4): { /* cmp byte ptr [0x340a], 0 */ tick(s,UINT32_C(0x3c27f4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x340a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c27f9): { /* je 0x3c2839 */ tick(s,UINT32_C(0x3c27f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2839))&65535u));return;} }
case UINT32_C(0x3c27fb): { /* push -0xf */ tick(s,UINT32_C(0x3c27fb),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c27fd): { /* push cs */ tick(s,UINT32_C(0x3c27fd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c27fe): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c27fe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2801),16);s->ip=target;return; }
case UINT32_C(0x3c2801): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2801),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2804): { /* push -0x32 */ tick(s,UINT32_C(0x3c2804),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c2806): { /* push cs */ tick(s,UINT32_C(0x3c2806),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2807): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2807),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x280a),16);s->ip=target;return; }
case UINT32_C(0x3c280a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c280a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c280d): { /* push 0 */ tick(s,UINT32_C(0x3c280d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c280f): { /* push 0x21 */ tick(s,UINT32_C(0x3c280f),2); push(s,UINT32_C(0x21),16); }
case UINT32_C(0x3c2811): { /* push cs */ tick(s,UINT32_C(0x3c2811),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2812): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2812),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2815),16);s->ip=target;return; }
case UINT32_C(0x3c2815): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2815),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2818): { /* push 0 */ tick(s,UINT32_C(0x3c2818),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c281a): { /* push cs */ tick(s,UINT32_C(0x3c281a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c281b): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c281b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x281e),16);s->ip=target;return; }
case UINT32_C(0x3c281e): { /* add sp, 2 */ tick(s,UINT32_C(0x3c281e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2821): { /* push 0 */ tick(s,UINT32_C(0x3c2821),2); push(s,UINT32_C(0x0),16); }
s->ip=UINT32_C(0x3c2823);return;
case UINT32_C(0x3c2822): { /* add byte ptr [bp + si + 0x33], ch */ tick(s,UINT32_C(0x3c2822),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x33) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x33) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3c2825);return;
case UINT32_C(0x3c2823): { /* push 0x33 */ tick(s,UINT32_C(0x3c2823),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x3c2825): { /* push cs */ tick(s,UINT32_C(0x3c2825),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2826): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2826),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2829),16);s->ip=target;return; }
case UINT32_C(0x3c2829): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2829),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c282c): { /* push 0x338 */ tick(s,UINT32_C(0x3c282c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3c282f): { /* push 0x2d96 */ tick(s,UINT32_C(0x3c282f),3); push(s,UINT32_C(0x2d96),16); }
case UINT32_C(0x3c2832): { /* push cs */ tick(s,UINT32_C(0x3c2832),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2833): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c2833),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x2836),16);s->ip=target;return; }
case UINT32_C(0x3c2836): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2836),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2839): { /* push -0xf */ tick(s,UINT32_C(0x3c2839),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c283b): { /* push cs */ tick(s,UINT32_C(0x3c283b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c283c): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c283c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x283f),16);s->ip=target;return; }
case UINT32_C(0x3c283f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c283f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2842): { /* push -0x32 */ tick(s,UINT32_C(0x3c2842),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c2844): { /* push cs */ tick(s,UINT32_C(0x3c2844),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2845): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2845),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2848),16);s->ip=target;return; }
case UINT32_C(0x3c2848): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2848),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c284b): { /* push 0 */ tick(s,UINT32_C(0x3c284b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c284d): { /* push 0x21 */ tick(s,UINT32_C(0x3c284d),2); push(s,UINT32_C(0x21),16); }
case UINT32_C(0x3c284f): { /* push cs */ tick(s,UINT32_C(0x3c284f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2850): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2850),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2853),16);s->ip=target;return; }
case UINT32_C(0x3c2853): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2853),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2856): { /* push 0 */ tick(s,UINT32_C(0x3c2856),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2858): { /* push cs */ tick(s,UINT32_C(0x3c2858),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2859): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2859),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x285c),16);s->ip=target;return; }
case UINT32_C(0x3c285c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c285c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c285f): { /* push 0 */ tick(s,UINT32_C(0x3c285f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2861): { /* push 0x34 */ tick(s,UINT32_C(0x3c2861),2); push(s,UINT32_C(0x34),16); }
case UINT32_C(0x3c2863): { /* push cs */ tick(s,UINT32_C(0x3c2863),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2864): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2864),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2867),16);s->ip=target;return; }
case UINT32_C(0x3c2867): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2867),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c286a): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c286a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c286e): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c286e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c2873): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c2873),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c2878): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c2878),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x287d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c287d): { /* add sp, 4 */ tick(s,UINT32_C(0x3c287d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2880): { /* mov word ptr [0x732c], ax */ tick(s,UINT32_C(0x3c2880),3); wr(s,(sb(s,3)+((UINT32_C(0x732c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2883): { /* mov word ptr [0x732e], dx */ tick(s,UINT32_C(0x3c2883),4); wr(s,(sb(s,3)+((UINT32_C(0x732e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2887): { /* push 0 */ tick(s,UINT32_C(0x3c2887),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2889): { /* push cs */ tick(s,UINT32_C(0x3c2889),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c288a): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c288a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x288d),16);s->ip=target;return; }
case UINT32_C(0x3c288d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c288d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2890): { /* push -0xf */ tick(s,UINT32_C(0x3c2890),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c2892): { /* push cs */ tick(s,UINT32_C(0x3c2892),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2893): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2893),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2896),16);s->ip=target;return; }
case UINT32_C(0x3c2896): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2896),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2899): { /* push -0x32 */ tick(s,UINT32_C(0x3c2899),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c289b): { /* push cs */ tick(s,UINT32_C(0x3c289b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c289c): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c289c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x289f),16);s->ip=target;return; }
case UINT32_C(0x3c289f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c289f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c28a2): { /* push 0 */ tick(s,UINT32_C(0x3c28a2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c28a4): { /* push 0x21 */ tick(s,UINT32_C(0x3c28a4),2); push(s,UINT32_C(0x21),16); }
case UINT32_C(0x3c28a6): { /* push cs */ tick(s,UINT32_C(0x3c28a6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c28a7): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c28a7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x28aa),16);s->ip=target;return; }
case UINT32_C(0x3c28aa): { /* add sp, 4 */ tick(s,UINT32_C(0x3c28aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c28ad): { /* push 0 */ tick(s,UINT32_C(0x3c28ad),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c28af): { /* push cs */ tick(s,UINT32_C(0x3c28af),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c28b0): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c28b0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x28b3),16);s->ip=target;return; }
case UINT32_C(0x3c28b3): { /* add sp, 2 */ tick(s,UINT32_C(0x3c28b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c28b6): { /* push 0 */ tick(s,UINT32_C(0x3c28b6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c28b8): { /* push 0x35 */ tick(s,UINT32_C(0x3c28b8),2); push(s,UINT32_C(0x35),16); }
case UINT32_C(0x3c28ba): { /* push cs */ tick(s,UINT32_C(0x3c28ba),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c28bb): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c28bb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x28be),16);s->ip=target;return; }
case UINT32_C(0x3c28be): { /* add sp, 4 */ tick(s,UINT32_C(0x3c28be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c28c1): { /* push 0 */ tick(s,UINT32_C(0x3c28c1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c28c3): { /* push 2 */ tick(s,UINT32_C(0x3c28c3),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x3c28c5): { /* push cs */ tick(s,UINT32_C(0x3c28c5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c28c6): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c28c6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x28c9),16);s->ip=target;return; }
case UINT32_C(0x3c28c9): { /* add sp, 4 */ tick(s,UINT32_C(0x3c28c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c28cc): { /* push -0xf */ tick(s,UINT32_C(0x3c28cc),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c28ce): { /* push cs */ tick(s,UINT32_C(0x3c28ce),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c28cf): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c28cf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x28d2),16);s->ip=target;return; }
case UINT32_C(0x3c28d2): { /* add sp, 2 */ tick(s,UINT32_C(0x3c28d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c28d5): { /* push -0x32 */ tick(s,UINT32_C(0x3c28d5),2); push(s,UINT32_C(0xffffffce),16); }
case UINT32_C(0x3c28d7): { /* push cs */ tick(s,UINT32_C(0x3c28d7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c28d8): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c28d8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x28db),16);s->ip=target;return; }
case UINT32_C(0x3c28db): { /* add sp, 2 */ tick(s,UINT32_C(0x3c28db),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c28de): { /* push 0 */ tick(s,UINT32_C(0x3c28de),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c28e0): { /* push 0x21 */ tick(s,UINT32_C(0x3c28e0),2); push(s,UINT32_C(0x21),16); }
case UINT32_C(0x3c28e2): { /* push cs */ tick(s,UINT32_C(0x3c28e2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c28e3): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c28e3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x28e6),16);s->ip=target;return; }
case UINT32_C(0x3c28e6): { /* add sp, 4 */ tick(s,UINT32_C(0x3c28e6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c28e9): { /* push 0 */ tick(s,UINT32_C(0x3c28e9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c28eb): { /* push cs */ tick(s,UINT32_C(0x3c28eb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c28ec): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c28ec),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x28ef),16);s->ip=target;return; }
case UINT32_C(0x3c28ef): { /* add sp, 2 */ tick(s,UINT32_C(0x3c28ef),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c28f2): { /* push 0 */ tick(s,UINT32_C(0x3c28f2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c28f4): { /* push 0x36 */ tick(s,UINT32_C(0x3c28f4),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x3c28f6): { /* push cs */ tick(s,UINT32_C(0x3c28f6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c28f7): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c28f7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x28fa),16);s->ip=target;return; }
case UINT32_C(0x3c28fa): { /* add sp, 4 */ tick(s,UINT32_C(0x3c28fa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c28fd): { /* mov es, word ptr [0x6f00] */ tick(s,UINT32_C(0x3c28fd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f00))&65535u)),16)); }
case UINT32_C(0x3c2901): { /* cmp word ptr es:[0x33c6], 0 */ tick(s,UINT32_C(0x3c2901),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33c6))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2907): { /* jne 0x3c2910 */ tick(s,UINT32_C(0x3c2907),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2910))&65535u));return;} }
case UINT32_C(0x3c2909): { /* mov ax, 2 */ tick(s,UINT32_C(0x3c2909),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c290c): { /* cdq  */ tick(s,UINT32_C(0x3c290c),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c290d): { /* jmp 0x3c2914 */ if(rd(s,UINT32_C(0x3c290d),16)==0x9090){record_tick(s,UINT32_C(0x3c290d));record_tick(s,UINT32_C(0x3c290e));s->ip=UINT32_C(0x3c290f);return;}tick(s,UINT32_C(0x3c290d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2914))&65535u));return; }
case UINT32_C(0x3c290f): { /* nop  */ tick(s,UINT32_C(0x3c290f),1);  }
case UINT32_C(0x3c2910): { /* mov ax, 0x66 */ tick(s,UINT32_C(0x3c2910),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x66)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2913): { /* cdq  */ tick(s,UINT32_C(0x3c2913),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2914): { /* push dx */ tick(s,UINT32_C(0x3c2914),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2915): { /* push ax */ tick(s,UINT32_C(0x3c2915),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2916): { /* push cs */ tick(s,UINT32_C(0x3c2916),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2917): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2917),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x291a),16);s->ip=target;return; }
case UINT32_C(0x3c291a): { /* add sp, 4 */ tick(s,UINT32_C(0x3c291a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c291d): { /* mov es, word ptr [0x6f16] */ tick(s,UINT32_C(0x3c291d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f16))&65535u)),16)); }
case UINT32_C(0x3c2921): { /* mov al, byte ptr es:[0x3488] */ tick(s,UINT32_C(0x3c2921),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3488))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c2925): { /* cwde  */ tick(s,UINT32_C(0x3c2925),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2926): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x3c2926),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2929): { /* cdq  */ tick(s,UINT32_C(0x3c2929),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c292a): { /* push dx */ tick(s,UINT32_C(0x3c292a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c292b): { /* push ax */ tick(s,UINT32_C(0x3c292b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c292c): { /* push cs */ tick(s,UINT32_C(0x3c292c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c292d): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c292d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2930),16);s->ip=target;return; }
case UINT32_C(0x3c2930): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2930),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2933): { /* mov es, word ptr [0x6f16] */ tick(s,UINT32_C(0x3c2933),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f16))&65535u)),16)); }
case UINT32_C(0x3c2937): { /* mov al, byte ptr es:[0x348a] */ tick(s,UINT32_C(0x3c2937),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x348a))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c293b): { /* cwde  */ tick(s,UINT32_C(0x3c293b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c293c): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x3c293c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c293f): { /* cdq  */ tick(s,UINT32_C(0x3c293f),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2940): { /* push dx */ tick(s,UINT32_C(0x3c2940),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2941): { /* push ax */ tick(s,UINT32_C(0x3c2941),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2942): { /* push cs */ tick(s,UINT32_C(0x3c2942),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2943): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2943),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2946),16);s->ip=target;return; }
case UINT32_C(0x3c2946): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2946),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2949): { /* mov es, word ptr [0x6f16] */ tick(s,UINT32_C(0x3c2949),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f16))&65535u)),16)); }
case UINT32_C(0x3c294d): { /* cmp byte ptr es:[0x348b], 0x20 */ tick(s,UINT32_C(0x3c294d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x348b))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c2953): { /* je 0x3c2964 */ tick(s,UINT32_C(0x3c2953),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2964))&65535u));return;} }
case UINT32_C(0x3c2955): { /* mov al, byte ptr es:[0x348b] */ tick(s,UINT32_C(0x3c2955),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x348b))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c2959): { /* add al, 0x80 */ tick(s,UINT32_C(0x3c2959),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c295b): { /* cwde  */ tick(s,UINT32_C(0x3c295b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c295c): { /* push ax */ tick(s,UINT32_C(0x3c295c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c295d): { /* push cs */ tick(s,UINT32_C(0x3c295d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c295e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c295e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2961),16);s->ip=target;return; }
case UINT32_C(0x3c2961): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2961),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2964): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c2964),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c2968): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c2968),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c296d): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c296d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c2972): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c2972),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x2977),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2977): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2977),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c297a): { /* mov word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x3c297a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c297d): { /* mov word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x3c297d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2980): { /* push 0 */ tick(s,UINT32_C(0x3c2980),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2982): { /* push word ptr [0x732a] */ tick(s,UINT32_C(0x3c2982),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x732a))&65535u)),16),16); }
case UINT32_C(0x3c2986): { /* push word ptr [0x7328] */ tick(s,UINT32_C(0x3c2986),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7328))&65535u)),16),16); }
case UINT32_C(0x3c298a): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c298a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c298e): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c298e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c2993): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c2993),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c2998): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c2998),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x299d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c299d): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c299d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c29a0): { /* mov al, byte ptr [0x733f] */ tick(s,UINT32_C(0x3c29a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c29a3): { /* cwde  */ tick(s,UINT32_C(0x3c29a3),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c29a4): { /* push ax */ tick(s,UINT32_C(0x3c29a4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c29a5): { /* push cs */ tick(s,UINT32_C(0x3c29a5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c29a6): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c29a6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x29a9),16);s->ip=target;return; }
case UINT32_C(0x3c29a9): { /* add sp, 2 */ tick(s,UINT32_C(0x3c29a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c29ac): { /* push word ptr [0x733e] */ tick(s,UINT32_C(0x3c29ac),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),16),16); }
case UINT32_C(0x3c29b0): { /* push cs */ tick(s,UINT32_C(0x3c29b0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c29b1): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c29b1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x29b4),16);s->ip=target;return; }
case UINT32_C(0x3c29b4): { /* add sp, 2 */ tick(s,UINT32_C(0x3c29b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c29b7): { /* mov al, byte ptr [0x733d] */ tick(s,UINT32_C(0x3c29b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c29ba): { /* cwde  */ tick(s,UINT32_C(0x3c29ba),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c29bb): { /* push ax */ tick(s,UINT32_C(0x3c29bb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c29bc): { /* push cs */ tick(s,UINT32_C(0x3c29bc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c29bd): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c29bd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x29c0),16);s->ip=target;return; }
case UINT32_C(0x3c29c0): { /* add sp, 2 */ tick(s,UINT32_C(0x3c29c0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c29c3): { /* push word ptr [0x733c] */ tick(s,UINT32_C(0x3c29c3),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),16),16); }
case UINT32_C(0x3c29c7): { /* push cs */ tick(s,UINT32_C(0x3c29c7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c29c8): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c29c8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x29cb),16);s->ip=target;return; }
case UINT32_C(0x3c29cb): { /* add sp, 2 */ tick(s,UINT32_C(0x3c29cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c29ce): { /* push 0 */ tick(s,UINT32_C(0x3c29ce),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c29d0): { /* push word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3c29d0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c29d3): { /* push word ptr [bp - 0x20] */ tick(s,UINT32_C(0x3c29d3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c29d6): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c29d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c29da): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c29da),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c29df): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c29df),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c29e4): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c29e4),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x29e9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c29e9): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c29e9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c29ec): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c29ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c29f0): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c29f0),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c29f5): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c29f5),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c29fa): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c29fa),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x29ff),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c29ff): { /* add sp, 4 */ tick(s,UINT32_C(0x3c29ff),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2a02): { /* mov word ptr [0x733c], ax */ tick(s,UINT32_C(0x3c2a02),3); wr(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2a05): { /* mov word ptr [0x733e], dx */ tick(s,UINT32_C(0x3c2a05),4); wr(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2a09): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x3c2a09),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c2a0e): { /* mov si, 1 */ tick(s,UINT32_C(0x3c2a0e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2a11): { /* jmp 0x3c2a15 */ if(rd(s,UINT32_C(0x3c2a11),16)==0x9090){record_tick(s,UINT32_C(0x3c2a11));record_tick(s,UINT32_C(0x3c2a12));s->ip=UINT32_C(0x3c2a13);return;}tick(s,UINT32_C(0x3c2a11),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2a15))&65535u));return; }
case UINT32_C(0x3c2a13): { /* nop  */ tick(s,UINT32_C(0x3c2a13),1);  }
case UINT32_C(0x3c2a14): { /* inc si */ tick(s,UINT32_C(0x3c2a14),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2a15): { /* mov es, word ptr [0x6f04] */ tick(s,UINT32_C(0x3c2a15),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f04))&65535u)),16)); }
case UINT32_C(0x3c2a19): { /* cmp word ptr es:[0x33fa], si */ tick(s,UINT32_C(0x3c2a19),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2a1e): { /* jae 0x3c2a23 */ tick(s,UINT32_C(0x3c2a1e),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2a23))&65535u));return;} }
case UINT32_C(0x3c2a20): { /* jmp 0x3c2c44 */ tick(s,UINT32_C(0x3c2a20),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c2c44))&65535u));return; }
case UINT32_C(0x3c2a23): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2a23),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2a27): { /* imul bx, si, 0x16 */ tick(s,UINT32_C(0x3c2a27),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2a2a): { /* test byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x3c2a2a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c2a30): { /* jne 0x3c2a35 */ tick(s,UINT32_C(0x3c2a30),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2a35))&65535u));return;} }
case UINT32_C(0x3c2a32): { /* jmp 0x3c2c40 */ tick(s,UINT32_C(0x3c2a32),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c2c40))&65535u));return; }
case UINT32_C(0x3c2a35): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x3c2a35),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3c2a3a): { /* push 0xe6 */ tick(s,UINT32_C(0x3c2a3a),3); push(s,UINT32_C(0xe6),16); }
case UINT32_C(0x3c2a3d): { /* mov di, bx */ tick(s,UINT32_C(0x3c2a3d),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2a3f): { /* push cs */ tick(s,UINT32_C(0x3c2a3f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2a40): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2a40),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2a43),16);s->ip=target;return; }
case UINT32_C(0x3c2a43): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2a43),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2a46): { /* mov ax, si */ tick(s,UINT32_C(0x3c2a46),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2a48): { /* cdq  */ tick(s,UINT32_C(0x3c2a48),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2a49): { /* push dx */ tick(s,UINT32_C(0x3c2a49),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2a4a): { /* push ax */ tick(s,UINT32_C(0x3c2a4a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2a4b): { /* push cs */ tick(s,UINT32_C(0x3c2a4b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2a4c): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2a4c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2a4f),16);s->ip=target;return; }
case UINT32_C(0x3c2a4f): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2a4f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2a52): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2a52),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2a56): { /* test byte ptr es:[di + 0x179a], 0x20 */ tick(s,UINT32_C(0x3c2a56),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c2a5c): { /* je 0x3c2a61 */ tick(s,UINT32_C(0x3c2a5c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2a61))&65535u));return;} }
case UINT32_C(0x3c2a5e): { /* jmp 0x3c2ae2 */ tick(s,UINT32_C(0x3c2a5e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c2ae2))&65535u));return; }
case UINT32_C(0x3c2a61): { /* push 0xc1 */ tick(s,UINT32_C(0x3c2a61),3); push(s,UINT32_C(0xc1),16); }
case UINT32_C(0x3c2a64): { /* push cs */ tick(s,UINT32_C(0x3c2a64),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2a65): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2a65),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2a68),16);s->ip=target;return; }
case UINT32_C(0x3c2a68): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2a68),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2a6b): { /* push 0xd3 */ tick(s,UINT32_C(0x3c2a6b),3); push(s,UINT32_C(0xd3),16); }
case UINT32_C(0x3c2a6e): { /* push cs */ tick(s,UINT32_C(0x3c2a6e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2a6f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2a6f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2a72),16);s->ip=target;return; }
case UINT32_C(0x3c2a72): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2a72),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2a75): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2a75),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2a79): { /* mov al, byte ptr es:[di + 0x1796] */ tick(s,UINT32_C(0x3c2a79),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1796) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c2a7e): { /* sub ah, ah */ tick(s,UINT32_C(0x3c2a7e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c2a80): { /* jmp 0x3c2aa8 */ if(rd(s,UINT32_C(0x3c2a80),16)==0x9090){record_tick(s,UINT32_C(0x3c2a80));record_tick(s,UINT32_C(0x3c2a81));s->ip=UINT32_C(0x3c2a82);return;}tick(s,UINT32_C(0x3c2a80),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2aa8))&65535u));return; }
case UINT32_C(0x3c2a82): { /* push 0xd0 */ tick(s,UINT32_C(0x3c2a82),3); push(s,UINT32_C(0xd0),16); }
case UINT32_C(0x3c2a85): { /* push cs */ tick(s,UINT32_C(0x3c2a85),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2a86): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2a86),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2a89),16);s->ip=target;return; }
case UINT32_C(0x3c2a89): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2a89),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2a8c): { /* jmp 0x3c2ab4 */ if(rd(s,UINT32_C(0x3c2a8c),16)==0x9090){record_tick(s,UINT32_C(0x3c2a8c));record_tick(s,UINT32_C(0x3c2a8d));s->ip=UINT32_C(0x3c2a8e);return;}tick(s,UINT32_C(0x3c2a8c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2ab4))&65535u));return; }
case UINT32_C(0x3c2a8e): { /* push 0xc4 */ tick(s,UINT32_C(0x3c2a8e),3); push(s,UINT32_C(0xc4),16); }
case UINT32_C(0x3c2a91): { /* push cs */ tick(s,UINT32_C(0x3c2a91),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2a92): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2a92),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2a95),16);s->ip=target;return; }
case UINT32_C(0x3c2a95): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2a95),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2a98): { /* jmp 0x3c2ab4 */ if(rd(s,UINT32_C(0x3c2a98),16)==0x9090){record_tick(s,UINT32_C(0x3c2a98));record_tick(s,UINT32_C(0x3c2a99));s->ip=UINT32_C(0x3c2a9a);return;}tick(s,UINT32_C(0x3c2a98),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2ab4))&65535u));return; }
case UINT32_C(0x3c2a9a): { /* push 0xd2 */ tick(s,UINT32_C(0x3c2a9a),3); push(s,UINT32_C(0xd2),16); }
case UINT32_C(0x3c2a9d): { /* push cs */ tick(s,UINT32_C(0x3c2a9d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2a9e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2a9e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2aa1),16);s->ip=target;return; }
case UINT32_C(0x3c2aa1): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2aa1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2aa4): { /* jmp 0x3c2ab4 */ if(rd(s,UINT32_C(0x3c2aa4),16)==0x9090){record_tick(s,UINT32_C(0x3c2aa4));record_tick(s,UINT32_C(0x3c2aa5));s->ip=UINT32_C(0x3c2aa6);return;}tick(s,UINT32_C(0x3c2aa4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2ab4))&65535u));return; }
case UINT32_C(0x3c2aa6): { /* jmp 0x3c2ab4 */ if(rd(s,UINT32_C(0x3c2aa6),16)==0x9090){record_tick(s,UINT32_C(0x3c2aa6));record_tick(s,UINT32_C(0x3c2aa7));s->ip=UINT32_C(0x3c2aa8);return;}tick(s,UINT32_C(0x3c2aa6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2ab4))&65535u));return; }
case UINT32_C(0x3c2aa8): { /* dec ax */ tick(s,UINT32_C(0x3c2aa8),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2aa9): { /* je 0x3c2a82 */ tick(s,UINT32_C(0x3c2aa9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2a82))&65535u));return;} }
case UINT32_C(0x3c2aab): { /* dec ax */ tick(s,UINT32_C(0x3c2aab),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2aac): { /* je 0x3c2a8e */ tick(s,UINT32_C(0x3c2aac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2a8e))&65535u));return;} }
case UINT32_C(0x3c2aae): { /* dec ax */ tick(s,UINT32_C(0x3c2aae),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2aaf): { /* je 0x3c2a9a */ tick(s,UINT32_C(0x3c2aaf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2a9a))&65535u));return;} }
case UINT32_C(0x3c2ab1): { /* jmp 0x3c2ab4 */ if(rd(s,UINT32_C(0x3c2ab1),16)==0x9090){record_tick(s,UINT32_C(0x3c2ab1));record_tick(s,UINT32_C(0x3c2ab2));s->ip=UINT32_C(0x3c2ab3);return;}tick(s,UINT32_C(0x3c2ab1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2ab4))&65535u));return; }
case UINT32_C(0x3c2ab3): { /* nop  */ tick(s,UINT32_C(0x3c2ab3),1);  }
case UINT32_C(0x3c2ab4): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2ab4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2ab8): { /* imul bx, si, 0x16 */ tick(s,UINT32_C(0x3c2ab8),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2abb): { /* mov ax, word ptr es:[bx + 0x178a] */ tick(s,UINT32_C(0x3c2abb),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x178a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ac0): { /* mov dx, word ptr es:[bx + 0x178c] */ tick(s,UINT32_C(0x3c2ac0),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x178c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ac5): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c2ac5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2ac8): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c2ac8),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2acb): { /* or dx, ax */ tick(s,UINT32_C(0x3c2acb),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2acd): { /* je 0x3c2ade */ tick(s,UINT32_C(0x3c2acd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2ade))&65535u));return;} }
case UINT32_C(0x3c2acf): { /* mov dx, word ptr [bp - 0x24] */ tick(s,UINT32_C(0x3c2acf),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ad2): { /* add ax, 0x1c */ tick(s,UINT32_C(0x3c2ad2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ad5): { /* push dx */ tick(s,UINT32_C(0x3c2ad5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2ad6): { /* push ax */ tick(s,UINT32_C(0x3c2ad6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2ad7): { /* push cs */ tick(s,UINT32_C(0x3c2ad7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2ad8): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c2ad8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x2adb),16);s->ip=target;return; }
case UINT32_C(0x3c2adb): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2adb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ade): { /* jmp 0x3c2bb2 */ tick(s,UINT32_C(0x3c2ade),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c2bb2))&65535u));return; }
case UINT32_C(0x3c2ae1): { /* nop  */ tick(s,UINT32_C(0x3c2ae1),1);  }
case UINT32_C(0x3c2ae2): { /* imul bx, si, 0x16 */ tick(s,UINT32_C(0x3c2ae2),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ae5): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3c2ae5),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c2aea): { /* and al, 0x18 */ tick(s,UINT32_C(0x3c2aea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c2aec): { /* cmp al, 8 */ tick(s,UINT32_C(0x3c2aec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c2aee): { /* jne 0x3c2afa */ tick(s,UINT32_C(0x3c2aee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2afa))&65535u));return;} }
case UINT32_C(0x3c2af0): { /* push 0xda */ tick(s,UINT32_C(0x3c2af0),3); push(s,UINT32_C(0xda),16); }
case UINT32_C(0x3c2af3): { /* push cs */ tick(s,UINT32_C(0x3c2af3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2af4): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2af4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2af7),16);s->ip=target;return; }
case UINT32_C(0x3c2af7): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2af7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2afa): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2afa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2afe): { /* imul bx, si, 0x16 */ tick(s,UINT32_C(0x3c2afe),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b01): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3c2b01),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c2b06): { /* and al, 6 */ tick(s,UINT32_C(0x3c2b06),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c2b08): { /* cmp al, 2 */ tick(s,UINT32_C(0x3c2b08),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c2b0a): { /* jne 0x3c2b18 */ tick(s,UINT32_C(0x3c2b0a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2b18))&65535u));return;} }
case UINT32_C(0x3c2b0c): { /* push 0xcd */ tick(s,UINT32_C(0x3c2b0c),3); push(s,UINT32_C(0xcd),16); }
case UINT32_C(0x3c2b0f): { /* push cs */ tick(s,UINT32_C(0x3c2b0f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2b10): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2b10),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2b13),16);s->ip=target;return; }
case UINT32_C(0x3c2b13): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2b13),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b16): { /* jmp 0x3c2b64 */ if(rd(s,UINT32_C(0x3c2b16),16)==0x9090){record_tick(s,UINT32_C(0x3c2b16));record_tick(s,UINT32_C(0x3c2b17));s->ip=UINT32_C(0x3c2b18);return;}tick(s,UINT32_C(0x3c2b16),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2b64))&65535u));return; }
case UINT32_C(0x3c2b18): { /* push 0xc3 */ tick(s,UINT32_C(0x3c2b18),3); push(s,UINT32_C(0xc3),16); }
case UINT32_C(0x3c2b1b): { /* push cs */ tick(s,UINT32_C(0x3c2b1b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2b1c): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2b1c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2b1f),16);s->ip=target;return; }
case UINT32_C(0x3c2b1f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2b1f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b22): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2b22),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2b26): { /* imul bx, si, 0x16 */ tick(s,UINT32_C(0x3c2b26),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b29): { /* mov al, byte ptr es:[bx + 0x1796] */ tick(s,UINT32_C(0x3c2b29),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1796) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c2b2e): { /* sub ah, ah */ tick(s,UINT32_C(0x3c2b2e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c2b30): { /* jmp 0x3c2b58 */ if(rd(s,UINT32_C(0x3c2b30),16)==0x9090){record_tick(s,UINT32_C(0x3c2b30));record_tick(s,UINT32_C(0x3c2b31));s->ip=UINT32_C(0x3c2b32);return;}tick(s,UINT32_C(0x3c2b30),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2b58))&65535u));return; }
case UINT32_C(0x3c2b32): { /* push 0xd0 */ tick(s,UINT32_C(0x3c2b32),3); push(s,UINT32_C(0xd0),16); }
case UINT32_C(0x3c2b35): { /* push cs */ tick(s,UINT32_C(0x3c2b35),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2b36): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2b36),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2b39),16);s->ip=target;return; }
case UINT32_C(0x3c2b39): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2b39),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b3c): { /* jmp 0x3c2b64 */ if(rd(s,UINT32_C(0x3c2b3c),16)==0x9090){record_tick(s,UINT32_C(0x3c2b3c));record_tick(s,UINT32_C(0x3c2b3d));s->ip=UINT32_C(0x3c2b3e);return;}tick(s,UINT32_C(0x3c2b3c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2b64))&65535u));return; }
case UINT32_C(0x3c2b3e): { /* push 0xc4 */ tick(s,UINT32_C(0x3c2b3e),3); push(s,UINT32_C(0xc4),16); }
case UINT32_C(0x3c2b41): { /* push cs */ tick(s,UINT32_C(0x3c2b41),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2b42): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2b42),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2b45),16);s->ip=target;return; }
case UINT32_C(0x3c2b45): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2b45),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b48): { /* jmp 0x3c2b64 */ if(rd(s,UINT32_C(0x3c2b48),16)==0x9090){record_tick(s,UINT32_C(0x3c2b48));record_tick(s,UINT32_C(0x3c2b49));s->ip=UINT32_C(0x3c2b4a);return;}tick(s,UINT32_C(0x3c2b48),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2b64))&65535u));return; }
case UINT32_C(0x3c2b4a): { /* push 0xd2 */ tick(s,UINT32_C(0x3c2b4a),3); push(s,UINT32_C(0xd2),16); }
case UINT32_C(0x3c2b4d): { /* push cs */ tick(s,UINT32_C(0x3c2b4d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2b4e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2b4e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2b51),16);s->ip=target;return; }
case UINT32_C(0x3c2b51): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2b51),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b54): { /* jmp 0x3c2b64 */ if(rd(s,UINT32_C(0x3c2b54),16)==0x9090){record_tick(s,UINT32_C(0x3c2b54));record_tick(s,UINT32_C(0x3c2b55));s->ip=UINT32_C(0x3c2b56);return;}tick(s,UINT32_C(0x3c2b54),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2b64))&65535u));return; }
case UINT32_C(0x3c2b56): { /* jmp 0x3c2b64 */ if(rd(s,UINT32_C(0x3c2b56),16)==0x9090){record_tick(s,UINT32_C(0x3c2b56));record_tick(s,UINT32_C(0x3c2b57));s->ip=UINT32_C(0x3c2b58);return;}tick(s,UINT32_C(0x3c2b56),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2b64))&65535u));return; }
case UINT32_C(0x3c2b58): { /* dec ax */ tick(s,UINT32_C(0x3c2b58),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b59): { /* je 0x3c2b32 */ tick(s,UINT32_C(0x3c2b59),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2b32))&65535u));return;} }
case UINT32_C(0x3c2b5b): { /* dec ax */ tick(s,UINT32_C(0x3c2b5b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b5c): { /* je 0x3c2b3e */ tick(s,UINT32_C(0x3c2b5c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2b3e))&65535u));return;} }
case UINT32_C(0x3c2b5e): { /* dec ax */ tick(s,UINT32_C(0x3c2b5e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b5f): { /* je 0x3c2b4a */ tick(s,UINT32_C(0x3c2b5f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2b4a))&65535u));return;} }
case UINT32_C(0x3c2b61): { /* jmp 0x3c2b64 */ if(rd(s,UINT32_C(0x3c2b61),16)==0x9090){record_tick(s,UINT32_C(0x3c2b61));record_tick(s,UINT32_C(0x3c2b62));s->ip=UINT32_C(0x3c2b63);return;}tick(s,UINT32_C(0x3c2b61),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2b64))&65535u));return; }
case UINT32_C(0x3c2b63): { /* nop  */ tick(s,UINT32_C(0x3c2b63),1);  }
case UINT32_C(0x3c2b64): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2b64),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2b68): { /* imul bx, si, 0x16 */ tick(s,UINT32_C(0x3c2b68),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b6b): { /* mov ax, word ptr es:[bx + 0x178a] */ tick(s,UINT32_C(0x3c2b6b),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x178a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b70): { /* mov dx, word ptr es:[bx + 0x178c] */ tick(s,UINT32_C(0x3c2b70),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x178c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b75): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c2b75),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2b78): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c2b78),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2b7b): { /* add ax, 0x1c */ tick(s,UINT32_C(0x3c2b7b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b7e): { /* push dx */ tick(s,UINT32_C(0x3c2b7e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2b7f): { /* push ax */ tick(s,UINT32_C(0x3c2b7f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2b80): { /* mov di, bx */ tick(s,UINT32_C(0x3c2b80),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b82): { /* push cs */ tick(s,UINT32_C(0x3c2b82),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2b83): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c2b83),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x2b86),16);s->ip=target;return; }
case UINT32_C(0x3c2b86): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2b86),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b89): { /* push 0xe7 */ tick(s,UINT32_C(0x3c2b89),3); push(s,UINT32_C(0xe7),16); }
case UINT32_C(0x3c2b8c): { /* push cs */ tick(s,UINT32_C(0x3c2b8c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2b8d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2b8d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2b90),16);s->ip=target;return; }
case UINT32_C(0x3c2b90): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2b90),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b93): { /* mov ax, si */ tick(s,UINT32_C(0x3c2b93),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b95): { /* cdq  */ tick(s,UINT32_C(0x3c2b95),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b96): { /* push dx */ tick(s,UINT32_C(0x3c2b96),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2b97): { /* push ax */ tick(s,UINT32_C(0x3c2b97),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2b98): { /* push cs */ tick(s,UINT32_C(0x3c2b98),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2b99): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2b99),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2b9c),16);s->ip=target;return; }
case UINT32_C(0x3c2b9c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2b9c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2b9f): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2b9f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2ba3): { /* mov al, byte ptr es:[di + 0x1798] */ tick(s,UINT32_C(0x3c2ba3),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1798) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c2ba8): { /* sub ah, ah */ tick(s,UINT32_C(0x3c2ba8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3c2baa): { /* push ax */ tick(s,UINT32_C(0x3c2baa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2bab): { /* push cs */ tick(s,UINT32_C(0x3c2bab),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2bac): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2bac),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2baf),16);s->ip=target;return; }
case UINT32_C(0x3c2baf): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2baf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2bb2): { /* push 0xe2 */ tick(s,UINT32_C(0x3c2bb2),3); push(s,UINT32_C(0xe2),16); }
case UINT32_C(0x3c2bb5): { /* push cs */ tick(s,UINT32_C(0x3c2bb5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2bb6): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2bb6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2bb9),16);s->ip=target;return; }
case UINT32_C(0x3c2bb9): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2bb9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2bbc): { /* push 0xd3 */ tick(s,UINT32_C(0x3c2bbc),3); push(s,UINT32_C(0xd3),16); }
case UINT32_C(0x3c2bbf): { /* push cs */ tick(s,UINT32_C(0x3c2bbf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2bc0): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2bc0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2bc3),16);s->ip=target;return; }
case UINT32_C(0x3c2bc3): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2bc3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2bc6): { /* mov ax, si */ tick(s,UINT32_C(0x3c2bc6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2bc8): { /* cdq  */ tick(s,UINT32_C(0x3c2bc8),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2bc9): { /* push dx */ tick(s,UINT32_C(0x3c2bc9),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2bca): { /* push ax */ tick(s,UINT32_C(0x3c2bca),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2bcb): { /* mov di, ax */ tick(s,UINT32_C(0x3c2bcb),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2bcd): { /* mov word ptr [bp - 0x30], di */ tick(s,UINT32_C(0x3c2bcd),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2bd0): { /* mov word ptr [bp - 0x2e], dx */ tick(s,UINT32_C(0x3c2bd0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2bd3): { /* push cs */ tick(s,UINT32_C(0x3c2bd3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2bd4): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2bd4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2bd7),16);s->ip=target;return; }
case UINT32_C(0x3c2bd7): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2bd7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2bda): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2bda),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2bde): { /* imul bx, si, 0x16 */ tick(s,UINT32_C(0x3c2bde),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2be1): { /* mov ax, word ptr es:[bx + 0x1792] */ tick(s,UINT32_C(0x3c2be1),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1792) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2be6): { /* mov dx, word ptr es:[bx + 0x1794] */ tick(s,UINT32_C(0x3c2be6),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1794) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2beb): { /* sub ax, word ptr es:[bx + 0x178e] */ tick(s,UINT32_C(0x3c2beb),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x178e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2bf0): { /* sbb dx, word ptr es:[bx + 0x1790] */ tick(s,UINT32_C(0x3c2bf0),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x1790) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2bf5): { /* push dx */ tick(s,UINT32_C(0x3c2bf5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2bf6): { /* push ax */ tick(s,UINT32_C(0x3c2bf6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2bf7): { /* mov di, bx */ tick(s,UINT32_C(0x3c2bf7),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2bf9): { /* push cs */ tick(s,UINT32_C(0x3c2bf9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2bfa): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2bfa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2bfd),16);s->ip=target;return; }
case UINT32_C(0x3c2bfd): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2bfd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2c00): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2c00),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2c04): { /* test byte ptr es:[di + 0x179a], 0x20 */ tick(s,UINT32_C(0x3c2c04),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c2c0a): { /* jne 0x3c2c40 */ tick(s,UINT32_C(0x3c2c0a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2c40))&65535u));return;} }
case UINT32_C(0x3c2c0c): { /* push -0x1e */ tick(s,UINT32_C(0x3c2c0c),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c2c0e): { /* push cs */ tick(s,UINT32_C(0x3c2c0e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2c0f): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2c0f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2c12),16);s->ip=target;return; }
case UINT32_C(0x3c2c12): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2c12),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2c15): { /* push -0x34 */ tick(s,UINT32_C(0x3c2c15),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c2c17): { /* push cs */ tick(s,UINT32_C(0x3c2c17),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2c18): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2c18),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2c1b),16);s->ip=target;return; }
case UINT32_C(0x3c2c1b): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2c1b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2c1e): { /* push word ptr [bp - 0x2e] */ tick(s,UINT32_C(0x3c2c1e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2c21): { /* push word ptr [bp - 0x30] */ tick(s,UINT32_C(0x3c2c21),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2c24): { /* push cs */ tick(s,UINT32_C(0x3c2c24),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2c25): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2c25),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2c28),16);s->ip=target;return; }
case UINT32_C(0x3c2c28): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2c28),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2c2b): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2c2b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2c2f): { /* push word ptr es:[di + 0x1790] */ tick(s,UINT32_C(0x3c2c2f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1790) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2c34): { /* push word ptr es:[di + 0x178e] */ tick(s,UINT32_C(0x3c2c34),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x178e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2c39): { /* push cs */ tick(s,UINT32_C(0x3c2c39),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2c3a): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2c3a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2c3d),16);s->ip=target;return; }
case UINT32_C(0x3c2c3d): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2c3d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2c40): { /* jmp 0x3c2a14 */ tick(s,UINT32_C(0x3c2c40),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c2a14))&65535u));return; }
case UINT32_C(0x3c2c43): { /* nop  */ tick(s,UINT32_C(0x3c2c43),1);  }
case UINT32_C(0x3c2c44): { /* cmp word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x3c2c44),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2c48): { /* jne 0x3c2c4d */ tick(s,UINT32_C(0x3c2c48),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2c4d))&65535u));return;} }
case UINT32_C(0x3c2c4a): { /* jmp 0x3c2cd3 */ tick(s,UINT32_C(0x3c2c4a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c2cd3))&65535u));return; }
case UINT32_C(0x3c2c4d): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c2c4d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c2c51): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c2c51),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c2c56): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c2c56),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c2c5b): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c2c5b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c60),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2c60): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2c60),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2c63): { /* mov word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x3c2c63),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2c66): { /* mov word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x3c2c66),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2c69): { /* push 0 */ tick(s,UINT32_C(0x3c2c69),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2c6b): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3c2c6b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2c6e): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3c2c6e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2c71): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c2c71),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c2c75): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c2c75),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c2c7a): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c2c7a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c2c7f): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c2c7f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c84),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2c84): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c2c84),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2c87): { /* mov al, byte ptr [0x733f] */ tick(s,UINT32_C(0x3c2c87),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c2c8a): { /* cwde  */ tick(s,UINT32_C(0x3c2c8a),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2c8b): { /* push ax */ tick(s,UINT32_C(0x3c2c8b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2c8c): { /* push cs */ tick(s,UINT32_C(0x3c2c8c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2c8d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2c8d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2c90),16);s->ip=target;return; }
case UINT32_C(0x3c2c90): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2c90),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2c93): { /* push word ptr [0x733e] */ tick(s,UINT32_C(0x3c2c93),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),16),16); }
case UINT32_C(0x3c2c97): { /* push cs */ tick(s,UINT32_C(0x3c2c97),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2c98): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2c98),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2c9b),16);s->ip=target;return; }
case UINT32_C(0x3c2c9b): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2c9b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2c9e): { /* mov al, byte ptr [0x733d] */ tick(s,UINT32_C(0x3c2c9e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x733d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c2ca1): { /* cwde  */ tick(s,UINT32_C(0x3c2ca1),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ca2): { /* push ax */ tick(s,UINT32_C(0x3c2ca2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2ca3): { /* push cs */ tick(s,UINT32_C(0x3c2ca3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2ca4): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2ca4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2ca7),16);s->ip=target;return; }
case UINT32_C(0x3c2ca7): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2ca7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2caa): { /* push word ptr [0x733c] */ tick(s,UINT32_C(0x3c2caa),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),16),16); }
case UINT32_C(0x3c2cae): { /* push cs */ tick(s,UINT32_C(0x3c2cae),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2caf): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2caf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2cb2),16);s->ip=target;return; }
case UINT32_C(0x3c2cb2): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2cb2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2cb5): { /* push 0 */ tick(s,UINT32_C(0x3c2cb5),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2cb7): { /* push word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3c2cb7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2cba): { /* push word ptr [bp - 0x20] */ tick(s,UINT32_C(0x3c2cba),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2cbd): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c2cbd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c2cc1): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c2cc1),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c2cc6): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c2cc6),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c2ccb): { /* lcall 0x290, 0x15e4 */ tick(s,UINT32_C(0x3c2ccb),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x15e4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2cd0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2cd0): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c2cd0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2cd3): { /* mov es, word ptr [0x6efc] */ tick(s,UINT32_C(0x3c2cd3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efc))&65535u)),16)); }
case UINT32_C(0x3c2cd7): { /* push word ptr es:[0x1154] */ tick(s,UINT32_C(0x3c2cd7),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),16),16); }
case UINT32_C(0x3c2cdc): { /* push word ptr es:[0x1152] */ tick(s,UINT32_C(0x3c2cdc),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),16); }
case UINT32_C(0x3c2ce1): { /* lcall 0x290, 0x1666 */ tick(s,UINT32_C(0x3c2ce1),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1666);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ce6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2ce6): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2ce6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ce9): { /* mov word ptr [0x733c], ax */ tick(s,UINT32_C(0x3c2ce9),3); wr(s,(sb(s,3)+((UINT32_C(0x733c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2cec): { /* mov word ptr [0x733e], dx */ tick(s,UINT32_C(0x3c2cec),4); wr(s,(sb(s,3)+((UINT32_C(0x733e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2cf0): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x3c2cf0),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3c2cf4): { /* mov word ptr [0x7338], 0x21 */ tick(s,UINT32_C(0x3c2cf4),6); wr(s,(sb(s,3)+((UINT32_C(0x7338))&65535u)),UINT32_C(0x21),16); }
case UINT32_C(0x3c2cfa): { /* mov word ptr [0x733a], 0 */ tick(s,UINT32_C(0x3c2cfa),6); wr(s,(sb(s,3)+((UINT32_C(0x733a))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c2d00): { /* push 0 */ tick(s,UINT32_C(0x3c2d00),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2d02): { /* push 0 */ tick(s,UINT32_C(0x3c2d02),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2d04): { /* lcall 0x210, 0xc60 */ tick(s,UINT32_C(0x3c2d04),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xc60);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d09),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2d09): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2d09),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2d0c): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3c2d0c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2d0f): { /* mov word ptr [bp - 0x24], dx */ tick(s,UINT32_C(0x3c2d0f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2d12): { /* mov ax, dx */ tick(s,UINT32_C(0x3c2d12),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2d14): { /* or ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c2d14),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2d17): { /* jne 0x3c2d1c */ tick(s,UINT32_C(0x3c2d17),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2d1c))&65535u));return;} }
case UINT32_C(0x3c2d19): { /* jmp 0x3c306a */ tick(s,UINT32_C(0x3c2d19),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c306a))&65535u));return; }
case UINT32_C(0x3c2d1c): { /* mov ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3c2d1c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2d1f): { /* mov word ptr [bp - 0x2a], ax */ tick(s,UINT32_C(0x3c2d1f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2d22): { /* mov word ptr [bp - 0x28], dx */ tick(s,UINT32_C(0x3c2d22),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2d25): { /* mov es, dx */ tick(s,UINT32_C(0x3c2d25),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c2d27): { /* mov bx, ax */ tick(s,UINT32_C(0x3c2d27),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2d29): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x3c2d29),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c2d2e): { /* jne 0x3c2d33 */ tick(s,UINT32_C(0x3c2d2e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2d33))&65535u));return;} }
case UINT32_C(0x3c2d30): { /* jmp 0x3c3053 */ tick(s,UINT32_C(0x3c2d30),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3053))&65535u));return; }
case UINT32_C(0x3c2d33): { /* cmp word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x3c2d33),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2d38): { /* je 0x3c2d4b */ tick(s,UINT32_C(0x3c2d38),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2d4b))&65535u));return;} }
case UINT32_C(0x3c2d3a): { /* cmp word ptr es:[bx + 0x16], 1 */ tick(s,UINT32_C(0x3c2d3a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2d3f): { /* je 0x3c2d4b */ tick(s,UINT32_C(0x3c2d3f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2d4b))&65535u));return;} }
case UINT32_C(0x3c2d41): { /* cmp word ptr es:[bx + 0x16], 2 */ tick(s,UINT32_C(0x3c2d41),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2d46): { /* je 0x3c2d4b */ tick(s,UINT32_C(0x3c2d46),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2d4b))&65535u));return;} }
case UINT32_C(0x3c2d48): { /* jmp 0x3c3053 */ tick(s,UINT32_C(0x3c2d48),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3053))&65535u));return; }
case UINT32_C(0x3c2d4b): { /* test byte ptr es:[bx + 0x18], 8 */ tick(s,UINT32_C(0x3c2d4b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c2d50): { /* jne 0x3c2d55 */ tick(s,UINT32_C(0x3c2d50),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2d55))&65535u));return;} }
case UINT32_C(0x3c2d52): { /* jmp 0x3c2eed */ tick(s,UINT32_C(0x3c2d52),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c2eed))&65535u));return; }
case UINT32_C(0x3c2d55): { /* add word ptr [0x7338], 1 */ tick(s,UINT32_C(0x3c2d55),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7338))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x7338))&65535u)),v,16); }
case UINT32_C(0x3c2d5a): { /* adc word ptr [0x733a], 0 */ tick(s,UINT32_C(0x3c2d5a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x733a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x733a))&65535u)),v,16); }
case UINT32_C(0x3c2d5f): { /* push 0xe8 */ tick(s,UINT32_C(0x3c2d5f),3); push(s,UINT32_C(0xe8),16); }
case UINT32_C(0x3c2d62): { /* push cs */ tick(s,UINT32_C(0x3c2d62),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2d63): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2d63),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2d66),16);s->ip=target;return; }
case UINT32_C(0x3c2d66): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2d66),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2d69): { /* push word ptr [0x733a] */ tick(s,UINT32_C(0x3c2d69),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733a))&65535u)),16),16); }
case UINT32_C(0x3c2d6d): { /* push word ptr [0x7338] */ tick(s,UINT32_C(0x3c2d6d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7338))&65535u)),16),16); }
case UINT32_C(0x3c2d71): { /* push cs */ tick(s,UINT32_C(0x3c2d71),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2d72): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2d72),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2d75),16);s->ip=target;return; }
case UINT32_C(0x3c2d75): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2d75),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2d78): { /* mov ax, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2d78),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2d7b): { /* mov dx, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x3c2d7b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2d7e): { /* add ax, 0x1c */ tick(s,UINT32_C(0x3c2d7e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2d81): { /* push dx */ tick(s,UINT32_C(0x3c2d81),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2d82): { /* push ax */ tick(s,UINT32_C(0x3c2d82),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2d83): { /* push cs */ tick(s,UINT32_C(0x3c2d83),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2d84): { /* call 0x3c0182 */ tick(s,UINT32_C(0x3c2d84),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0182))&65535u));push(s,UINT32_C(0x2d87),16);s->ip=target;return; }
case UINT32_C(0x3c2d87): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2d87),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2d8a): { /* push -0xf */ tick(s,UINT32_C(0x3c2d8a),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c2d8c): { /* push cs */ tick(s,UINT32_C(0x3c2d8c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2d8d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2d8d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2d90),16);s->ip=target;return; }
case UINT32_C(0x3c2d90): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2d90),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2d93): { /* push -0x37 */ tick(s,UINT32_C(0x3c2d93),2); push(s,UINT32_C(0xffffffc9),16); }
case UINT32_C(0x3c2d95): { /* push cs */ tick(s,UINT32_C(0x3c2d95),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2d96): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2d96),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2d99),16);s->ip=target;return; }
case UINT32_C(0x3c2d99): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2d99),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2d9c): { /* push word ptr [0x733a] */ tick(s,UINT32_C(0x3c2d9c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733a))&65535u)),16),16); }
case UINT32_C(0x3c2da0): { /* push word ptr [0x7338] */ tick(s,UINT32_C(0x3c2da0),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7338))&65535u)),16),16); }
case UINT32_C(0x3c2da4): { /* push cs */ tick(s,UINT32_C(0x3c2da4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2da5): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2da5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2da8),16);s->ip=target;return; }
case UINT32_C(0x3c2da8): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2da8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2dab): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2dab),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2dae): { /* mov di, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3c2dae),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2db2): { /* mov word ptr [bp - 0x12], di */ tick(s,UINT32_C(0x3c2db2),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2db5): { /* shl di, 1 */ tick(s,UINT32_C(0x3c2db5),2); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2db7): { /* push word ptr [di + 0x2812] */ tick(s,UINT32_C(0x3c2db7),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2812) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2dbb): { /* push cs */ tick(s,UINT32_C(0x3c2dbb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2dbc): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2dbc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2dbf),16);s->ip=target;return; }
case UINT32_C(0x3c2dbf): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2dbf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2dc2): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2dc2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2dc5): { /* cmp word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x3c2dc5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2dca): { /* jne 0x3c2de4 */ tick(s,UINT32_C(0x3c2dca),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2de4))&65535u));return;} }
case UINT32_C(0x3c2dcc): { /* mov es, word ptr [0x6f18] */ tick(s,UINT32_C(0x3c2dcc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f18))&65535u)),16)); }
case UINT32_C(0x3c2dd0): { /* cmp byte ptr es:[0x3425], 0 */ tick(s,UINT32_C(0x3c2dd0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3425))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c2dd6): { /* je 0x3c2de4 */ tick(s,UINT32_C(0x3c2dd6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2de4))&65535u));return;} }
case UINT32_C(0x3c2dd8): { /* push 0x10 */ tick(s,UINT32_C(0x3c2dd8),2); push(s,UINT32_C(0x10),16); }
case UINT32_C(0x3c2dda): { /* push cs */ tick(s,UINT32_C(0x3c2dda),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2ddb): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2ddb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2dde),16);s->ip=target;return; }
case UINT32_C(0x3c2dde): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2dde),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2de1): { /* jmp 0x3c2ded */ if(rd(s,UINT32_C(0x3c2de1),16)==0x9090){record_tick(s,UINT32_C(0x3c2de1));record_tick(s,UINT32_C(0x3c2de2));s->ip=UINT32_C(0x3c2de3);return;}tick(s,UINT32_C(0x3c2de1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2ded))&65535u));return; }
case UINT32_C(0x3c2de3): { /* nop  */ tick(s,UINT32_C(0x3c2de3),1);  }
case UINT32_C(0x3c2de4): { /* push 0x13 */ tick(s,UINT32_C(0x3c2de4),2); push(s,UINT32_C(0x13),16); }
case UINT32_C(0x3c2de6): { /* push cs */ tick(s,UINT32_C(0x3c2de6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2de7): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2de7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2dea),16);s->ip=target;return; }
case UINT32_C(0x3c2dea): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2dea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ded): { /* cmp word ptr [bp - 0x12], 0 */ tick(s,UINT32_C(0x3c2ded),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2df1): { /* je 0x3c2e0d */ tick(s,UINT32_C(0x3c2df1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2e0d))&65535u));return;} }
case UINT32_C(0x3c2df3): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2df3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2df6): { /* mov ax, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3c2df6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2dfa): { /* mov dx, word ptr es:[bx + 0x12] */ tick(s,UINT32_C(0x3c2dfa),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2dfe): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c2dfe),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2e01): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c2e01),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2e04): { /* push dx */ tick(s,UINT32_C(0x3c2e04),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2e05): { /* push ax */ tick(s,UINT32_C(0x3c2e05),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2e06): { /* push cs */ tick(s,UINT32_C(0x3c2e06),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2e07): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2e07),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2e0a),16);s->ip=target;return; }
case UINT32_C(0x3c2e0a): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2e0a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2e0d): { /* push -0x1e */ tick(s,UINT32_C(0x3c2e0d),2); push(s,UINT32_C(0xffffffe2),16); }
case UINT32_C(0x3c2e0f): { /* push cs */ tick(s,UINT32_C(0x3c2e0f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2e10): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2e10),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2e13),16);s->ip=target;return; }
case UINT32_C(0x3c2e13): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2e13),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2e16): { /* push -0x37 */ tick(s,UINT32_C(0x3c2e16),2); push(s,UINT32_C(0xffffffc9),16); }
case UINT32_C(0x3c2e18): { /* push cs */ tick(s,UINT32_C(0x3c2e18),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2e19): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2e19),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2e1c),16);s->ip=target;return; }
case UINT32_C(0x3c2e1c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2e1c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2e1f): { /* push word ptr [0x733a] */ tick(s,UINT32_C(0x3c2e1f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x733a))&65535u)),16),16); }
case UINT32_C(0x3c2e23): { /* push word ptr [0x7338] */ tick(s,UINT32_C(0x3c2e23),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7338))&65535u)),16),16); }
case UINT32_C(0x3c2e27): { /* push cs */ tick(s,UINT32_C(0x3c2e27),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2e28): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2e28),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2e2b),16);s->ip=target;return; }
case UINT32_C(0x3c2e2b): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2e2b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2e2e): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2e2e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2e31): { /* cmp word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x3c2e31),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2e36): { /* jne 0x3c2e52 */ tick(s,UINT32_C(0x3c2e36),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2e52))&65535u));return;} }
case UINT32_C(0x3c2e38): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c2e38),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2e3c): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c2e3c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2e40): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c2e40),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2e43): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c2e43),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2e46): { /* push dx */ tick(s,UINT32_C(0x3c2e46),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2e47): { /* push ax */ tick(s,UINT32_C(0x3c2e47),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2e48): { /* push cs */ tick(s,UINT32_C(0x3c2e48),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2e49): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2e49),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2e4c),16);s->ip=target;return; }
case UINT32_C(0x3c2e4c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2e4c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2e4f): { /* jmp 0x3c2eed */ tick(s,UINT32_C(0x3c2e4f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c2eed))&65535u));return; }
case UINT32_C(0x3c2e52): { /* cmp word ptr es:[bx + 0x16], 2 */ tick(s,UINT32_C(0x3c2e52),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2e57): { /* jne 0x3c2e64 */ tick(s,UINT32_C(0x3c2e57),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2e64))&65535u));return;} }
case UINT32_C(0x3c2e59): { /* push -0x34 */ tick(s,UINT32_C(0x3c2e59),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c2e5b): { /* push cs */ tick(s,UINT32_C(0x3c2e5b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2e5c): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2e5c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2e5f),16);s->ip=target;return; }
case UINT32_C(0x3c2e5f): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2e5f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2e62): { /* jmp 0x3c2e9f */ if(rd(s,UINT32_C(0x3c2e62),16)==0x9090){record_tick(s,UINT32_C(0x3c2e62));record_tick(s,UINT32_C(0x3c2e63));s->ip=UINT32_C(0x3c2e64);return;}tick(s,UINT32_C(0x3c2e62),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2e9f))&65535u));return; }
case UINT32_C(0x3c2e64): { /* cmp word ptr es:[bx + 0x16], 1 */ tick(s,UINT32_C(0x3c2e64),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2e69): { /* jne 0x3c2e76 */ tick(s,UINT32_C(0x3c2e69),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2e76))&65535u));return;} }
case UINT32_C(0x3c2e6b): { /* push -0x2d */ tick(s,UINT32_C(0x3c2e6b),2); push(s,UINT32_C(0xffffffd3),16); }
case UINT32_C(0x3c2e6d): { /* push cs */ tick(s,UINT32_C(0x3c2e6d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2e6e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2e6e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2e71),16);s->ip=target;return; }
case UINT32_C(0x3c2e71): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2e71),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2e74): { /* jmp 0x3c2e9f */ if(rd(s,UINT32_C(0x3c2e74),16)==0x9090){record_tick(s,UINT32_C(0x3c2e74));record_tick(s,UINT32_C(0x3c2e75));s->ip=UINT32_C(0x3c2e76);return;}tick(s,UINT32_C(0x3c2e74),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2e9f))&65535u));return; }
case UINT32_C(0x3c2e76): { /* imul bx, word ptr es:[bx + 0x14], 0x16 */ tick(s,UINT32_C(0x3c2e76),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2e7b): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2e7b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2e7f): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3c2e7f),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c2e84): { /* and al, 6 */ tick(s,UINT32_C(0x3c2e84),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3c2e86): { /* cmp al, 2 */ tick(s,UINT32_C(0x3c2e86),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c2e88): { /* jne 0x3c2e96 */ tick(s,UINT32_C(0x3c2e88),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2e96))&65535u));return;} }
case UINT32_C(0x3c2e8a): { /* push -0x34 */ tick(s,UINT32_C(0x3c2e8a),2); push(s,UINT32_C(0xffffffcc),16); }
case UINT32_C(0x3c2e8c): { /* push cs */ tick(s,UINT32_C(0x3c2e8c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2e8d): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2e8d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2e90),16);s->ip=target;return; }
case UINT32_C(0x3c2e90): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2e90),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2e93): { /* jmp 0x3c2e9f */ if(rd(s,UINT32_C(0x3c2e93),16)==0x9090){record_tick(s,UINT32_C(0x3c2e93));record_tick(s,UINT32_C(0x3c2e94));s->ip=UINT32_C(0x3c2e95);return;}tick(s,UINT32_C(0x3c2e93),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2e9f))&65535u));return; }
case UINT32_C(0x3c2e95): { /* nop  */ tick(s,UINT32_C(0x3c2e95),1);  }
case UINT32_C(0x3c2e96): { /* push -0x2e */ tick(s,UINT32_C(0x3c2e96),2); push(s,UINT32_C(0xffffffd2),16); }
case UINT32_C(0x3c2e98): { /* push cs */ tick(s,UINT32_C(0x3c2e98),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2e99): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2e99),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2e9c),16);s->ip=target;return; }
case UINT32_C(0x3c2e9c): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2e9c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2e9f): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2e9f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2ea2): { /* push 0 */ tick(s,UINT32_C(0x3c2ea2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2ea4): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3c2ea4),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2ea8): { /* push cs */ tick(s,UINT32_C(0x3c2ea8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2ea9): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2ea9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2eac),16);s->ip=target;return; }
case UINT32_C(0x3c2eac): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2eac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2eaf): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2eaf),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2eb2): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c2eb2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2eb6): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c2eb6),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2eba): { /* imul bx, word ptr es:[bx + 0x14], 0x16 */ tick(s,UINT32_C(0x3c2eba),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ebf): { /* mov es, word ptr [0x6f06] */ tick(s,UINT32_C(0x3c2ebf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f06))&65535u)),16)); }
case UINT32_C(0x3c2ec3): { /* sub ax, word ptr es:[bx + 0x178e] */ tick(s,UINT32_C(0x3c2ec3),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x178e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ec8): { /* sbb dx, word ptr es:[bx + 0x1790] */ tick(s,UINT32_C(0x3c2ec8),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x1790) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ecd): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c2ecd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2ed0): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c2ed0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2ed3): { /* mov cx, ax */ tick(s,UINT32_C(0x3c2ed3),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ed5): { /* mov bx, dx */ tick(s,UINT32_C(0x3c2ed5),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ed7): { /* or dx, ax */ tick(s,UINT32_C(0x3c2ed7),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ed9): { /* je 0x3c2eed */ tick(s,UINT32_C(0x3c2ed9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2eed))&65535u));return;} }
case UINT32_C(0x3c2edb): { /* push bx */ tick(s,UINT32_C(0x3c2edb),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2edc): { /* push cx */ tick(s,UINT32_C(0x3c2edc),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2edd): { /* push cs */ tick(s,UINT32_C(0x3c2edd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2ede): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2ede),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2ee1),16);s->ip=target;return; }
case UINT32_C(0x3c2ee1): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2ee1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ee4): { /* push -0x5b */ tick(s,UINT32_C(0x3c2ee4),2); push(s,UINT32_C(0xffffffa5),16); }
case UINT32_C(0x3c2ee6): { /* push cs */ tick(s,UINT32_C(0x3c2ee6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2ee7): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2ee7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2eea),16);s->ip=target;return; }
case UINT32_C(0x3c2eea): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2eea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2eed): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2eed),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2ef0): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3c2ef0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ef4): { /* mov cx, ax */ tick(s,UINT32_C(0x3c2ef4),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ef6): { /* test al, 0x10 */ tick(s,UINT32_C(0x3c2ef6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c2ef8): { /* jne 0x3c2efd */ tick(s,UINT32_C(0x3c2ef8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2efd))&65535u));return;} }
case UINT32_C(0x3c2efa): { /* jmp 0x3c3053 */ tick(s,UINT32_C(0x3c2efa),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3053))&65535u));return; }
case UINT32_C(0x3c2efd): { /* test ch, 8 */ tick(s,UINT32_C(0x3c2efd),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c2f00): { /* jne 0x3c2f0a */ tick(s,UINT32_C(0x3c2f00),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2f0a))&65535u));return;} }
case UINT32_C(0x3c2f02): { /* test cl, 0x40 */ tick(s,UINT32_C(0x3c2f02),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c2f05): { /* jne 0x3c2f0a */ tick(s,UINT32_C(0x3c2f05),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2f0a))&65535u));return;} }
case UINT32_C(0x3c2f07): { /* jmp 0x3c3053 */ tick(s,UINT32_C(0x3c2f07),3); s->ip=(sb(s,CS)+((UINT32_C(0x3c3053))&65535u));return; }
case UINT32_C(0x3c2f0a): { /* mov byte ptr [bp - 0xa], 1 */ tick(s,UINT32_C(0x3c2f0a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3c2f0e): { /* push 0xe9 */ tick(s,UINT32_C(0x3c2f0e),3); push(s,UINT32_C(0xe9),16); }
case UINT32_C(0x3c2f11): { /* push cs */ tick(s,UINT32_C(0x3c2f11),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2f12): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2f12),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2f15),16);s->ip=target;return; }
case UINT32_C(0x3c2f15): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2f15),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2f18): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2f18),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2f1b): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c2f1b),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2f1f): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c2f1f),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2f23): { /* push cs */ tick(s,UINT32_C(0x3c2f23),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2f24): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2f24),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2f27),16);s->ip=target;return; }
case UINT32_C(0x3c2f27): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2f27),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2f2a): { /* mov ax, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2f2a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2f2d): { /* mov dx, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x3c2f2d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2f30): { /* add ax, 0x1c */ tick(s,UINT32_C(0x3c2f30),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2f33): { /* push dx */ tick(s,UINT32_C(0x3c2f33),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2f34): { /* push ax */ tick(s,UINT32_C(0x3c2f34),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2f35): { /* mov di, ax */ tick(s,UINT32_C(0x3c2f35),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2f37): { /* mov word ptr [bp - 0x30], di */ tick(s,UINT32_C(0x3c2f37),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2f3a): { /* mov word ptr [bp - 0x2e], dx */ tick(s,UINT32_C(0x3c2f3a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2f3d): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3c2f3d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f42),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c2f42): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2f42),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2f45): { /* push ax */ tick(s,UINT32_C(0x3c2f45),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c2f46): { /* push cs */ tick(s,UINT32_C(0x3c2f46),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2f47): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2f47),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2f4a),16);s->ip=target;return; }
case UINT32_C(0x3c2f4a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2f4a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2f4d): { /* push word ptr [bp - 0x2e] */ tick(s,UINT32_C(0x3c2f4d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2f50): { /* push word ptr [bp - 0x30] */ tick(s,UINT32_C(0x3c2f50),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2f53): { /* push cs */ tick(s,UINT32_C(0x3c2f53),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2f54): { /* call 0x3c00b8 */ tick(s,UINT32_C(0x3c2f54),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c00b8))&65535u));push(s,UINT32_C(0x2f57),16);s->ip=target;return; }
case UINT32_C(0x3c2f57): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2f57),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2f5a): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2f5a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2f5d): { /* test byte ptr es:[bx + 0x18], 0x20 */ tick(s,UINT32_C(0x3c2f5d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c2f62): { /* jne 0x3c2f6b */ tick(s,UINT32_C(0x3c2f62),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2f6b))&65535u));return;} }
case UINT32_C(0x3c2f64): { /* cmp word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x3c2f64),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2f69): { /* je 0x3c2fd2 */ tick(s,UINT32_C(0x3c2f69),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2fd2))&65535u));return;} }
case UINT32_C(0x3c2f6b): { /* push -0xf */ tick(s,UINT32_C(0x3c2f6b),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c2f6d): { /* push cs */ tick(s,UINT32_C(0x3c2f6d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2f6e): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2f6e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2f71),16);s->ip=target;return; }
case UINT32_C(0x3c2f71): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2f71),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2f74): { /* push -0x28 */ tick(s,UINT32_C(0x3c2f74),2); push(s,UINT32_C(0xffffffd8),16); }
case UINT32_C(0x3c2f76): { /* push cs */ tick(s,UINT32_C(0x3c2f76),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2f77): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2f77),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2f7a),16);s->ip=target;return; }
case UINT32_C(0x3c2f7a): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2f7a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2f7d): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2f7d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2f80): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c2f80),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2f84): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c2f84),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2f88): { /* push cs */ tick(s,UINT32_C(0x3c2f88),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2f89): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2f89),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2f8c),16);s->ip=target;return; }
case UINT32_C(0x3c2f8c): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2f8c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2f8f): { /* push 0x80 */ tick(s,UINT32_C(0x3c2f8f),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x3c2f92): { /* push cs */ tick(s,UINT32_C(0x3c2f92),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2f93): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2f93),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2f96),16);s->ip=target;return; }
case UINT32_C(0x3c2f96): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2f96),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2f99): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2f99),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2f9c): { /* cmp word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x3c2f9c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c2fa1): { /* je 0x3c2fb2 */ tick(s,UINT32_C(0x3c2fa1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2fb2))&65535u));return;} }
case UINT32_C(0x3c2fa3): { /* push 0 */ tick(s,UINT32_C(0x3c2fa3),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3c2fa5): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3c2fa5),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2fa9): { /* push cs */ tick(s,UINT32_C(0x3c2fa9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2faa): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2faa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2fad),16);s->ip=target;return; }
case UINT32_C(0x3c2fad): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2fad),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2fb0): { /* jmp 0x3c2fbc */ if(rd(s,UINT32_C(0x3c2fb0),16)==0x9090){record_tick(s,UINT32_C(0x3c2fb0));record_tick(s,UINT32_C(0x3c2fb1));s->ip=UINT32_C(0x3c2fb2);return;}tick(s,UINT32_C(0x3c2fb0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c2fbc))&65535u));return; }
case UINT32_C(0x3c2fb2): { /* push 0x80 */ tick(s,UINT32_C(0x3c2fb2),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x3c2fb5): { /* push cs */ tick(s,UINT32_C(0x3c2fb5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2fb6): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2fb6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2fb9),16);s->ip=target;return; }
case UINT32_C(0x3c2fb9): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2fb9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2fbc): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2fbc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2fbf): { /* test byte ptr es:[bx + 0x18], 0x20 */ tick(s,UINT32_C(0x3c2fbf),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c2fc4): { /* je 0x3c2fcf */ tick(s,UINT32_C(0x3c2fc4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c2fcf))&65535u));return;} }
case UINT32_C(0x3c2fc6): { /* push 1 */ tick(s,UINT32_C(0x3c2fc6),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3c2fc8): { /* push cs */ tick(s,UINT32_C(0x3c2fc8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2fc9): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2fc9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2fcc),16);s->ip=target;return; }
case UINT32_C(0x3c2fcc): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2fcc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2fcf): { /* jmp 0x3c301b */ if(rd(s,UINT32_C(0x3c2fcf),16)==0x9090){record_tick(s,UINT32_C(0x3c2fcf));record_tick(s,UINT32_C(0x3c2fd0));s->ip=UINT32_C(0x3c2fd1);return;}tick(s,UINT32_C(0x3c2fcf),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c301b))&65535u));return; }
case UINT32_C(0x3c2fd1): { /* nop  */ tick(s,UINT32_C(0x3c2fd1),1);  }
case UINT32_C(0x3c2fd2): { /* test byte ptr es:[bx + 0x18], 0x40 */ tick(s,UINT32_C(0x3c2fd2),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3c2fd7): { /* je 0x3c301b */ tick(s,UINT32_C(0x3c2fd7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c301b))&65535u));return;} }
case UINT32_C(0x3c2fd9): { /* push -0xf */ tick(s,UINT32_C(0x3c2fd9),2); push(s,UINT32_C(0xfffffff1),16); }
case UINT32_C(0x3c2fdb): { /* push cs */ tick(s,UINT32_C(0x3c2fdb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2fdc): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2fdc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2fdf),16);s->ip=target;return; }
case UINT32_C(0x3c2fdf): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2fdf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2fe2): { /* push -0x28 */ tick(s,UINT32_C(0x3c2fe2),2); push(s,UINT32_C(0xffffffd8),16); }
case UINT32_C(0x3c2fe4): { /* push cs */ tick(s,UINT32_C(0x3c2fe4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2fe5): { /* call 0x3c000e */ tick(s,UINT32_C(0x3c2fe5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c000e))&65535u));push(s,UINT32_C(0x2fe8),16);s->ip=target;return; }
case UINT32_C(0x3c2fe8): { /* add sp, 2 */ tick(s,UINT32_C(0x3c2fe8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2feb): { /* les bx, ptr [bp - 0x2a] */ tick(s,UINT32_C(0x3c2feb),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c2fee): { /* push word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c2fee),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2ff2): { /* push word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c2ff2),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c2ff6): { /* push cs */ tick(s,UINT32_C(0x3c2ff6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c2ff7): { /* call 0x3c0250 */ tick(s,UINT32_C(0x3c2ff7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c0250))&65535u));push(s,UINT32_C(0x2ffa),16);s->ip=target;return; }
case UINT32_C(0x3c2ffa): { /* add sp, 4 */ tick(s,UINT32_C(0x3c2ffa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c2ffd): { /* push 0x80 */ tick(s,UINT32_C(0x3c2ffd),3); push(s,UINT32_C(0x80),16); }
s->ip=UINT32_C(0x3c3000);return;
default: fail(s,"untranslated instruction address"); }}
