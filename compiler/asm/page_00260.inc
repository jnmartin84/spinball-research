static void page_260(CPU *s) { switch(s->ip) {
case UINT32_C(0x260000): { /* add byte ptr [bx], bl */ tick(s,UINT32_C(0x260000),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x260002);return;
case UINT32_C(0x260001): { /* pop ds */ tick(s,UINT32_C(0x260001),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x260002): { /* pop si */ tick(s,UINT32_C(0x260002),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260003): { /* pop di */ tick(s,UINT32_C(0x260003),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260004): { /* leave  */ tick(s,UINT32_C(0x260004),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260005): { /* retf  */ tick(s,UINT32_C(0x260005),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x260006): { /* pop ds */ tick(s,UINT32_C(0x260006),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x260007): { /* pop si */ tick(s,UINT32_C(0x260007),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260008): { /* pop di */ tick(s,UINT32_C(0x260008),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260009): { /* leave  */ tick(s,UINT32_C(0x260009),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26000a): { /* retf  */ tick(s,UINT32_C(0x26000a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x26000b): { /* nop  */ tick(s,UINT32_C(0x26000b),1);  }
case UINT32_C(0x26000c): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x26000c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x260010): { /* push ds */ tick(s,UINT32_C(0x260010),1); push(s,s->seg[3],16); }
case UINT32_C(0x260011): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x260011),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260014): { /* mov ds, ax */ tick(s,UINT32_C(0x260014),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x260016): { /* mov es, word ptr [0x6c2e] */ tick(s,UINT32_C(0x260016),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c2e))&65535u)),16)); }
s->ip=UINT32_C(0x26001a);return;
case UINT32_C(0x260019): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x260019),1); fail(s,"unsupported insb"); }
case UINT32_C(0x26001a): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x26001a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26001e): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x26001e),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260023): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x260023),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260026): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x260026),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x260029);return;
case UINT32_C(0x260028): { /* cli  */ tick(s,UINT32_C(0x260028),1);  }
case UINT32_C(0x260029): { /* push 0xb */ tick(s,UINT32_C(0x260029),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x26002b): { /* push 0x338 */ tick(s,UINT32_C(0x26002b),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x26002e): { /* push 0x3196 */ tick(s,UINT32_C(0x26002e),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x260031): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x260031),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x36),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260036): { /* add sp, 6 */ tick(s,UINT32_C(0x260036),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260039): { /* sub ah, ah */ tick(s,UINT32_C(0x260039),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x26003b): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x26003b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x26003f): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x26003f),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x260043);return;
case UINT32_C(0x260040): { /* mov word ptr [0x96], ax */ tick(s,UINT32_C(0x260040),3); wr(s,(sb(s,3)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260043): { /* or ax, ax */ tick(s,UINT32_C(0x260043),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260045): { /* jne 0x260063 */ tick(s,UINT32_C(0x260045),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260063))&65535u));return;} }
case UINT32_C(0x260047): { /* push 0x338 */ tick(s,UINT32_C(0x260047),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x26004a): { /* push 0x3196 */ tick(s,UINT32_C(0x26004a),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x26004d): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x26004d),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x52),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260052): { /* add sp, 4 */ tick(s,UINT32_C(0x260052),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260055): { /* sub ah, ah */ tick(s,UINT32_C(0x260055),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x260057): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x260057),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
s->ip=UINT32_C(0x26005b);return;
case UINT32_C(0x26005a): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x26005a),1); fail(s,"unsupported insb"); }
case UINT32_C(0x26005b): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x26005b),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26005f): { /* or ax, ax */ tick(s,UINT32_C(0x26005f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260061): { /* je 0x260092 */ tick(s,UINT32_C(0x260061),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260092))&65535u));return;} }
case UINT32_C(0x260063): { /* push 0x40 */ tick(s,UINT32_C(0x260063),2); push(s,UINT32_C(0x40),16); }
s->ip=UINT32_C(0x260065);return;
case UINT32_C(0x260064): { /* inc ax */ tick(s,UINT32_C(0x260064),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260065): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x260065),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x6a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26006a): { /* add sp, 2 */ tick(s,UINT32_C(0x26006a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26006d): { /* mov es, word ptr [0x6c32] */ tick(s,UINT32_C(0x26006d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c32))&65535u)),16)); }
case UINT32_C(0x260071): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x260071),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260075): { /* push ax */ tick(s,UINT32_C(0x260075),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260076): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x260076),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x7b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26007b): { /* add sp, 2 */ tick(s,UINT32_C(0x26007b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26007e): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x26007e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x260082): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x260082),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x260087): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x260087),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x8c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26008c): { /* add sp, 2 */ tick(s,UINT32_C(0x26008c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26008f): { /* jmp 0x2604ac */ tick(s,UINT32_C(0x26008f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2604ac))&65535u));return; }
case UINT32_C(0x260092): { /* push 0x338 */ tick(s,UINT32_C(0x260092),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x260095): { /* push 0x3196 */ tick(s,UINT32_C(0x260095),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x260098): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x260098),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x9d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26009d): { /* add sp, 4 */ tick(s,UINT32_C(0x26009d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2600a0): { /* or al, al */ tick(s,UINT32_C(0x2600a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2600a2): { /* jne 0x2600cc */ tick(s,UINT32_C(0x2600a2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2600cc))&65535u));return;} }
case UINT32_C(0x2600a4): { /* push 0x40 */ tick(s,UINT32_C(0x2600a4),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2600a6): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2600a6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2600ab): { /* add sp, 2 */ tick(s,UINT32_C(0x2600ab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2600ae): { /* mov es, word ptr [0x6c32] */ tick(s,UINT32_C(0x2600ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c32))&65535u)),16)); }
case UINT32_C(0x2600b2): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2600b2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2600b6): { /* push ax */ tick(s,UINT32_C(0x2600b6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2600b7): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2600b7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xbc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2600bc): { /* add sp, 2 */ tick(s,UINT32_C(0x2600bc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2600bf): { /* push 0x28 */ tick(s,UINT32_C(0x2600bf),2); push(s,UINT32_C(0x28),16); }
case UINT32_C(0x2600c1): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2600c1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xc6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2600c6): { /* add sp, 2 */ tick(s,UINT32_C(0x2600c6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2600c9): { /* jmp 0x2604ac */ tick(s,UINT32_C(0x2600c9),3); s->ip=(sb(s,CS)+((UINT32_C(0x2604ac))&65535u));return; }
case UINT32_C(0x2600cc): { /* mov es, word ptr [0x6c34] */ tick(s,UINT32_C(0x2600cc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c34))&65535u)),16)); }
case UINT32_C(0x2600d0): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2600d0),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2600d5): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2600d5),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2600da): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2600da),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x2600df): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x2600df),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2600e3): { /* je 0x26010e */ tick(s,UINT32_C(0x2600e3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x26010e))&65535u));return;} }
case UINT32_C(0x2600e5): { /* push 0x40 */ tick(s,UINT32_C(0x2600e5),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2600e7): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2600e7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2600ec): { /* add sp, 2 */ tick(s,UINT32_C(0x2600ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2600ef): { /* mov es, word ptr [0x6c32] */ tick(s,UINT32_C(0x2600ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c32))&65535u)),16)); }
case UINT32_C(0x2600f3): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2600f3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2600f7): { /* push ax */ tick(s,UINT32_C(0x2600f7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2600f8): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2600f8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xfd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2600fd): { /* add sp, 2 */ tick(s,UINT32_C(0x2600fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260100): { /* push 1 */ tick(s,UINT32_C(0x260100),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x260102): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x260102),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x107),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260107): { /* add sp, 2 */ tick(s,UINT32_C(0x260107),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26010a): { /* jmp 0x2604ac */ tick(s,UINT32_C(0x26010a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2604ac))&65535u));return; }
case UINT32_C(0x26010d): { /* nop  */ tick(s,UINT32_C(0x26010d),1);  }
case UINT32_C(0x26010e): { /* mov es, word ptr [0x6c36] */ tick(s,UINT32_C(0x26010e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c36))&65535u)),16)); }
case UINT32_C(0x260112): { /* cmp byte ptr es:[0x1782], 7 */ tick(s,UINT32_C(0x260112),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x260118): { /* jne 0x260120 */ tick(s,UINT32_C(0x260118),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260120))&65535u));return;} }
case UINT32_C(0x26011a): { /* mov byte ptr es:[0x1782], 1 */ tick(s,UINT32_C(0x26011a),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x260120): { /* mov es, word ptr [0x6c38] */ tick(s,UINT32_C(0x260120),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c38))&65535u)),16)); }
case UINT32_C(0x260124): { /* mov ax, word ptr es:[0x31a6] */ tick(s,UINT32_C(0x260124),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260128): { /* mov dx, word ptr es:[0x31a8] */ tick(s,UINT32_C(0x260128),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26012d): { /* mov es, word ptr [0x6c3a] */ tick(s,UINT32_C(0x26012d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3a))&65535u)),16)); }
case UINT32_C(0x260131): { /* mov word ptr es:[0x165e], ax */ tick(s,UINT32_C(0x260131),4); wr(s,(sb(s,0)+((UINT32_C(0x165e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260135): { /* mov word ptr es:[0x1660], dx */ tick(s,UINT32_C(0x260135),5); wr(s,(sb(s,0)+((UINT32_C(0x1660))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26013a): { /* push dx */ tick(s,UINT32_C(0x26013a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26013b): { /* push ax */ tick(s,UINT32_C(0x26013b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26013c): { /* mov es, word ptr [0x6c36] */ tick(s,UINT32_C(0x26013c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c36))&65535u)),16)); }
case UINT32_C(0x260140): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x260140),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260145): { /* sub bh, bh */ tick(s,UINT32_C(0x260145),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x260147): { /* mov es, word ptr [0x6c3c] */ tick(s,UINT32_C(0x260147),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3c))&65535u)),16)); }
case UINT32_C(0x26014b): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x26014b),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260150): { /* sub ah, ah */ tick(s,UINT32_C(0x260150),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x260152): { /* push 0 */ tick(s,UINT32_C(0x260152),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x260154): { /* push ax */ tick(s,UINT32_C(0x260154),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260155): { /* lcall 0x290, 0x2256 */ tick(s,UINT32_C(0x260155),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2256);push(s,s->seg[CS],16);push(s,UINT32_C(0x15a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26015a): { /* mov es, word ptr [0x6c3e] */ tick(s,UINT32_C(0x26015a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3e))&65535u)),16)); }
case UINT32_C(0x26015e): { /* mov word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x26015e),4); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260162): { /* mov word ptr es:[0x2e1a], dx */ tick(s,UINT32_C(0x260162),5); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260167): { /* push 0xb */ tick(s,UINT32_C(0x260167),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x260169): { /* push 0x338 */ tick(s,UINT32_C(0x260169),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x26016c): { /* push 0x3196 */ tick(s,UINT32_C(0x26016c),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x26016f): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x26016f),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x174),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260174): { /* add sp, 6 */ tick(s,UINT32_C(0x260174),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260177): { /* sub ah, ah */ tick(s,UINT32_C(0x260177),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x260179): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x260179),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x26017d): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x26017d),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260181): { /* or ax, ax */ tick(s,UINT32_C(0x260181),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260183): { /* je 0x2601c4 */ tick(s,UINT32_C(0x260183),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2601c4))&65535u));return;} }
case UINT32_C(0x260185): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x260185),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x260188): { /* je 0x2601c4 */ tick(s,UINT32_C(0x260188),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2601c4))&65535u));return;} }
case UINT32_C(0x26018a): { /* cmp ax, 0x60 */ tick(s,UINT32_C(0x26018a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x26018d): { /* je 0x2601c4 */ tick(s,UINT32_C(0x26018d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2601c4))&65535u));return;} }
case UINT32_C(0x26018f): { /* cmp ax, 9 */ tick(s,UINT32_C(0x26018f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x260192): { /* je 0x2601c4 */ tick(s,UINT32_C(0x260192),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2601c4))&65535u));return;} }
case UINT32_C(0x260194): { /* push 0x40 */ tick(s,UINT32_C(0x260194),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x260196): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x260196),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x19b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26019b): { /* add sp, 2 */ tick(s,UINT32_C(0x26019b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26019e): { /* mov es, word ptr [0x6c32] */ tick(s,UINT32_C(0x26019e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c32))&65535u)),16)); }
case UINT32_C(0x2601a2): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2601a2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2601a6): { /* push ax */ tick(s,UINT32_C(0x2601a6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2601a7): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2601a7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ac),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2601ac): { /* add sp, 2 */ tick(s,UINT32_C(0x2601ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2601af): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x2601af),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x2601b3): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2601b3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2601b8): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2601b8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1bd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2601bd): { /* add sp, 2 */ tick(s,UINT32_C(0x2601bd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2601c0): { /* jmp 0x2604ac */ tick(s,UINT32_C(0x2601c0),3); s->ip=(sb(s,CS)+((UINT32_C(0x2604ac))&65535u));return; }
case UINT32_C(0x2601c3): { /* nop  */ tick(s,UINT32_C(0x2601c3),1);  }
case UINT32_C(0x2601c4): { /* mov es, word ptr [0x6c36] */ tick(s,UINT32_C(0x2601c4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c36))&65535u)),16)); }
case UINT32_C(0x2601c8): { /* cmp byte ptr es:[0x1782], 3 */ tick(s,UINT32_C(0x2601c8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2601ce): { /* jae 0x2601d3 */ tick(s,UINT32_C(0x2601ce),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2601d3))&65535u));return;} }
case UINT32_C(0x2601d0): { /* jmp 0x2602bc */ tick(s,UINT32_C(0x2601d0),3); s->ip=(sb(s,CS)+((UINT32_C(0x2602bc))&65535u));return; }
case UINT32_C(0x2601d3): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x2601d3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x2601d7): { /* cmp ax, 0x60 */ tick(s,UINT32_C(0x2601d7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x2601da): { /* je 0x260204 */ tick(s,UINT32_C(0x2601da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260204))&65535u));return;} }
case UINT32_C(0x2601dc): { /* push 0x40 */ tick(s,UINT32_C(0x2601dc),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2601de): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2601de),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2601e3): { /* add sp, 2 */ tick(s,UINT32_C(0x2601e3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2601e6): { /* mov es, word ptr [0x6c32] */ tick(s,UINT32_C(0x2601e6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c32))&65535u)),16)); }
case UINT32_C(0x2601ea): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2601ea),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2601ee): { /* push ax */ tick(s,UINT32_C(0x2601ee),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2601ef): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2601ef),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2601f4): { /* add sp, 2 */ tick(s,UINT32_C(0x2601f4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2601f7): { /* push 0x5f */ tick(s,UINT32_C(0x2601f7),2); push(s,UINT32_C(0x5f),16); }
case UINT32_C(0x2601f9): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2601f9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1fe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2601fe): { /* add sp, 2 */ tick(s,UINT32_C(0x2601fe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260201): { /* jmp 0x2604ac */ tick(s,UINT32_C(0x260201),3); s->ip=(sb(s,CS)+((UINT32_C(0x2604ac))&65535u));return; }
case UINT32_C(0x260204): { /* push 0x338 */ tick(s,UINT32_C(0x260204),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x260207): { /* push 0x3196 */ tick(s,UINT32_C(0x260207),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x26020a): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x26020a),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x20f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26020f): { /* add sp, 4 */ tick(s,UINT32_C(0x26020f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260212): { /* sub ah, ah */ tick(s,UINT32_C(0x260212),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x260214): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x260214),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x260218): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x260218),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26021c): { /* cmp ax, 0x60 */ tick(s,UINT32_C(0x26021c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x26021f): { /* je 0x260250 */ tick(s,UINT32_C(0x26021f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260250))&65535u));return;} }
case UINT32_C(0x260221): { /* push 0x40 */ tick(s,UINT32_C(0x260221),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x260223): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x260223),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x228),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260228): { /* add sp, 2 */ tick(s,UINT32_C(0x260228),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26022b): { /* mov es, word ptr [0x6c32] */ tick(s,UINT32_C(0x26022b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c32))&65535u)),16)); }
case UINT32_C(0x26022f): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x26022f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260233): { /* push ax */ tick(s,UINT32_C(0x260233),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260234): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x260234),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x239),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260239): { /* add sp, 2 */ tick(s,UINT32_C(0x260239),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26023c): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x26023c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x260240): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x260240),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x260245): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x260245),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x24a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26024a): { /* add sp, 2 */ tick(s,UINT32_C(0x26024a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26024d): { /* pop ds */ tick(s,UINT32_C(0x26024d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x26024e): { /* leave  */ tick(s,UINT32_C(0x26024e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26024f): { /* retf  */ tick(s,UINT32_C(0x26024f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x260250): { /* mov es, word ptr [0x6c38] */ tick(s,UINT32_C(0x260250),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c38))&65535u)),16)); }
case UINT32_C(0x260254): { /* cmp byte ptr es:[0x31a2], 0xa */ tick(s,UINT32_C(0x260254),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a2))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x26025a): { /* jne 0x2602b9 */ tick(s,UINT32_C(0x26025a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2602b9))&65535u));return;} }
case UINT32_C(0x26025c): { /* lcall 0x1c0, 0xc */ tick(s,UINT32_C(0x26025c),5); uint32_t selector=UINT32_C(0x1c0),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x261),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260261): { /* sub ah, ah */ tick(s,UINT32_C(0x260261),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x260263): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x260263),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x260267): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x260267),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26026b): { /* cmp ax, 0x60 */ tick(s,UINT32_C(0x26026b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x26026e): { /* je 0x2602a0 */ tick(s,UINT32_C(0x26026e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2602a0))&65535u));return;} }
case UINT32_C(0x260270): { /* push 0x40 */ tick(s,UINT32_C(0x260270),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x260272): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x260272),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x277),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260277): { /* add sp, 2 */ tick(s,UINT32_C(0x260277),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26027a): { /* mov es, word ptr [0x6c32] */ tick(s,UINT32_C(0x26027a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c32))&65535u)),16)); }
case UINT32_C(0x26027e): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x26027e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260282): { /* push ax */ tick(s,UINT32_C(0x260282),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260283): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x260283),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x288),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260288): { /* add sp, 2 */ tick(s,UINT32_C(0x260288),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26028b): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x26028b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x26028f): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x26028f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x260294): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x260294),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x299),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260299): { /* add sp, 2 */ tick(s,UINT32_C(0x260299),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26029c): { /* pop ds */ tick(s,UINT32_C(0x26029c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x26029d): { /* leave  */ tick(s,UINT32_C(0x26029d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26029e): { /* retf  */ tick(s,UINT32_C(0x26029e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x26029f): { /* nop  */ tick(s,UINT32_C(0x26029f),1);  }
case UINT32_C(0x2602a0): { /* mov es, word ptr [0x6c40] */ tick(s,UINT32_C(0x2602a0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c40))&65535u)),16)); }
case UINT32_C(0x2602a4): { /* cmp word ptr es:[0x44], 0 */ tick(s,UINT32_C(0x2602a4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x44))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2602aa): { /* je 0x2602b9 */ tick(s,UINT32_C(0x2602aa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2602b9))&65535u));return;} }
case UINT32_C(0x2602ac): { /* push word ptr es:[0x44] */ tick(s,UINT32_C(0x2602ac),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x44))&65535u)),16),16); }
case UINT32_C(0x2602b1): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2602b1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2602b6): { /* add sp, 2 */ tick(s,UINT32_C(0x2602b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2602b9): { /* jmp 0x2602ee */ if(rd(s,UINT32_C(0x2602b9),16)==0x9090){record_tick(s,UINT32_C(0x2602b9));record_tick(s,UINT32_C(0x2602ba));s->ip=UINT32_C(0x2602bb);return;}tick(s,UINT32_C(0x2602b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2602ee))&65535u));return; }
case UINT32_C(0x2602bb): { /* nop  */ tick(s,UINT32_C(0x2602bb),1);  }
case UINT32_C(0x2602bc): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x2602bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x2602c0): { /* cmp ax, 0x60 */ tick(s,UINT32_C(0x2602c0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x2602c3): { /* jne 0x2602ee */ tick(s,UINT32_C(0x2602c3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2602ee))&65535u));return;} }
case UINT32_C(0x2602c5): { /* push 0x40 */ tick(s,UINT32_C(0x2602c5),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2602c7): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2602c7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2602cc): { /* add sp, 2 */ tick(s,UINT32_C(0x2602cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2602cf): { /* mov es, word ptr [0x6c32] */ tick(s,UINT32_C(0x2602cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c32))&65535u)),16)); }
case UINT32_C(0x2602d3): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2602d3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2602d7): { /* push ax */ tick(s,UINT32_C(0x2602d7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2602d8): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2602d8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2dd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2602dd): { /* add sp, 2 */ tick(s,UINT32_C(0x2602dd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2602e0): { /* push 0x64 */ tick(s,UINT32_C(0x2602e0),2); push(s,UINT32_C(0x64),16); }
case UINT32_C(0x2602e2): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2602e2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2602e7): { /* add sp, 2 */ tick(s,UINT32_C(0x2602e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2602ea): { /* pop ds */ tick(s,UINT32_C(0x2602ea),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2602eb): { /* leave  */ tick(s,UINT32_C(0x2602eb),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2602ec): { /* retf  */ tick(s,UINT32_C(0x2602ec),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2602ed): { /* nop  */ tick(s,UINT32_C(0x2602ed),1);  }
case UINT32_C(0x2602ee): { /* mov es, word ptr [0x6c34] */ tick(s,UINT32_C(0x2602ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c34))&65535u)),16)); }
case UINT32_C(0x2602f2): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2602f2),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2602f7): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2602f7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2602fb): { /* je 0x26033e */ tick(s,UINT32_C(0x2602fb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x26033e))&65535u));return;} }
case UINT32_C(0x2602fd): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2602fd),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x260301): { /* je 0x26033e */ tick(s,UINT32_C(0x260301),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x26033e))&65535u));return;} }
case UINT32_C(0x260303): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x260303),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x260307): { /* je 0x26033e */ tick(s,UINT32_C(0x260307),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x26033e))&65535u));return;} }
case UINT32_C(0x260309): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x260309),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x26030d): { /* je 0x26033e */ tick(s,UINT32_C(0x26030d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x26033e))&65535u));return;} }
case UINT32_C(0x26030f): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x26030f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x260313): { /* je 0x26033e */ tick(s,UINT32_C(0x260313),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x26033e))&65535u));return;} }
case UINT32_C(0x260315): { /* push 0x40 */ tick(s,UINT32_C(0x260315),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x260317): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x260317),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x31c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26031c): { /* add sp, 2 */ tick(s,UINT32_C(0x26031c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26031f): { /* mov es, word ptr [0x6c32] */ tick(s,UINT32_C(0x26031f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c32))&65535u)),16)); }
case UINT32_C(0x260323): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x260323),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260327): { /* push ax */ tick(s,UINT32_C(0x260327),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260328): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x260328),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x32d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26032d): { /* add sp, 2 */ tick(s,UINT32_C(0x26032d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260330): { /* push 0x19 */ tick(s,UINT32_C(0x260330),2); push(s,UINT32_C(0x19),16); }
case UINT32_C(0x260332): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x260332),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x337),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260337): { /* add sp, 2 */ tick(s,UINT32_C(0x260337),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x26033a);return;
case UINT32_C(0x260338): { /* les ax, ptr [bp + si] */ tick(s,UINT32_C(0x260338),2); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x26033a): { /* pop ds */ tick(s,UINT32_C(0x26033a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x26033b): { /* leave  */ tick(s,UINT32_C(0x26033b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26033c): { /* retf  */ tick(s,UINT32_C(0x26033c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x26033d): { /* nop  */ tick(s,UINT32_C(0x26033d),1);  }
case UINT32_C(0x26033e): { /* mov es, word ptr [0x6c42] */ tick(s,UINT32_C(0x26033e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c42))&65535u)),16)); }
s->ip=UINT32_C(0x260342);return;
case UINT32_C(0x260340): { /* inc dx */ tick(s,UINT32_C(0x260340),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260341): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x260341),1); fail(s,"unsupported insb"); }
case UINT32_C(0x260342): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x260342),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x260348): { /* je 0x260373 */ tick(s,UINT32_C(0x260348),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260373))&65535u));return;} }
case UINT32_C(0x26034a): { /* push 0 */ tick(s,UINT32_C(0x26034a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x26034c): { /* push 0 */ tick(s,UINT32_C(0x26034c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x26034e): { /* push 0 */ tick(s,UINT32_C(0x26034e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x260350): { /* mov es, word ptr [0x6c3e] */ tick(s,UINT32_C(0x260350),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3e))&65535u)),16)); }
case UINT32_C(0x260354): { /* push word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x260354),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),16); }
case UINT32_C(0x260359): { /* push word ptr es:[0x2e18] */ tick(s,UINT32_C(0x260359),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),16); }
case UINT32_C(0x26035e): { /* mov es, word ptr [0x6c36] */ tick(s,UINT32_C(0x26035e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c36))&65535u)),16)); }
case UINT32_C(0x260362): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x260362),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260366): { /* sub ah, ah */ tick(s,UINT32_C(0x260366),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x260368): { /* push ax */ tick(s,UINT32_C(0x260368),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260369): { /* push 5 */ tick(s,UINT32_C(0x260369),2); push(s,UINT32_C(0x5),16); }
case UINT32_C(0x26036b): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x26036b),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x370),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260370): { /* add sp, 0xe */ tick(s,UINT32_C(0x260370),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260373): { /* push 5 */ tick(s,UINT32_C(0x260373),2); push(s,UINT32_C(0x5),16); }
case UINT32_C(0x260375): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x260375),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x37a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26037a): { /* add sp, 2 */ tick(s,UINT32_C(0x26037a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26037d): { /* mov es, word ptr [0x6c32] */ tick(s,UINT32_C(0x26037d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c32))&65535u)),16)); }
case UINT32_C(0x260381): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x260381),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x260387): { /* jne 0x26038b */ tick(s,UINT32_C(0x260387),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x26038b))&65535u));return;} }
case UINT32_C(0x260389): { /* je 0x260392 */ tick(s,UINT32_C(0x260389),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260392))&65535u));return;} }
case UINT32_C(0x26038b): { /* mov word ptr [bp - 0xc], 1 */ tick(s,UINT32_C(0x26038b),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x260390): { /* jmp 0x260397 */ if(rd(s,UINT32_C(0x260390),16)==0x9090){record_tick(s,UINT32_C(0x260390));record_tick(s,UINT32_C(0x260391));s->ip=UINT32_C(0x260392);return;}tick(s,UINT32_C(0x260390),2); s->ip=(sb(s,CS)+((UINT32_C(0x260397))&65535u));return; }
case UINT32_C(0x260392): { /* mov word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x260392),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x260397): { /* mov al, byte ptr [bp - 0xc] */ tick(s,UINT32_C(0x260397),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26039a): { /* push ax */ tick(s,UINT32_C(0x26039a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26039b): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x26039b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2603a0): { /* add sp, 2 */ tick(s,UINT32_C(0x2603a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2603a3): { /* mov es, word ptr [0x6c3a] */ tick(s,UINT32_C(0x2603a3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3a))&65535u)),16)); }
case UINT32_C(0x2603a7): { /* push word ptr es:[0x1660] */ tick(s,UINT32_C(0x2603a7),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1660))&65535u)),16),16); }
case UINT32_C(0x2603ac): { /* push word ptr es:[0x165e] */ tick(s,UINT32_C(0x2603ac),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x165e))&65535u)),16),16); }
case UINT32_C(0x2603b1): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x2603b1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2603b6): { /* add sp, 4 */ tick(s,UINT32_C(0x2603b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2603b9): { /* mov es, word ptr [0x6c36] */ tick(s,UINT32_C(0x2603b9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c36))&65535u)),16)); }
case UINT32_C(0x2603bd): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2603bd),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2603c1): { /* sub ah, ah */ tick(s,UINT32_C(0x2603c1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2603c3): { /* push ax */ tick(s,UINT32_C(0x2603c3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2603c4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2603c4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2603c9): { /* add sp, 2 */ tick(s,UINT32_C(0x2603c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2603cc): { /* mov es, word ptr [0x6c36] */ tick(s,UINT32_C(0x2603cc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c36))&65535u)),16)); }
case UINT32_C(0x2603d0): { /* cmp byte ptr es:[0x1782], 3 */ tick(s,UINT32_C(0x2603d0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2603d6): { /* jb 0x2603e0 */ tick(s,UINT32_C(0x2603d6),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2603e0))&65535u));return;} }
case UINT32_C(0x2603d8): { /* lcall 0x228, 0x1120 */ tick(s,UINT32_C(0x2603d8),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1120);push(s,s->seg[CS],16);push(s,UINT32_C(0x3dd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2603dd): { /* jmp 0x2603ee */ if(rd(s,UINT32_C(0x2603dd),16)==0x9090){record_tick(s,UINT32_C(0x2603dd));record_tick(s,UINT32_C(0x2603de));s->ip=UINT32_C(0x2603df);return;}tick(s,UINT32_C(0x2603dd),2); s->ip=(sb(s,CS)+((UINT32_C(0x2603ee))&65535u));return; }
case UINT32_C(0x2603df): { /* nop  */ tick(s,UINT32_C(0x2603df),1);  }
case UINT32_C(0x2603e0): { /* push 0x338 */ tick(s,UINT32_C(0x2603e0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2603e3): { /* push 0x3196 */ tick(s,UINT32_C(0x2603e3),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2603e6): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x2603e6),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x3eb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2603eb): { /* add sp, 4 */ tick(s,UINT32_C(0x2603eb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2603ee): { /* mov es, word ptr [0x6c3e] */ tick(s,UINT32_C(0x2603ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3e))&65535u)),16)); }
case UINT32_C(0x2603f2): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x2603f2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2603f6): { /* mov dx, word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x2603f6),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2603fb): { /* mov es, word ptr [0x6c2e] */ tick(s,UINT32_C(0x2603fb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c2e))&65535u)),16)); }
case UINT32_C(0x2603ff): { /* add word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2603ff),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x260404): { /* adc word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x260404),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x260409): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x260409),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26040d): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x26040d),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260412): { /* mov es, word ptr [0x6c44] */ tick(s,UINT32_C(0x260412),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c44))&65535u)),16)); }
case UINT32_C(0x260416): { /* cmp dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x260416),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x26041b): { /* ja 0x26042f */ tick(s,UINT32_C(0x26041b),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x26042f))&65535u));return;} }
case UINT32_C(0x26041d): { /* jb 0x260426 */ tick(s,UINT32_C(0x26041d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x260426))&65535u));return;} }
case UINT32_C(0x26041f): { /* cmp ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x26041f),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x260424): { /* jae 0x26042f */ tick(s,UINT32_C(0x260424),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x26042f))&65535u));return;} }
case UINT32_C(0x260426): { /* mov dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x260426),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26042b): { /* mov ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x26042b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26042f): { /* mov word ptr es:[0x2f20], ax */ tick(s,UINT32_C(0x26042f),4); wr(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260433): { /* mov word ptr es:[0x2f22], dx */ tick(s,UINT32_C(0x260433),5); wr(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260438): { /* mov es, word ptr [0x6c46] */ tick(s,UINT32_C(0x260438),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c46))&65535u)),16)); }
case UINT32_C(0x26043c): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x26043c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260442): { /* mov es, word ptr [0x6c48] */ tick(s,UINT32_C(0x260442),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c48))&65535u)),16)); }
case UINT32_C(0x260446): { /* or byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x260446),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x26044c): { /* mov es, word ptr [0x6c3a] */ tick(s,UINT32_C(0x26044c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3a))&65535u)),16)); }
case UINT32_C(0x260450): { /* push word ptr es:[0x165e] */ tick(s,UINT32_C(0x260450),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x165e))&65535u)),16),16); }
case UINT32_C(0x260455): { /* push 0 */ tick(s,UINT32_C(0x260455),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x260457): { /* push 0 */ tick(s,UINT32_C(0x260457),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x260459): { /* lcall 0x178, 0x2e2 */ tick(s,UINT32_C(0x260459),5); uint32_t selector=UINT32_C(0x178),offset=UINT32_C(0x2e2);push(s,s->seg[CS],16);push(s,UINT32_C(0x45e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26045e): { /* add sp, 6 */ tick(s,UINT32_C(0x26045e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260461): { /* mov es, word ptr [0x6c2e] */ tick(s,UINT32_C(0x260461),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c2e))&65535u)),16)); }
case UINT32_C(0x260465): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x260465),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260469): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x260469),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26046e): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x26046e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260471): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x260471),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260474): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x260474),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260477): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x260477),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26047a): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x26047a),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26047e): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x26047e),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260483): { /* mov es, word ptr [0x6c3a] */ tick(s,UINT32_C(0x260483),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3a))&65535u)),16)); }
case UINT32_C(0x260487): { /* push word ptr es:[0x165e] */ tick(s,UINT32_C(0x260487),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x165e))&65535u)),16),16); }
case UINT32_C(0x26048c): { /* push 1 */ tick(s,UINT32_C(0x26048c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x26048e): { /* lcall 0x178, 0x14c */ tick(s,UINT32_C(0x26048e),5); uint32_t selector=UINT32_C(0x178),offset=UINT32_C(0x14c);push(s,s->seg[CS],16);push(s,UINT32_C(0x493),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260493): { /* add sp, 4 */ tick(s,UINT32_C(0x260493),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260496): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x260496),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260499): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x260499),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26049c): { /* mov es, word ptr [0x6c2e] */ tick(s,UINT32_C(0x26049c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c2e))&65535u)),16)); }
case UINT32_C(0x2604a0): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x2604a0),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2604a4): { /* mov word ptr es:[0xd34], dx */ tick(s,UINT32_C(0x2604a4),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2604a9): { /* pop ds */ tick(s,UINT32_C(0x2604a9),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2604aa): { /* leave  */ tick(s,UINT32_C(0x2604aa),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2604ab): { /* retf  */ tick(s,UINT32_C(0x2604ab),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2604ac): { /* pop ds */ tick(s,UINT32_C(0x2604ac),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2604ad): { /* leave  */ tick(s,UINT32_C(0x2604ad),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2604ae): { /* retf  */ tick(s,UINT32_C(0x2604ae),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2604af): { /* nop  */ tick(s,UINT32_C(0x2604af),1);  }
case UINT32_C(0x2604b0): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x2604b0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x2604b4): { /* push ds */ tick(s,UINT32_C(0x2604b4),1); push(s,s->seg[3],16); }
case UINT32_C(0x2604b5): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2604b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2604b8): { /* mov ds, ax */ tick(s,UINT32_C(0x2604b8),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2604ba): { /* lcall 0x230, 0x442 */ tick(s,UINT32_C(0x2604ba),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x442);push(s,s->seg[CS],16);push(s,UINT32_C(0x4bf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2604bf): { /* mov es, word ptr [0x6c3a] */ tick(s,UINT32_C(0x2604bf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3a))&65535u)),16)); }
case UINT32_C(0x2604c3): { /* mov word ptr es:[0x165e], ax */ tick(s,UINT32_C(0x2604c3),4); wr(s,(sb(s,0)+((UINT32_C(0x165e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2604c7): { /* mov word ptr es:[0x1660], dx */ tick(s,UINT32_C(0x2604c7),5); wr(s,(sb(s,0)+((UINT32_C(0x1660))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2604cc): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x2604cc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x4d1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2604d1): { /* mov es, word ptr [0x6c36] */ tick(s,UINT32_C(0x2604d1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c36))&65535u)),16)); }
case UINT32_C(0x2604d5): { /* mov byte ptr es:[0x1782], al */ tick(s,UINT32_C(0x2604d5),4); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2604d9): { /* mov es, word ptr [0x6c2e] */ tick(s,UINT32_C(0x2604d9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c2e))&65535u)),16)); }
case UINT32_C(0x2604dd): { /* mov al, byte ptr es:[0xd32] */ tick(s,UINT32_C(0x2604dd),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2604e1): { /* and al, 1 */ tick(s,UINT32_C(0x2604e1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2604e3): { /* cmp al, 1 */ tick(s,UINT32_C(0x2604e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2604e5): { /* jne 0x260503 */ tick(s,UINT32_C(0x2604e5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260503))&65535u));return;} }
case UINT32_C(0x2604e7): { /* mov es, word ptr [0x6c36] */ tick(s,UINT32_C(0x2604e7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c36))&65535u)),16)); }
case UINT32_C(0x2604eb): { /* cmp byte ptr es:[0x1782], 0 */ tick(s,UINT32_C(0x2604eb),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2604f1): { /* je 0x260503 */ tick(s,UINT32_C(0x2604f1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260503))&65535u));return;} }
case UINT32_C(0x2604f3): { /* mov es, word ptr [0x6c2e] */ tick(s,UINT32_C(0x2604f3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c2e))&65535u)),16)); }
case UINT32_C(0x2604f7): { /* add word ptr es:[0xd32], 1 */ tick(s,UINT32_C(0x2604f7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),v,16); }
case UINT32_C(0x2604fd): { /* adc word ptr es:[0xd34], 0 */ tick(s,UINT32_C(0x2604fd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),v,16); }
case UINT32_C(0x260503): { /* mov es, word ptr [0x6c36] */ tick(s,UINT32_C(0x260503),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c36))&65535u)),16)); }
case UINT32_C(0x260507): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x260507),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26050c): { /* mov ax, bx */ tick(s,UINT32_C(0x26050c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26050e): { /* sub bh, bh */ tick(s,UINT32_C(0x26050e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x260510): { /* mov es, word ptr [0x6c3c] */ tick(s,UINT32_C(0x260510),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3c))&65535u)),16)); }
case UINT32_C(0x260514): { /* mov cl, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x260514),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260519): { /* sub ch, ch */ tick(s,UINT32_C(0x260519),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x26051b): { /* mov es, word ptr [0x6c3e] */ tick(s,UINT32_C(0x26051b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3e))&65535u)),16)); }
case UINT32_C(0x26051f): { /* mov word ptr es:[0x2e18], cx */ tick(s,UINT32_C(0x26051f),5); wr(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260524): { /* mov word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x260524),7); wr(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x26052b): { /* cmp al, 3 */ tick(s,UINT32_C(0x26052b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x26052d): { /* jb 0x260556 */ tick(s,UINT32_C(0x26052d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x260556))&65535u));return;} }
case UINT32_C(0x26052f): { /* push 0x338 */ tick(s,UINT32_C(0x26052f),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x260532): { /* push 0x93c */ tick(s,UINT32_C(0x260532),3); push(s,UINT32_C(0x93c),16); }
case UINT32_C(0x260535): { /* lcall 0x228, 0x116c */ tick(s,UINT32_C(0x260535),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x116c);push(s,s->seg[CS],16);push(s,UINT32_C(0x53a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26053a): { /* add sp, 4 */ tick(s,UINT32_C(0x26053a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26053d): { /* mov es, word ptr [0x6c4a] */ tick(s,UINT32_C(0x26053d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c4a))&65535u)),16)); }
case UINT32_C(0x260541): { /* cmp byte ptr es:[0x3430], 1 */ tick(s,UINT32_C(0x260541),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3430))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x260547): { /* je 0x260553 */ tick(s,UINT32_C(0x260547),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260553))&65535u));return;} }
case UINT32_C(0x260549): { /* push 0x5a */ tick(s,UINT32_C(0x260549),2); push(s,UINT32_C(0x5a),16); }
case UINT32_C(0x26054b): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x26054b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x550),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260550): { /* add sp, 2 */ tick(s,UINT32_C(0x260550),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260553): { /* jmp 0x26074b */ tick(s,UINT32_C(0x260553),3); s->ip=(sb(s,CS)+((UINT32_C(0x26074b))&65535u));return; }
case UINT32_C(0x260556): { /* push 0x338 */ tick(s,UINT32_C(0x260556),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x260559): { /* push 0x3196 */ tick(s,UINT32_C(0x260559),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x26055c): { /* lcall 0x228, 0x105e */ tick(s,UINT32_C(0x26055c),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x105e);push(s,s->seg[CS],16);push(s,UINT32_C(0x561),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260561): { /* add sp, 4 */ tick(s,UINT32_C(0x260561),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260564): { /* push 0x338 */ tick(s,UINT32_C(0x260564),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x260567): { /* push 0x3196 */ tick(s,UINT32_C(0x260567),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x26056a): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x26056a),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x56f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26056f): { /* add sp, 4 */ tick(s,UINT32_C(0x26056f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260572): { /* sub ah, ah */ tick(s,UINT32_C(0x260572),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x260574): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x260574),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x260578): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x260578),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26057c): { /* or ax, ax */ tick(s,UINT32_C(0x26057c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26057e): { /* je 0x2605c0 */ tick(s,UINT32_C(0x26057e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2605c0))&65535u));return;} }
case UINT32_C(0x260580): { /* cmp ax, 9 */ tick(s,UINT32_C(0x260580),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x260583): { /* je 0x2605c0 */ tick(s,UINT32_C(0x260583),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2605c0))&65535u));return;} }
case UINT32_C(0x260585): { /* mov es, word ptr [0x6c3a] */ tick(s,UINT32_C(0x260585),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3a))&65535u)),16)); }
case UINT32_C(0x260589): { /* push word ptr es:[0x1660] */ tick(s,UINT32_C(0x260589),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1660))&65535u)),16),16); }
case UINT32_C(0x26058e): { /* push word ptr es:[0x165e] */ tick(s,UINT32_C(0x26058e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x165e))&65535u)),16),16); }
case UINT32_C(0x260593): { /* mov es, word ptr [0x6c36] */ tick(s,UINT32_C(0x260593),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c36))&65535u)),16)); }
case UINT32_C(0x260597): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x260597),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26059c): { /* sub bh, bh */ tick(s,UINT32_C(0x26059c),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x26059e): { /* mov es, word ptr [0x6c3c] */ tick(s,UINT32_C(0x26059e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3c))&65535u)),16)); }
case UINT32_C(0x2605a2): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x2605a2),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2605a7): { /* push 0 */ tick(s,UINT32_C(0x2605a7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2605a9): { /* push ax */ tick(s,UINT32_C(0x2605a9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2605aa): { /* lcall 0x290, 0x2256 */ tick(s,UINT32_C(0x2605aa),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2256);push(s,s->seg[CS],16);push(s,UINT32_C(0x5af),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2605af): { /* mov es, word ptr [0x6c2e] */ tick(s,UINT32_C(0x2605af),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c2e))&65535u)),16)); }
case UINT32_C(0x2605b3): { /* add ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2605b3),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2605b8): { /* adc dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2605b8),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2605bd): { /* pop ds */ tick(s,UINT32_C(0x2605bd),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2605be): { /* leave  */ tick(s,UINT32_C(0x2605be),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2605bf): { /* retf  */ tick(s,UINT32_C(0x2605bf),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2605c0): { /* mov es, word ptr [0x6c38] */ tick(s,UINT32_C(0x2605c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c38))&65535u)),16)); }
case UINT32_C(0x2605c4): { /* mov ax, word ptr es:[0x31a6] */ tick(s,UINT32_C(0x2605c4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2605c8): { /* mov dx, word ptr es:[0x31a8] */ tick(s,UINT32_C(0x2605c8),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2605cd): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x2605cd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2605d0): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x2605d0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2605d3): { /* mov es, word ptr [0x6c3e] */ tick(s,UINT32_C(0x2605d3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3e))&65535u)),16)); }
case UINT32_C(0x2605d7): { /* mov al, byte ptr es:[0x2e18] */ tick(s,UINT32_C(0x2605d7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2605db): { /* dec al */ tick(s,UINT32_C(0x2605db),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2605dd): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x2605dd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2605e0): { /* jmp 0x2605e5 */ if(rd(s,UINT32_C(0x2605e0),16)==0x9090){record_tick(s,UINT32_C(0x2605e0));record_tick(s,UINT32_C(0x2605e1));s->ip=UINT32_C(0x2605e2);return;}tick(s,UINT32_C(0x2605e0),2); s->ip=(sb(s,CS)+((UINT32_C(0x2605e5))&65535u));return; }
case UINT32_C(0x2605e2): { /* dec byte ptr [bp - 8] */ tick(s,UINT32_C(0x2605e2),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2605e5): { /* cmp byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x2605e5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2605e9): { /* jl 0x26060c */ tick(s,UINT32_C(0x2605e9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x26060c))&65535u));return;} }
case UINT32_C(0x2605eb): { /* mov al, byte ptr [bp - 8] */ tick(s,UINT32_C(0x2605eb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2605ee): { /* cwde  */ tick(s,UINT32_C(0x2605ee),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2605ef): { /* mov bx, ax */ tick(s,UINT32_C(0x2605ef),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2605f1): { /* mov es, word ptr [0x6c4c] */ tick(s,UINT32_C(0x2605f1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c4c))&65535u)),16)); }
case UINT32_C(0x2605f5): { /* mov al, byte ptr [bp - 0xc] */ tick(s,UINT32_C(0x2605f5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2605f8): { /* mov byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x2605f8),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2605fd): { /* push 8 */ tick(s,UINT32_C(0x2605fd),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x2605ff): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x2605ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260602): { /* push ss */ tick(s,UINT32_C(0x260602),1); push(s,s->seg[2],16); }
case UINT32_C(0x260603): { /* push ax */ tick(s,UINT32_C(0x260603),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260604): { /* lcall 0x290, 0x219c */ tick(s,UINT32_C(0x260604),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x219c);push(s,s->seg[CS],16);push(s,UINT32_C(0x609),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260609): { /* jmp 0x2605e2 */ if(rd(s,UINT32_C(0x260609),16)==0x9090){record_tick(s,UINT32_C(0x260609));record_tick(s,UINT32_C(0x26060a));s->ip=UINT32_C(0x26060b);return;}tick(s,UINT32_C(0x260609),2); s->ip=(sb(s,CS)+((UINT32_C(0x2605e2))&65535u));return; }
case UINT32_C(0x26060b): { /* nop  */ tick(s,UINT32_C(0x26060b),1);  }
case UINT32_C(0x26060c): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x26060c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x260610): { /* cmp word ptr es:[0x96], 9 */ tick(s,UINT32_C(0x260610),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x260616): { /* je 0x260634 */ tick(s,UINT32_C(0x260616),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260634))&65535u));return;} }
case UINT32_C(0x260618): { /* mov es, word ptr [0x6c38] */ tick(s,UINT32_C(0x260618),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c38))&65535u)),16)); }
case UINT32_C(0x26061c): { /* cmp byte ptr es:[0x31a2], 0xb */ tick(s,UINT32_C(0x26061c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a2))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x260622): { /* je 0x260634 */ tick(s,UINT32_C(0x260622),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260634))&65535u));return;} }
case UINT32_C(0x260624): { /* push es */ tick(s,UINT32_C(0x260624),1); push(s,s->seg[0],16); }
case UINT32_C(0x260625): { /* push 0x3196 */ tick(s,UINT32_C(0x260625),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x260628): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x260628),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x62d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26062d): { /* add sp, 4 */ tick(s,UINT32_C(0x26062d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260630): { /* or al, al */ tick(s,UINT32_C(0x260630),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260632): { /* jne 0x2606a3 */ tick(s,UINT32_C(0x260632),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2606a3))&65535u));return;} }
case UINT32_C(0x260634): { /* mov es, word ptr [0x6c4e] */ tick(s,UINT32_C(0x260634),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c4e))&65535u)),16)); }
case UINT32_C(0x260638): { /* mov bl, byte ptr es:[0x3498] */ tick(s,UINT32_C(0x260638),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26063d): { /* sub bh, bh */ tick(s,UINT32_C(0x26063d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x26063f): { /* shl bx, 3 */ tick(s,UINT32_C(0x26063f),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260642): { /* mov es, word ptr [0x6c50] */ tick(s,UINT32_C(0x260642),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c50))&65535u)),16)); }
case UINT32_C(0x260646): { /* mov word ptr es:[bx + 0x3706], 0 */ tick(s,UINT32_C(0x260646),7); wr(s,(sb(s,0)+((UINT32_C(0x3706) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x26064d): { /* mov word ptr es:[bx + 0x370a], 0x3196 */ tick(s,UINT32_C(0x26064d),7); wr(s,(sb(s,0)+((UINT32_C(0x370a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3196),16); }
case UINT32_C(0x260654): { /* mov word ptr es:[bx + 0x370c], 0x338 */ tick(s,UINT32_C(0x260654),7); wr(s,(sb(s,0)+((UINT32_C(0x370c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x26065b): { /* and byte ptr es:[bx + 0x3708], 0xfc */ tick(s,UINT32_C(0x26065b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x260661): { /* mov ax, word ptr es:[bx + 0x3708] */ tick(s,UINT32_C(0x260661),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260666): { /* and al, 0xdf */ tick(s,UINT32_C(0x260666),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260668): { /* or al, 0x40 */ tick(s,UINT32_C(0x260668),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26066a): { /* mov word ptr es:[bx + 0x3708], ax */ tick(s,UINT32_C(0x26066a),5); wr(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26066f): { /* mov es, word ptr [0x6c36] */ tick(s,UINT32_C(0x26066f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c36))&65535u)),16)); }
case UINT32_C(0x260673): { /* mov cx, bx */ tick(s,UINT32_C(0x260673),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260675): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x260675),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26067a): { /* mov es, word ptr [0x6c3c] */ tick(s,UINT32_C(0x26067a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3c))&65535u)),16)); }
case UINT32_C(0x26067e): { /* sub bh, bh */ tick(s,UINT32_C(0x26067e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x260680): { /* mov dl, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x260680),5); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260685): { /* sub dh, dh */ tick(s,UINT32_C(0x260685),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x260687): { /* shl dx, 2 */ tick(s,UINT32_C(0x260687),3); uint32_t v=shift(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26068a): { /* xor al, dl */ tick(s,UINT32_C(0x26068a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26068c): { /* and ax, 0x1c */ tick(s,UINT32_C(0x26068c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1c),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26068f): { /* mov bx, cx */ tick(s,UINT32_C(0x26068f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260691): { /* mov es, word ptr [0x6c50] */ tick(s,UINT32_C(0x260691),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c50))&65535u)),16)); }
case UINT32_C(0x260695): { /* xor word ptr es:[bx + 0x3708], ax */ tick(s,UINT32_C(0x260695),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x3708) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x26069a): { /* mov es, word ptr [0x6c4e] */ tick(s,UINT32_C(0x26069a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c4e))&65535u)),16)); }
case UINT32_C(0x26069e): { /* inc byte ptr es:[0x3498] */ tick(s,UINT32_C(0x26069e),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3498))&65535u)),v,8); }
case UINT32_C(0x2606a3): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x2606a3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x2606a7): { /* cmp word ptr es:[0x96], 9 */ tick(s,UINT32_C(0x2606a7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x2606ad): { /* jne 0x2606bc */ tick(s,UINT32_C(0x2606ad),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2606bc))&65535u));return;} }
case UINT32_C(0x2606af): { /* mov es, word ptr [0x6c52] */ tick(s,UINT32_C(0x2606af),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c52))&65535u)),16)); }
case UINT32_C(0x2606b3): { /* mov byte ptr es:[0xa41], 1 */ tick(s,UINT32_C(0x2606b3),6); wr(s,(sb(s,0)+((UINT32_C(0xa41))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2606b9): { /* jmp 0x260740 */ tick(s,UINT32_C(0x2606b9),3); s->ip=(sb(s,CS)+((UINT32_C(0x260740))&65535u));return; }
case UINT32_C(0x2606bc): { /* mov es, word ptr [0x6c38] */ tick(s,UINT32_C(0x2606bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c38))&65535u)),16)); }
case UINT32_C(0x2606c0): { /* cmp byte ptr es:[0x31a2], 0xb */ tick(s,UINT32_C(0x2606c0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x31a2))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x2606c6): { /* jne 0x2606d4 */ tick(s,UINT32_C(0x2606c6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2606d4))&65535u));return;} }
case UINT32_C(0x2606c8): { /* mov es, word ptr [0x6c54] */ tick(s,UINT32_C(0x2606c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c54))&65535u)),16)); }
case UINT32_C(0x2606cc): { /* mov byte ptr es:[0x46], 1 */ tick(s,UINT32_C(0x2606cc),6); wr(s,(sb(s,0)+((UINT32_C(0x46))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2606d2): { /* jmp 0x260740 */ if(rd(s,UINT32_C(0x2606d2),16)==0x9090){record_tick(s,UINT32_C(0x2606d2));record_tick(s,UINT32_C(0x2606d3));s->ip=UINT32_C(0x2606d4);return;}tick(s,UINT32_C(0x2606d2),2); s->ip=(sb(s,CS)+((UINT32_C(0x260740))&65535u));return; }
case UINT32_C(0x2606d4): { /* push 0x338 */ tick(s,UINT32_C(0x2606d4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2606d7): { /* push 0x3196 */ tick(s,UINT32_C(0x2606d7),3); push(s,UINT32_C(0x3196),16); }
case UINT32_C(0x2606da): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2606da),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x6df),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2606df): { /* add sp, 4 */ tick(s,UINT32_C(0x2606df),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2606e2): { /* or al, al */ tick(s,UINT32_C(0x2606e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2606e4): { /* jne 0x2606f2 */ tick(s,UINT32_C(0x2606e4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2606f2))&65535u));return;} }
case UINT32_C(0x2606e6): { /* mov es, word ptr [0x6c56] */ tick(s,UINT32_C(0x2606e6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c56))&65535u)),16)); }
case UINT32_C(0x2606ea): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x2606ea),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2606f0): { /* jmp 0x260740 */ if(rd(s,UINT32_C(0x2606f0),16)==0x9090){record_tick(s,UINT32_C(0x2606f0));record_tick(s,UINT32_C(0x2606f1));s->ip=UINT32_C(0x2606f2);return;}tick(s,UINT32_C(0x2606f0),2); s->ip=(sb(s,CS)+((UINT32_C(0x260740))&65535u));return; }
case UINT32_C(0x2606f2): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x2606f2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x2606f6): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x2606f6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2606fc): { /* jne 0x260740 */ tick(s,UINT32_C(0x2606fc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260740))&65535u));return;} }
case UINT32_C(0x2606fe): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2606fe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260701): { /* or ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x260701),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260704): { /* je 0x260740 */ tick(s,UINT32_C(0x260704),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260740))&65535u));return;} }
case UINT32_C(0x260706): { /* mov es, word ptr [0x6c38] */ tick(s,UINT32_C(0x260706),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c38))&65535u)),16)); }
case UINT32_C(0x26070a): { /* mov ax, word ptr es:[0x31a6] */ tick(s,UINT32_C(0x26070a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26070e): { /* mov dx, word ptr es:[0x31a8] */ tick(s,UINT32_C(0x26070e),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x31a8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260713): { /* not ax */ tick(s,UINT32_C(0x260713),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((~(((s->r[0] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260715): { /* not dx */ tick(s,UINT32_C(0x260715),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((~(((s->r[2] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260717): { /* mov es, word ptr [0x6c3e] */ tick(s,UINT32_C(0x260717),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3e))&65535u)),16)); }
case UINT32_C(0x26071b): { /* mov cl, byte ptr es:[0x2e18] */ tick(s,UINT32_C(0x26071b),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260720): { /* shl cl, 3 */ tick(s,UINT32_C(0x260720),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260723): { /* or cl, cl */ tick(s,UINT32_C(0x260723),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260725): { /* je 0x260732 */ tick(s,UINT32_C(0x260725),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260732))&65535u));return;} }
case UINT32_C(0x260727): { /* shr dx, 1 */ tick(s,UINT32_C(0x260727),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260729): { /* rcr ax, 1 */ tick(s,UINT32_C(0x260729),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26072b): { /* dec cl */ tick(s,UINT32_C(0x26072b),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26072d): { /* je 0x260732 */ tick(s,UINT32_C(0x26072d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260732))&65535u));return;} }
case UINT32_C(0x26072f): { /* jmp 0x260727 */ if(rd(s,UINT32_C(0x26072f),16)==0x9090){record_tick(s,UINT32_C(0x26072f));record_tick(s,UINT32_C(0x260730));s->ip=UINT32_C(0x260731);return;}tick(s,UINT32_C(0x26072f),2); s->ip=(sb(s,CS)+((UINT32_C(0x260727))&65535u));return; }
case UINT32_C(0x260731): { /* nop  */ tick(s,UINT32_C(0x260731),1);  }
case UINT32_C(0x260732): { /* or dx, ax */ tick(s,UINT32_C(0x260732),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260734): { /* je 0x260740 */ tick(s,UINT32_C(0x260734),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x260740))&65535u));return;} }
case UINT32_C(0x260736): { /* push 0x65 */ tick(s,UINT32_C(0x260736),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x260738): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x260738),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x73d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x26073d): { /* add sp, 2 */ tick(s,UINT32_C(0x26073d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260740): { /* mov es, word ptr [0x6c30] */ tick(s,UINT32_C(0x260740),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c30))&65535u)),16)); }
case UINT32_C(0x260744): { /* mov word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x260744),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x26074b): { /* mov es, word ptr [0x6c3a] */ tick(s,UINT32_C(0x26074b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3a))&65535u)),16)); }
case UINT32_C(0x26074f): { /* push word ptr es:[0x1660] */ tick(s,UINT32_C(0x26074f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1660))&65535u)),16),16); }
case UINT32_C(0x260754): { /* push word ptr es:[0x165e] */ tick(s,UINT32_C(0x260754),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x165e))&65535u)),16),16); }
case UINT32_C(0x260759): { /* mov es, word ptr [0x6c36] */ tick(s,UINT32_C(0x260759),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c36))&65535u)),16)); }
case UINT32_C(0x26075d): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x26075d),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260762): { /* sub bh, bh */ tick(s,UINT32_C(0x260762),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x260764): { /* mov es, word ptr [0x6c3c] */ tick(s,UINT32_C(0x260764),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c3c))&65535u)),16)); }
case UINT32_C(0x260768): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x260768),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26076d): { /* sub ah, ah */ tick(s,UINT32_C(0x26076d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x26076f): { /* push 0 */ tick(s,UINT32_C(0x26076f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x260771): { /* push ax */ tick(s,UINT32_C(0x260771),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260772): { /* lcall 0x290, 0x2256 */ tick(s,UINT32_C(0x260772),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2256);push(s,s->seg[CS],16);push(s,UINT32_C(0x777),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x260777): { /* mov es, word ptr [0x6c2e] */ tick(s,UINT32_C(0x260777),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c2e))&65535u)),16)); }
case UINT32_C(0x26077b): { /* add ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x26077b),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260780): { /* adc dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x260780),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260785): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x260785),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x260788): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x260788),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26078b): { /* mov es, word ptr [0x6c46] */ tick(s,UINT32_C(0x26078b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c46))&65535u)),16)); }
case UINT32_C(0x26078f): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x26078f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260795): { /* mov es, word ptr [0x6c48] */ tick(s,UINT32_C(0x260795),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c48))&65535u)),16)); }
case UINT32_C(0x260799): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x260799),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26079e): { /* mov word ptr es:[bx + 0x1788], dx */ tick(s,UINT32_C(0x26079e),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2607a3): { /* pop ds */ tick(s,UINT32_C(0x2607a3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2607a4): { /* leave  */ tick(s,UINT32_C(0x2607a4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2607a5): { /* retf  */ tick(s,UINT32_C(0x2607a5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2607a6): { /* pop ds */ tick(s,UINT32_C(0x2607a6),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2607a7): { /* leave  */ tick(s,UINT32_C(0x2607a7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2607a8): { /* retf  */ tick(s,UINT32_C(0x2607a8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2607a9): { /* nop  */ tick(s,UINT32_C(0x2607a9),1);  }
case UINT32_C(0x2607aa): { /* enter 0x4be, 0 */ tick(s,UINT32_C(0x2607aa),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1214); }
case UINT32_C(0x2607ae): { /* push ds */ tick(s,UINT32_C(0x2607ae),1); push(s,s->seg[3],16); }
case UINT32_C(0x2607af): { /* mov ax, 0 */ tick(s,UINT32_C(0x2607af),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2607b2);return;
default: fail(s,"untranslated instruction address"); }}
