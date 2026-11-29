static void page_2c0(CPU *s) { switch(s->ip) {
case UINT32_C(0x2c0000): { /* les cx, ptr [bx + si] */ tick(s,UINT32_C(0x2c0000),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x2c0002);return;
case UINT32_C(0x2c0001): { /* or bh, bh */ tick(s,UINT32_C(0x2c0001),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x2c0003);return;
case UINT32_C(0x2c0002): { /* inc word ptr [0x29e] */ tick(s,UINT32_C(0x2c0002),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x29e))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x29e))&65535u)),v,16); }
s->ip=UINT32_C(0x2c0006);return;
case UINT32_C(0x2c0003): { /* push es */ tick(s,UINT32_C(0x2c0003),1); push(s,s->seg[0],16); }
case UINT32_C(0x2c0004): { /* sahf  */ tick(s,UINT32_C(0x2c0004),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x2c0005): { /* add bl, byte ptr [bx] */ tick(s,UINT32_C(0x2c0005),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2c0007);return;
case UINT32_C(0x2c0006): { /* pop ds */ tick(s,UINT32_C(0x2c0006),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2c0007): { /* leave  */ tick(s,UINT32_C(0x2c0007),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0008): { /* retf  */ tick(s,UINT32_C(0x2c0008),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0009): { /* nop  */ tick(s,UINT32_C(0x2c0009),1);  }
case UINT32_C(0x2c000a): { /* enter 0x25e, 0 */ tick(s,UINT32_C(0x2c000a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-606); }
s->ip=UINT32_C(0x2c000e);return;
case UINT32_C(0x2c000b): { /* pop si */ tick(s,UINT32_C(0x2c000b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c000c): { /* add al, byte ptr [bx + si] */ tick(s,UINT32_C(0x2c000c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c000e): { /* push ds */ tick(s,UINT32_C(0x2c000e),1); push(s,s->seg[3],16); }
case UINT32_C(0x2c000f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2c000f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0012): { /* mov ds, ax */ tick(s,UINT32_C(0x2c0012),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c0014): { /* mov es, word ptr [0x6cc2] */ tick(s,UINT32_C(0x2c0014),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cc2))&65535u)),16)); }
case UINT32_C(0x2c0018): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2c0018),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c001e): { /* je 0x2c002a */ tick(s,UINT32_C(0x2c001e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c002a))&65535u));return;} }
case UINT32_C(0x2c0020): { /* push 0x36 */ tick(s,UINT32_C(0x2c0020),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2c0022): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2c0022),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x27),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0025): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x2c0025),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2c0027): { /* add sp, 2 */ tick(s,UINT32_C(0x2c0027),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2c002a);return;
case UINT32_C(0x2c0028): { /* les ax, ptr [bp + si] */ tick(s,UINT32_C(0x2c0028),2); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c002a): { /* mov es, word ptr [0x6cc4] */ tick(s,UINT32_C(0x2c002a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cc4))&65535u)),16)); }
case UINT32_C(0x2c002e): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2c002e),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0033): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2c0033),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2c0037);return;
case UINT32_C(0x2c0035): { /* aas  */ tick(s,UINT32_C(0x2c0035),1); fail(s,"unsupported aas"); }
case UINT32_C(0x2c0036): { /* or dh, byte ptr [si + 0x12] */ tick(s,UINT32_C(0x2c0036),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x12) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x2c0039);return;
case UINT32_C(0x2c0037): { /* je 0x2c004b */ tick(s,UINT32_C(0x2c0037),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c004b))&65535u));return;} }
case UINT32_C(0x2c0039): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x2c0039),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c003d): { /* je 0x2c004b */ tick(s,UINT32_C(0x2c003d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c004b))&65535u));return;} }
case UINT32_C(0x2c003f): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x2c003f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2c0043);return;
case UINT32_C(0x2c0040): { /* cmp byte ptr [bx], 0x21 */ tick(s,UINT32_C(0x2c0040),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0043): { /* je 0x2c004b */ tick(s,UINT32_C(0x2c0043),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c004b))&65535u));return;} }
case UINT32_C(0x2c0045): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2c0045),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0049): { /* jne 0x2c0074 */ tick(s,UINT32_C(0x2c0049),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0074))&65535u));return;} }
case UINT32_C(0x2c004b): { /* push 0x40 */ tick(s,UINT32_C(0x2c004b),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2c004d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2c004d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x52),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0052): { /* add sp, 2 */ tick(s,UINT32_C(0x2c0052),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0055): { /* mov es, word ptr [0x6cc6] */ tick(s,UINT32_C(0x2c0055),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cc6))&65535u)),16)); }
case UINT32_C(0x2c0059): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2c0059),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c005d): { /* push ax */ tick(s,UINT32_C(0x2c005d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c005e): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2c005e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x63),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0063): { /* add sp, 2 */ tick(s,UINT32_C(0x2c0063),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0066): { /* push 1 */ tick(s,UINT32_C(0x2c0066),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2c0068): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2c0068),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x6d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c006d): { /* add sp, 2 */ tick(s,UINT32_C(0x2c006d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0070): { /* pop ds */ tick(s,UINT32_C(0x2c0070),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2c0071): { /* leave  */ tick(s,UINT32_C(0x2c0071),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0072): { /* retf  */ tick(s,UINT32_C(0x2c0072),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0073): { /* nop  */ tick(s,UINT32_C(0x2c0073),1);  }
case UINT32_C(0x2c0074): { /* push 0xb */ tick(s,UINT32_C(0x2c0074),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2c0076): { /* lea ax, [bp - 0x258] */ tick(s,UINT32_C(0x2c0076),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffda8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c007a): { /* push ss */ tick(s,UINT32_C(0x2c007a),1); push(s,s->seg[2],16); }
case UINT32_C(0x2c007b): { /* push ax */ tick(s,UINT32_C(0x2c007b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c007c): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2c007c),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x81),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0081): { /* add sp, 6 */ tick(s,UINT32_C(0x2c0081),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0084): { /* sub ah, ah */ tick(s,UINT32_C(0x2c0084),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c0086): { /* mov es, word ptr [0x6cc8] */ tick(s,UINT32_C(0x2c0086),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cc8))&65535u)),16)); }
case UINT32_C(0x2c008a): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2c008a),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c008e): { /* or ax, ax */ tick(s,UINT32_C(0x2c008e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0090): { /* jne 0x2c00ae */ tick(s,UINT32_C(0x2c0090),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c00ae))&65535u));return;} }
case UINT32_C(0x2c0092): { /* lea ax, [bp - 0x258] */ tick(s,UINT32_C(0x2c0092),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffda8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0096): { /* push ss */ tick(s,UINT32_C(0x2c0096),1); push(s,s->seg[2],16); }
case UINT32_C(0x2c0097): { /* push ax */ tick(s,UINT32_C(0x2c0097),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0098): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2c0098),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x9d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c009d): { /* add sp, 4 */ tick(s,UINT32_C(0x2c009d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00a0): { /* sub ah, ah */ tick(s,UINT32_C(0x2c00a0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c00a2): { /* mov es, word ptr [0x6cc8] */ tick(s,UINT32_C(0x2c00a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cc8))&65535u)),16)); }
case UINT32_C(0x2c00a6): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2c00a6),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c00aa): { /* or ax, ax */ tick(s,UINT32_C(0x2c00aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00ac): { /* je 0x2c00de */ tick(s,UINT32_C(0x2c00ac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c00de))&65535u));return;} }
case UINT32_C(0x2c00ae): { /* push 0x40 */ tick(s,UINT32_C(0x2c00ae),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2c00b0): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2c00b0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xb5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c00b5): { /* add sp, 2 */ tick(s,UINT32_C(0x2c00b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00b8): { /* mov es, word ptr [0x6cc6] */ tick(s,UINT32_C(0x2c00b8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cc6))&65535u)),16)); }
case UINT32_C(0x2c00bc): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2c00bc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c00c0): { /* push ax */ tick(s,UINT32_C(0x2c00c0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c00c1): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2c00c1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xc6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c00c6): { /* add sp, 2 */ tick(s,UINT32_C(0x2c00c6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00c9): { /* mov es, word ptr [0x6cc8] */ tick(s,UINT32_C(0x2c00c9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cc8))&65535u)),16)); }
case UINT32_C(0x2c00cd): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2c00cd),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2c00d2): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2c00d2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xd7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c00d7): { /* add sp, 2 */ tick(s,UINT32_C(0x2c00d7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00da): { /* pop ds */ tick(s,UINT32_C(0x2c00da),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2c00db): { /* leave  */ tick(s,UINT32_C(0x2c00db),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00dc): { /* retf  */ tick(s,UINT32_C(0x2c00dc),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c00dd): { /* nop  */ tick(s,UINT32_C(0x2c00dd),1);  }
case UINT32_C(0x2c00de): { /* lea ax, [bp - 0x258] */ tick(s,UINT32_C(0x2c00de),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffda8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00e2): { /* push ss */ tick(s,UINT32_C(0x2c00e2),1); push(s,s->seg[2],16); }
case UINT32_C(0x2c00e3): { /* push ax */ tick(s,UINT32_C(0x2c00e3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c00e4): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2c00e4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xe9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c00e9): { /* add sp, 4 */ tick(s,UINT32_C(0x2c00e9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00ec): { /* or al, al */ tick(s,UINT32_C(0x2c00ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c00ee): { /* jne 0x2c0118 */ tick(s,UINT32_C(0x2c00ee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0118))&65535u));return;} }
case UINT32_C(0x2c00f0): { /* push 0x40 */ tick(s,UINT32_C(0x2c00f0),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2c00f2): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2c00f2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xf7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c00f7): { /* add sp, 2 */ tick(s,UINT32_C(0x2c00f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00fa): { /* mov es, word ptr [0x6cc6] */ tick(s,UINT32_C(0x2c00fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cc6))&65535u)),16)); }
case UINT32_C(0x2c00fe): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2c00fe),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0102): { /* push ax */ tick(s,UINT32_C(0x2c0102),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0103): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2c0103),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x108),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0108): { /* add sp, 2 */ tick(s,UINT32_C(0x2c0108),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c010b): { /* push 0x28 */ tick(s,UINT32_C(0x2c010b),2); push(s,UINT32_C(0x28),16); }
case UINT32_C(0x2c010d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2c010d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x112),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0112): { /* add sp, 2 */ tick(s,UINT32_C(0x2c0112),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0115): { /* pop ds */ tick(s,UINT32_C(0x2c0115),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2c0116): { /* leave  */ tick(s,UINT32_C(0x2c0116),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0117): { /* retf  */ tick(s,UINT32_C(0x2c0117),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0118): { /* mov es, word ptr [0x6cca] */ tick(s,UINT32_C(0x2c0118),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cca))&65535u)),16)); }
case UINT32_C(0x2c011c): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2c011c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0120): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2c0120),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0125): { /* mov es, word ptr [0x6ccc] */ tick(s,UINT32_C(0x2c0125),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ccc))&65535u)),16)); }
case UINT32_C(0x2c0129): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x2c0129),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c012f): { /* mov es, word ptr [0x6cce] */ tick(s,UINT32_C(0x2c012f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cce))&65535u)),16)); }
case UINT32_C(0x2c0133): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x2c0133),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0138): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x2c0138),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c013d): { /* mov es, word ptr [0x6cd0] */ tick(s,UINT32_C(0x2c013d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cd0))&65535u)),16)); }
case UINT32_C(0x2c0141): { /* mov ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x2c0141),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0145): { /* mov dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x2c0145),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c014a): { /* mov es, word ptr [0x6cce] */ tick(s,UINT32_C(0x2c014a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cce))&65535u)),16)); }
case UINT32_C(0x2c014e): { /* mov word ptr es:[bx + 0x1792], ax */ tick(s,UINT32_C(0x2c014e),5); wr(s,(sb(s,0)+((UINT32_C(0x1792) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0153): { /* mov word ptr es:[bx + 0x1794], dx */ tick(s,UINT32_C(0x2c0153),5); wr(s,(sb(s,0)+((UINT32_C(0x1794) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0158): { /* mov es, word ptr [0x6ccc] */ tick(s,UINT32_C(0x2c0158),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ccc))&65535u)),16)); }
case UINT32_C(0x2c015c): { /* mov word ptr es:[0xad6], 0 */ tick(s,UINT32_C(0x2c015c),7); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2c0163): { /* mov ax, word ptr [bp - 0x248] */ tick(s,UINT32_C(0x2c0163),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0167): { /* mov dx, word ptr [bp - 0x246] */ tick(s,UINT32_C(0x2c0167),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c016b): { /* mov es, word ptr [0x6cca] */ tick(s,UINT32_C(0x2c016b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cca))&65535u)),16)); }
case UINT32_C(0x2c016f): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2c016f),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0173): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x2c0173),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0178): { /* mov es, word ptr [0x6cc2] */ tick(s,UINT32_C(0x2c0178),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cc2))&65535u)),16)); }
case UINT32_C(0x2c017c): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2c017c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0182): { /* jne 0x2c0187 */ tick(s,UINT32_C(0x2c0182),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0187))&65535u));return;} }
case UINT32_C(0x2c0184): { /* jmp 0x2c0250 */ tick(s,UINT32_C(0x2c0184),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c0250))&65535u));return; }
case UINT32_C(0x2c0187): { /* push 0x228 */ tick(s,UINT32_C(0x2c0187),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x2c018a): { /* push 0x1546 */ tick(s,UINT32_C(0x2c018a),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x2c018d): { /* push es */ tick(s,UINT32_C(0x2c018d),1); push(s,s->seg[0],16); }
case UINT32_C(0x2c018e): { /* push 0xa42 */ tick(s,UINT32_C(0x2c018e),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2c0191): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x2c0191),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x196),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0196): { /* add sp, 8 */ tick(s,UINT32_C(0x2c0196),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0199): { /* mov word ptr [bp - 0x25c], ax */ tick(s,UINT32_C(0x2c0199),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffda4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c019d): { /* mov word ptr [bp - 0x25a], dx */ tick(s,UINT32_C(0x2c019d),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffda6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c01a1): { /* or dx, ax */ tick(s,UINT32_C(0x2c01a1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01a3): { /* jne 0x2c01a8 */ tick(s,UINT32_C(0x2c01a3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c01a8))&65535u));return;} }
case UINT32_C(0x2c01a5): { /* jmp 0x2c0250 */ tick(s,UINT32_C(0x2c01a5),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c0250))&65535u));return; }
case UINT32_C(0x2c01a8): { /* mov es, word ptr [0x6cd2] */ tick(s,UINT32_C(0x2c01a8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cd2))&65535u)),16)); }
case UINT32_C(0x2c01ac): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x2c01ac),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c01b2): { /* je 0x2c01c3 */ tick(s,UINT32_C(0x2c01b2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c01c3))&65535u));return;} }
case UINT32_C(0x2c01b4): { /* push 1 */ tick(s,UINT32_C(0x2c01b4),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2c01b6): { /* push word ptr [bp - 0x25a] */ tick(s,UINT32_C(0x2c01b6),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffda6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c01ba): { /* push ax */ tick(s,UINT32_C(0x2c01ba),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c01bb): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x2c01bb),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c01c0): { /* add sp, 6 */ tick(s,UINT32_C(0x2c01c0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01c3): { /* les bx, ptr [bp - 0x25c] */ tick(s,UINT32_C(0x2c01c3),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffda4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c01c7): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2c01c7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c01cc): { /* je 0x2c01e2 */ tick(s,UINT32_C(0x2c01cc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c01e2))&65535u));return;} }
case UINT32_C(0x2c01ce): { /* cmp word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x2c01ce),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c01d3): { /* je 0x2c01e2 */ tick(s,UINT32_C(0x2c01d3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c01e2))&65535u));return;} }
case UINT32_C(0x2c01d5): { /* push 0x35 */ tick(s,UINT32_C(0x2c01d5),2); push(s,UINT32_C(0x35),16); }
case UINT32_C(0x2c01d7): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2c01d7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x1dc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c01dc): { /* add sp, 2 */ tick(s,UINT32_C(0x2c01dc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01df): { /* jmp 0x2c0250 */ if(rd(s,UINT32_C(0x2c01df),16)==0x9090){record_tick(s,UINT32_C(0x2c01df));record_tick(s,UINT32_C(0x2c01e0));s->ip=UINT32_C(0x2c01e1);return;}tick(s,UINT32_C(0x2c01df),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0250))&65535u));return; }
case UINT32_C(0x2c01e1): { /* nop  */ tick(s,UINT32_C(0x2c01e1),1);  }
case UINT32_C(0x2c01e2): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x2c01e2),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2c01e8): { /* mov es, word ptr [0x6cca] */ tick(s,UINT32_C(0x2c01e8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cca))&65535u)),16)); }
case UINT32_C(0x2c01ec): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2c01ec),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01f0): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2c01f0),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01f5): { /* les bx, ptr [bp - 0x25c] */ tick(s,UINT32_C(0x2c01f5),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffda4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c01f9): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2c01f9),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c01fd): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x2c01fd),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0201): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2c0201),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c0206): { /* jne 0x2c0242 */ tick(s,UINT32_C(0x2c0206),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0242))&65535u));return;} }
case UINT32_C(0x2c0208): { /* and byte ptr es:[bx + 0x18], 0xf7 */ tick(s,UINT32_C(0x2c0208),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2c020d): { /* push 0x338 */ tick(s,UINT32_C(0x2c020d),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2c0210): { /* push 0xa42 */ tick(s,UINT32_C(0x2c0210),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2c0213): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2c0213),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x218),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0218): { /* add sp, 4 */ tick(s,UINT32_C(0x2c0218),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c021b): { /* mov es, word ptr [0x6cd4] */ tick(s,UINT32_C(0x2c021b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cd4))&65535u)),16)); }
case UINT32_C(0x2c021f): { /* mov cl, byte ptr es:[0x3404] */ tick(s,UINT32_C(0x2c021f),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0224): { /* sub ch, ch */ tick(s,UINT32_C(0x2c0224),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c0226): { /* cmp cx, ax */ tick(s,UINT32_C(0x2c0226),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0228): { /* jbe 0x2c022c */ tick(s,UINT32_C(0x2c0228),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c022c))&65535u));return;} }
case UINT32_C(0x2c022a): { /* jmp 0x2c0242 */ if(rd(s,UINT32_C(0x2c022a),16)==0x9090){record_tick(s,UINT32_C(0x2c022a));record_tick(s,UINT32_C(0x2c022b));s->ip=UINT32_C(0x2c022c);return;}tick(s,UINT32_C(0x2c022a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0242))&65535u));return; }
case UINT32_C(0x2c022c): { /* push 0x338 */ tick(s,UINT32_C(0x2c022c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2c022f): { /* push 0xa42 */ tick(s,UINT32_C(0x2c022f),3); push(s,UINT32_C(0xa42),16); }
case UINT32_C(0x2c0232): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x2c0232),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x237),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0237): { /* add sp, 4 */ tick(s,UINT32_C(0x2c0237),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c023a): { /* mov es, word ptr [0x6cd4] */ tick(s,UINT32_C(0x2c023a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cd4))&65535u)),16)); }
case UINT32_C(0x2c023e): { /* mov byte ptr es:[0x3404], al */ tick(s,UINT32_C(0x2c023e),4); wr(s,(sb(s,0)+((UINT32_C(0x3404))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c0242): { /* les bx, ptr [bp - 0x25c] */ tick(s,UINT32_C(0x2c0242),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffda4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0246): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x2c0246),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2c024b): { /* and byte ptr es:[bx + 0x18], 0xee */ tick(s,UINT32_C(0x2c024b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xee),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2c0250): { /* mov es, word ptr [0x6cd6] */ tick(s,UINT32_C(0x2c0250),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cd6))&65535u)),16)); }
case UINT32_C(0x2c0254): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2c0254),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c025a): { /* je 0x2c0283 */ tick(s,UINT32_C(0x2c025a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0283))&65535u));return;} }
case UINT32_C(0x2c025c): { /* mov es, word ptr [0x6ccc] */ tick(s,UINT32_C(0x2c025c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ccc))&65535u)),16)); }
case UINT32_C(0x2c0260): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x2c0260),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x2c0265): { /* push 0 */ tick(s,UINT32_C(0x2c0265),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2c0267): { /* push 0 */ tick(s,UINT32_C(0x2c0267),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2c0269): { /* mov es, word ptr [0x6cca] */ tick(s,UINT32_C(0x2c0269),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cca))&65535u)),16)); }
case UINT32_C(0x2c026d): { /* push word ptr es:[0xd34] */ tick(s,UINT32_C(0x2c026d),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),16); }
case UINT32_C(0x2c0272): { /* push word ptr es:[0xd32] */ tick(s,UINT32_C(0x2c0272),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),16); }
case UINT32_C(0x2c0277): { /* push 1 */ tick(s,UINT32_C(0x2c0277),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2c0279): { /* push 1 */ tick(s,UINT32_C(0x2c0279),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2c027b): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x2c027b),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x280),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0280): { /* add sp, 0xe */ tick(s,UINT32_C(0x2c0280),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0283): { /* push 0x25 */ tick(s,UINT32_C(0x2c0283),2); push(s,UINT32_C(0x25),16); }
case UINT32_C(0x2c0285): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2c0285),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x28a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c028a): { /* add sp, 2 */ tick(s,UINT32_C(0x2c028a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c028d): { /* mov es, word ptr [0x6cc6] */ tick(s,UINT32_C(0x2c028d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cc6))&65535u)),16)); }
case UINT32_C(0x2c0291): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2c0291),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0297): { /* jne 0x2c029b */ tick(s,UINT32_C(0x2c0297),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c029b))&65535u));return;} }
case UINT32_C(0x2c0299): { /* je 0x2c02a4 */ tick(s,UINT32_C(0x2c0299),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c02a4))&65535u));return;} }
case UINT32_C(0x2c029b): { /* mov word ptr [bp - 0x25e], 1 */ tick(s,UINT32_C(0x2c029b),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffda2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2c02a1): { /* jmp 0x2c02aa */ if(rd(s,UINT32_C(0x2c02a1),16)==0x9090){record_tick(s,UINT32_C(0x2c02a1));record_tick(s,UINT32_C(0x2c02a2));s->ip=UINT32_C(0x2c02a3);return;}tick(s,UINT32_C(0x2c02a1),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c02aa))&65535u));return; }
case UINT32_C(0x2c02a3): { /* nop  */ tick(s,UINT32_C(0x2c02a3),1);  }
case UINT32_C(0x2c02a4): { /* mov word ptr [bp - 0x25e], 0 */ tick(s,UINT32_C(0x2c02a4),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffda2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2c02aa): { /* mov al, byte ptr [bp - 0x25e] */ tick(s,UINT32_C(0x2c02aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffda2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c02ae): { /* push ax */ tick(s,UINT32_C(0x2c02ae),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c02af): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2c02af),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c02b4): { /* add sp, 2 */ tick(s,UINT32_C(0x2c02b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02b7): { /* mov es, word ptr [0x6ccc] */ tick(s,UINT32_C(0x2c02b7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ccc))&65535u)),16)); }
case UINT32_C(0x2c02bb): { /* push word ptr es:[0xad6] */ tick(s,UINT32_C(0x2c02bb),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),16); }
case UINT32_C(0x2c02c0): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2c02c0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c02c5): { /* add sp, 2 */ tick(s,UINT32_C(0x2c02c5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02c8): { /* mov es, word ptr [0x6cca] */ tick(s,UINT32_C(0x2c02c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cca))&65535u)),16)); }
case UINT32_C(0x2c02cc): { /* push word ptr es:[0xd34] */ tick(s,UINT32_C(0x2c02cc),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),16); }
case UINT32_C(0x2c02d1): { /* push word ptr es:[0xd32] */ tick(s,UINT32_C(0x2c02d1),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),16); }
case UINT32_C(0x2c02d6): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x2c02d6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2db),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c02db): { /* add sp, 4 */ tick(s,UINT32_C(0x2c02db),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02de): { /* pop ds */ tick(s,UINT32_C(0x2c02de),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2c02df): { /* leave  */ tick(s,UINT32_C(0x2c02df),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02e0): { /* retf  */ tick(s,UINT32_C(0x2c02e0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c02e1): { /* pop ds */ tick(s,UINT32_C(0x2c02e1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2c02e2): { /* leave  */ tick(s,UINT32_C(0x2c02e2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02e3): { /* retf  */ tick(s,UINT32_C(0x2c02e3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c02e4): { /* push bp */ tick(s,UINT32_C(0x2c02e4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c02e5): { /* mov bp, sp */ tick(s,UINT32_C(0x2c02e5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02e7): { /* push ds */ tick(s,UINT32_C(0x2c02e7),1); push(s,s->seg[3],16); }
case UINT32_C(0x2c02e8): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2c02e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02eb): { /* mov ds, ax */ tick(s,UINT32_C(0x2c02eb),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c02ed): { /* cmp word ptr [bp + 8], 0 */ tick(s,UINT32_C(0x2c02ed),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x2c02f1);return;
default: fail(s,"untranslated instruction address"); }}
