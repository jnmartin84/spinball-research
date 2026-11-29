static void page_270(CPU *s) { switch(s->ip) {
case UINT32_C(0x270000): { /* xchg di, ax */ tick(s,UINT32_C(0x270000),1); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270001): { /* mov byte ptr [bx], dl */ tick(s,UINT32_C(0x270001),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x270003);return;
case UINT32_C(0x270002): { /* pop ss */ tick(s,UINT32_C(0x270002),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x270003): { /* pop ds */ tick(s,UINT32_C(0x270003),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x270004): { /* leave  */ tick(s,UINT32_C(0x270004),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270005): { /* retf  */ tick(s,UINT32_C(0x270005),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x270006): { /* pop ds */ tick(s,UINT32_C(0x270006),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x270007): { /* leave  */ tick(s,UINT32_C(0x270007),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270008): { /* retf  */ tick(s,UINT32_C(0x270008),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x270009): { /* nop  */ tick(s,UINT32_C(0x270009),1);  }
case UINT32_C(0x27000a): { /* enter 0x4be, 0 */ tick(s,UINT32_C(0x27000a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1214); }
case UINT32_C(0x27000e): { /* push ds */ tick(s,UINT32_C(0x27000e),1); push(s,s->seg[3],16); }
case UINT32_C(0x27000f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x27000f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270012): { /* mov ds, ax */ tick(s,UINT32_C(0x270012),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x270014): { /* mov es, word ptr [0x6c58] */ tick(s,UINT32_C(0x270014),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c58))&65535u)),16)); }
case UINT32_C(0x270018): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x270018),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x27001e): { /* jne 0x270048 */ tick(s,UINT32_C(0x27001e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270048))&65535u));return;} }
case UINT32_C(0x270020): { /* push 0x40 */ tick(s,UINT32_C(0x270020),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x270022): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x270022),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x27),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270026): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x270026),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x27002a);return;
case UINT32_C(0x270027): { /* add sp, 2 */ tick(s,UINT32_C(0x270027),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27002a): { /* mov es, word ptr [0x6c5a] */ tick(s,UINT32_C(0x27002a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c5a))&65535u)),16)); }
case UINT32_C(0x27002e): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x27002e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x270032);return;
case UINT32_C(0x27002f): { /* mov al, byte ptr [0x3408] */ tick(s,UINT32_C(0x27002f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x270032): { /* push ax */ tick(s,UINT32_C(0x270032),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270033): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x270033),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x38),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270035): { /* add byte ptr [bx + si], dh */ tick(s,UINT32_C(0x270035),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x270037): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x270037),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x27003b);return;
case UINT32_C(0x270038): { /* add sp, 2 */ tick(s,UINT32_C(0x270038),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27003b): { /* push 0x26 */ tick(s,UINT32_C(0x27003b),2); push(s,UINT32_C(0x26),16); }
case UINT32_C(0x27003d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x27003d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x42),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270040): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x270040),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x270042): { /* add sp, 2 */ tick(s,UINT32_C(0x270042),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270045): { /* pop ds */ tick(s,UINT32_C(0x270045),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x270046): { /* leave  */ tick(s,UINT32_C(0x270046),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270047): { /* retf  */ tick(s,UINT32_C(0x270047),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x270048): { /* push 0x228 */ tick(s,UINT32_C(0x270048),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x27004b): { /* push 0x1546 */ tick(s,UINT32_C(0x27004b),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x27004e): { /* push 0x338 */ tick(s,UINT32_C(0x27004e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x270051): { /* push 0xa42 */ tick(s,UINT32_C(0x270051),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x270054): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x270054),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x59),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270059): { /* add sp, 8 */ tick(s,UINT32_C(0x270059),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27005c): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x27005c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27005f): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x27005f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270062): { /* or dx, ax */ tick(s,UINT32_C(0x270062),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270064): { /* jne 0x270069 */ tick(s,UINT32_C(0x270064),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270069))&65535u));return;} }
case UINT32_C(0x270066): { /* jmp 0x2705ae */ tick(s,UINT32_C(0x270066),3); s->ip=(sb(s,CS)+((UINT32_C(0x2705ae))&65535u));return; }
case UINT32_C(0x270069): { /* mov es, word ptr [0x6c5c] */ tick(s,UINT32_C(0x270069),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c5c))&65535u)),16)); }
case UINT32_C(0x27006d): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x27006d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x270073): { /* je 0x270083 */ tick(s,UINT32_C(0x270073),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270083))&65535u));return;} }
case UINT32_C(0x270075): { /* push 1 */ tick(s,UINT32_C(0x270075),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x270077): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x270077),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x27007a): { /* push ax */ tick(s,UINT32_C(0x27007a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27007b): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x27007b),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x80),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270080): { /* add sp, 6 */ tick(s,UINT32_C(0x270080),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270083): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x270083),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x270086): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x270086),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x27008b): { /* je 0x2700bc */ tick(s,UINT32_C(0x27008b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2700bc))&65535u));return;} }
case UINT32_C(0x27008d): { /* cmp word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x27008d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x270092): { /* je 0x2700bc */ tick(s,UINT32_C(0x270092),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2700bc))&65535u));return;} }
case UINT32_C(0x270094): { /* push 0x40 */ tick(s,UINT32_C(0x270094),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x270096): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x270096),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x9b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x27009b): { /* add sp, 2 */ tick(s,UINT32_C(0x27009b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27009e): { /* mov es, word ptr [0x6c5a] */ tick(s,UINT32_C(0x27009e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c5a))&65535u)),16)); }
case UINT32_C(0x2700a2): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2700a2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2700a6): { /* push ax */ tick(s,UINT32_C(0x2700a6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2700a7): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2700a7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xac),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2700ac): { /* add sp, 2 */ tick(s,UINT32_C(0x2700ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2700af): { /* push 0x35 */ tick(s,UINT32_C(0x2700af),2); push(s,UINT32_C(0x35),16); }
case UINT32_C(0x2700b1): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2700b1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xb6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2700b6): { /* add sp, 2 */ tick(s,UINT32_C(0x2700b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2700b9): { /* pop ds */ tick(s,UINT32_C(0x2700b9),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2700ba): { /* leave  */ tick(s,UINT32_C(0x2700ba),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2700bb): { /* retf  */ tick(s,UINT32_C(0x2700bb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2700bc): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2700bc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2700c1): { /* jne 0x270117 */ tick(s,UINT32_C(0x2700c1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270117))&65535u));return;} }
case UINT32_C(0x2700c3): { /* and byte ptr es:[bx + 0x18], 0xf7 */ tick(s,UINT32_C(0x2700c3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2700c8): { /* push 0x338 */ tick(s,UINT32_C(0x2700c8),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2700cb): { /* push 0xa42 */ tick(s,UINT32_C(0x2700cb),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2700ce): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2700ce),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xd3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2700d3): { /* add sp, 4 */ tick(s,UINT32_C(0x2700d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2700d6): { /* mov es, word ptr [0x6c5e] */ tick(s,UINT32_C(0x2700d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c5e))&65535u)),16)); }
case UINT32_C(0x2700da): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x2700da),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2700df): { /* sub ch, ch */ tick(s,UINT32_C(0x2700df),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2700e1): { /* cmp cx, ax */ tick(s,UINT32_C(0x2700e1),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2700e3): { /* jbe 0x2700e8 */ tick(s,UINT32_C(0x2700e3),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2700e8))&65535u));return;} }
case UINT32_C(0x2700e5): { /* jmp 0x2700fe */ if(rd(s,UINT32_C(0x2700e5),16)==0x9090){record_tick(s,UINT32_C(0x2700e5));record_tick(s,UINT32_C(0x2700e6));s->ip=UINT32_C(0x2700e7);return;}tick(s,UINT32_C(0x2700e5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2700fe))&65535u));return; }
case UINT32_C(0x2700e7): { /* nop  */ tick(s,UINT32_C(0x2700e7),1);  }
case UINT32_C(0x2700e8): { /* push 0x338 */ tick(s,UINT32_C(0x2700e8),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2700eb): { /* push 0xa42 */ tick(s,UINT32_C(0x2700eb),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2700ee): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2700ee),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xf3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2700f3): { /* add sp, 4 */ tick(s,UINT32_C(0x2700f3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2700f6): { /* mov es, word ptr [0x6c5e] */ tick(s,UINT32_C(0x2700f6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c5e))&65535u)),16)); }
case UINT32_C(0x2700fa): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x2700fa),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2700fe): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2700fe),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x270101): { /* mov word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x270101),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x270107): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x270107),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x27010d): { /* sub ax, ax */ tick(s,UINT32_C(0x27010d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27010f): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x27010f),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270113): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x270113),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270117): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x270117),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x27011a): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x27011a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x27011f): { /* and byte ptr es:[bx + 0x18], 0xee */ tick(s,UINT32_C(0x27011f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xee),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x270124): { /* cmp word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x270124),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x270129): { /* jne 0x270148 */ tick(s,UINT32_C(0x270129),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270148))&65535u));return;} }
case UINT32_C(0x27012b): { /* mov word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x27012b),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x270131): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x270131),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x270137): { /* sub ax, ax */ tick(s,UINT32_C(0x270137),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270139): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x270139),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27013d): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x27013d),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270141): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x270141),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x270146): { /* jmp 0x27014d */ if(rd(s,UINT32_C(0x270146),16)==0x9090){record_tick(s,UINT32_C(0x270146));record_tick(s,UINT32_C(0x270147));s->ip=UINT32_C(0x270148);return;}tick(s,UINT32_C(0x270146),2); s->ip=(sb(s,CS)+((UINT32_C(0x27014d))&65535u));return; }
case UINT32_C(0x270148): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x270148),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x27014d): { /* mov es, word ptr [0x6c60] */ tick(s,UINT32_C(0x27014d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c60))&65535u)),16)); }
case UINT32_C(0x270151): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x270151),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270155): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x270155),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27015a): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x27015a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27015d): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x27015d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270160): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x270160),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270163): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x270163),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270166): { /* push 1 */ tick(s,UINT32_C(0x270166),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x270168): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x270168),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x16d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x27016d): { /* add sp, 2 */ tick(s,UINT32_C(0x27016d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270170): { /* mov byte ptr [bp - 0x4bc], al */ tick(s,UINT32_C(0x270170),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x270174): { /* cmp al, 0xa */ tick(s,UINT32_C(0x270174),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x270176): { /* je 0x27017b */ tick(s,UINT32_C(0x270176),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x27017b))&65535u));return;} }
case UINT32_C(0x270178): { /* jmp 0x27020e */ tick(s,UINT32_C(0x270178),3); s->ip=(sb(s,CS)+((UINT32_C(0x27020e))&65535u));return; }
case UINT32_C(0x27017b): { /* mov es, word ptr [0x6c62] */ tick(s,UINT32_C(0x27017b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c62))&65535u)),16)); }
case UINT32_C(0x27017f): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x27017f),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x270184): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x270184),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x270187): { /* je 0x2701a7 */ tick(s,UINT32_C(0x270187),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2701a7))&65535u));return;} }
case UINT32_C(0x270189): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x270189),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x27018d): { /* je 0x2701a7 */ tick(s,UINT32_C(0x27018d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2701a7))&65535u));return;} }
case UINT32_C(0x27018f): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x27018f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x270193): { /* je 0x2701a7 */ tick(s,UINT32_C(0x270193),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2701a7))&65535u));return;} }
case UINT32_C(0x270195): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x270195),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x270199): { /* je 0x2701a7 */ tick(s,UINT32_C(0x270199),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2701a7))&65535u));return;} }
case UINT32_C(0x27019b): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x27019b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x27019f): { /* je 0x2701a7 */ tick(s,UINT32_C(0x27019f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2701a7))&65535u));return;} }
case UINT32_C(0x2701a1): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2701a1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2701a5): { /* jne 0x27020e */ tick(s,UINT32_C(0x2701a5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x27020e))&65535u));return;} }
case UINT32_C(0x2701a7): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2701a7),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2701aa): { /* mov word ptr es:[bx + 0x16], 0xa */ tick(s,UINT32_C(0x2701aa),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),16); }
case UINT32_C(0x2701b0): { /* mov es, word ptr [0x6c64] */ tick(s,UINT32_C(0x2701b0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c64))&65535u)),16)); }
case UINT32_C(0x2701b4): { /* mov ax, word ptr es:[0x28da] */ tick(s,UINT32_C(0x2701b4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2701b8): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2701b8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2701bb): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2701bb),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2701bf): { /* mov word ptr es:[bx + 0xa], 0 */ tick(s,UINT32_C(0x2701bf),6); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2701c5): { /* push 0x46 */ tick(s,UINT32_C(0x2701c5),2); push(s,UINT32_C(0x46),16); }
case UINT32_C(0x2701c7): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2701c7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2701cc): { /* add sp, 2 */ tick(s,UINT32_C(0x2701cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2701cf): { /* mov es, word ptr [0x6c5a] */ tick(s,UINT32_C(0x2701cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c5a))&65535u)),16)); }
case UINT32_C(0x2701d3): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2701d3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2701d9): { /* jne 0x2701dd */ tick(s,UINT32_C(0x2701d9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2701dd))&65535u));return;} }
case UINT32_C(0x2701db): { /* je 0x2701e6 */ tick(s,UINT32_C(0x2701db),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2701e6))&65535u));return;} }
case UINT32_C(0x2701dd): { /* mov word ptr [bp - 0x4be], 1 */ tick(s,UINT32_C(0x2701dd),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2701e3): { /* jmp 0x2701ec */ if(rd(s,UINT32_C(0x2701e3),16)==0x9090){record_tick(s,UINT32_C(0x2701e3));record_tick(s,UINT32_C(0x2701e4));s->ip=UINT32_C(0x2701e5);return;}tick(s,UINT32_C(0x2701e3),2); s->ip=(sb(s,CS)+((UINT32_C(0x2701ec))&65535u));return; }
case UINT32_C(0x2701e5): { /* nop  */ tick(s,UINT32_C(0x2701e5),1);  }
case UINT32_C(0x2701e6): { /* mov word ptr [bp - 0x4be], 0 */ tick(s,UINT32_C(0x2701e6),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2701ec): { /* mov al, byte ptr [bp - 0x4be] */ tick(s,UINT32_C(0x2701ec),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2701f0): { /* push ax */ tick(s,UINT32_C(0x2701f0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2701f1): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2701f1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2701f6): { /* add sp, 2 */ tick(s,UINT32_C(0x2701f6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2701f9): { /* mov es, word ptr [0x6c64] */ tick(s,UINT32_C(0x2701f9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c64))&65535u)),16)); }
case UINT32_C(0x2701fd): { /* push word ptr es:[0x28da] */ tick(s,UINT32_C(0x2701fd),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),16); }
case UINT32_C(0x270202): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x270202),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x207),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270207): { /* add sp, 2 */ tick(s,UINT32_C(0x270207),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27020a): { /* pop ds */ tick(s,UINT32_C(0x27020a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x27020b): { /* leave  */ tick(s,UINT32_C(0x27020b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27020c): { /* retf  */ tick(s,UINT32_C(0x27020c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x27020d): { /* nop  */ tick(s,UINT32_C(0x27020d),1);  }
case UINT32_C(0x27020e): { /* mov al, byte ptr [bp - 0x4bc] */ tick(s,UINT32_C(0x27020e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x270212): { /* push ax */ tick(s,UINT32_C(0x270212),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270213): { /* lea ax, [bp - 0x4ba] */ tick(s,UINT32_C(0x270213),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270217): { /* push ss */ tick(s,UINT32_C(0x270217),1); push(s,s->seg[2],16); }
case UINT32_C(0x270218): { /* push ax */ tick(s,UINT32_C(0x270218),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270219): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x270219),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x21e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x27021e): { /* add sp, 6 */ tick(s,UINT32_C(0x27021e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270221): { /* sub ah, ah */ tick(s,UINT32_C(0x270221),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x270223): { /* mov es, word ptr [0x6c66] */ tick(s,UINT32_C(0x270223),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c66))&65535u)),16)); }
case UINT32_C(0x270227): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x270227),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x27022b);return;
case UINT32_C(0x270228): { /* mov word ptr [0x96], ax */ tick(s,UINT32_C(0x270228),3); wr(s,(sb(s,3)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27022b): { /* lea ax, [bp - 0x262] */ tick(s,UINT32_C(0x27022b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27022f): { /* push ss */ tick(s,UINT32_C(0x27022f),1); push(s,s->seg[2],16); }
case UINT32_C(0x270230): { /* push ax */ tick(s,UINT32_C(0x270230),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270231): { /* lea ax, [bp - 0x4ba] */ tick(s,UINT32_C(0x270231),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270235): { /* push ss */ tick(s,UINT32_C(0x270235),1); push(s,s->seg[2],16); }
case UINT32_C(0x270236): { /* push ax */ tick(s,UINT32_C(0x270236),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270237): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x270237),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x23c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x27023c): { /* add sp, 8 */ tick(s,UINT32_C(0x27023c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27023f): { /* mov es, word ptr [0x6c68] */ tick(s,UINT32_C(0x27023f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c68))&65535u)),16)); }
case UINT32_C(0x270243): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x270243),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x270249): { /* je 0x27026f */ tick(s,UINT32_C(0x270249),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x27026f))&65535u));return;} }
case UINT32_C(0x27024b): { /* push 0 */ tick(s,UINT32_C(0x27024b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x27024d): { /* lea ax, [bp - 0x4ba] */ tick(s,UINT32_C(0x27024d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270251): { /* push ss */ tick(s,UINT32_C(0x270251),1); push(s,s->seg[2],16); }
case UINT32_C(0x270252): { /* push ax */ tick(s,UINT32_C(0x270252),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270253): { /* lcall 0x250, 0x10c8 */ tick(s,UINT32_C(0x270253),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x10c8);push(s,s->seg[CS],16);push(s,UINT32_C(0x258),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270256): { /* push ax */ tick(s,UINT32_C(0x270256),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270257): { /* add al, byte ptr [bp + di + 0x4c4] */ tick(s,UINT32_C(0x270257),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x27025b);return;
case UINT32_C(0x270258): { /* add sp, 4 */ tick(s,UINT32_C(0x270258),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27025b): { /* push dx */ tick(s,UINT32_C(0x27025b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27025c): { /* push ax */ tick(s,UINT32_C(0x27025c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27025d): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x27025d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x270260): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x270260),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x270263): { /* push 0 */ tick(s,UINT32_C(0x270263),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x270265): { /* push 2 */ tick(s,UINT32_C(0x270265),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x270267): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x270267),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x26c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x27026c): { /* add sp, 0xe */ tick(s,UINT32_C(0x27026c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27026f): { /* mov es, word ptr [0x6c66] */ tick(s,UINT32_C(0x27026f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c66))&65535u)),16)); }
case UINT32_C(0x270273): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x270273),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x270279): { /* jne 0x270297 */ tick(s,UINT32_C(0x270279),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270297))&65535u));return;} }
case UINT32_C(0x27027b): { /* lea ax, [bp - 0x4ba] */ tick(s,UINT32_C(0x27027b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27027f): { /* push ss */ tick(s,UINT32_C(0x27027f),1); push(s,s->seg[2],16); }
case UINT32_C(0x270280): { /* push ax */ tick(s,UINT32_C(0x270280),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270281): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x270281),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x286),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270286): { /* add sp, 4 */ tick(s,UINT32_C(0x270286),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270289): { /* sub ah, ah */ tick(s,UINT32_C(0x270289),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x27028b): { /* mov es, word ptr [0x6c66] */ tick(s,UINT32_C(0x27028b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c66))&65535u)),16)); }
case UINT32_C(0x27028f): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x27028f),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270293): { /* or ax, ax */ tick(s,UINT32_C(0x270293),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270295): { /* je 0x2702ce */ tick(s,UINT32_C(0x270295),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2702ce))&65535u));return;} }
case UINT32_C(0x270297): { /* cmp word ptr es:[0x96], 0x1e */ tick(s,UINT32_C(0x270297),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x27029d): { /* je 0x2702ce */ tick(s,UINT32_C(0x27029d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2702ce))&65535u));return;} }
case UINT32_C(0x27029f): { /* push 0x40 */ tick(s,UINT32_C(0x27029f),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2702a1): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2702a1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2702a6): { /* add sp, 2 */ tick(s,UINT32_C(0x2702a6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2702a9): { /* mov es, word ptr [0x6c5a] */ tick(s,UINT32_C(0x2702a9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c5a))&65535u)),16)); }
case UINT32_C(0x2702ad): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2702ad),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2702b1): { /* push ax */ tick(s,UINT32_C(0x2702b1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2702b2): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2702b2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2702b7): { /* add sp, 2 */ tick(s,UINT32_C(0x2702b7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2702ba): { /* mov es, word ptr [0x6c66] */ tick(s,UINT32_C(0x2702ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c66))&65535u)),16)); }
case UINT32_C(0x2702be): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2702be),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2702c3): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2702c3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2702c8): { /* add sp, 2 */ tick(s,UINT32_C(0x2702c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2702cb): { /* pop ds */ tick(s,UINT32_C(0x2702cb),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2702cc): { /* leave  */ tick(s,UINT32_C(0x2702cc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2702cd): { /* retf  */ tick(s,UINT32_C(0x2702cd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2702ce): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2702ce),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2702d1): { /* mov word ptr es:[bx + 0x1a], 4 */ tick(s,UINT32_C(0x2702d1),6); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x2702d7): { /* mov al, byte ptr [bp - 0x4ae] */ tick(s,UINT32_C(0x2702d7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb52) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2702db): { /* sub ah, ah */ tick(s,UINT32_C(0x2702db),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2702dd): { /* jmp 0x2704e6 */ tick(s,UINT32_C(0x2702dd),3); s->ip=(sb(s,CS)+((UINT32_C(0x2704e6))&65535u));return; }
case UINT32_C(0x2702e0): { /* cmp byte ptr [bp - 0x4a2], 8 */ tick(s,UINT32_C(0x2702e0),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffb5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2702e5): { /* je 0x270324 */ tick(s,UINT32_C(0x2702e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270324))&65535u));return;} }
case UINT32_C(0x2702e7): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2702e7),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2702ea): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x2702ea),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2702f0): { /* sub ax, ax */ tick(s,UINT32_C(0x2702f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2702f2): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x2702f2),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2702f6): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2702f6),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2702fa): { /* push 0x40 */ tick(s,UINT32_C(0x2702fa),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2702fc): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2702fc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x301),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270301): { /* add sp, 2 */ tick(s,UINT32_C(0x270301),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270304): { /* mov es, word ptr [0x6c5a] */ tick(s,UINT32_C(0x270304),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c5a))&65535u)),16)); }
case UINT32_C(0x270308): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x270308),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27030c): { /* push ax */ tick(s,UINT32_C(0x27030c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27030d): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x27030d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x312),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270312): { /* add sp, 2 */ tick(s,UINT32_C(0x270312),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270315): { /* push 9 */ tick(s,UINT32_C(0x270315),2); push(s,UINT32_C(0x9),16); }
case UINT32_C(0x270317): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x270317),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x31c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x27031c): { /* add sp, 2 */ tick(s,UINT32_C(0x27031c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27031f): { /* pop ds */ tick(s,UINT32_C(0x27031f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x270320): { /* leave  */ tick(s,UINT32_C(0x270320),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270321): { /* retf  */ tick(s,UINT32_C(0x270321),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x270322): { /* jmp 0x27034d */ if(rd(s,UINT32_C(0x270322),16)==0x9090){record_tick(s,UINT32_C(0x270322));record_tick(s,UINT32_C(0x270323));s->ip=UINT32_C(0x270324);return;}tick(s,UINT32_C(0x270322),2); s->ip=(sb(s,CS)+((UINT32_C(0x27034d))&65535u));return; }
case UINT32_C(0x270324): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x270324),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x270327): { /* mov word ptr es:[bx + 0x16], 8 */ tick(s,UINT32_C(0x270327),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),16); }
case UINT32_C(0x27032d): { /* mov ax, word ptr [bp - 0x4a6] */ tick(s,UINT32_C(0x27032d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270331): { /* mov dx, word ptr [bp - 0x4a4] */ tick(s,UINT32_C(0x270331),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270335): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x270335),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x270339);return;
case UINT32_C(0x270338): { /* or byte ptr [0x5789], ah */ tick(s,UINT32_C(0x270338),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5789))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x5789))&65535u)),v,8); }
s->ip=UINT32_C(0x27033c);return;
case UINT32_C(0x270339): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x270339),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x27033d);return;
case UINT32_C(0x27033c): { /* or ah, byte ptr [0x47c7] */ tick(s,UINT32_C(0x27033c),4); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x47c7))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x270340);return;
case UINT32_C(0x27033d): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x27033d),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
s->ip=UINT32_C(0x270343);return;
case UINT32_C(0x270340): { /* adc al, 0 */ tick(s,UINT32_C(0x270340),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x270342): { /* add byte ptr [bp + di], ch */ tick(s,UINT32_C(0x270342),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x270344);return;
case UINT32_C(0x270343): { /* sub ax, ax */ tick(s,UINT32_C(0x270343),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x270345);return;
case UINT32_C(0x270344): { /* shl byte ptr [0x4789], 6 */ tick(s,UINT32_C(0x270344),5); uint32_t v=shift(s,0,rd(s,(sb(s,3)+((UINT32_C(0x4789))&65535u)),8),UINT32_C(0x6),8);wr(s,(sb(s,3)+((UINT32_C(0x4789))&65535u)),v,8); }
s->ip=UINT32_C(0x270349);return;
case UINT32_C(0x270345): { /* mov word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x270345),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270349): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x270349),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27034d): { /* jmp 0x270502 */ tick(s,UINT32_C(0x27034d),3); s->ip=(sb(s,CS)+((UINT32_C(0x270502))&65535u));return; }
case UINT32_C(0x270350): { /* mov ax, word ptr [bp - 0x4a8] */ tick(s,UINT32_C(0x270350),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270354): { /* or ax, word ptr [bp - 0x4aa] */ tick(s,UINT32_C(0x270354),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffb56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270358): { /* jne 0x270386 */ tick(s,UINT32_C(0x270358),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270386))&65535u));return;} }
case UINT32_C(0x27035a): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x27035a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x27035d): { /* mov word ptr es:[bx + 0x16], 7 */ tick(s,UINT32_C(0x27035d),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),16); }
case UINT32_C(0x270363): { /* mov ax, word ptr [bp - 0x4a6] */ tick(s,UINT32_C(0x270363),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270367): { /* mov dx, word ptr [bp - 0x4a4] */ tick(s,UINT32_C(0x270367),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27036b): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x27036b),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27036f): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x27036f),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270373): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x270373),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x270379): { /* sub ax, ax */ tick(s,UINT32_C(0x270379),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27037b): { /* mov word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x27037b),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27037f): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x27037f),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270383): { /* jmp 0x27044c */ tick(s,UINT32_C(0x270383),3); s->ip=(sb(s,CS)+((UINT32_C(0x27044c))&65535u));return; }
case UINT32_C(0x270386): { /* cmp byte ptr [bp - 0x24a], 0 */ tick(s,UINT32_C(0x270386),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x27038b): { /* je 0x270390 */ tick(s,UINT32_C(0x27038b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270390))&65535u));return;} }
case UINT32_C(0x27038d): { /* jmp 0x270410 */ tick(s,UINT32_C(0x27038d),3); s->ip=(sb(s,CS)+((UINT32_C(0x270410))&65535u));return; }
case UINT32_C(0x270390): { /* cmp byte ptr [bp - 0x23e], 0xc */ tick(s,UINT32_C(0x270390),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x270395): { /* jne 0x270410 */ tick(s,UINT32_C(0x270395),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270410))&65535u));return;} }
case UINT32_C(0x270397): { /* cmp byte ptr [bp - 0x232], 8 */ tick(s,UINT32_C(0x270397),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x27039c): { /* jne 0x270410 */ tick(s,UINT32_C(0x27039c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270410))&65535u));return;} }
case UINT32_C(0x27039e): { /* cmp word ptr [bp - 0x23a], 1 */ tick(s,UINT32_C(0x27039e),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2703a3): { /* jne 0x2703ac */ tick(s,UINT32_C(0x2703a3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2703ac))&65535u));return;} }
case UINT32_C(0x2703a5): { /* cmp word ptr [bp - 0x238], 0 */ tick(s,UINT32_C(0x2703a5),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2703aa): { /* je 0x2703ba */ tick(s,UINT32_C(0x2703aa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2703ba))&65535u));return;} }
case UINT32_C(0x2703ac): { /* cmp word ptr [bp - 0x23a], 3 */ tick(s,UINT32_C(0x2703ac),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x2703b1): { /* jne 0x270410 */ tick(s,UINT32_C(0x2703b1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270410))&65535u));return;} }
case UINT32_C(0x2703b3): { /* cmp word ptr [bp - 0x238], 0 */ tick(s,UINT32_C(0x2703b3),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2703b8): { /* jne 0x270410 */ tick(s,UINT32_C(0x2703b8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270410))&65535u));return;} }
case UINT32_C(0x2703ba): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2703ba),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2703bd): { /* mov word ptr es:[bx + 0x16], 7 */ tick(s,UINT32_C(0x2703bd),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),16); }
case UINT32_C(0x2703c3): { /* mov ax, word ptr [bp - 0x24e] */ tick(s,UINT32_C(0x2703c3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdb2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2703c7): { /* mov dx, word ptr [bp - 0x24c] */ tick(s,UINT32_C(0x2703c7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdb4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2703cb): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2703cb),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2703cf): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x2703cf),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2703d3): { /* cmp word ptr [bp - 0x23a], 3 */ tick(s,UINT32_C(0x2703d3),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x2703d8): { /* jne 0x2703fa */ tick(s,UINT32_C(0x2703d8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2703fa))&65535u));return;} }
case UINT32_C(0x2703da): { /* cmp word ptr [bp - 0x238], 0 */ tick(s,UINT32_C(0x2703da),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2703df): { /* jne 0x2703fa */ tick(s,UINT32_C(0x2703df),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2703fa))&65535u));return;} }
case UINT32_C(0x2703e1): { /* mov ax, word ptr [bp - 0x246] */ tick(s,UINT32_C(0x2703e1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2703e5): { /* mov dx, word ptr [bp - 0x244] */ tick(s,UINT32_C(0x2703e5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdbc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2703e9): { /* neg ax */ tick(s,UINT32_C(0x2703e9),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2703eb): { /* adc dx, 0 */ tick(s,UINT32_C(0x2703eb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2703ee): { /* neg dx */ tick(s,UINT32_C(0x2703ee),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2703f0): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x2703f0),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2703f4): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x2703f4),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2703f8): { /* jmp 0x27040d */ if(rd(s,UINT32_C(0x2703f8),16)==0x9090){record_tick(s,UINT32_C(0x2703f8));record_tick(s,UINT32_C(0x2703f9));s->ip=UINT32_C(0x2703fa);return;}tick(s,UINT32_C(0x2703f8),2); s->ip=(sb(s,CS)+((UINT32_C(0x27040d))&65535u));return; }
case UINT32_C(0x2703fa): { /* mov ax, word ptr [bp - 0x246] */ tick(s,UINT32_C(0x2703fa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2703fe): { /* mov dx, word ptr [bp - 0x244] */ tick(s,UINT32_C(0x2703fe),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdbc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270402): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x270402),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x270405): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x270405),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270409): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x270409),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27040d): { /* jmp 0x27044c */ if(rd(s,UINT32_C(0x27040d),16)==0x9090){record_tick(s,UINT32_C(0x27040d));record_tick(s,UINT32_C(0x27040e));s->ip=UINT32_C(0x27040f);return;}tick(s,UINT32_C(0x27040d),2); s->ip=(sb(s,CS)+((UINT32_C(0x27044c))&65535u));return; }
case UINT32_C(0x27040f): { /* nop  */ tick(s,UINT32_C(0x27040f),1);  }
case UINT32_C(0x270410): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x270410),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x270413): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x270413),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x270419): { /* sub ax, ax */ tick(s,UINT32_C(0x270419),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27041b): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x27041b),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27041f): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x27041f),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270423): { /* push 0x40 */ tick(s,UINT32_C(0x270423),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x270425): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x270425),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x42a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x27042a): { /* add sp, 2 */ tick(s,UINT32_C(0x27042a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27042d): { /* mov es, word ptr [0x6c5a] */ tick(s,UINT32_C(0x27042d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c5a))&65535u)),16)); }
case UINT32_C(0x270431): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x270431),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x270435): { /* push ax */ tick(s,UINT32_C(0x270435),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270436): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x270436),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x43b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x27043b): { /* add sp, 2 */ tick(s,UINT32_C(0x27043b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27043e): { /* push 9 */ tick(s,UINT32_C(0x27043e),2); push(s,UINT32_C(0x9),16); }
case UINT32_C(0x270440): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x270440),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x445),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270445): { /* add sp, 2 */ tick(s,UINT32_C(0x270445),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270448): { /* jmp 0x2705ae */ tick(s,UINT32_C(0x270448),3); s->ip=(sb(s,CS)+((UINT32_C(0x2705ae))&65535u));return; }
case UINT32_C(0x27044b): { /* nop  */ tick(s,UINT32_C(0x27044b),1);  }
case UINT32_C(0x27044c): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x27044c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x270450): { /* je 0x27047a */ tick(s,UINT32_C(0x270450),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x27047a))&65535u));return;} }
case UINT32_C(0x270452): { /* push 0x40 */ tick(s,UINT32_C(0x270452),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x270454): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x270454),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x459),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270459): { /* add sp, 2 */ tick(s,UINT32_C(0x270459),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27045c): { /* mov es, word ptr [0x6c5a] */ tick(s,UINT32_C(0x27045c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c5a))&65535u)),16)); }
case UINT32_C(0x270460): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x270460),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x270464): { /* push ax */ tick(s,UINT32_C(0x270464),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270465): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x270465),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x46a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x27046a): { /* add sp, 2 */ tick(s,UINT32_C(0x27046a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27046d): { /* push 0x2f */ tick(s,UINT32_C(0x27046d),2); push(s,UINT32_C(0x2f),16); }
case UINT32_C(0x27046f): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x27046f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x474),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270474): { /* add sp, 2 */ tick(s,UINT32_C(0x270474),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270477): { /* jmp 0x2705ae */ tick(s,UINT32_C(0x270477),3); s->ip=(sb(s,CS)+((UINT32_C(0x2705ae))&65535u));return; }
case UINT32_C(0x27047a): { /* jmp 0x270502 */ tick(s,UINT32_C(0x27047a),3); s->ip=(sb(s,CS)+((UINT32_C(0x270502))&65535u));return; }
case UINT32_C(0x27047d): { /* nop  */ tick(s,UINT32_C(0x27047d),1);  }
case UINT32_C(0x27047e): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x27047e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x270481): { /* mov word ptr es:[bx + 0x16], 1 */ tick(s,UINT32_C(0x270481),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x270487): { /* mov ax, word ptr [bp - 0x4ac] */ tick(s,UINT32_C(0x270487),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27048b): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x27048b),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27048f): { /* mov ax, word ptr [bp - 0x4aa] */ tick(s,UINT32_C(0x27048f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270493): { /* mov dx, word ptr [bp - 0x4a8] */ tick(s,UINT32_C(0x270493),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270497): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x270497),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27049b): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x27049b),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27049f): { /* jmp 0x270502 */ if(rd(s,UINT32_C(0x27049f),16)==0x9090){record_tick(s,UINT32_C(0x27049f));record_tick(s,UINT32_C(0x2704a0));s->ip=UINT32_C(0x2704a1);return;}tick(s,UINT32_C(0x27049f),2); s->ip=(sb(s,CS)+((UINT32_C(0x270502))&65535u));return; }
case UINT32_C(0x2704a1): { /* nop  */ tick(s,UINT32_C(0x2704a1),1);  }
case UINT32_C(0x2704a2): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2704a2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2704a5): { /* mov word ptr es:[bx + 0x16], 2 */ tick(s,UINT32_C(0x2704a5),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x2704ab): { /* mov ax, word ptr [bp - 0x4ac] */ tick(s,UINT32_C(0x2704ab),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2704af): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x2704af),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2704b3): { /* mov ax, word ptr [bp - 0x4aa] */ tick(s,UINT32_C(0x2704b3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2704b7): { /* mov dx, word ptr [bp - 0x4a8] */ tick(s,UINT32_C(0x2704b7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2704bb): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2704bb),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2704bf): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x2704bf),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2704c3): { /* jmp 0x270502 */ if(rd(s,UINT32_C(0x2704c3),16)==0x9090){record_tick(s,UINT32_C(0x2704c3));record_tick(s,UINT32_C(0x2704c4));s->ip=UINT32_C(0x2704c5);return;}tick(s,UINT32_C(0x2704c3),2); s->ip=(sb(s,CS)+((UINT32_C(0x270502))&65535u));return; }
case UINT32_C(0x2704c5): { /* nop  */ tick(s,UINT32_C(0x2704c5),1);  }
case UINT32_C(0x2704c6): { /* mov ax, word ptr [bp - 0x4ac] */ tick(s,UINT32_C(0x2704c6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2704ca): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x2704ca),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2704cd): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x2704cd),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2704d1): { /* mov ax, word ptr [bp - 0x4aa] */ tick(s,UINT32_C(0x2704d1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2704d5): { /* mov dx, word ptr [bp - 0x4a8] */ tick(s,UINT32_C(0x2704d5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2704d9): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2704d9),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2704dd): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x2704dd),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2704e1): { /* jmp 0x270502 */ if(rd(s,UINT32_C(0x2704e1),16)==0x9090){record_tick(s,UINT32_C(0x2704e1));record_tick(s,UINT32_C(0x2704e2));s->ip=UINT32_C(0x2704e3);return;}tick(s,UINT32_C(0x2704e1),2); s->ip=(sb(s,CS)+((UINT32_C(0x270502))&65535u));return; }
case UINT32_C(0x2704e3): { /* jmp 0x270502 */ if(rd(s,UINT32_C(0x2704e3),16)==0x9090){record_tick(s,UINT32_C(0x2704e3));record_tick(s,UINT32_C(0x2704e4));s->ip=UINT32_C(0x2704e5);return;}tick(s,UINT32_C(0x2704e3),2); s->ip=(sb(s,CS)+((UINT32_C(0x270502))&65535u));return; }
case UINT32_C(0x2704e5): { /* nop  */ tick(s,UINT32_C(0x2704e5),1);  }
case UINT32_C(0x2704e6): { /* cmp ax, 0xb */ tick(s,UINT32_C(0x2704e6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x2704e9): { /* jne 0x2704ee */ tick(s,UINT32_C(0x2704e9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2704ee))&65535u));return;} }
case UINT32_C(0x2704eb): { /* jmp 0x270350 */ tick(s,UINT32_C(0x2704eb),3); s->ip=(sb(s,CS)+((UINT32_C(0x270350))&65535u));return; }
case UINT32_C(0x2704ee): { /* ja 0x2704c6 */ tick(s,UINT32_C(0x2704ee),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2704c6))&65535u));return;} }
case UINT32_C(0x2704f0): { /* dec al */ tick(s,UINT32_C(0x2704f0),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2704f2): { /* je 0x27047e */ tick(s,UINT32_C(0x2704f2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x27047e))&65535u));return;} }
case UINT32_C(0x2704f4): { /* dec al */ tick(s,UINT32_C(0x2704f4),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2704f6): { /* je 0x2704a2 */ tick(s,UINT32_C(0x2704f6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2704a2))&65535u));return;} }
case UINT32_C(0x2704f8): { /* sub al, 3 */ tick(s,UINT32_C(0x2704f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2704fa): { /* jne 0x2704ff */ tick(s,UINT32_C(0x2704fa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2704ff))&65535u));return;} }
case UINT32_C(0x2704fc): { /* jmp 0x2702e0 */ tick(s,UINT32_C(0x2704fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x2702e0))&65535u));return; }
case UINT32_C(0x2704ff): { /* jmp 0x2704c6 */ if(rd(s,UINT32_C(0x2704ff),16)==0x9090){record_tick(s,UINT32_C(0x2704ff));record_tick(s,UINT32_C(0x270500));s->ip=UINT32_C(0x270501);return;}tick(s,UINT32_C(0x2704ff),2); s->ip=(sb(s,CS)+((UINT32_C(0x2704c6))&65535u));return; }
case UINT32_C(0x270501): { /* nop  */ tick(s,UINT32_C(0x270501),1);  }
case UINT32_C(0x270502): { /* mov es, word ptr [0x6c62] */ tick(s,UINT32_C(0x270502),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c62))&65535u)),16)); }
case UINT32_C(0x270506): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x270506),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x27050b): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x27050b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x27050e): { /* cwde  */ tick(s,UINT32_C(0x27050e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27050f): { /* push ax */ tick(s,UINT32_C(0x27050f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270510): { /* push ds */ tick(s,UINT32_C(0x270510),1); push(s,s->seg[3],16); }
case UINT32_C(0x270511): { /* push 0x256 */ tick(s,UINT32_C(0x270511),3); push(s,UINT32_C(0x256),16); }
case UINT32_C(0x270514): { /* lcall 0x290, 0x1c6e */ tick(s,UINT32_C(0x270514),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c6e);push(s,s->seg[CS],16);push(s,UINT32_C(0x519),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270519): { /* add sp, 6 */ tick(s,UINT32_C(0x270519),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27051c): { /* or dx, ax */ tick(s,UINT32_C(0x27051c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27051e): { /* jne 0x27052b */ tick(s,UINT32_C(0x27051e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x27052b))&65535u));return;} }
case UINT32_C(0x270520): { /* push 0x86 */ tick(s,UINT32_C(0x270520),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x270523): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x270523),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x528),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270528): { /* add sp, 2 */ tick(s,UINT32_C(0x270528),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27052b): { /* push 2 */ tick(s,UINT32_C(0x27052b),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x27052d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x27052d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x532),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270532): { /* add sp, 2 */ tick(s,UINT32_C(0x270532),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270535): { /* mov es, word ptr [0x6c5a] */ tick(s,UINT32_C(0x270535),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c5a))&65535u)),16)); }
case UINT32_C(0x270539): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x270539),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x27053f): { /* jne 0x270543 */ tick(s,UINT32_C(0x27053f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x270543))&65535u));return;} }
case UINT32_C(0x270541): { /* je 0x27054c */ tick(s,UINT32_C(0x270541),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x27054c))&65535u));return;} }
case UINT32_C(0x270543): { /* mov word ptr [bp - 0x4be], 1 */ tick(s,UINT32_C(0x270543),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x270549): { /* jmp 0x270552 */ if(rd(s,UINT32_C(0x270549),16)==0x9090){record_tick(s,UINT32_C(0x270549));record_tick(s,UINT32_C(0x27054a));s->ip=UINT32_C(0x27054b);return;}tick(s,UINT32_C(0x270549),2); s->ip=(sb(s,CS)+((UINT32_C(0x270552))&65535u));return; }
case UINT32_C(0x27054b): { /* nop  */ tick(s,UINT32_C(0x27054b),1);  }
case UINT32_C(0x27054c): { /* mov word ptr [bp - 0x4be], 0 */ tick(s,UINT32_C(0x27054c),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x270552): { /* mov al, byte ptr [bp - 0x4be] */ tick(s,UINT32_C(0x270552),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x270556): { /* push ax */ tick(s,UINT32_C(0x270556),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270557): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x270557),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x55c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x27055c): { /* add sp, 2 */ tick(s,UINT32_C(0x27055c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27055f): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x27055f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x270562): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x270562),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x270565): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x270565),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x56a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x27056a): { /* add sp, 4 */ tick(s,UINT32_C(0x27056a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27056d): { /* mov es, word ptr [0x6c68] */ tick(s,UINT32_C(0x27056d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c68))&65535u)),16)); }
case UINT32_C(0x270571): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x270571),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x270577): { /* je 0x27058a */ tick(s,UINT32_C(0x270577),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x27058a))&65535u));return;} }
case UINT32_C(0x270579): { /* lea ax, [bp - 0x262] */ tick(s,UINT32_C(0x270579),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd9e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27057d): { /* push ss */ tick(s,UINT32_C(0x27057d),1); push(s,s->seg[2],16); }
case UINT32_C(0x27057e): { /* push ax */ tick(s,UINT32_C(0x27057e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x27057f): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x27057f),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x584),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270584): { /* add sp, 4 */ tick(s,UINT32_C(0x270584),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270587): { /* jmp 0x270598 */ if(rd(s,UINT32_C(0x270587),16)==0x9090){record_tick(s,UINT32_C(0x270587));record_tick(s,UINT32_C(0x270588));s->ip=UINT32_C(0x270589);return;}tick(s,UINT32_C(0x270587),2); s->ip=(sb(s,CS)+((UINT32_C(0x270598))&65535u));return; }
case UINT32_C(0x270589): { /* nop  */ tick(s,UINT32_C(0x270589),1);  }
case UINT32_C(0x27058a): { /* lea ax, [bp - 0x4ba] */ tick(s,UINT32_C(0x27058a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x27058e): { /* push ss */ tick(s,UINT32_C(0x27058e),1); push(s,s->seg[2],16); }
case UINT32_C(0x27058f): { /* push ax */ tick(s,UINT32_C(0x27058f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x270590): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x270590),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x595),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x270595): { /* add sp, 4 */ tick(s,UINT32_C(0x270595),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x270598): { /* mov es, word ptr [0x6c6a] */ tick(s,UINT32_C(0x270598),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c6a))&65535u)),16)); }
case UINT32_C(0x27059c): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x27059c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2705a2): { /* mov es, word ptr [0x6c6c] */ tick(s,UINT32_C(0x2705a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c6c))&65535u)),16)); }
case UINT32_C(0x2705a6): { /* or byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x2705a6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2705ac): { /* jmp 0x2705ae */ if(rd(s,UINT32_C(0x2705ac),16)==0x9090){record_tick(s,UINT32_C(0x2705ac));record_tick(s,UINT32_C(0x2705ad));s->ip=UINT32_C(0x2705ae);return;}tick(s,UINT32_C(0x2705ac),2); s->ip=(sb(s,CS)+((UINT32_C(0x2705ae))&65535u));return; }
case UINT32_C(0x2705ae): { /* pop ds */ tick(s,UINT32_C(0x2705ae),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2705af): { /* leave  */ tick(s,UINT32_C(0x2705af),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2705b0): { /* retf  */ tick(s,UINT32_C(0x2705b0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2705b1): { /* nop  */ tick(s,UINT32_C(0x2705b1),1);  }
case UINT32_C(0x2705b2): { /* enter 4, 0 */ tick(s,UINT32_C(0x2705b2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x2705b6): { /* push si */ tick(s,UINT32_C(0x2705b6),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2705b7): { /* push ds */ tick(s,UINT32_C(0x2705b7),1); push(s,s->seg[3],16); }
case UINT32_C(0x2705b8): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2705b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2705bb): { /* mov ds, ax */ tick(s,UINT32_C(0x2705bb),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2705bd): { /* mov si, 1 */ tick(s,UINT32_C(0x2705bd),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2705c0);return;
default: fail(s,"untranslated instruction address"); }}
