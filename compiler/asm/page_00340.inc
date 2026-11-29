static void page_340(CPU *s) { switch(s->ip) {
case UINT32_C(0x340001): { /* leave  */ tick(s,UINT32_C(0x340001),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340002): { /* retf  */ tick(s,UINT32_C(0x340002),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x340003): { /* nop  */ tick(s,UINT32_C(0x340003),1);  }
case UINT32_C(0x340004): { /* enter 4, 0 */ tick(s,UINT32_C(0x340004),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
s->ip=UINT32_C(0x340008);return;
case UINT32_C(0x340006): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x340006),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x340008): { /* push ds */ tick(s,UINT32_C(0x340008),1); push(s,s->seg[3],16); }
case UINT32_C(0x340009): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x340009),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34000c): { /* mov ds, ax */ tick(s,UINT32_C(0x34000c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x34000e): { /* mov es, word ptr [0x6e1e] */ tick(s,UINT32_C(0x34000e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e1e))&65535u)),16)); }
case UINT32_C(0x340012): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x340012),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x340018);return;
case UINT32_C(0x340017): { /* add byte ptr [si + 0xa], dh */ tick(s,UINT32_C(0x340017),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x34001a);return;
case UINT32_C(0x340018): { /* je 0x340024 */ tick(s,UINT32_C(0x340018),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340024))&65535u));return;} }
s->ip=UINT32_C(0x34001a);return;
case UINT32_C(0x340019): { /* or ch, byte ptr [bp + si + 0x36] */ tick(s,UINT32_C(0x340019),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x36) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x34001c);return;
case UINT32_C(0x34001a): { /* push 0x36 */ tick(s,UINT32_C(0x34001a),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x34001c): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x34001c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x21),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x34001e): { /* add word ptr [bx + si], si */ tick(s,UINT32_C(0x34001e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x340020): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x340020),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x340024);return;
case UINT32_C(0x340021): { /* add sp, 2 */ tick(s,UINT32_C(0x340021),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340024): { /* push 0x17 */ tick(s,UINT32_C(0x340024),2); push(s,UINT32_C(0x17),16); }
case UINT32_C(0x340026): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x340026),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x34002b): { /* add sp, 2 */ tick(s,UINT32_C(0x34002b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34002e): { /* mov es, word ptr [0x6e20] */ tick(s,UINT32_C(0x34002e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e20))&65535u)),16)); }
s->ip=UINT32_C(0x340032);return;
case UINT32_C(0x34002f): { /* push es */ tick(s,UINT32_C(0x34002f),1); push(s,s->seg[0],16); }
case UINT32_C(0x340030): { /* and byte ptr [bp + 0x26], ch */ tick(s,UINT32_C(0x340030),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x340033);return;
case UINT32_C(0x340032): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x340032),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x340036);return;
case UINT32_C(0x340033): { /* mov al, byte ptr [0x3408] */ tick(s,UINT32_C(0x340033),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x340036): { /* push ax */ tick(s,UINT32_C(0x340036),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340037): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x340037),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x34003c): { /* add sp, 2 */ tick(s,UINT32_C(0x34003c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34003f): { /* mov es, word ptr [0x6e22] */ tick(s,UINT32_C(0x34003f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e22))&65535u)),16)); }
case UINT32_C(0x340043): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x340043),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x340049): { /* je 0x34005c */ tick(s,UINT32_C(0x340049),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34005c))&65535u));return;} }
case UINT32_C(0x34004b): { /* push 0x338 */ tick(s,UINT32_C(0x34004b),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x34004e): { /* push 0xa42 */ tick(s,UINT32_C(0x34004e),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x340051): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x340051),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x56),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x340056): { /* add sp, 4 */ tick(s,UINT32_C(0x340056),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340059): { /* jmp 0x34006a */ if(rd(s,UINT32_C(0x340059),16)==0x9090){record_tick(s,UINT32_C(0x340059));record_tick(s,UINT32_C(0x34005a));s->ip=UINT32_C(0x34005b);return;}tick(s,UINT32_C(0x340059),2); s->ip=(sb(s,CS)+((UINT32_C(0x34006a))&65535u));return; }
case UINT32_C(0x34005b): { /* nop  */ tick(s,UINT32_C(0x34005b),1);  }
case UINT32_C(0x34005c): { /* push 0x338 */ tick(s,UINT32_C(0x34005c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x34005f): { /* push 0xa42 */ tick(s,UINT32_C(0x34005f),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x340062): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x340062),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x67),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x340067): { /* add sp, 4 */ tick(s,UINT32_C(0x340067),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34006a): { /* mov es, word ptr [0x6e1e] */ tick(s,UINT32_C(0x34006a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e1e))&65535u)),16)); }
case UINT32_C(0x34006e): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x34006e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x340074): { /* jne 0x34009a */ tick(s,UINT32_C(0x340074),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34009a))&65535u));return;} }
case UINT32_C(0x340076): { /* mov es, word ptr [0x6e24] */ tick(s,UINT32_C(0x340076),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e24))&65535u)),16)); }
case UINT32_C(0x34007a): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x34007a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x34007f): { /* mov byte ptr es:[bx], 2 */ tick(s,UINT32_C(0x34007f),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x340083): { /* mov es, word ptr [0x6e24] */ tick(s,UINT32_C(0x340083),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e24))&65535u)),16)); }
case UINT32_C(0x340087): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x340087),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x34008c): { /* push 0x2e */ tick(s,UINT32_C(0x34008c),2); push(s,UINT32_C(0x2e),16); }
case UINT32_C(0x34008e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x34008e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x93),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x340093): { /* add sp, 2 */ tick(s,UINT32_C(0x340093),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340096): { /* pop ds */ tick(s,UINT32_C(0x340096),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x340097): { /* leave  */ tick(s,UINT32_C(0x340097),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340098): { /* retf  */ tick(s,UINT32_C(0x340098),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x340099): { /* nop  */ tick(s,UINT32_C(0x340099),1);  }
case UINT32_C(0x34009a): { /* push 0x228 */ tick(s,UINT32_C(0x34009a),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x34009d): { /* push 0x1546 */ tick(s,UINT32_C(0x34009d),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x3400a0): { /* push 0x338 */ tick(s,UINT32_C(0x3400a0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3400a3): { /* push 0xa42 */ tick(s,UINT32_C(0x3400a3),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x3400a6): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x3400a6),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0xab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3400ab): { /* add sp, 8 */ tick(s,UINT32_C(0x3400ab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400ae): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3400ae),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3400b1): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3400b1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3400b4): { /* or dx, ax */ tick(s,UINT32_C(0x3400b4),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400b6): { /* jne 0x3400bb */ tick(s,UINT32_C(0x3400b6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3400bb))&65535u));return;} }
case UINT32_C(0x3400b8): { /* jmp 0x340222 */ tick(s,UINT32_C(0x3400b8),3); s->ip=(sb(s,CS)+((UINT32_C(0x340222))&65535u));return; }
case UINT32_C(0x3400bb): { /* mov es, word ptr [0x6e26] */ tick(s,UINT32_C(0x3400bb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e26))&65535u)),16)); }
case UINT32_C(0x3400bf): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x3400bf),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3400c5): { /* je 0x3400d5 */ tick(s,UINT32_C(0x3400c5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3400d5))&65535u));return;} }
case UINT32_C(0x3400c7): { /* push 1 */ tick(s,UINT32_C(0x3400c7),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3400c9): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3400c9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3400cc): { /* push ax */ tick(s,UINT32_C(0x3400cc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3400cd): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x3400cd),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0xd2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3400d2): { /* add sp, 6 */ tick(s,UINT32_C(0x3400d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400d5): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3400d5),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3400d8): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x3400d8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3400dd): { /* jne 0x3400e2 */ tick(s,UINT32_C(0x3400dd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3400e2))&65535u));return;} }
case UINT32_C(0x3400df): { /* jmp 0x3401b6 */ tick(s,UINT32_C(0x3400df),3); s->ip=(sb(s,CS)+((UINT32_C(0x3401b6))&65535u));return; }
case UINT32_C(0x3400e2): { /* cmp word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x3400e2),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3400e7): { /* je 0x340122 */ tick(s,UINT32_C(0x3400e7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340122))&65535u));return;} }
case UINT32_C(0x3400e9): { /* cmp word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x3400e9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x3400ee): { /* je 0x340122 */ tick(s,UINT32_C(0x3400ee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340122))&65535u));return;} }
case UINT32_C(0x3400f0): { /* mov es, word ptr [0x6e28] */ tick(s,UINT32_C(0x3400f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e28))&65535u)),16)); }
case UINT32_C(0x3400f4): { /* mov word ptr es:[0x96], 0x2f */ tick(s,UINT32_C(0x3400f4),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x2f),16); }
case UINT32_C(0x3400fb): { /* mov es, word ptr [0x6e24] */ tick(s,UINT32_C(0x3400fb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e24))&65535u)),16)); }
case UINT32_C(0x3400ff): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x3400ff),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x340104): { /* mov byte ptr es:[bx], 2 */ tick(s,UINT32_C(0x340104),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x340108): { /* mov es, word ptr [0x6e24] */ tick(s,UINT32_C(0x340108),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e24))&65535u)),16)); }
case UINT32_C(0x34010c): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x34010c),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x340111): { /* push 0x2f */ tick(s,UINT32_C(0x340111),2); push(s,UINT32_C(0x2f),16); }
case UINT32_C(0x340113): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x340113),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x118),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x340118): { /* add sp, 2 */ tick(s,UINT32_C(0x340118),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34011b): { /* pop ds */ tick(s,UINT32_C(0x34011b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x34011c): { /* leave  */ tick(s,UINT32_C(0x34011c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34011d): { /* retf  */ tick(s,UINT32_C(0x34011d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x34011e): { /* jmp 0x3401b3 */ tick(s,UINT32_C(0x34011e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3401b3))&65535u));return; }
case UINT32_C(0x340121): { /* nop  */ tick(s,UINT32_C(0x340121),1);  }
case UINT32_C(0x340122): { /* cmp word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x340122),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x340127): { /* je 0x34012c */ tick(s,UINT32_C(0x340127),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34012c))&65535u));return;} }
case UINT32_C(0x340129): { /* jmp 0x3401ae */ tick(s,UINT32_C(0x340129),3); s->ip=(sb(s,CS)+((UINT32_C(0x3401ae))&65535u));return; }
case UINT32_C(0x34012c): { /* mov al, byte ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x34012c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x340130): { /* and ax, 0x10 */ tick(s,UINT32_C(0x340130),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340133): { /* cmp ax, 0x10 */ tick(s,UINT32_C(0x340133),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x340136): { /* jne 0x3401ae */ tick(s,UINT32_C(0x340136),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3401ae))&65535u));return;} }
case UINT32_C(0x340138): { /* jmp 0x34013c */ if(rd(s,UINT32_C(0x340138),16)==0x9090){record_tick(s,UINT32_C(0x340138));record_tick(s,UINT32_C(0x340139));s->ip=UINT32_C(0x34013a);return;}tick(s,UINT32_C(0x340138),2); s->ip=(sb(s,CS)+((UINT32_C(0x34013c))&65535u));return; }
case UINT32_C(0x34013a): { /* jmp 0x34013c */ if(rd(s,UINT32_C(0x34013a),16)==0x9090){record_tick(s,UINT32_C(0x34013a));record_tick(s,UINT32_C(0x34013b));s->ip=UINT32_C(0x34013c);return;}tick(s,UINT32_C(0x34013a),2); s->ip=(sb(s,CS)+((UINT32_C(0x34013c))&65535u));return; }
case UINT32_C(0x34013c): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x34013c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x34013f): { /* mov word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x34013f),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),16); }
case UINT32_C(0x340145): { /* or byte ptr es:[bx + 0x18], 0xc */ tick(s,UINT32_C(0x340145),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x34014a): { /* push 0x338 */ tick(s,UINT32_C(0x34014a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x34014d): { /* push 0xa42 */ tick(s,UINT32_C(0x34014d),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x340150): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x340150),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x155),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x340155): { /* add sp, 4 */ tick(s,UINT32_C(0x340155),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340158): { /* mov es, word ptr [0x6e2a] */ tick(s,UINT32_C(0x340158),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e2a))&65535u)),16)); }
case UINT32_C(0x34015c): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x34015c),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x340161): { /* sub ch, ch */ tick(s,UINT32_C(0x340161),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x340163): { /* cmp cx, ax */ tick(s,UINT32_C(0x340163),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x340165): { /* jbe 0x34016a */ tick(s,UINT32_C(0x340165),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x34016a))&65535u));return;} }
case UINT32_C(0x340167): { /* jmp 0x340180 */ if(rd(s,UINT32_C(0x340167),16)==0x9090){record_tick(s,UINT32_C(0x340167));record_tick(s,UINT32_C(0x340168));s->ip=UINT32_C(0x340169);return;}tick(s,UINT32_C(0x340167),2); s->ip=(sb(s,CS)+((UINT32_C(0x340180))&65535u));return; }
case UINT32_C(0x340169): { /* nop  */ tick(s,UINT32_C(0x340169),1);  }
case UINT32_C(0x34016a): { /* push 0x338 */ tick(s,UINT32_C(0x34016a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x34016d): { /* push 0xa42 */ tick(s,UINT32_C(0x34016d),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x340170): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x340170),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x175),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x340175): { /* add sp, 4 */ tick(s,UINT32_C(0x340175),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340178): { /* mov es, word ptr [0x6e2a] */ tick(s,UINT32_C(0x340178),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e2a))&65535u)),16)); }
case UINT32_C(0x34017c): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x34017c),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x340180): { /* mov es, word ptr [0x6e24] */ tick(s,UINT32_C(0x340180),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e24))&65535u)),16)); }
case UINT32_C(0x340184): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x340184),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x340189): { /* mov byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x340189),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x34018d): { /* mov es, word ptr [0x6e24] */ tick(s,UINT32_C(0x34018d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e24))&65535u)),16)); }
case UINT32_C(0x340191): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x340191),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x340196): { /* mov es, word ptr [0x6e2c] */ tick(s,UINT32_C(0x340196),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e2c))&65535u)),16)); }
case UINT32_C(0x34019a): { /* push word ptr es:[0xac4] */ tick(s,UINT32_C(0x34019a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16),16); }
case UINT32_C(0x34019f): { /* push word ptr es:[0xac2] */ tick(s,UINT32_C(0x34019f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16),16); }
case UINT32_C(0x3401a4): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x3401a4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3401a9): { /* add sp, 4 */ tick(s,UINT32_C(0x3401a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3401ac): { /* jmp 0x3401b3 */ if(rd(s,UINT32_C(0x3401ac),16)==0x9090){record_tick(s,UINT32_C(0x3401ac));record_tick(s,UINT32_C(0x3401ad));s->ip=UINT32_C(0x3401ae);return;}tick(s,UINT32_C(0x3401ac),2); s->ip=(sb(s,CS)+((UINT32_C(0x3401b3))&65535u));return; }
case UINT32_C(0x3401ae): { /* or byte ptr es:[bx + 0x18], 8 */ tick(s,UINT32_C(0x3401ae),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3401b3): { /* jmp 0x340222 */ if(rd(s,UINT32_C(0x3401b3),16)==0x9090){record_tick(s,UINT32_C(0x3401b3));record_tick(s,UINT32_C(0x3401b4));s->ip=UINT32_C(0x3401b5);return;}tick(s,UINT32_C(0x3401b3),2); s->ip=(sb(s,CS)+((UINT32_C(0x340222))&65535u));return; }
case UINT32_C(0x3401b5): { /* nop  */ tick(s,UINT32_C(0x3401b5),1);  }
case UINT32_C(0x3401b6): { /* mov word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x3401b6),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),16); }
case UINT32_C(0x3401bc): { /* or byte ptr es:[bx + 0x18], 0xc */ tick(s,UINT32_C(0x3401bc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3401c1): { /* push 0x338 */ tick(s,UINT32_C(0x3401c1),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3401c4): { /* push 0xa42 */ tick(s,UINT32_C(0x3401c4),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x3401c7): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3401c7),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3401cc): { /* add sp, 4 */ tick(s,UINT32_C(0x3401cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3401cf): { /* mov es, word ptr [0x6e2a] */ tick(s,UINT32_C(0x3401cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e2a))&65535u)),16)); }
case UINT32_C(0x3401d3): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x3401d3),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3401d8): { /* sub ch, ch */ tick(s,UINT32_C(0x3401d8),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3401da): { /* cmp cx, ax */ tick(s,UINT32_C(0x3401da),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3401dc): { /* jbe 0x3401e0 */ tick(s,UINT32_C(0x3401dc),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3401e0))&65535u));return;} }
case UINT32_C(0x3401de): { /* jmp 0x3401f6 */ if(rd(s,UINT32_C(0x3401de),16)==0x9090){record_tick(s,UINT32_C(0x3401de));record_tick(s,UINT32_C(0x3401df));s->ip=UINT32_C(0x3401e0);return;}tick(s,UINT32_C(0x3401de),2); s->ip=(sb(s,CS)+((UINT32_C(0x3401f6))&65535u));return; }
case UINT32_C(0x3401e0): { /* push 0x338 */ tick(s,UINT32_C(0x3401e0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3401e3): { /* push 0xa42 */ tick(s,UINT32_C(0x3401e3),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x3401e6): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3401e6),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1eb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3401eb): { /* add sp, 4 */ tick(s,UINT32_C(0x3401eb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3401ee): { /* mov es, word ptr [0x6e2a] */ tick(s,UINT32_C(0x3401ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e2a))&65535u)),16)); }
case UINT32_C(0x3401f2): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x3401f2),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3401f6): { /* mov es, word ptr [0x6e24] */ tick(s,UINT32_C(0x3401f6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e24))&65535u)),16)); }
case UINT32_C(0x3401fa): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x3401fa),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3401ff): { /* mov byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x3401ff),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x340203): { /* mov es, word ptr [0x6e24] */ tick(s,UINT32_C(0x340203),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e24))&65535u)),16)); }
case UINT32_C(0x340207): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x340207),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x34020c): { /* mov es, word ptr [0x6e2c] */ tick(s,UINT32_C(0x34020c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e2c))&65535u)),16)); }
case UINT32_C(0x340210): { /* push word ptr es:[0xac4] */ tick(s,UINT32_C(0x340210),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16),16); }
case UINT32_C(0x340215): { /* push word ptr es:[0xac2] */ tick(s,UINT32_C(0x340215),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16),16); }
case UINT32_C(0x34021a): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x34021a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x21f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x34021f): { /* add sp, 4 */ tick(s,UINT32_C(0x34021f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340222): { /* mov es, word ptr [0x6e2e] */ tick(s,UINT32_C(0x340222),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e2e))&65535u)),16)); }
case UINT32_C(0x340226): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x340226),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x34022b);return;
case UINT32_C(0x340228): { /* push ds */ tick(s,UINT32_C(0x340228),1); push(s,s->seg[3],16); }
case UINT32_C(0x340229): { /* push ax */ tick(s,UINT32_C(0x340229),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34022a): { /* sub ax, 0x8026 */ tick(s,UINT32_C(0x34022a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8026),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x34022d);return;
case UINT32_C(0x34022b): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x34022b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x34022f);return;
case UINT32_C(0x34022d): { /* aas  */ tick(s,UINT32_C(0x34022d),1); fail(s,"unsupported aas"); }
case UINT32_C(0x34022e): { /* sub al, 0x75 */ tick(s,UINT32_C(0x34022e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x340230);return;
case UINT32_C(0x34022f): { /* jne 0x34023c */ tick(s,UINT32_C(0x34022f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34023c))&65535u));return;} }
s->ip=UINT32_C(0x340231);return;
case UINT32_C(0x340230): { /* or cx, word ptr [bp + 0x2e06] */ tick(s,UINT32_C(0x340230),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2e06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x340234);return;
case UINT32_C(0x340231): { /* mov es, word ptr [0x6e2e] */ tick(s,UINT32_C(0x340231),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e2e))&65535u)),16)); }
s->ip=UINT32_C(0x340235);return;
case UINT32_C(0x340234): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x340234),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x340235): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x340235),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x34023a): { /* jmp 0x340292 */ if(rd(s,UINT32_C(0x34023a),16)==0x9090){record_tick(s,UINT32_C(0x34023a));record_tick(s,UINT32_C(0x34023b));s->ip=UINT32_C(0x34023c);return;}tick(s,UINT32_C(0x34023a),2); s->ip=(sb(s,CS)+((UINT32_C(0x340292))&65535u));return; }
case UINT32_C(0x34023c): { /* mov es, word ptr [0x6e2e] */ tick(s,UINT32_C(0x34023c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e2e))&65535u)),16)); }
case UINT32_C(0x340240): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x340240),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x340245): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x340245),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x340249): { /* je 0x340269 */ tick(s,UINT32_C(0x340249),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340269))&65535u));return;} }
case UINT32_C(0x34024b): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x34024b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x34024f): { /* je 0x340269 */ tick(s,UINT32_C(0x34024f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340269))&65535u));return;} }
case UINT32_C(0x340251): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x340251),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x340255): { /* je 0x340269 */ tick(s,UINT32_C(0x340255),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340269))&65535u));return;} }
case UINT32_C(0x340257): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x340257),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x34025b): { /* je 0x340269 */ tick(s,UINT32_C(0x34025b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340269))&65535u));return;} }
case UINT32_C(0x34025d): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x34025d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x340261): { /* je 0x340269 */ tick(s,UINT32_C(0x340261),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340269))&65535u));return;} }
case UINT32_C(0x340263): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x340263),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x340267): { /* jne 0x34026e */ tick(s,UINT32_C(0x340267),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34026e))&65535u));return;} }
case UINT32_C(0x340269): { /* jmp 0x340296 */ if(rd(s,UINT32_C(0x340269),16)==0x9090){record_tick(s,UINT32_C(0x340269));record_tick(s,UINT32_C(0x34026a));s->ip=UINT32_C(0x34026b);return;}tick(s,UINT32_C(0x340269),2); s->ip=(sb(s,CS)+((UINT32_C(0x340296))&65535u));return; }
case UINT32_C(0x34026b): { /* jmp 0x340292 */ if(rd(s,UINT32_C(0x34026b),16)==0x9090){record_tick(s,UINT32_C(0x34026b));record_tick(s,UINT32_C(0x34026c));s->ip=UINT32_C(0x34026d);return;}tick(s,UINT32_C(0x34026b),2); s->ip=(sb(s,CS)+((UINT32_C(0x340292))&65535u));return; }
case UINT32_C(0x34026d): { /* nop  */ tick(s,UINT32_C(0x34026d),1);  }
case UINT32_C(0x34026e): { /* mov es, word ptr [0x6e24] */ tick(s,UINT32_C(0x34026e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e24))&65535u)),16)); }
case UINT32_C(0x340272): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x340272),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x340277): { /* mov byte ptr es:[bx], 2 */ tick(s,UINT32_C(0x340277),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x34027b): { /* mov es, word ptr [0x6e24] */ tick(s,UINT32_C(0x34027b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e24))&65535u)),16)); }
case UINT32_C(0x34027f): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x34027f),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x340284): { /* push 0x19 */ tick(s,UINT32_C(0x340284),2); push(s,UINT32_C(0x19),16); }
case UINT32_C(0x340286): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x340286),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x28b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x34028b): { /* add sp, 2 */ tick(s,UINT32_C(0x34028b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34028e): { /* pop ds */ tick(s,UINT32_C(0x34028e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x34028f): { /* leave  */ tick(s,UINT32_C(0x34028f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340290): { /* retf  */ tick(s,UINT32_C(0x340290),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x340291): { /* nop  */ tick(s,UINT32_C(0x340291),1);  }
case UINT32_C(0x340292): { /* jmp 0x34003f */ tick(s,UINT32_C(0x340292),3); s->ip=(sb(s,CS)+((UINT32_C(0x34003f))&65535u));return; }
case UINT32_C(0x340295): { /* nop  */ tick(s,UINT32_C(0x340295),1);  }
case UINT32_C(0x340296): { /* mov es, word ptr [0x6e24] */ tick(s,UINT32_C(0x340296),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e24))&65535u)),16)); }
case UINT32_C(0x34029a): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x34029a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x34029f): { /* mov byte ptr es:[bx], 3 */ tick(s,UINT32_C(0x34029f),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x3402a3): { /* mov es, word ptr [0x6e24] */ tick(s,UINT32_C(0x3402a3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e24))&65535u)),16)); }
case UINT32_C(0x3402a7): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x3402a7),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x3402ac): { /* pop ds */ tick(s,UINT32_C(0x3402ac),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3402ad): { /* leave  */ tick(s,UINT32_C(0x3402ad),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3402ae): { /* retf  */ tick(s,UINT32_C(0x3402ae),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3402af): { /* pop ds */ tick(s,UINT32_C(0x3402af),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3402b0): { /* leave  */ tick(s,UINT32_C(0x3402b0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3402b1): { /* retf  */ tick(s,UINT32_C(0x3402b1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3402b2): { /* enter 6, 0 */ tick(s,UINT32_C(0x3402b2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x3402b6): { /* push ds */ tick(s,UINT32_C(0x3402b6),1); push(s,s->seg[3],16); }
case UINT32_C(0x3402b7): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3402b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3402ba): { /* mov ds, ax */ tick(s,UINT32_C(0x3402ba),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3402bc): { /* mov es, word ptr [0x6e24] */ tick(s,UINT32_C(0x3402bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e24))&65535u)),16)); }
case UINT32_C(0x3402c0): { /* mov bx, word ptr es:[0x40] */ tick(s,UINT32_C(0x3402c0),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3402c5): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x3402c5),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x3402ca): { /* mov es, word ptr es:[0x42] */ tick(s,UINT32_C(0x3402ca),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x42))&65535u)),16)); }
case UINT32_C(0x3402cf): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3402cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3402d2): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x3402d2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3402d5): { /* cmp al, 2 */ tick(s,UINT32_C(0x3402d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3402d7): { /* jne 0x3402e8 */ tick(s,UINT32_C(0x3402d7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3402e8))&65535u));return;} }
case UINT32_C(0x3402d9): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x3402d9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x2de),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3402de): { /* mov es, word ptr [0x6e28] */ tick(s,UINT32_C(0x3402de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e28))&65535u)),16)); }
case UINT32_C(0x3402e2): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x3402e2),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3402e6): { /* jmp 0x340311 */ if(rd(s,UINT32_C(0x3402e6),16)==0x9090){record_tick(s,UINT32_C(0x3402e6));record_tick(s,UINT32_C(0x3402e7));s->ip=UINT32_C(0x3402e8);return;}tick(s,UINT32_C(0x3402e6),2); s->ip=(sb(s,CS)+((UINT32_C(0x340311))&65535u));return; }
case UINT32_C(0x3402e8): { /* cmp byte ptr [bp - 6], 1 */ tick(s,UINT32_C(0x3402e8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3402ec): { /* jne 0x340311 */ tick(s,UINT32_C(0x3402ec),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340311))&65535u));return;} }
case UINT32_C(0x3402ee): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x3402ee),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3402f3): { /* mov bx, ax */ tick(s,UINT32_C(0x3402f3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3402f5): { /* mov cx, dx */ tick(s,UINT32_C(0x3402f5),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3402f7): { /* mov es, dx */ tick(s,UINT32_C(0x3402f7),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3402f9): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x3402f9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3402fc): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x3402fc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3402ff): { /* cmp word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x3402ff),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x340304): { /* jne 0x340311 */ tick(s,UINT32_C(0x340304),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340311))&65535u));return;} }
case UINT32_C(0x340306): { /* mov es, word ptr [0x6e28] */ tick(s,UINT32_C(0x340306),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e28))&65535u)),16)); }
case UINT32_C(0x34030a): { /* mov word ptr es:[0x96], 0x1e */ tick(s,UINT32_C(0x34030a),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x1e),16); }
case UINT32_C(0x340311): { /* cmp byte ptr [bp - 6], 2 */ tick(s,UINT32_C(0x340311),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x340315): { /* je 0x34031d */ tick(s,UINT32_C(0x340315),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34031d))&65535u));return;} }
case UINT32_C(0x340317): { /* cmp byte ptr [bp - 6], 3 */ tick(s,UINT32_C(0x340317),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x34031b): { /* jne 0x3402bc */ tick(s,UINT32_C(0x34031b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3402bc))&65535u));return;} }
case UINT32_C(0x34031d): { /* pop ds */ tick(s,UINT32_C(0x34031d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x34031e): { /* leave  */ tick(s,UINT32_C(0x34031e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34031f): { /* retf  */ tick(s,UINT32_C(0x34031f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x340320): { /* pop ds */ tick(s,UINT32_C(0x340320),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x340321): { /* leave  */ tick(s,UINT32_C(0x340321),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340322): { /* retf  */ tick(s,UINT32_C(0x340322),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x340323): { /* nop  */ tick(s,UINT32_C(0x340323),1);  }
case UINT32_C(0x340324): { /* enter 0x8e, 0 */ tick(s,UINT32_C(0x340324),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-142); }
case UINT32_C(0x340328): { /* push si */ tick(s,UINT32_C(0x340328),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340329): { /* push ds */ tick(s,UINT32_C(0x340329),1); push(s,s->seg[3],16); }
case UINT32_C(0x34032a): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x34032a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34032d): { /* mov ds, ax */ tick(s,UINT32_C(0x34032d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x34032f): { /* mov es, word ptr [bx + si] */ tick(s,UINT32_C(0x34032f),2); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)); }
s->ip=UINT32_C(0x340331);return;
default: fail(s,"untranslated instruction address"); }}
