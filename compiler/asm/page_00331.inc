static void page_331(CPU *s) { switch(s->ip) {
case UINT32_C(0x331001): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x331001),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x331005): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x331005),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x331009): { /* push 0x338 */ tick(s,UINT32_C(0x331009),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33100c): { /* push 0x490 */ tick(s,UINT32_C(0x33100c),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33100f): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x33100f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x1014),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331014): { /* add sp, 8 */ tick(s,UINT32_C(0x331014),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331017): { /* push word ptr [0x731c] */ tick(s,UINT32_C(0x331017),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),16),16); }
case UINT32_C(0x33101b): { /* push ds */ tick(s,UINT32_C(0x33101b),1); push(s,s->seg[3],16); }
case UINT32_C(0x33101c): { /* push 0xc7e */ tick(s,UINT32_C(0x33101c),3); push(s,UINT32_C(0xc7e),16); }
case UINT32_C(0x33101f): { /* push 0x338 */ tick(s,UINT32_C(0x33101f),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331022): { /* push 0x490 */ tick(s,UINT32_C(0x331022),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x331025): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x331025),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x102a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33102a): { /* add sp, 4 */ tick(s,UINT32_C(0x33102a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33102d): { /* add ax, 0x490 */ tick(s,UINT32_C(0x33102d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331030): { /* push 0x338 */ tick(s,UINT32_C(0x331030),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331033): { /* push ax */ tick(s,UINT32_C(0x331033),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331034): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x331034),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1039),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331039): { /* add sp, 0xa */ tick(s,UINT32_C(0x331039),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33103c): { /* push 0x338 */ tick(s,UINT32_C(0x33103c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33103f): { /* push 0x490 */ tick(s,UINT32_C(0x33103f),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x331042): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x331042),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x1047),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331047): { /* add sp, 4 */ tick(s,UINT32_C(0x331047),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33104a): { /* push cs */ tick(s,UINT32_C(0x33104a),1); push(s,s->seg[1],16); }
case UINT32_C(0x33104b): { /* call 0x33005a */ tick(s,UINT32_C(0x33104b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x104e),16);s->ip=target;return; }
case UINT32_C(0x33104e): { /* push word ptr [0x7320] */ tick(s,UINT32_C(0x33104e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),16),16); }
case UINT32_C(0x331052): { /* push ds */ tick(s,UINT32_C(0x331052),1); push(s,s->seg[3],16); }
case UINT32_C(0x331053): { /* push 0xc93 */ tick(s,UINT32_C(0x331053),3); push(s,UINT32_C(0xc93),16); }
case UINT32_C(0x331056): { /* push 0x338 */ tick(s,UINT32_C(0x331056),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331059): { /* push 0x490 */ tick(s,UINT32_C(0x331059),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33105c): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x33105c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1061),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331061): { /* add sp, 0xa */ tick(s,UINT32_C(0x331061),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331064): { /* push 0x338 */ tick(s,UINT32_C(0x331064),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331067): { /* push 0x490 */ tick(s,UINT32_C(0x331067),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33106a): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x33106a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x106f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33106f): { /* add sp, 4 */ tick(s,UINT32_C(0x33106f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331072): { /* push cs */ tick(s,UINT32_C(0x331072),1); push(s,s->seg[1],16); }
case UINT32_C(0x331073): { /* call 0x33005a */ tick(s,UINT32_C(0x331073),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x1076),16);s->ip=target;return; }
case UINT32_C(0x331076): { /* push 0x48 */ tick(s,UINT32_C(0x331076),2); push(s,UINT32_C(0x48),16); }
case UINT32_C(0x331078): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x331078),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x107d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33107d): { /* add sp, 2 */ tick(s,UINT32_C(0x33107d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331080): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x331080),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1085),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331085): { /* mov al, 1 */ tick(s,UINT32_C(0x331085),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331087): { /* jmp 0x3313a2 */ tick(s,UINT32_C(0x331087),3); s->ip=(sb(s,CS)+((UINT32_C(0x3313a2))&65535u));return; }
case UINT32_C(0x33108a): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x33108a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x33108e): { /* cmp word ptr es:[0x1662], 0 */ tick(s,UINT32_C(0x33108e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x331094): { /* je 0x3310b3 */ tick(s,UINT32_C(0x331094),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3310b3))&65535u));return;} }
case UINT32_C(0x331096): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x331096),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33109b): { /* shl bx, 1 */ tick(s,UINT32_C(0x33109b),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33109d): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x33109d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x3310a1): { /* cmp word ptr es:[bx + 0xa8], 0x2711 */ tick(s,UINT32_C(0x3310a1),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2711),v=alu(s,2,a,b,16); }
case UINT32_C(0x3310a8): { /* je 0x3310de */ tick(s,UINT32_C(0x3310a8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3310de))&65535u));return;} }
case UINT32_C(0x3310aa): { /* cmp word ptr es:[bx + 0xa8], 0x2712 */ tick(s,UINT32_C(0x3310aa),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2712),v=alu(s,2,a,b,16); }
case UINT32_C(0x3310b1): { /* je 0x3310de */ tick(s,UINT32_C(0x3310b1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3310de))&65535u));return;} }
case UINT32_C(0x3310b3): { /* push 0x40 */ tick(s,UINT32_C(0x3310b3),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3310b5): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3310b5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x10ba),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3310ba): { /* add sp, 2 */ tick(s,UINT32_C(0x3310ba),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3310bd): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x3310bd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x3310c1): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3310c1),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3310c5): { /* push ax */ tick(s,UINT32_C(0x3310c5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3310c6): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3310c6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x10cb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3310cb): { /* add sp, 2 */ tick(s,UINT32_C(0x3310cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3310ce): { /* push 0x4f */ tick(s,UINT32_C(0x3310ce),2); push(s,UINT32_C(0x4f),16); }
case UINT32_C(0x3310d0): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3310d0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x10d5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3310d5): { /* add sp, 2 */ tick(s,UINT32_C(0x3310d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3310d8): { /* mov al, 1 */ tick(s,UINT32_C(0x3310d8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3310da): { /* jmp 0x3313a2 */ tick(s,UINT32_C(0x3310da),3); s->ip=(sb(s,CS)+((UINT32_C(0x3313a2))&65535u));return; }
case UINT32_C(0x3310dd): { /* nop  */ tick(s,UINT32_C(0x3310dd),1);  }
case UINT32_C(0x3310de): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x3310de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x3310e2): { /* dec word ptr es:[0x1662] */ tick(s,UINT32_C(0x3310e2),5); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),v,16); }
case UINT32_C(0x3310e7): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x3310e7),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3310ec): { /* mov ax, bx */ tick(s,UINT32_C(0x3310ec),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3310ee): { /* shl bx, 1 */ tick(s,UINT32_C(0x3310ee),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3310f0): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x3310f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x3310f4): { /* mov cx, word ptr es:[bx + 0xa8] */ tick(s,UINT32_C(0x3310f4),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3310f9): { /* mov word ptr [0x7320], cx */ tick(s,UINT32_C(0x3310f9),4); wr(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3310fd): { /* dec ax */ tick(s,UINT32_C(0x3310fd),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3310fe): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x3310fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x331102): { /* mov word ptr es:[0x1662], ax */ tick(s,UINT32_C(0x331102),4); wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331106): { /* push cs */ tick(s,UINT32_C(0x331106),1); push(s,s->seg[1],16); }
case UINT32_C(0x331107): { /* call 0x33000c */ tick(s,UINT32_C(0x331107),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000c))&65535u));push(s,UINT32_C(0x110a),16);s->ip=target;return; }
case UINT32_C(0x33110a): { /* push word ptr [0x7320] */ tick(s,UINT32_C(0x33110a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),16),16); }
case UINT32_C(0x33110e): { /* push ds */ tick(s,UINT32_C(0x33110e),1); push(s,s->seg[3],16); }
case UINT32_C(0x33110f): { /* push 0xca7 */ tick(s,UINT32_C(0x33110f),3); push(s,UINT32_C(0xca7),16); }
case UINT32_C(0x331112): { /* push 0x338 */ tick(s,UINT32_C(0x331112),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331115): { /* push 0x490 */ tick(s,UINT32_C(0x331115),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x331118): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x331118),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x111d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33111d): { /* add sp, 0xa */ tick(s,UINT32_C(0x33111d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331120): { /* push 0x338 */ tick(s,UINT32_C(0x331120),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331123): { /* push 0x490 */ tick(s,UINT32_C(0x331123),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x331126): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x331126),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x112b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33112b): { /* add sp, 4 */ tick(s,UINT32_C(0x33112b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33112e): { /* push cs */ tick(s,UINT32_C(0x33112e),1); push(s,s->seg[1],16); }
case UINT32_C(0x33112f): { /* call 0x33005a */ tick(s,UINT32_C(0x33112f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x1132),16);s->ip=target;return; }
case UINT32_C(0x331132): { /* push 0x48 */ tick(s,UINT32_C(0x331132),2); push(s,UINT32_C(0x48),16); }
case UINT32_C(0x331134): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x331134),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1139),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331139): { /* add sp, 2 */ tick(s,UINT32_C(0x331139),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33113c): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x33113c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1141),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331141): { /* mov al, 1 */ tick(s,UINT32_C(0x331141),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331143): { /* jmp 0x3313a2 */ tick(s,UINT32_C(0x331143),3); s->ip=(sb(s,CS)+((UINT32_C(0x3313a2))&65535u));return; }
case UINT32_C(0x331146): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x331146),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x33114a): { /* mov ax, word ptr es:[0x1662] */ tick(s,UINT32_C(0x33114a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33114e): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x33114e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331151): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x331151),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x331155): { /* je 0x331182 */ tick(s,UINT32_C(0x331155),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331182))&65535u));return;} }
case UINT32_C(0x331157): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x331157),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x33115b): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x33115b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33115e): { /* shl bx, 1 */ tick(s,UINT32_C(0x33115e),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331160): { /* cmp word ptr es:[bx + 0xa8], 0x2714 */ tick(s,UINT32_C(0x331160),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2714),v=alu(s,2,a,b,16); }
case UINT32_C(0x331167): { /* je 0x331182 */ tick(s,UINT32_C(0x331167),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331182))&65535u));return;} }
case UINT32_C(0x331169): { /* cmp word ptr es:[bx + 0xa8], 0x2710 */ tick(s,UINT32_C(0x331169),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2710),v=alu(s,2,a,b,16); }
case UINT32_C(0x331170): { /* je 0x331182 */ tick(s,UINT32_C(0x331170),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331182))&65535u));return;} }
case UINT32_C(0x331172): { /* cmp word ptr es:[bx + 0xa8], 0x2713 */ tick(s,UINT32_C(0x331172),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2713),v=alu(s,2,a,b,16); }
case UINT32_C(0x331179): { /* je 0x331182 */ tick(s,UINT32_C(0x331179),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331182))&65535u));return;} }
case UINT32_C(0x33117b): { /* sub word ptr [bp - 2], 2 */ tick(s,UINT32_C(0x33117b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x33117f): { /* jmp 0x331151 */ if(rd(s,UINT32_C(0x33117f),16)==0x9090){record_tick(s,UINT32_C(0x33117f));record_tick(s,UINT32_C(0x331180));s->ip=UINT32_C(0x331181);return;}tick(s,UINT32_C(0x33117f),2); s->ip=(sb(s,CS)+((UINT32_C(0x331151))&65535u));return; }
case UINT32_C(0x331181): { /* nop  */ tick(s,UINT32_C(0x331181),1);  }
case UINT32_C(0x331182): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x331182),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x331186): { /* jne 0x3311b2 */ tick(s,UINT32_C(0x331186),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3311b2))&65535u));return;} }
case UINT32_C(0x331188): { /* push 0x40 */ tick(s,UINT32_C(0x331188),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x33118a): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x33118a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x118f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33118f): { /* add sp, 2 */ tick(s,UINT32_C(0x33118f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331192): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x331192),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x331196): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x331196),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33119a): { /* push ax */ tick(s,UINT32_C(0x33119a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33119b): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x33119b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x11a0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3311a0): { /* add sp, 2 */ tick(s,UINT32_C(0x3311a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3311a3): { /* push 0x51 */ tick(s,UINT32_C(0x3311a3),2); push(s,UINT32_C(0x51),16); }
case UINT32_C(0x3311a5): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3311a5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x11aa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3311aa): { /* add sp, 2 */ tick(s,UINT32_C(0x3311aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3311ad): { /* mov al, 1 */ tick(s,UINT32_C(0x3311ad),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3311af): { /* pop ds */ tick(s,UINT32_C(0x3311af),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3311b0): { /* leave  */ tick(s,UINT32_C(0x3311b0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3311b1): { /* retf  */ tick(s,UINT32_C(0x3311b1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3311b2): { /* mov es, word ptr [0x6e0c] */ tick(s,UINT32_C(0x3311b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0c))&65535u)),16)); }
case UINT32_C(0x3311b6): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x3311b6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3311ba): { /* mov byte ptr [0x731a], al */ tick(s,UINT32_C(0x3311ba),3); wr(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3311bd): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x3311bd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x3311c1): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3311c1),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3311c4): { /* shl bx, 1 */ tick(s,UINT32_C(0x3311c4),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3311c6): { /* mov ax, word ptr es:[bx + 0xa6] */ tick(s,UINT32_C(0x3311c6),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3311cb): { /* mov word ptr [0x731c], ax */ tick(s,UINT32_C(0x3311cb),3); wr(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3311ce): { /* push cs */ tick(s,UINT32_C(0x3311ce),1); push(s,s->seg[1],16); }
case UINT32_C(0x3311cf): { /* call 0x33000c */ tick(s,UINT32_C(0x3311cf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000c))&65535u));push(s,UINT32_C(0x11d2),16);s->ip=target;return; }
case UINT32_C(0x3311d2): { /* push ds */ tick(s,UINT32_C(0x3311d2),1); push(s,s->seg[3],16); }
case UINT32_C(0x3311d3): { /* push 0xcbb */ tick(s,UINT32_C(0x3311d3),3); push(s,UINT32_C(0xcbb),16); }
case UINT32_C(0x3311d6): { /* push 0x338 */ tick(s,UINT32_C(0x3311d6),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3311d9): { /* push 0x490 */ tick(s,UINT32_C(0x3311d9),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3311dc): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x3311dc),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x11e1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3311e1): { /* add sp, 8 */ tick(s,UINT32_C(0x3311e1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3311e4): { /* mov bl, byte ptr [0x731a] */ tick(s,UINT32_C(0x3311e4),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3311e8): { /* sub bh, bh */ tick(s,UINT32_C(0x3311e8),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3311ea): { /* shl bx, 2 */ tick(s,UINT32_C(0x3311ea),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3311ed): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x3311ed),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3311f1): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x3311f1),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3311f5): { /* push 0x338 */ tick(s,UINT32_C(0x3311f5),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3311f8): { /* push 0x490 */ tick(s,UINT32_C(0x3311f8),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3311fb): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3311fb),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x1200),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331200): { /* add sp, 8 */ tick(s,UINT32_C(0x331200),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331203): { /* push word ptr [0x731c] */ tick(s,UINT32_C(0x331203),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),16),16); }
case UINT32_C(0x331207): { /* push ds */ tick(s,UINT32_C(0x331207),1); push(s,s->seg[3],16); }
case UINT32_C(0x331208): { /* push 0xcc6 */ tick(s,UINT32_C(0x331208),3); push(s,UINT32_C(0xcc6),16); }
case UINT32_C(0x33120b): { /* push 0x338 */ tick(s,UINT32_C(0x33120b),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33120e): { /* push 0x490 */ tick(s,UINT32_C(0x33120e),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x331211): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x331211),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1216),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331216): { /* add sp, 4 */ tick(s,UINT32_C(0x331216),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331219): { /* add ax, 0x490 */ tick(s,UINT32_C(0x331219),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33121c): { /* push 0x338 */ tick(s,UINT32_C(0x33121c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33121f): { /* push ax */ tick(s,UINT32_C(0x33121f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331220): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x331220),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1225),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331225): { /* add sp, 0xa */ tick(s,UINT32_C(0x331225),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331228): { /* push 0x338 */ tick(s,UINT32_C(0x331228),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33122b): { /* push 0x490 */ tick(s,UINT32_C(0x33122b),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33122e): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x33122e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x1233),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331233): { /* add sp, 4 */ tick(s,UINT32_C(0x331233),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331236): { /* push cs */ tick(s,UINT32_C(0x331236),1); push(s,s->seg[1],16); }
case UINT32_C(0x331237): { /* call 0x33005a */ tick(s,UINT32_C(0x331237),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x123a),16);s->ip=target;return; }
case UINT32_C(0x33123a): { /* push 0x48 */ tick(s,UINT32_C(0x33123a),2); push(s,UINT32_C(0x48),16); }
case UINT32_C(0x33123c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x33123c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1241),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331241): { /* add sp, 2 */ tick(s,UINT32_C(0x331241),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331244): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x331244),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1249),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331249): { /* mov al, 1 */ tick(s,UINT32_C(0x331249),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33124b): { /* pop ds */ tick(s,UINT32_C(0x33124b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x33124c): { /* leave  */ tick(s,UINT32_C(0x33124c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33124d): { /* retf  */ tick(s,UINT32_C(0x33124d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x33124e): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x33124e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x331252): { /* mov ax, word ptr es:[0x1662] */ tick(s,UINT32_C(0x331252),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331256): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x331256),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331259): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x331259),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x33125d): { /* je 0x33128a */ tick(s,UINT32_C(0x33125d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33128a))&65535u));return;} }
case UINT32_C(0x33125f): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x33125f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x331263): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x331263),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331266): { /* shl bx, 1 */ tick(s,UINT32_C(0x331266),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331268): { /* cmp word ptr es:[bx + 0xa8], 0x2714 */ tick(s,UINT32_C(0x331268),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2714),v=alu(s,2,a,b,16); }
case UINT32_C(0x33126f): { /* je 0x33128a */ tick(s,UINT32_C(0x33126f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33128a))&65535u));return;} }
case UINT32_C(0x331271): { /* cmp word ptr es:[bx + 0xa8], 0x2710 */ tick(s,UINT32_C(0x331271),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2710),v=alu(s,2,a,b,16); }
case UINT32_C(0x331278): { /* je 0x33128a */ tick(s,UINT32_C(0x331278),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33128a))&65535u));return;} }
case UINT32_C(0x33127a): { /* cmp word ptr es:[bx + 0xa8], 0x2713 */ tick(s,UINT32_C(0x33127a),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2713),v=alu(s,2,a,b,16); }
case UINT32_C(0x331281): { /* je 0x33128a */ tick(s,UINT32_C(0x331281),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33128a))&65535u));return;} }
case UINT32_C(0x331283): { /* sub word ptr [bp - 2], 2 */ tick(s,UINT32_C(0x331283),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x331287): { /* jmp 0x331259 */ if(rd(s,UINT32_C(0x331287),16)==0x9090){record_tick(s,UINT32_C(0x331287));record_tick(s,UINT32_C(0x331288));s->ip=UINT32_C(0x331289);return;}tick(s,UINT32_C(0x331287),2); s->ip=(sb(s,CS)+((UINT32_C(0x331259))&65535u));return; }
case UINT32_C(0x331289): { /* nop  */ tick(s,UINT32_C(0x331289),1);  }
case UINT32_C(0x33128a): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x33128a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x33128e): { /* jne 0x3312ba */ tick(s,UINT32_C(0x33128e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3312ba))&65535u));return;} }
case UINT32_C(0x331290): { /* push 0x40 */ tick(s,UINT32_C(0x331290),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x331292): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x331292),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1297),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331297): { /* add sp, 2 */ tick(s,UINT32_C(0x331297),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33129a): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x33129a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x33129e): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x33129e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3312a2): { /* push ax */ tick(s,UINT32_C(0x3312a2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3312a3): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3312a3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x12a8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3312a8): { /* add sp, 2 */ tick(s,UINT32_C(0x3312a8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3312ab): { /* push 0x52 */ tick(s,UINT32_C(0x3312ab),2); push(s,UINT32_C(0x52),16); }
case UINT32_C(0x3312ad): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3312ad),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x12b2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3312b2): { /* add sp, 2 */ tick(s,UINT32_C(0x3312b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3312b5): { /* mov al, 1 */ tick(s,UINT32_C(0x3312b5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3312b7): { /* pop ds */ tick(s,UINT32_C(0x3312b7),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3312b8): { /* leave  */ tick(s,UINT32_C(0x3312b8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3312b9): { /* retf  */ tick(s,UINT32_C(0x3312b9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3312ba): { /* mov es, word ptr [0x6e0c] */ tick(s,UINT32_C(0x3312ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0c))&65535u)),16)); }
case UINT32_C(0x3312be): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x3312be),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3312c2): { /* mov byte ptr [0x731a], al */ tick(s,UINT32_C(0x3312c2),3); wr(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3312c5): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x3312c5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x3312c9): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3312c9),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3312cc): { /* shl bx, 1 */ tick(s,UINT32_C(0x3312cc),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3312ce): { /* mov ax, word ptr es:[bx + 0xa6] */ tick(s,UINT32_C(0x3312ce),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3312d3): { /* dec ax */ tick(s,UINT32_C(0x3312d3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3312d4): { /* mov word ptr [0x731c], ax */ tick(s,UINT32_C(0x3312d4),3); wr(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3312d7): { /* push cs */ tick(s,UINT32_C(0x3312d7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3312d8): { /* call 0x33000c */ tick(s,UINT32_C(0x3312d8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000c))&65535u));push(s,UINT32_C(0x12db),16);s->ip=target;return; }
case UINT32_C(0x3312db): { /* push ds */ tick(s,UINT32_C(0x3312db),1); push(s,s->seg[3],16); }
case UINT32_C(0x3312dc): { /* push 0xcdc */ tick(s,UINT32_C(0x3312dc),3); push(s,UINT32_C(0xcdc),16); }
case UINT32_C(0x3312df): { /* push 0x338 */ tick(s,UINT32_C(0x3312df),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3312e2): { /* push 0x490 */ tick(s,UINT32_C(0x3312e2),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3312e5): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x3312e5),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x12ea),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3312ea): { /* add sp, 8 */ tick(s,UINT32_C(0x3312ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3312ed): { /* mov bl, byte ptr [0x731a] */ tick(s,UINT32_C(0x3312ed),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3312f1): { /* sub bh, bh */ tick(s,UINT32_C(0x3312f1),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3312f3): { /* shl bx, 2 */ tick(s,UINT32_C(0x3312f3),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3312f6): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x3312f6),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3312fa): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x3312fa),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3312fe): { /* push 0x338 */ tick(s,UINT32_C(0x3312fe),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331301): { /* push 0x490 */ tick(s,UINT32_C(0x331301),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x331304): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x331304),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x1309),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331309): { /* add sp, 8 */ tick(s,UINT32_C(0x331309),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33130c): { /* push word ptr [0x731c] */ tick(s,UINT32_C(0x33130c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),16),16); }
case UINT32_C(0x331310): { /* push ds */ tick(s,UINT32_C(0x331310),1); push(s,s->seg[3],16); }
case UINT32_C(0x331311): { /* push 0xce7 */ tick(s,UINT32_C(0x331311),3); push(s,UINT32_C(0xce7),16); }
case UINT32_C(0x331314): { /* push 0x338 */ tick(s,UINT32_C(0x331314),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331317): { /* push 0x490 */ tick(s,UINT32_C(0x331317),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33131a): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x33131a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x131f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33131f): { /* add sp, 4 */ tick(s,UINT32_C(0x33131f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331322): { /* add ax, 0x490 */ tick(s,UINT32_C(0x331322),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331325): { /* push 0x338 */ tick(s,UINT32_C(0x331325),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331328): { /* push ax */ tick(s,UINT32_C(0x331328),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331329): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x331329),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x132e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33132e): { /* add sp, 0xa */ tick(s,UINT32_C(0x33132e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331331): { /* push 0x338 */ tick(s,UINT32_C(0x331331),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331334): { /* push 0x490 */ tick(s,UINT32_C(0x331334),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x331337): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x331337),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x133c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33133c): { /* add sp, 4 */ tick(s,UINT32_C(0x33133c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33133f): { /* push cs */ tick(s,UINT32_C(0x33133f),1); push(s,s->seg[1],16); }
case UINT32_C(0x331340): { /* call 0x33005a */ tick(s,UINT32_C(0x331340),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x1343),16);s->ip=target;return; }
case UINT32_C(0x331343): { /* push 0x48 */ tick(s,UINT32_C(0x331343),2); push(s,UINT32_C(0x48),16); }
case UINT32_C(0x331345): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x331345),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x134a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33134a): { /* add sp, 2 */ tick(s,UINT32_C(0x33134a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33134d): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x33134d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1352),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331352): { /* mov al, 1 */ tick(s,UINT32_C(0x331352),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331354): { /* pop ds */ tick(s,UINT32_C(0x331354),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x331355): { /* leave  */ tick(s,UINT32_C(0x331355),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331356): { /* retf  */ tick(s,UINT32_C(0x331356),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x331357): { /* jmp 0x33139c */ if(rd(s,UINT32_C(0x331357),16)==0x9090){record_tick(s,UINT32_C(0x331357));record_tick(s,UINT32_C(0x331358));s->ip=UINT32_C(0x331359);return;}tick(s,UINT32_C(0x331357),2); s->ip=(sb(s,CS)+((UINT32_C(0x33139c))&65535u));return; }
case UINT32_C(0x331359): { /* nop  */ tick(s,UINT32_C(0x331359),1);  }
case UINT32_C(0x33135a): { /* cmp ax, 0x3a */ tick(s,UINT32_C(0x33135a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3a),v=alu(s,2,a,b,16); }
case UINT32_C(0x33135d): { /* jne 0x331362 */ tick(s,UINT32_C(0x33135d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331362))&65535u));return;} }
case UINT32_C(0x33135f): { /* jmp 0x33124e */ tick(s,UINT32_C(0x33135f),3); s->ip=(sb(s,CS)+((UINT32_C(0x33124e))&65535u));return; }
case UINT32_C(0x331362): { /* ja 0x33139c */ tick(s,UINT32_C(0x331362),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x33139c))&65535u));return;} }
case UINT32_C(0x331364): { /* cmp al, 0x34 */ tick(s,UINT32_C(0x331364),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x331366): { /* jne 0x33136b */ tick(s,UINT32_C(0x331366),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33136b))&65535u));return;} }
case UINT32_C(0x331368): { /* jmp 0x330a44 */ tick(s,UINT32_C(0x331368),3); s->ip=(sb(s,CS)+((UINT32_C(0x330a44))&65535u));return; }
case UINT32_C(0x33136b): { /* jg 0x331384 */ tick(s,UINT32_C(0x33136b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x331384))&65535u));return;} }
case UINT32_C(0x33136d): { /* sub al, 0xe */ tick(s,UINT32_C(0x33136d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33136f): { /* jne 0x331374 */ tick(s,UINT32_C(0x33136f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331374))&65535u));return;} }
case UINT32_C(0x331371): { /* jmp 0x330dea */ tick(s,UINT32_C(0x331371),3); s->ip=(sb(s,CS)+((UINT32_C(0x330dea))&65535u));return; }
case UINT32_C(0x331374): { /* sub al, 4 */ tick(s,UINT32_C(0x331374),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331376): { /* jne 0x33137b */ tick(s,UINT32_C(0x331376),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33137b))&65535u));return;} }
case UINT32_C(0x331378): { /* jmp 0x330f56 */ tick(s,UINT32_C(0x331378),3); s->ip=(sb(s,CS)+((UINT32_C(0x330f56))&65535u));return; }
case UINT32_C(0x33137b): { /* sub al, 0x20 */ tick(s,UINT32_C(0x33137b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33137d): { /* jne 0x331382 */ tick(s,UINT32_C(0x33137d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331382))&65535u));return;} }
case UINT32_C(0x33137f): { /* jmp 0x330bfc */ tick(s,UINT32_C(0x33137f),3); s->ip=(sb(s,CS)+((UINT32_C(0x330bfc))&65535u));return; }
case UINT32_C(0x331382): { /* jmp 0x33139c */ if(rd(s,UINT32_C(0x331382),16)==0x9090){record_tick(s,UINT32_C(0x331382));record_tick(s,UINT32_C(0x331383));s->ip=UINT32_C(0x331384);return;}tick(s,UINT32_C(0x331382),2); s->ip=(sb(s,CS)+((UINT32_C(0x33139c))&65535u));return; }
case UINT32_C(0x331384): { /* sub al, 0x35 */ tick(s,UINT32_C(0x331384),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331386): { /* jne 0x33138b */ tick(s,UINT32_C(0x331386),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33138b))&65535u));return;} }
case UINT32_C(0x331388): { /* jmp 0x33108a */ tick(s,UINT32_C(0x331388),3); s->ip=(sb(s,CS)+((UINT32_C(0x33108a))&65535u));return; }
case UINT32_C(0x33138b): { /* sub al, 2 */ tick(s,UINT32_C(0x33138b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33138d): { /* jne 0x331392 */ tick(s,UINT32_C(0x33138d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331392))&65535u));return;} }
case UINT32_C(0x33138f): { /* jmp 0x330b74 */ tick(s,UINT32_C(0x33138f),3); s->ip=(sb(s,CS)+((UINT32_C(0x330b74))&65535u));return; }
case UINT32_C(0x331392): { /* sub al, 2 */ tick(s,UINT32_C(0x331392),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331394): { /* jne 0x331399 */ tick(s,UINT32_C(0x331394),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331399))&65535u));return;} }
case UINT32_C(0x331396): { /* jmp 0x331146 */ tick(s,UINT32_C(0x331396),3); s->ip=(sb(s,CS)+((UINT32_C(0x331146))&65535u));return; }
case UINT32_C(0x331399): { /* jmp 0x33139c */ if(rd(s,UINT32_C(0x331399),16)==0x9090){record_tick(s,UINT32_C(0x331399));record_tick(s,UINT32_C(0x33139a));s->ip=UINT32_C(0x33139b);return;}tick(s,UINT32_C(0x331399),2); s->ip=(sb(s,CS)+((UINT32_C(0x33139c))&65535u));return; }
case UINT32_C(0x33139b): { /* nop  */ tick(s,UINT32_C(0x33139b),1);  }
case UINT32_C(0x33139c): { /* mov al, 1 */ tick(s,UINT32_C(0x33139c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33139e): { /* pop ds */ tick(s,UINT32_C(0x33139e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x33139f): { /* leave  */ tick(s,UINT32_C(0x33139f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3313a0): { /* retf  */ tick(s,UINT32_C(0x3313a0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3313a1): { /* nop  */ tick(s,UINT32_C(0x3313a1),1);  }
case UINT32_C(0x3313a2): { /* pop ds */ tick(s,UINT32_C(0x3313a2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3313a3): { /* leave  */ tick(s,UINT32_C(0x3313a3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3313a4): { /* retf  */ tick(s,UINT32_C(0x3313a4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3313a5): { /* nop  */ tick(s,UINT32_C(0x3313a5),1);  }
case UINT32_C(0x3313a6): { /* push bp */ tick(s,UINT32_C(0x3313a6),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3313a7): { /* mov bp, sp */ tick(s,UINT32_C(0x3313a7),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3313a9): { /* push ds */ tick(s,UINT32_C(0x3313a9),1); push(s,s->seg[3],16); }
case UINT32_C(0x3313aa): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3313aa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3313ad): { /* mov ds, ax */ tick(s,UINT32_C(0x3313ad),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3313af): { /* cmp byte ptr [0x7319], 2 */ tick(s,UINT32_C(0x3313af),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7319))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3313b4): { /* je 0x331428 */ tick(s,UINT32_C(0x3313b4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331428))&65535u));return;} }
case UINT32_C(0x3313b6): { /* mov bl, 0xd */ tick(s,UINT32_C(0x3313b6),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3313b8): { /* sub bl, byte ptr [0x7317] */ tick(s,UINT32_C(0x3313b8),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7317))&65535u)),8),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3313bc): { /* mov byte ptr [0x7314], bl */ tick(s,UINT32_C(0x3313bc),4); wr(s,(sb(s,3)+((UINT32_C(0x7314))&65535u)),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3313c0): { /* sub bh, bh */ tick(s,UINT32_C(0x3313c0),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3313c2): { /* shl bx, 2 */ tick(s,UINT32_C(0x3313c2),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3313c5): { /* push word ptr [bx + 0xd9c] */ tick(s,UINT32_C(0x3313c5),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xd9c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3313c9): { /* push word ptr [bx + 0xd9a] */ tick(s,UINT32_C(0x3313c9),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xd9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3313cd): { /* push 0x338 */ tick(s,UINT32_C(0x3313cd),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3313d0): { /* push 0x490 */ tick(s,UINT32_C(0x3313d0),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3313d3): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3313d3),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x13d8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3313d8): { /* add sp, 8 */ tick(s,UINT32_C(0x3313d8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3313db): { /* mov bl, byte ptr [0x731a] */ tick(s,UINT32_C(0x3313db),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3313df): { /* sub bh, bh */ tick(s,UINT32_C(0x3313df),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3313e1): { /* shl bx, 2 */ tick(s,UINT32_C(0x3313e1),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3313e4): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x3313e4),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3313e8): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x3313e8),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3313ec): { /* push 0x338 */ tick(s,UINT32_C(0x3313ec),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3313ef): { /* push 0x490 */ tick(s,UINT32_C(0x3313ef),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3313f2): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3313f2),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x13f7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3313f7): { /* add sp, 8 */ tick(s,UINT32_C(0x3313f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3313fa): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3313fa),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3313fd): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3313fd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x331400): { /* push word ptr [0x7320] */ tick(s,UINT32_C(0x331400),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),16),16); }
case UINT32_C(0x331404): { /* push ds */ tick(s,UINT32_C(0x331404),1); push(s,s->seg[3],16); }
case UINT32_C(0x331405): { /* push 0xd26 */ tick(s,UINT32_C(0x331405),3); push(s,UINT32_C(0xd26),16); }
case UINT32_C(0x331408): { /* push 0x338 */ tick(s,UINT32_C(0x331408),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33140b): { /* push 0x490 */ tick(s,UINT32_C(0x33140b),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33140e): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x33140e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1413),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331413): { /* add sp, 4 */ tick(s,UINT32_C(0x331413),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331416): { /* add ax, 0x490 */ tick(s,UINT32_C(0x331416),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331419): { /* push 0x338 */ tick(s,UINT32_C(0x331419),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33141c): { /* push ax */ tick(s,UINT32_C(0x33141c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33141d): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x33141d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1422),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331422): { /* add sp, 0xe */ tick(s,UINT32_C(0x331422),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331425): { /* jmp 0x33147c */ if(rd(s,UINT32_C(0x331425),16)==0x9090){record_tick(s,UINT32_C(0x331425));record_tick(s,UINT32_C(0x331426));s->ip=UINT32_C(0x331427);return;}tick(s,UINT32_C(0x331425),2); s->ip=(sb(s,CS)+((UINT32_C(0x33147c))&65535u));return; }
case UINT32_C(0x331427): { /* nop  */ tick(s,UINT32_C(0x331427),1);  }
case UINT32_C(0x331428): { /* mov bl, byte ptr [0x7317] */ tick(s,UINT32_C(0x331428),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7317))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33142c): { /* sub bh, bh */ tick(s,UINT32_C(0x33142c),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x33142e): { /* shl bx, 2 */ tick(s,UINT32_C(0x33142e),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331431): { /* push word ptr [bx + 0xd9c] */ tick(s,UINT32_C(0x331431),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xd9c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x331435): { /* push word ptr [bx + 0xd9a] */ tick(s,UINT32_C(0x331435),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xd9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x331439): { /* push 0x338 */ tick(s,UINT32_C(0x331439),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33143c): { /* push 0x490 */ tick(s,UINT32_C(0x33143c),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33143f): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x33143f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x1444),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331444): { /* add sp, 8 */ tick(s,UINT32_C(0x331444),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331447): { /* mov es, word ptr [0x6e0e] */ tick(s,UINT32_C(0x331447),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0e))&65535u)),16)); }
case UINT32_C(0x33144b): { /* inc word ptr es:[0x345a] */ tick(s,UINT32_C(0x33144b),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),v,16); }
case UINT32_C(0x331450): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x331450),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x331453): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x331453),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x331456): { /* push word ptr es:[0x345a] */ tick(s,UINT32_C(0x331456),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16),16); }
case UINT32_C(0x33145b): { /* push ds */ tick(s,UINT32_C(0x33145b),1); push(s,s->seg[3],16); }
case UINT32_C(0x33145c): { /* push 0xd39 */ tick(s,UINT32_C(0x33145c),3); push(s,UINT32_C(0xd39),16); }
case UINT32_C(0x33145f): { /* push 0x338 */ tick(s,UINT32_C(0x33145f),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331462): { /* push 0x490 */ tick(s,UINT32_C(0x331462),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x331465): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x331465),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x146a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33146a): { /* add sp, 4 */ tick(s,UINT32_C(0x33146a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33146d): { /* add ax, 0x490 */ tick(s,UINT32_C(0x33146d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331470): { /* push 0x338 */ tick(s,UINT32_C(0x331470),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331473): { /* push ax */ tick(s,UINT32_C(0x331473),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331474): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x331474),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1479),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331479): { /* add sp, 0xe */ tick(s,UINT32_C(0x331479),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33147c): { /* push 0x338 */ tick(s,UINT32_C(0x33147c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33147f): { /* push 0x490 */ tick(s,UINT32_C(0x33147f),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x331482): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x331482),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x1487),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331487): { /* add sp, 4 */ tick(s,UINT32_C(0x331487),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33148a): { /* push cs */ tick(s,UINT32_C(0x33148a),1); push(s,s->seg[1],16); }
case UINT32_C(0x33148b): { /* call 0x33005a */ tick(s,UINT32_C(0x33148b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x148e),16);s->ip=target;return; }
case UINT32_C(0x33148e): { /* cmp byte ptr [0x7319], 0 */ tick(s,UINT32_C(0x33148e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7319))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x331493): { /* jne 0x331498 */ tick(s,UINT32_C(0x331493),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331498))&65535u));return;} }
case UINT32_C(0x331495): { /* jmp 0x33161c */ tick(s,UINT32_C(0x331495),3); s->ip=(sb(s,CS)+((UINT32_C(0x33161c))&65535u));return; }
case UINT32_C(0x331498): { /* mov al, 0xd */ tick(s,UINT32_C(0x331498),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33149a): { /* sub al, byte ptr [0x7318] */ tick(s,UINT32_C(0x33149a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7318))&65535u)),8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33149e): { /* mov byte ptr [0x7314], al */ tick(s,UINT32_C(0x33149e),3); wr(s,(sb(s,3)+((UINT32_C(0x7314))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3314a1): { /* mov ax, word ptr [0x730e] */ tick(s,UINT32_C(0x3314a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x730e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3314a4): { /* or ax, word ptr [0x730c] */ tick(s,UINT32_C(0x3314a4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x730c))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3314a8): { /* jne 0x3314ad */ tick(s,UINT32_C(0x3314a8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3314ad))&65535u));return;} }
case UINT32_C(0x3314aa): { /* jmp 0x331555 */ tick(s,UINT32_C(0x3314aa),3); s->ip=(sb(s,CS)+((UINT32_C(0x331555))&65535u));return; }
case UINT32_C(0x3314ad): { /* push ds */ tick(s,UINT32_C(0x3314ad),1); push(s,s->seg[3],16); }
case UINT32_C(0x3314ae): { /* push 0xd4e */ tick(s,UINT32_C(0x3314ae),3); push(s,UINT32_C(0xd4e),16); }
case UINT32_C(0x3314b1): { /* push 0x338 */ tick(s,UINT32_C(0x3314b1),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3314b4): { /* push 0x490 */ tick(s,UINT32_C(0x3314b4),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3314b7): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x3314b7),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x14bc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3314bc): { /* add sp, 8 */ tick(s,UINT32_C(0x3314bc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3314bf): { /* mov bl, byte ptr [0x7316] */ tick(s,UINT32_C(0x3314bf),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7316))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3314c3): { /* sub bh, bh */ tick(s,UINT32_C(0x3314c3),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3314c5): { /* shl bx, 2 */ tick(s,UINT32_C(0x3314c5),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3314c8): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x3314c8),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3314cc): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x3314cc),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3314d0): { /* push 0x338 */ tick(s,UINT32_C(0x3314d0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3314d3): { /* push 0x490 */ tick(s,UINT32_C(0x3314d3),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3314d6): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3314d6),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x14db),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3314db): { /* add sp, 8 */ tick(s,UINT32_C(0x3314db),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3314de): { /* push word ptr [0x730e] */ tick(s,UINT32_C(0x3314de),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x730e))&65535u)),16),16); }
case UINT32_C(0x3314e2): { /* push word ptr [0x730c] */ tick(s,UINT32_C(0x3314e2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x730c))&65535u)),16),16); }
case UINT32_C(0x3314e6): { /* push 0x338 */ tick(s,UINT32_C(0x3314e6),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3314e9): { /* push 0x490 */ tick(s,UINT32_C(0x3314e9),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3314ec): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3314ec),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x14f1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3314f1): { /* add sp, 8 */ tick(s,UINT32_C(0x3314f1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3314f4): { /* push ds */ tick(s,UINT32_C(0x3314f4),1); push(s,s->seg[3],16); }
case UINT32_C(0x3314f5): { /* push 0xd59 */ tick(s,UINT32_C(0x3314f5),3); push(s,UINT32_C(0xd59),16); }
case UINT32_C(0x3314f8): { /* push 0x338 */ tick(s,UINT32_C(0x3314f8),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3314fb): { /* push 0x490 */ tick(s,UINT32_C(0x3314fb),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3314fe): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3314fe),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x1503),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331503): { /* add sp, 8 */ tick(s,UINT32_C(0x331503),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331506): { /* push word ptr [0x7312] */ tick(s,UINT32_C(0x331506),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7312))&65535u)),16),16); }
case UINT32_C(0x33150a): { /* push word ptr [0x7310] */ tick(s,UINT32_C(0x33150a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7310))&65535u)),16),16); }
case UINT32_C(0x33150e): { /* push 0x338 */ tick(s,UINT32_C(0x33150e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331511): { /* push 0x490 */ tick(s,UINT32_C(0x331511),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x331514): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x331514),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x1519),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331519): { /* add sp, 8 */ tick(s,UINT32_C(0x331519),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33151c): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x33151c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x33151f): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x33151f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x331522): { /* push ds */ tick(s,UINT32_C(0x331522),1); push(s,s->seg[3],16); }
case UINT32_C(0x331523): { /* push 0xd5b */ tick(s,UINT32_C(0x331523),3); push(s,UINT32_C(0xd5b),16); }
case UINT32_C(0x331526): { /* push 0x338 */ tick(s,UINT32_C(0x331526),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331529): { /* push 0x490 */ tick(s,UINT32_C(0x331529),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33152c): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x33152c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1531),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331531): { /* add sp, 4 */ tick(s,UINT32_C(0x331531),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331534): { /* add ax, 0x490 */ tick(s,UINT32_C(0x331534),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331537): { /* push 0x338 */ tick(s,UINT32_C(0x331537),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33153a): { /* push ax */ tick(s,UINT32_C(0x33153a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33153b): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x33153b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1540),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331540): { /* add sp, 0xc */ tick(s,UINT32_C(0x331540),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331543): { /* push 0x338 */ tick(s,UINT32_C(0x331543),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x331546): { /* push 0x490 */ tick(s,UINT32_C(0x331546),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x331549): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x331549),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x154e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33154e): { /* add sp, 4 */ tick(s,UINT32_C(0x33154e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331551): { /* push cs */ tick(s,UINT32_C(0x331551),1); push(s,s->seg[1],16); }
case UINT32_C(0x331552): { /* call 0x33005a */ tick(s,UINT32_C(0x331552),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x1555),16);s->ip=target;return; }
case UINT32_C(0x331555): { /* push ds */ tick(s,UINT32_C(0x331555),1); push(s,s->seg[3],16); }
case UINT32_C(0x331556): { /* push 0xd67 */ tick(s,UINT32_C(0x331556),3); push(s,UINT32_C(0xd67),16); }
case UINT32_C(0x331559): { /* push 0x338 */ tick(s,UINT32_C(0x331559),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33155c): { /* push 0x490 */ tick(s,UINT32_C(0x33155c),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33155f): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x33155f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1564),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331564): { /* add sp, 8 */ tick(s,UINT32_C(0x331564),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331567): { /* mov bl, byte ptr [0x7314] */ tick(s,UINT32_C(0x331567),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7314))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33156b): { /* sub bh, bh */ tick(s,UINT32_C(0x33156b),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x33156d): { /* shl bx, 2 */ tick(s,UINT32_C(0x33156d),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331570): { /* push word ptr [bx + 0xd9c] */ tick(s,UINT32_C(0x331570),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xd9c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x331574): { /* push word ptr [bx + 0xd9a] */ tick(s,UINT32_C(0x331574),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xd9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x331578): { /* push 0x338 */ tick(s,UINT32_C(0x331578),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33157b): { /* push 0x490 */ tick(s,UINT32_C(0x33157b),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33157e): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x33157e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x1583),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331583): { /* add sp, 8 */ tick(s,UINT32_C(0x331583),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331586): { /* mov bl, byte ptr [0x731a] */ tick(s,UINT32_C(0x331586),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33158a): { /* sub bh, bh */ tick(s,UINT32_C(0x33158a),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x33158c): { /* shl bx, 2 */ tick(s,UINT32_C(0x33158c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33158f): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x33158f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x331593): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x331593),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x331597): { /* push 0x338 */ tick(s,UINT32_C(0x331597),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33159a): { /* push 0x490 */ tick(s,UINT32_C(0x33159a),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33159d): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x33159d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x15a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3315a2): { /* add sp, 8 */ tick(s,UINT32_C(0x3315a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3315a5): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3315a5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3315a8): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3315a8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3315ab): { /* push word ptr [0x7320] */ tick(s,UINT32_C(0x3315ab),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),16),16); }
case UINT32_C(0x3315af): { /* push ds */ tick(s,UINT32_C(0x3315af),1); push(s,s->seg[3],16); }
case UINT32_C(0x3315b0): { /* push 0xd70 */ tick(s,UINT32_C(0x3315b0),3); push(s,UINT32_C(0xd70),16); }
case UINT32_C(0x3315b3): { /* push 0x338 */ tick(s,UINT32_C(0x3315b3),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3315b6): { /* push 0x490 */ tick(s,UINT32_C(0x3315b6),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3315b9): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3315b9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x15be),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3315be): { /* add sp, 4 */ tick(s,UINT32_C(0x3315be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3315c1): { /* add ax, 0x490 */ tick(s,UINT32_C(0x3315c1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3315c4): { /* push 0x338 */ tick(s,UINT32_C(0x3315c4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3315c7): { /* push ax */ tick(s,UINT32_C(0x3315c7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3315c8): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x3315c8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x15cd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3315cd): { /* add sp, 0xe */ tick(s,UINT32_C(0x3315cd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3315d0): { /* push 0x338 */ tick(s,UINT32_C(0x3315d0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3315d3): { /* push 0x490 */ tick(s,UINT32_C(0x3315d3),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3315d6): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x3315d6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x15db),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3315db): { /* add sp, 4 */ tick(s,UINT32_C(0x3315db),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3315de): { /* push cs */ tick(s,UINT32_C(0x3315de),1); push(s,s->seg[1],16); }
case UINT32_C(0x3315df): { /* call 0x33005a */ tick(s,UINT32_C(0x3315df),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x15e2),16);s->ip=target;return; }
case UINT32_C(0x3315e2): { /* cmp byte ptr [0x7319], 2 */ tick(s,UINT32_C(0x3315e2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7319))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3315e7): { /* jne 0x33161c */ tick(s,UINT32_C(0x3315e7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33161c))&65535u));return;} }
case UINT32_C(0x3315e9): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3315e9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3315ec): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3315ec),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3315ef): { /* mov es, word ptr [0x6e0e] */ tick(s,UINT32_C(0x3315ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0e))&65535u)),16)); }
case UINT32_C(0x3315f3): { /* push word ptr es:[0x345a] */ tick(s,UINT32_C(0x3315f3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16),16); }
case UINT32_C(0x3315f8): { /* push ds */ tick(s,UINT32_C(0x3315f8),1); push(s,s->seg[3],16); }
case UINT32_C(0x3315f9): { /* push 0xd83 */ tick(s,UINT32_C(0x3315f9),3); push(s,UINT32_C(0xd83),16); }
case UINT32_C(0x3315fc): { /* push 0x338 */ tick(s,UINT32_C(0x3315fc),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3315ff): { /* push 0x490 */ tick(s,UINT32_C(0x3315ff),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x331602): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x331602),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1607),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331607): { /* add sp, 0xe */ tick(s,UINT32_C(0x331607),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33160a): { /* push 0x338 */ tick(s,UINT32_C(0x33160a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33160d): { /* push 0x490 */ tick(s,UINT32_C(0x33160d),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x331610): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x331610),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x1615),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331615): { /* add sp, 4 */ tick(s,UINT32_C(0x331615),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331618): { /* push cs */ tick(s,UINT32_C(0x331618),1); push(s,s->seg[1],16); }
case UINT32_C(0x331619): { /* call 0x33005a */ tick(s,UINT32_C(0x331619),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x161c),16);s->ip=target;return; }
case UINT32_C(0x33161c): { /* pop ds */ tick(s,UINT32_C(0x33161c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x33161d): { /* leave  */ tick(s,UINT32_C(0x33161d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33161e): { /* retf  */ tick(s,UINT32_C(0x33161e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x33161f): { /* nop  */ tick(s,UINT32_C(0x33161f),1);  }
case UINT32_C(0x331620): { /* enter 8, 0 */ tick(s,UINT32_C(0x331620),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x331624): { /* push si */ tick(s,UINT32_C(0x331624),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331625): { /* push ds */ tick(s,UINT32_C(0x331625),1); push(s,s->seg[3],16); }
case UINT32_C(0x331626): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x331626),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331629): { /* mov ds, ax */ tick(s,UINT32_C(0x331629),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x33162b): { /* mov byte ptr [0x7319], 0 */ tick(s,UINT32_C(0x33162b),5); wr(s,(sb(s,3)+((UINT32_C(0x7319))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x331630): { /* mov word ptr [0x7304], 0x490 */ tick(s,UINT32_C(0x331630),6); wr(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),UINT32_C(0x490),16); }
case UINT32_C(0x331636): { /* mov word ptr [0x7306], 0x338 */ tick(s,UINT32_C(0x331636),6); wr(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x33163c): { /* mov word ptr [0x7308], 0 */ tick(s,UINT32_C(0x33163c),6); wr(s,(sb(s,3)+((UINT32_C(0x7308))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x331642): { /* mov word ptr [0x730a], 0x2d8 */ tick(s,UINT32_C(0x331642),6); wr(s,(sb(s,3)+((UINT32_C(0x730a))&65535u)),UINT32_C(0x2d8),16); }
case UINT32_C(0x331648): { /* les bx, ptr [0x7304] */ tick(s,UINT32_C(0x331648),4); uint32_t a=(sb(s,3)+((UINT32_C(0x7304))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x33164c): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x33164c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x331650): { /* je 0x33166c */ tick(s,UINT32_C(0x331650),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33166c))&65535u));return;} }
case UINT32_C(0x331652): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x331652),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x331656): { /* je 0x33166c */ tick(s,UINT32_C(0x331656),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33166c))&65535u));return;} }
case UINT32_C(0x331658): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x331658),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33165b): { /* les bx, ptr [0x7308] */ tick(s,UINT32_C(0x33165b),4); uint32_t a=(sb(s,3)+((UINT32_C(0x7308))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x33165f): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x33165f),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x331662): { /* inc word ptr [0x7304] */ tick(s,UINT32_C(0x331662),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),v,16); }
case UINT32_C(0x331666): { /* inc word ptr [0x7308] */ tick(s,UINT32_C(0x331666),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x7308))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x7308))&65535u)),v,16); }
case UINT32_C(0x33166a): { /* jmp 0x331648 */ if(rd(s,UINT32_C(0x33166a),16)==0x9090){record_tick(s,UINT32_C(0x33166a));record_tick(s,UINT32_C(0x33166b));s->ip=UINT32_C(0x33166c);return;}tick(s,UINT32_C(0x33166a),2); s->ip=(sb(s,CS)+((UINT32_C(0x331648))&65535u));return; }
case UINT32_C(0x33166c): { /* sub ax, ax */ tick(s,UINT32_C(0x33166c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33166e): { /* mov word ptr [0x7312], ax */ tick(s,UINT32_C(0x33166e),3); wr(s,(sb(s,3)+((UINT32_C(0x7312))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331671): { /* mov word ptr [0x7310], ax */ tick(s,UINT32_C(0x331671),3); wr(s,(sb(s,3)+((UINT32_C(0x7310))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331674): { /* mov word ptr [0x730e], ax */ tick(s,UINT32_C(0x331674),3); wr(s,(sb(s,3)+((UINT32_C(0x730e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331677): { /* mov word ptr [0x730c], ax */ tick(s,UINT32_C(0x331677),3); wr(s,(sb(s,3)+((UINT32_C(0x730c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33167a): { /* mov word ptr [0x730a], ax */ tick(s,UINT32_C(0x33167a),3); wr(s,(sb(s,3)+((UINT32_C(0x730a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33167d): { /* mov word ptr [0x7308], ax */ tick(s,UINT32_C(0x33167d),3); wr(s,(sb(s,3)+((UINT32_C(0x7308))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331680): { /* mov word ptr [0x7306], ax */ tick(s,UINT32_C(0x331680),3); wr(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331683): { /* mov word ptr [0x7304], ax */ tick(s,UINT32_C(0x331683),3); wr(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331686): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x331686),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x33168a): { /* sub ax, ax */ tick(s,UINT32_C(0x33168a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33168c): { /* mov word ptr [0x730e], ax */ tick(s,UINT32_C(0x33168c),3); wr(s,(sb(s,3)+((UINT32_C(0x730e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33168f): { /* mov word ptr [0x730c], ax */ tick(s,UINT32_C(0x33168f),3); wr(s,(sb(s,3)+((UINT32_C(0x730c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331692): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x331692),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x331696): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x331696),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x33169b): { /* cmp byte ptr es:[bx], 0x3c */ tick(s,UINT32_C(0x33169b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x33169f): { /* je 0x331718 */ tick(s,UINT32_C(0x33169f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331718))&65535u));return;} }
case UINT32_C(0x3316a1): { /* sub bx, 0x490 */ tick(s,UINT32_C(0x3316a1),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3316a5): { /* add bx, 0 */ tick(s,UINT32_C(0x3316a5),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3316a9): { /* mov word ptr [0x730c], bx */ tick(s,UINT32_C(0x3316a9),4); wr(s,(sb(s,3)+((UINT32_C(0x730c))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3316ad): { /* mov word ptr [0x730e], 0x2d8 */ tick(s,UINT32_C(0x3316ad),6); wr(s,(sb(s,3)+((UINT32_C(0x730e))&65535u)),UINT32_C(0x2d8),16); }
case UINT32_C(0x3316b3): { /* lcall 0x208, 0xc */ tick(s,UINT32_C(0x3316b3),5); uint32_t selector=UINT32_C(0x208),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x16b8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3316b8): { /* sub ah, ah */ tick(s,UINT32_C(0x3316b8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3316ba): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x3316ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x3316be): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x3316be),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3316c2): { /* or ax, ax */ tick(s,UINT32_C(0x3316c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3316c4): { /* je 0x3316d2 */ tick(s,UINT32_C(0x3316c4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3316d2))&65535u));return;} }
case UINT32_C(0x3316c6): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x3316c6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x3316c9): { /* je 0x3316d2 */ tick(s,UINT32_C(0x3316c9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3316d2))&65535u));return;} }
case UINT32_C(0x3316cb): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x3316cb),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3316cf): { /* jmp 0x3318c2 */ tick(s,UINT32_C(0x3316cf),3); s->ip=(sb(s,CS)+((UINT32_C(0x3318c2))&65535u));return; }
case UINT32_C(0x3316d2): { /* mov es, word ptr [0x6e18] */ tick(s,UINT32_C(0x3316d2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e18))&65535u)),16)); }
case UINT32_C(0x3316d6): { /* mov al, byte ptr es:[0x50] */ tick(s,UINT32_C(0x3316d6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3316da): { /* mov byte ptr [0x7323], al */ tick(s,UINT32_C(0x3316da),3); wr(s,(sb(s,3)+((UINT32_C(0x7323))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3316dd): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x3316dd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x3316e1): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3316e1),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3316e6): { /* sub bx, 0x490 */ tick(s,UINT32_C(0x3316e6),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3316ea): { /* mov es, word ptr [0x6e1a] */ tick(s,UINT32_C(0x3316ea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e1a))&65535u)),16)); }
case UINT32_C(0x3316ee): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3316ee),6); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3316f4): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x3316f4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x3316f8): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3316f8),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x3316fd): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x3316fd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1702),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331702): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x331702),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x331706): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x331706),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x33170b): { /* cmp byte ptr es:[bx], 0x3c */ tick(s,UINT32_C(0x33170b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x33170f): { /* je 0x331718 */ tick(s,UINT32_C(0x33170f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331718))&65535u));return;} }
case UINT32_C(0x331711): { /* mov al, 0x54 */ tick(s,UINT32_C(0x331711),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x54)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331713): { /* pop ds */ tick(s,UINT32_C(0x331713),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x331714): { /* pop si */ tick(s,UINT32_C(0x331714),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331715): { /* leave  */ tick(s,UINT32_C(0x331715),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331716): { /* retf  */ tick(s,UINT32_C(0x331716),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x331717): { /* nop  */ tick(s,UINT32_C(0x331717),1);  }
case UINT32_C(0x331718): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x331718),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x33171c): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x33171c),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x331721): { /* sub si, si */ tick(s,UINT32_C(0x331721),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331723): { /* mov byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x331723),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x331727): { /* cmp byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x331727),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33172b): { /* jne 0x33174a */ tick(s,UINT32_C(0x33172b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33174a))&65535u));return;} }
case UINT32_C(0x33172d): { /* cmp si, 0xd */ tick(s,UINT32_C(0x33172d),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x331730): { /* jg 0x33174a */ tick(s,UINT32_C(0x331730),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x33174a))&65535u));return;} }
case UINT32_C(0x331732): { /* mov ax, si */ tick(s,UINT32_C(0x331732),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331734): { /* push ax */ tick(s,UINT32_C(0x331734),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331735): { /* push cs */ tick(s,UINT32_C(0x331735),1); push(s,s->seg[1],16); }
case UINT32_C(0x331736): { /* call 0x3318c6 */ tick(s,UINT32_C(0x331736),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3318c6))&65535u));push(s,UINT32_C(0x1739),16);s->ip=target;return; }
case UINT32_C(0x331739): { /* add sp, 2 */ tick(s,UINT32_C(0x331739),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33173c): { /* or al, al */ tick(s,UINT32_C(0x33173c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33173e): { /* je 0x331746 */ tick(s,UINT32_C(0x33173e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331746))&65535u));return;} }
case UINT32_C(0x331740): { /* mov byte ptr [bp - 4], 1 */ tick(s,UINT32_C(0x331740),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x331744): { /* jmp 0x331747 */ if(rd(s,UINT32_C(0x331744),16)==0x9090){record_tick(s,UINT32_C(0x331744));record_tick(s,UINT32_C(0x331745));s->ip=UINT32_C(0x331746);return;}tick(s,UINT32_C(0x331744),2); s->ip=(sb(s,CS)+((UINT32_C(0x331747))&65535u));return; }
case UINT32_C(0x331746): { /* inc si */ tick(s,UINT32_C(0x331746),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331747): { /* jmp 0x331727 */ if(rd(s,UINT32_C(0x331747),16)==0x9090){record_tick(s,UINT32_C(0x331747));record_tick(s,UINT32_C(0x331748));s->ip=UINT32_C(0x331749);return;}tick(s,UINT32_C(0x331747),2); s->ip=(sb(s,CS)+((UINT32_C(0x331727))&65535u));return; }
case UINT32_C(0x331749): { /* nop  */ tick(s,UINT32_C(0x331749),1);  }
case UINT32_C(0x33174a): { /* cmp byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x33174a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33174e): { /* jne 0x331756 */ tick(s,UINT32_C(0x33174e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331756))&65535u));return;} }
case UINT32_C(0x331750): { /* mov al, 0x53 */ tick(s,UINT32_C(0x331750),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x53)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331752): { /* pop ds */ tick(s,UINT32_C(0x331752),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x331753): { /* pop si */ tick(s,UINT32_C(0x331753),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331754): { /* leave  */ tick(s,UINT32_C(0x331754),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331755): { /* retf  */ tick(s,UINT32_C(0x331755),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x331756): { /* mov ax, si */ tick(s,UINT32_C(0x331756),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331758): { /* mov byte ptr [0x7318], al */ tick(s,UINT32_C(0x331758),3); wr(s,(sb(s,3)+((UINT32_C(0x7318))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33175b): { /* mov ax, word ptr [0x730e] */ tick(s,UINT32_C(0x33175b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x730e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33175e): { /* or ax, word ptr [0x730c] */ tick(s,UINT32_C(0x33175e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x730c))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331762): { /* jne 0x331767 */ tick(s,UINT32_C(0x331762),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331767))&65535u));return;} }
case UINT32_C(0x331764): { /* jmp 0x331827 */ tick(s,UINT32_C(0x331764),3); s->ip=(sb(s,CS)+((UINT32_C(0x331827))&65535u));return; }
case UINT32_C(0x331767): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x331767),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x33176b): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x33176b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33176f): { /* sub ax, 0x490 */ tick(s,UINT32_C(0x33176f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331772): { /* add ax, 0 */ tick(s,UINT32_C(0x331772),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331775): { /* mov word ptr [0x7310], ax */ tick(s,UINT32_C(0x331775),3); wr(s,(sb(s,3)+((UINT32_C(0x7310))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331778): { /* mov word ptr [0x7312], 0x2d8 */ tick(s,UINT32_C(0x331778),6); wr(s,(sb(s,3)+((UINT32_C(0x7312))&65535u)),UINT32_C(0x2d8),16); }
case UINT32_C(0x33177e): { /* lcall 0x208, 0xc */ tick(s,UINT32_C(0x33177e),5); uint32_t selector=UINT32_C(0x208),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x1783),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331783): { /* sub ah, ah */ tick(s,UINT32_C(0x331783),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x331785): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x331785),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x331789): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x331789),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33178d): { /* or ax, ax */ tick(s,UINT32_C(0x33178d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33178f): { /* je 0x33179e */ tick(s,UINT32_C(0x33178f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33179e))&65535u));return;} }
case UINT32_C(0x331791): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x331791),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x331794): { /* je 0x33179e */ tick(s,UINT32_C(0x331794),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33179e))&65535u));return;} }
case UINT32_C(0x331796): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x331796),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33179a): { /* pop ds */ tick(s,UINT32_C(0x33179a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x33179b): { /* pop si */ tick(s,UINT32_C(0x33179b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33179c): { /* leave  */ tick(s,UINT32_C(0x33179c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33179d): { /* retf  */ tick(s,UINT32_C(0x33179d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x33179e): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x33179e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x3317a2): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3317a2),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3317a7): { /* sub bx, 0x490 */ tick(s,UINT32_C(0x3317a7),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3317ab): { /* mov es, word ptr [0x6e1a] */ tick(s,UINT32_C(0x3317ab),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e1a))&65535u)),16)); }
case UINT32_C(0x3317af): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3317af),6); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3317b5): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x3317b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x3317b9): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3317b9),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x3317be): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x3317be),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x17c3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3317c3): { /* mov es, word ptr [0x6e18] */ tick(s,UINT32_C(0x3317c3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e18))&65535u)),16)); }
case UINT32_C(0x3317c7): { /* cmp byte ptr es:[0x50], 9 */ tick(s,UINT32_C(0x3317c7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x3317cd): { /* je 0x3317de */ tick(s,UINT32_C(0x3317cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3317de))&65535u));return;} }
case UINT32_C(0x3317cf): { /* cmp byte ptr [0x7323], 1 */ tick(s,UINT32_C(0x3317cf),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7323))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3317d4): { /* jne 0x331808 */ tick(s,UINT32_C(0x3317d4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331808))&65535u));return;} }
case UINT32_C(0x3317d6): { /* cmp byte ptr es:[0x50], 1 */ tick(s,UINT32_C(0x3317d6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3317dc): { /* je 0x331808 */ tick(s,UINT32_C(0x3317dc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331808))&65535u));return;} }
case UINT32_C(0x3317de): { /* mov ax, word ptr [0x730c] */ tick(s,UINT32_C(0x3317de),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x730c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3317e1): { /* mov dx, word ptr [0x730e] */ tick(s,UINT32_C(0x3317e1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x730e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3317e5): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3317e5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3317e8): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3317e8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3317eb): { /* mov ax, word ptr [0x7310] */ tick(s,UINT32_C(0x3317eb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7310))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3317ee): { /* mov dx, word ptr [0x7312] */ tick(s,UINT32_C(0x3317ee),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7312))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3317f2): { /* mov word ptr [0x730c], ax */ tick(s,UINT32_C(0x3317f2),3); wr(s,(sb(s,3)+((UINT32_C(0x730c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3317f5): { /* mov word ptr [0x730e], dx */ tick(s,UINT32_C(0x3317f5),4); wr(s,(sb(s,3)+((UINT32_C(0x730e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3317f9): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3317f9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3317fc): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3317fc),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3317ff): { /* mov word ptr [0x7310], ax */ tick(s,UINT32_C(0x3317ff),3); wr(s,(sb(s,3)+((UINT32_C(0x7310))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331802): { /* mov word ptr [0x7312], dx */ tick(s,UINT32_C(0x331802),4); wr(s,(sb(s,3)+((UINT32_C(0x7312))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331806): { /* jmp 0x331827 */ if(rd(s,UINT32_C(0x331806),16)==0x9090){record_tick(s,UINT32_C(0x331806));record_tick(s,UINT32_C(0x331807));s->ip=UINT32_C(0x331808);return;}tick(s,UINT32_C(0x331806),2); s->ip=(sb(s,CS)+((UINT32_C(0x331827))&65535u));return; }
case UINT32_C(0x331808): { /* mov bl, byte ptr [0x7318] */ tick(s,UINT32_C(0x331808),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7318))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33180c): { /* sub bh, bh */ tick(s,UINT32_C(0x33180c),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x33180e): { /* mov al, byte ptr [bx + 0xdd2] */ tick(s,UINT32_C(0x33180e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xdd2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331812): { /* mov byte ptr [0x7318], al */ tick(s,UINT32_C(0x331812),3); wr(s,(sb(s,3)+((UINT32_C(0x7318))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x331815): { /* cmp al, 5 */ tick(s,UINT32_C(0x331815),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x331817): { /* jb 0x331827 */ tick(s,UINT32_C(0x331817),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x331827))&65535u));return;} }
case UINT32_C(0x331819): { /* cmp al, 8 */ tick(s,UINT32_C(0x331819),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x33181b): { /* ja 0x331827 */ tick(s,UINT32_C(0x33181b),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x331827))&65535u));return;} }
case UINT32_C(0x33181d): { /* push 0x55 */ tick(s,UINT32_C(0x33181d),2); push(s,UINT32_C(0x55),16); }
case UINT32_C(0x33181f): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x33181f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x1824),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331824): { /* add sp, 2 */ tick(s,UINT32_C(0x331824),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331827): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x331827),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33182b): { /* je 0x331892 */ tick(s,UINT32_C(0x33182b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331892))&65535u));return;} }
case UINT32_C(0x33182d): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x33182d),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x331831): { /* mov ax, word ptr [0x730c] */ tick(s,UINT32_C(0x331831),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x730c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331834): { /* mov dx, word ptr [0x730e] */ tick(s,UINT32_C(0x331834),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x730e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331838): { /* mov word ptr [0x7304], ax */ tick(s,UINT32_C(0x331838),3); wr(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33183b): { /* mov word ptr [0x7306], dx */ tick(s,UINT32_C(0x33183b),4); wr(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33183f): { /* mov ax, word ptr [0x7310] */ tick(s,UINT32_C(0x33183f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7310))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331842): { /* mov dx, word ptr [0x7312] */ tick(s,UINT32_C(0x331842),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7312))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331846): { /* mov word ptr [0x7308], ax */ tick(s,UINT32_C(0x331846),3); wr(s,(sb(s,3)+((UINT32_C(0x7308))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331849): { /* mov word ptr [0x730a], dx */ tick(s,UINT32_C(0x331849),4); wr(s,(sb(s,3)+((UINT32_C(0x730a))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33184d): { /* mov al, byte ptr [0x7323] */ tick(s,UINT32_C(0x33184d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7323))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331850): { /* mov byte ptr [0x7322], al */ tick(s,UINT32_C(0x331850),3); wr(s,(sb(s,3)+((UINT32_C(0x7322))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x331853): { /* mov al, byte ptr [0x7318] */ tick(s,UINT32_C(0x331853),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7318))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331856): { /* mov byte ptr [0x7317], al */ tick(s,UINT32_C(0x331856),3); wr(s,(sb(s,3)+((UINT32_C(0x7317))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x331859): { /* push 0x13 */ tick(s,UINT32_C(0x331859),2); push(s,UINT32_C(0x13),16); }
case UINT32_C(0x33185b): { /* push cs */ tick(s,UINT32_C(0x33185b),1); push(s,s->seg[1],16); }
case UINT32_C(0x33185c): { /* call 0x3318c6 */ tick(s,UINT32_C(0x33185c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3318c6))&65535u));push(s,UINT32_C(0x185f),16);s->ip=target;return; }
case UINT32_C(0x33185f): { /* add sp, 2 */ tick(s,UINT32_C(0x33185f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331862): { /* or al, al */ tick(s,UINT32_C(0x331862),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331864): { /* je 0x331876 */ tick(s,UINT32_C(0x331864),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331876))&65535u));return;} }
case UINT32_C(0x331866): { /* mov al, byte ptr [0x731a] */ tick(s,UINT32_C(0x331866),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331869): { /* mov byte ptr [0x7316], al */ tick(s,UINT32_C(0x331869),3); wr(s,(sb(s,3)+((UINT32_C(0x7316))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33186c): { /* mov byte ptr [0x7319], 1 */ tick(s,UINT32_C(0x33186c),5); wr(s,(sb(s,3)+((UINT32_C(0x7319))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x331871): { /* jmp 0x33168a */ tick(s,UINT32_C(0x331871),3); s->ip=(sb(s,CS)+((UINT32_C(0x33168a))&65535u));return; }
case UINT32_C(0x331874): { /* jmp 0x331892 */ if(rd(s,UINT32_C(0x331874),16)==0x9090){record_tick(s,UINT32_C(0x331874));record_tick(s,UINT32_C(0x331875));s->ip=UINT32_C(0x331876);return;}tick(s,UINT32_C(0x331874),2); s->ip=(sb(s,CS)+((UINT32_C(0x331892))&65535u));return; }
case UINT32_C(0x331876): { /* push 0x14 */ tick(s,UINT32_C(0x331876),2); push(s,UINT32_C(0x14),16); }
case UINT32_C(0x331878): { /* push cs */ tick(s,UINT32_C(0x331878),1); push(s,s->seg[1],16); }
case UINT32_C(0x331879): { /* call 0x3318c6 */ tick(s,UINT32_C(0x331879),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3318c6))&65535u));push(s,UINT32_C(0x187c),16);s->ip=target;return; }
case UINT32_C(0x33187c): { /* add sp, 2 */ tick(s,UINT32_C(0x33187c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33187f): { /* or al, al */ tick(s,UINT32_C(0x33187f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331881): { /* je 0x331892 */ tick(s,UINT32_C(0x331881),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331892))&65535u));return;} }
case UINT32_C(0x331883): { /* mov al, byte ptr [0x731a] */ tick(s,UINT32_C(0x331883),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331886): { /* mov byte ptr [0x7316], al */ tick(s,UINT32_C(0x331886),3); wr(s,(sb(s,3)+((UINT32_C(0x7316))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x331889): { /* mov byte ptr [0x7319], 2 */ tick(s,UINT32_C(0x331889),5); wr(s,(sb(s,3)+((UINT32_C(0x7319))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x33188e): { /* jmp 0x33168a */ tick(s,UINT32_C(0x33188e),3); s->ip=(sb(s,CS)+((UINT32_C(0x33168a))&65535u));return; }
case UINT32_C(0x331891): { /* nop  */ tick(s,UINT32_C(0x331891),1);  }
case UINT32_C(0x331892): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x331892),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331895): { /* push ax */ tick(s,UINT32_C(0x331895),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331896): { /* push cs */ tick(s,UINT32_C(0x331896),1); push(s,s->seg[1],16); }
case UINT32_C(0x331897): { /* call 0x3318c6 */ tick(s,UINT32_C(0x331897),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3318c6))&65535u));push(s,UINT32_C(0x189a),16);s->ip=target;return; }
case UINT32_C(0x33189a): { /* add sp, 2 */ tick(s,UINT32_C(0x33189a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33189d): { /* or al, al */ tick(s,UINT32_C(0x33189d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33189f): { /* je 0x3318aa */ tick(s,UINT32_C(0x33189f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3318aa))&65535u));return;} }
case UINT32_C(0x3318a1): { /* sub al, al */ tick(s,UINT32_C(0x3318a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3318a3): { /* pop ds */ tick(s,UINT32_C(0x3318a3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3318a4): { /* pop si */ tick(s,UINT32_C(0x3318a4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318a5): { /* leave  */ tick(s,UINT32_C(0x3318a5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318a6): { /* retf  */ tick(s,UINT32_C(0x3318a6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3318a7): { /* jmp 0x3318be */ if(rd(s,UINT32_C(0x3318a7),16)==0x9090){record_tick(s,UINT32_C(0x3318a7));record_tick(s,UINT32_C(0x3318a8));s->ip=UINT32_C(0x3318a9);return;}tick(s,UINT32_C(0x3318a7),2); s->ip=(sb(s,CS)+((UINT32_C(0x3318be))&65535u));return; }
case UINT32_C(0x3318a9): { /* nop  */ tick(s,UINT32_C(0x3318a9),1);  }
case UINT32_C(0x3318aa): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3318aa),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3318ad): { /* cwde  */ tick(s,UINT32_C(0x3318ad),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318ae): { /* mov bx, ax */ tick(s,UINT32_C(0x3318ae),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318b0): { /* shl bx, 1 */ tick(s,UINT32_C(0x3318b0),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318b2): { /* add bx, ax */ tick(s,UINT32_C(0x3318b2),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318b4): { /* shl bx, 1 */ tick(s,UINT32_C(0x3318b4),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318b6): { /* mov al, byte ptr [bx + 0xa37] */ tick(s,UINT32_C(0x3318b6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa37) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3318ba): { /* pop ds */ tick(s,UINT32_C(0x3318ba),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3318bb): { /* pop si */ tick(s,UINT32_C(0x3318bb),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318bc): { /* leave  */ tick(s,UINT32_C(0x3318bc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318bd): { /* retf  */ tick(s,UINT32_C(0x3318bd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3318be): { /* jmp 0x33168a */ tick(s,UINT32_C(0x3318be),3); s->ip=(sb(s,CS)+((UINT32_C(0x33168a))&65535u));return; }
case UINT32_C(0x3318c1): { /* nop  */ tick(s,UINT32_C(0x3318c1),1);  }
case UINT32_C(0x3318c2): { /* pop ds */ tick(s,UINT32_C(0x3318c2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3318c3): { /* pop si */ tick(s,UINT32_C(0x3318c3),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318c4): { /* leave  */ tick(s,UINT32_C(0x3318c4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318c5): { /* retf  */ tick(s,UINT32_C(0x3318c5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3318c6): { /* enter 0x10, 0 */ tick(s,UINT32_C(0x3318c6),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-16); }
case UINT32_C(0x3318ca): { /* push ds */ tick(s,UINT32_C(0x3318ca),1); push(s,s->seg[3],16); }
case UINT32_C(0x3318cb): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3318cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318ce): { /* mov ds, ax */ tick(s,UINT32_C(0x3318ce),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3318d0): { /* mov byte ptr [0x731a], 7 */ tick(s,UINT32_C(0x3318d0),5); wr(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x3318d5): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x3318d5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x3318d9): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3318d9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318dd): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x3318dd),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318e2): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3318e2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3318e5): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3318e5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3318e8): { /* cmp byte ptr [bp + 6], 0xff */ tick(s,UINT32_C(0x3318e8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xff),v=alu(s,2,a,b,8); }
case UINT32_C(0x3318ec): { /* jne 0x3318f4 */ tick(s,UINT32_C(0x3318ec),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3318f4))&65535u));return;} }
case UINT32_C(0x3318ee): { /* mov al, 1 */ tick(s,UINT32_C(0x3318ee),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3318f0): { /* pop ds */ tick(s,UINT32_C(0x3318f0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3318f1): { /* leave  */ tick(s,UINT32_C(0x3318f1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318f2): { /* retf  */ tick(s,UINT32_C(0x3318f2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3318f3): { /* nop  */ tick(s,UINT32_C(0x3318f3),1);  }
case UINT32_C(0x3318f4): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3318f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3318f7): { /* cwde  */ tick(s,UINT32_C(0x3318f7),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318f8): { /* mov bx, ax */ tick(s,UINT32_C(0x3318f8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318fa): { /* shl bx, 1 */ tick(s,UINT32_C(0x3318fa),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318fc): { /* add bx, ax */ tick(s,UINT32_C(0x3318fc),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3318fe): { /* shl bx, 1 */ tick(s,UINT32_C(0x3318fe),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331900): { /* mov ax, word ptr [bx + 0xa32] */ tick(s,UINT32_C(0x331900),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331904): { /* mov dx, word ptr [bx + 0xa34] */ tick(s,UINT32_C(0x331904),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331908): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x331908),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33190b): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x33190b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33190e): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x33190e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x331911): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x331911),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x331915): { /* je 0x33197e */ tick(s,UINT32_C(0x331915),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33197e))&65535u));return;} }
case UINT32_C(0x331917): { /* mov word ptr [bp - 0xc], bx */ tick(s,UINT32_C(0x331917),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33191a): { /* mov word ptr [bp - 0xa], es */ tick(s,UINT32_C(0x33191a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x33191d): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x33191d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x331920): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x331920),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x331924): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x331924),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x331929): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x331929),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33192c): { /* cwde  */ tick(s,UINT32_C(0x33192c),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33192d): { /* mov bx, ax */ tick(s,UINT32_C(0x33192d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33192f): { /* mov word ptr [bp - 0x10], bx */ tick(s,UINT32_C(0x33192f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331932): { /* test byte ptr [bx + 0x665d], 2 */ tick(s,UINT32_C(0x331932),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x331937): { /* je 0x33193e */ tick(s,UINT32_C(0x331937),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33193e))&65535u));return;} }
case UINT32_C(0x331939): { /* sub ax, 0x20 */ tick(s,UINT32_C(0x331939),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33193c): { /* jmp 0x33194b */ if(rd(s,UINT32_C(0x33193c),16)==0x9090){record_tick(s,UINT32_C(0x33193c));record_tick(s,UINT32_C(0x33193d));s->ip=UINT32_C(0x33193e);return;}tick(s,UINT32_C(0x33193c),2); s->ip=(sb(s,CS)+((UINT32_C(0x33194b))&65535u));return; }
case UINT32_C(0x33193e): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x33193e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x331942): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x331942),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x331947): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x331947),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33194a): { /* cwde  */ tick(s,UINT32_C(0x33194a),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33194b): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x33194b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33194e): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x33194e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x331951): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x331951),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331954): { /* cwde  */ tick(s,UINT32_C(0x331954),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331955): { /* cmp ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x331955),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x331958): { /* je 0x331972 */ tick(s,UINT32_C(0x331958),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331972))&65535u));return;} }
case UINT32_C(0x33195a): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x33195a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33195d): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x33195d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331960): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x331960),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x331964): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x331964),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331968): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x331968),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33196d): { /* sub al, al */ tick(s,UINT32_C(0x33196d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33196f): { /* pop ds */ tick(s,UINT32_C(0x33196f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x331970): { /* leave  */ tick(s,UINT32_C(0x331970),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331971): { /* retf  */ tick(s,UINT32_C(0x331971),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x331972): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x331972),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x331976): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x331976),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x33197b): { /* jmp 0x33190e */ if(rd(s,UINT32_C(0x33197b),16)==0x9090){record_tick(s,UINT32_C(0x33197b));record_tick(s,UINT32_C(0x33197c));s->ip=UINT32_C(0x33197d);return;}tick(s,UINT32_C(0x33197b),2); s->ip=(sb(s,CS)+((UINT32_C(0x33190e))&65535u));return; }
case UINT32_C(0x33197d): { /* nop  */ tick(s,UINT32_C(0x33197d),1);  }
case UINT32_C(0x33197e): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x33197e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331981): { /* cwde  */ tick(s,UINT32_C(0x331981),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331982): { /* mov bx, ax */ tick(s,UINT32_C(0x331982),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331984): { /* shl bx, 1 */ tick(s,UINT32_C(0x331984),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331986): { /* add bx, ax */ tick(s,UINT32_C(0x331986),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331988): { /* shl bx, 1 */ tick(s,UINT32_C(0x331988),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33198a): { /* cmp byte ptr [bx + 0xa36], 0 */ tick(s,UINT32_C(0x33198a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa36) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33198f): { /* jne 0x331994 */ tick(s,UINT32_C(0x33198f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331994))&65535u));return;} }
case UINT32_C(0x331991): { /* jmp 0x331a6b */ tick(s,UINT32_C(0x331991),3); s->ip=(sb(s,CS)+((UINT32_C(0x331a6b))&65535u));return; }
case UINT32_C(0x331994): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x331994),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x331998): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x331998),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x33199d): { /* cmp byte ptr es:[bx], 0x2e */ tick(s,UINT32_C(0x33199d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3319a1): { /* je 0x3319a6 */ tick(s,UINT32_C(0x3319a1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3319a6))&65535u));return;} }
case UINT32_C(0x3319a3): { /* jmp 0x331a6b */ tick(s,UINT32_C(0x3319a3),3); s->ip=(sb(s,CS)+((UINT32_C(0x331a6b))&65535u));return; }
case UINT32_C(0x3319a6): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x3319a6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x3319aa): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3319aa),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x3319af): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3319af),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3319b4): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3319b4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3319b7): { /* mov cx, ax */ tick(s,UINT32_C(0x3319b7),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3319b9): { /* cwde  */ tick(s,UINT32_C(0x3319b9),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3319ba): { /* mov bx, ax */ tick(s,UINT32_C(0x3319ba),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3319bc): { /* mov word ptr [bp - 0xe], cx */ tick(s,UINT32_C(0x3319bc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3319bf): { /* test byte ptr [bx + 0x665d], 2 */ tick(s,UINT32_C(0x3319bf),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3319c4): { /* je 0x3319ce */ tick(s,UINT32_C(0x3319c4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3319ce))&65535u));return;} }
case UINT32_C(0x3319c6): { /* mov al, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x3319c6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3319c9): { /* sub al, 0x20 */ tick(s,UINT32_C(0x3319c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3319cb): { /* jmp 0x3319da */ if(rd(s,UINT32_C(0x3319cb),16)==0x9090){record_tick(s,UINT32_C(0x3319cb));record_tick(s,UINT32_C(0x3319cc));s->ip=UINT32_C(0x3319cd);return;}tick(s,UINT32_C(0x3319cb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3319da))&65535u));return; }
case UINT32_C(0x3319cd): { /* nop  */ tick(s,UINT32_C(0x3319cd),1);  }
case UINT32_C(0x3319ce): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x3319ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x3319d2): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3319d2),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3319d7): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3319d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3319da): { /* mov byte ptr [bp - 0x10], al */ tick(s,UINT32_C(0x3319da),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3319dd): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x3319dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3319df): { /* jne 0x3319ea */ tick(s,UINT32_C(0x3319df),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3319ea))&65535u));return;} }
case UINT32_C(0x3319e1): { /* mov byte ptr [0x731a], 2 */ tick(s,UINT32_C(0x3319e1),5); wr(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x3319e6): { /* jmp 0x331a62 */ if(rd(s,UINT32_C(0x3319e6),16)==0x9090){record_tick(s,UINT32_C(0x3319e6));record_tick(s,UINT32_C(0x3319e7));s->ip=UINT32_C(0x3319e8);return;}tick(s,UINT32_C(0x3319e6),2); s->ip=(sb(s,CS)+((UINT32_C(0x331a62))&65535u));return; }
case UINT32_C(0x3319e8): { /* nop  */ tick(s,UINT32_C(0x3319e8),1);  }
case UINT32_C(0x3319e9): { /* nop  */ tick(s,UINT32_C(0x3319e9),1);  }
case UINT32_C(0x3319ea): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3319ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3319ed): { /* cwde  */ tick(s,UINT32_C(0x3319ed),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3319ee): { /* mov bx, ax */ tick(s,UINT32_C(0x3319ee),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3319f0): { /* shl bx, 1 */ tick(s,UINT32_C(0x3319f0),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3319f2): { /* add bx, ax */ tick(s,UINT32_C(0x3319f2),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3319f4): { /* shl bx, 1 */ tick(s,UINT32_C(0x3319f4),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3319f6): { /* cmp byte ptr [bx + 0xa36], 0xc */ tick(s,UINT32_C(0x3319f6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa36) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3319fb): { /* jne 0x331a0a */ tick(s,UINT32_C(0x3319fb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331a0a))&65535u));return;} }
case UINT32_C(0x3319fd): { /* cmp byte ptr [bp - 0x10], 0x53 */ tick(s,UINT32_C(0x3319fd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x331a01): { /* jne 0x331a0a */ tick(s,UINT32_C(0x331a01),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331a0a))&65535u));return;} }
case UINT32_C(0x331a03): { /* mov byte ptr [0x731a], 3 */ tick(s,UINT32_C(0x331a03),5); wr(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x331a08): { /* jmp 0x331a62 */ if(rd(s,UINT32_C(0x331a08),16)==0x9090){record_tick(s,UINT32_C(0x331a08));record_tick(s,UINT32_C(0x331a09));s->ip=UINT32_C(0x331a0a);return;}tick(s,UINT32_C(0x331a08),2); s->ip=(sb(s,CS)+((UINT32_C(0x331a62))&65535u));return; }
case UINT32_C(0x331a0a): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x331a0a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331a0d): { /* cwde  */ tick(s,UINT32_C(0x331a0d),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a0e): { /* mov bx, ax */ tick(s,UINT32_C(0x331a0e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a10): { /* shl bx, 1 */ tick(s,UINT32_C(0x331a10),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a12): { /* add bx, ax */ tick(s,UINT32_C(0x331a12),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a14): { /* shl bx, 1 */ tick(s,UINT32_C(0x331a14),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a16): { /* cmp byte ptr [bx + 0xa36], 7 */ tick(s,UINT32_C(0x331a16),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa36) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x331a1b): { /* jne 0x331a2a */ tick(s,UINT32_C(0x331a1b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331a2a))&65535u));return;} }
case UINT32_C(0x331a1d): { /* cmp byte ptr [bp - 0x10], 0x42 */ tick(s,UINT32_C(0x331a1d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x42),v=alu(s,2,a,b,8); }
case UINT32_C(0x331a21): { /* jne 0x331a2a */ tick(s,UINT32_C(0x331a21),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331a2a))&65535u));return;} }
case UINT32_C(0x331a23): { /* mov byte ptr [0x731a], 0 */ tick(s,UINT32_C(0x331a23),5); wr(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x331a28): { /* jmp 0x331a62 */ if(rd(s,UINT32_C(0x331a28),16)==0x9090){record_tick(s,UINT32_C(0x331a28));record_tick(s,UINT32_C(0x331a29));s->ip=UINT32_C(0x331a2a);return;}tick(s,UINT32_C(0x331a28),2); s->ip=(sb(s,CS)+((UINT32_C(0x331a62))&65535u));return; }
case UINT32_C(0x331a2a): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x331a2a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331a2d): { /* cwde  */ tick(s,UINT32_C(0x331a2d),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a2e): { /* mov bx, ax */ tick(s,UINT32_C(0x331a2e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a30): { /* shl bx, 1 */ tick(s,UINT32_C(0x331a30),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a32): { /* add bx, ax */ tick(s,UINT32_C(0x331a32),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a34): { /* shl bx, 1 */ tick(s,UINT32_C(0x331a34),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a36): { /* cmp byte ptr [bx + 0xa36], 7 */ tick(s,UINT32_C(0x331a36),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa36) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x331a3b): { /* jne 0x331a4a */ tick(s,UINT32_C(0x331a3b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331a4a))&65535u));return;} }
case UINT32_C(0x331a3d): { /* cmp byte ptr [bp - 0x10], 0x57 */ tick(s,UINT32_C(0x331a3d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x57),v=alu(s,2,a,b,8); }
case UINT32_C(0x331a41): { /* jne 0x331a4a */ tick(s,UINT32_C(0x331a41),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331a4a))&65535u));return;} }
case UINT32_C(0x331a43): { /* mov byte ptr [0x731a], 1 */ tick(s,UINT32_C(0x331a43),5); wr(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x331a48): { /* jmp 0x331a62 */ if(rd(s,UINT32_C(0x331a48),16)==0x9090){record_tick(s,UINT32_C(0x331a48));record_tick(s,UINT32_C(0x331a49));s->ip=UINT32_C(0x331a4a);return;}tick(s,UINT32_C(0x331a48),2); s->ip=(sb(s,CS)+((UINT32_C(0x331a62))&65535u));return; }
case UINT32_C(0x331a4a): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x331a4a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a4d): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x331a4d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a50): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x331a50),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x331a54): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x331a54),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331a58): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x331a58),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331a5d): { /* sub al, al */ tick(s,UINT32_C(0x331a5d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331a5f): { /* pop ds */ tick(s,UINT32_C(0x331a5f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x331a60): { /* leave  */ tick(s,UINT32_C(0x331a60),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a61): { /* retf  */ tick(s,UINT32_C(0x331a61),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x331a62): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x331a62),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x331a66): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x331a66),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x331a6b): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x331a6b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x331a6f): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x331a6f),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x331a74): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x331a74),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x331a78): { /* je 0x331aa6 */ tick(s,UINT32_C(0x331a78),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331aa6))&65535u));return;} }
case UINT32_C(0x331a7a): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x331a7a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x331a7e): { /* je 0x331aa6 */ tick(s,UINT32_C(0x331a7e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331aa6))&65535u));return;} }
case UINT32_C(0x331a80): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x331a80),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x331a84): { /* je 0x331aa6 */ tick(s,UINT32_C(0x331a84),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331aa6))&65535u));return;} }
case UINT32_C(0x331a86): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x331a86),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x331a8a): { /* je 0x331aa6 */ tick(s,UINT32_C(0x331a8a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x331aa6))&65535u));return;} }
case UINT32_C(0x331a8c): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x331a8c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a8f): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x331a8f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331a92): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x331a92),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x331a96): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x331a96),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331a9a): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x331a9a),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x331a9f): { /* sub al, al */ tick(s,UINT32_C(0x331a9f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331aa1): { /* pop ds */ tick(s,UINT32_C(0x331aa1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x331aa2): { /* leave  */ tick(s,UINT32_C(0x331aa2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331aa3): { /* retf  */ tick(s,UINT32_C(0x331aa3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x331aa4): { /* jmp 0x331ab0 */ if(rd(s,UINT32_C(0x331aa4),16)==0x9090){record_tick(s,UINT32_C(0x331aa4));record_tick(s,UINT32_C(0x331aa5));s->ip=UINT32_C(0x331aa6);return;}tick(s,UINT32_C(0x331aa4),2); s->ip=(sb(s,CS)+((UINT32_C(0x331ab0))&65535u));return; }
case UINT32_C(0x331aa6): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x331aa6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1aab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x331aab): { /* mov al, 1 */ tick(s,UINT32_C(0x331aab),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x331aad): { /* pop ds */ tick(s,UINT32_C(0x331aad),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x331aae): { /* leave  */ tick(s,UINT32_C(0x331aae),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331aaf): { /* retf  */ tick(s,UINT32_C(0x331aaf),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x331ab0): { /* pop ds */ tick(s,UINT32_C(0x331ab0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x331ab1): { /* leave  */ tick(s,UINT32_C(0x331ab1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331ab2): { /* retf  */ tick(s,UINT32_C(0x331ab2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x331ab3): { /* nop  */ tick(s,UINT32_C(0x331ab3),1);  }
case UINT32_C(0x331ab4): { /* enter 4, 0 */ tick(s,UINT32_C(0x331ab4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x331ab8): { /* push ds */ tick(s,UINT32_C(0x331ab8),1); push(s,s->seg[3],16); }
case UINT32_C(0x331ab9): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x331ab9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x331abc): { /* mov ds, ax */ tick(s,UINT32_C(0x331abc),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x331abe): { /* mov es, word ptr [0] */ tick(s,UINT32_C(0x331abe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x0))&65535u)),16)); }
s->ip=UINT32_C(0x331ac2);return;
default: fail(s,"untranslated instruction address"); }}
