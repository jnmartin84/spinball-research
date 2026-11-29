static void page_2e0(CPU *s) { switch(s->ip) {
case UINT32_C(0x2e0000): { /* leave  */ tick(s,UINT32_C(0x2e0000),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0001): { /* retf 4 */ tick(s,UINT32_C(0x2e0001),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2e0002): { /* add al, 0 */ tick(s,UINT32_C(0x2e0002),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0004): { /* push 0x18af */ tick(s,UINT32_C(0x2e0004),3); push(s,UINT32_C(0x18af),16); }
case UINT32_C(0x2e0007): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0007),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e000a): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e000a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0xf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e000f): { /* add sp, 4 */ tick(s,UINT32_C(0x2e000f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0012): { /* push 0xcb2a */ tick(s,UINT32_C(0x2e0012),3); push(s,UINT32_C(0xcb2a),16); }
case UINT32_C(0x2e0015): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0015),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e0018): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0018),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e001d): { /* add sp, 4 */ tick(s,UINT32_C(0x2e001d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0020): { /* push 0x18b7 */ tick(s,UINT32_C(0x2e0020),3); push(s,UINT32_C(0x18b7),16); }
case UINT32_C(0x2e0023): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0023),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e0026): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0026),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e002b): { /* add sp, 4 */ tick(s,UINT32_C(0x2e002b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e002e): { /* push 0x18ed */ tick(s,UINT32_C(0x2e002e),3); push(s,UINT32_C(0x18ed),16); }
s->ip=UINT32_C(0x2e0031);return;
case UINT32_C(0x2e002f): { /* in ax, dx */ tick(s,UINT32_C(0x2e002f),1); fail(s,"unsupported in"); }
case UINT32_C(0x2e0030): { /* sbb byte ptr [bx + si + 0x14], ch */ tick(s,UINT32_C(0x2e0030),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2e0033);return;
case UINT32_C(0x2e0031): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0031),3); push(s,UINT32_C(0x4014),16); }
s->ip=UINT32_C(0x2e0034);return;
case UINT32_C(0x2e0033): { /* inc ax */ tick(s,UINT32_C(0x2e0033),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0034): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0034),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x39),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0039): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0039),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e003c): { /* retf  */ tick(s,UINT32_C(0x2e003c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e003d): { /* nop  */ tick(s,UINT32_C(0x2e003d),1);  }
case UINT32_C(0x2e003e): { /* push bp */ tick(s,UINT32_C(0x2e003e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e003f): { /* mov bp, sp */ tick(s,UINT32_C(0x2e003f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0041): { /* push dx */ tick(s,UINT32_C(0x2e0041),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0042): { /* push bx */ tick(s,UINT32_C(0x2e0042),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0043): { /* push ax */ tick(s,UINT32_C(0x2e0043),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0044): { /* push si */ tick(s,UINT32_C(0x2e0044),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0045): { /* dec ax */ tick(s,UINT32_C(0x2e0045),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0046): { /* jne 0x2e0052 */ tick(s,UINT32_C(0x2e0046),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0052))&65535u));return;} }
case UINT32_C(0x2e0048): { /* inc word ptr [0x1a4c] */ tick(s,UINT32_C(0x2e0048),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),v,16); }
case UINT32_C(0x2e004c): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x2e004c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e004f): { /* pop si */ tick(s,UINT32_C(0x2e004f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0050): { /* leave  */ tick(s,UINT32_C(0x2e0050),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0051): { /* retf  */ tick(s,UINT32_C(0x2e0051),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0052): { /* sub ax, ax */ tick(s,UINT32_C(0x2e0052),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0054): { /* mov word ptr [0x9bfa], ax */ tick(s,UINT32_C(0x2e0054),3); wr(s,(sb(s,3)+((UINT32_C(0x9bfa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0057): { /* mov word ptr [0xcefe], ax */ tick(s,UINT32_C(0x2e0057),3); wr(s,(sb(s,3)+((UINT32_C(0xcefe))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e005a): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x2e005a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e005d): { /* cmp word ptr [0x1a4c], ax */ tick(s,UINT32_C(0x2e005d),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0061): { /* jge 0x2e00b5 */ tick(s,UINT32_C(0x2e0061),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e00b5))&65535u));return;} }
case UINT32_C(0x2e0063): { /* cmp word ptr [0x1a50], 0 */ tick(s,UINT32_C(0x2e0063),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a50))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0068): { /* je 0x2e0078 */ tick(s,UINT32_C(0x2e0068),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0078))&65535u));return;} }
case UINT32_C(0x2e006a): { /* dec ax */ tick(s,UINT32_C(0x2e006a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e006b): { /* cmp ax, word ptr [0x1a4c] */ tick(s,UINT32_C(0x2e006b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e006f): { /* jge 0x2e007e */ tick(s,UINT32_C(0x2e006f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e007e))&65535u));return;} }
case UINT32_C(0x2e0071): { /* cmp word ptr [0x1a54], 0 */ tick(s,UINT32_C(0x2e0071),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a54))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0076): { /* jne 0x2e007e */ tick(s,UINT32_C(0x2e0076),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e007e))&65535u));return;} }
case UINT32_C(0x2e0078): { /* inc word ptr [0x9c00] */ tick(s,UINT32_C(0x2e0078),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffff9c00))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffff9c00))&65535u)),v,16); }
case UINT32_C(0x2e007c): { /* jmp 0x2e00a1 */ if(rd(s,UINT32_C(0x2e007c),16)==0x9090){record_tick(s,UINT32_C(0x2e007c));record_tick(s,UINT32_C(0x2e007d));s->ip=UINT32_C(0x2e007e);return;}tick(s,UINT32_C(0x2e007c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e00a1))&65535u));return; }
case UINT32_C(0x2e007e): { /* cmp word ptr [0x1a54], 1 */ tick(s,UINT32_C(0x2e007e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a54))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x2e0083);return;
case UINT32_C(0x2e0082): { /* add word ptr [di + 0xa], si */ tick(s,UINT32_C(0x2e0082),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x2e0085);return;
case UINT32_C(0x2e0083): { /* jne 0x2e008f */ tick(s,UINT32_C(0x2e0083),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e008f))&65535u));return;} }
case UINT32_C(0x2e0085): { /* inc word ptr [0x1a4c] */ tick(s,UINT32_C(0x2e0085),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),v,16); }
case UINT32_C(0x2e0089): { /* mov word ptr [0x1a54], 0 */ tick(s,UINT32_C(0x2e0089),6); wr(s,(sb(s,3)+((UINT32_C(0x1a54))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2e008f): { /* mov bx, word ptr [0x1a4c] */ tick(s,UINT32_C(0x2e008f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0093): { /* mov word ptr [0x9bf6], bx */ tick(s,UINT32_C(0x2e0093),4); wr(s,(sb(s,3)+((UINT32_C(0xffff9bf6))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0097): { /* shl bx, 1 */ tick(s,UINT32_C(0x2e0097),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0099): { /* mov si, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0099),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e009c): { /* mov ax, word ptr [bx + si] */ tick(s,UINT32_C(0x2e009c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e009e): { /* mov word ptr [0x9c00], ax */ tick(s,UINT32_C(0x2e009e),3); wr(s,(sb(s,3)+((UINT32_C(0x9c00))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e00a1): { /* mov bx, word ptr [0x9c00] */ tick(s,UINT32_C(0x2e00a1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffff9c00))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00a5): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2e00a5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e00a7): { /* mov byte ptr [0x9bfc], al */ tick(s,UINT32_C(0x2e00a7),3); wr(s,(sb(s,3)+((UINT32_C(0x9bfc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e00aa): { /* mov bx, word ptr [0x9bfa] */ tick(s,UINT32_C(0x2e00aa),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffff9bfa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00ae): { /* mov si, dx */ tick(s,UINT32_C(0x2e00ae),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00b0): { /* mov al, byte ptr [bx + si] */ tick(s,UINT32_C(0x2e00b0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e00b2): { /* mov byte ptr [0x9bfe], al */ tick(s,UINT32_C(0x2e00b2),3); wr(s,(sb(s,3)+((UINT32_C(0x9bfe))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e00b5): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x2e00b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00b8): { /* dec ax */ tick(s,UINT32_C(0x2e00b8),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00b9): { /* cmp ax, word ptr [0x1a4c] */ tick(s,UINT32_C(0x2e00b9),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e00bd): { /* jl 0x2e00d0 */ tick(s,UINT32_C(0x2e00bd),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e00d0))&65535u));return;} }
case UINT32_C(0x2e00bf): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x2e00bf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00c2): { /* sub ax, word ptr [0x1a4c] */ tick(s,UINT32_C(0x2e00c2),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00c6): { /* dec ax */ tick(s,UINT32_C(0x2e00c6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00c7): { /* jne 0x2e00d6 */ tick(s,UINT32_C(0x2e00c7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e00d6))&65535u));return;} }
case UINT32_C(0x2e00c9): { /* cmp byte ptr [0x9bfc], 0 */ tick(s,UINT32_C(0x2e00c9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9bfc))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e00ce): { /* jne 0x2e00d6 */ tick(s,UINT32_C(0x2e00ce),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e00d6))&65535u));return;} }
case UINT32_C(0x2e00d0): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x2e00d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00d3): { /* pop si */ tick(s,UINT32_C(0x2e00d3),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00d4): { /* leave  */ tick(s,UINT32_C(0x2e00d4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00d5): { /* retf  */ tick(s,UINT32_C(0x2e00d5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e00d6): { /* mov ax, word ptr [0x9c00] */ tick(s,UINT32_C(0x2e00d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x9c00))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00d9): { /* mov word ptr [0xca8c], ax */ tick(s,UINT32_C(0x2e00d9),3); wr(s,(sb(s,3)+((UINT32_C(0xca8c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e00dc): { /* cmp byte ptr [0x9bfc], 0x2d */ tick(s,UINT32_C(0x2e00dc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9bfc))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e00e1): { /* je 0x2e00ea */ tick(s,UINT32_C(0x2e00e1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e00ea))&65535u));return;} }
case UINT32_C(0x2e00e3): { /* cmp byte ptr [0x9bfc], 0x2f */ tick(s,UINT32_C(0x2e00e3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9bfc))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e00e8): { /* jne 0x2e00fa */ tick(s,UINT32_C(0x2e00e8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e00fa))&65535u));return;} }
case UINT32_C(0x2e00ea): { /* inc word ptr [0x9c00] */ tick(s,UINT32_C(0x2e00ea),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffff9c00))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffff9c00))&65535u)),v,16); }
case UINT32_C(0x2e00ee): { /* mov bx, word ptr [0x9c00] */ tick(s,UINT32_C(0x2e00ee),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffff9c00))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e00f2): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2e00f2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e00f4): { /* mov byte ptr [0x9bfc], al */ tick(s,UINT32_C(0x2e00f4),3); wr(s,(sb(s,3)+((UINT32_C(0x9bfc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e00f7): { /* jmp 0x2e0108 */ if(rd(s,UINT32_C(0x2e00f7),16)==0x9090){record_tick(s,UINT32_C(0x2e00f7));record_tick(s,UINT32_C(0x2e00f8));s->ip=UINT32_C(0x2e00f9);return;}tick(s,UINT32_C(0x2e00f7),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0108))&65535u));return; }
case UINT32_C(0x2e00f9): { /* nop  */ tick(s,UINT32_C(0x2e00f9),1);  }
case UINT32_C(0x2e00fa): { /* cmp word ptr [0x1a52], 1 */ tick(s,UINT32_C(0x2e00fa),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a52))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e00ff): { /* jne 0x2e0108 */ tick(s,UINT32_C(0x2e00ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0108))&65535u));return;} }
case UINT32_C(0x2e0101): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x2e0101),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0104): { /* pop si */ tick(s,UINT32_C(0x2e0104),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0105): { /* leave  */ tick(s,UINT32_C(0x2e0105),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0106): { /* retf  */ tick(s,UINT32_C(0x2e0106),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0107): { /* nop  */ tick(s,UINT32_C(0x2e0107),1);  }
case UINT32_C(0x2e0108): { /* mov word ptr [0x1a50], 0 */ tick(s,UINT32_C(0x2e0108),6); wr(s,(sb(s,3)+((UINT32_C(0x1a50))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2e010e): { /* mov ax, word ptr [0x9c00] */ tick(s,UINT32_C(0x2e010e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x9c00))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0111): { /* mov word ptr [0x9bf2], ax */ tick(s,UINT32_C(0x2e0111),3); wr(s,(sb(s,3)+((UINT32_C(0x9bf2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0114): { /* inc ax */ tick(s,UINT32_C(0x2e0114),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0115): { /* mov word ptr [0x9bf2], ax */ tick(s,UINT32_C(0x2e0115),3); wr(s,(sb(s,3)+((UINT32_C(0x9bf2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0118): { /* mov bx, ax */ tick(s,UINT32_C(0x2e0118),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e011a): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2e011a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e011c): { /* mov byte ptr [0x1a4e], al */ tick(s,UINT32_C(0x2e011c),3); wr(s,(sb(s,3)+((UINT32_C(0x1a4e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e011f): { /* mov word ptr [0x1a52], 0 */ tick(s,UINT32_C(0x2e011f),6); wr(s,(sb(s,3)+((UINT32_C(0x1a52))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2e0125): { /* or al, al */ tick(s,UINT32_C(0x2e0125),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0127): { /* jne 0x2e0136 */ tick(s,UINT32_C(0x2e0127),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0136))&65535u));return;} }
case UINT32_C(0x2e0129): { /* inc word ptr [0x1a4c] */ tick(s,UINT32_C(0x2e0129),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),v,16); }
case UINT32_C(0x2e012d): { /* mov ax, 1 */ tick(s,UINT32_C(0x2e012d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0130): { /* mov word ptr [0x1a50], ax */ tick(s,UINT32_C(0x2e0130),3); wr(s,(sb(s,3)+((UINT32_C(0x1a50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0133): { /* mov word ptr [0x1a52], ax */ tick(s,UINT32_C(0x2e0133),3); wr(s,(sb(s,3)+((UINT32_C(0x1a52))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0136): { /* mov al, byte ptr [0x9bfc] */ tick(s,UINT32_C(0x2e0136),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x9bfc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0139): { /* cmp byte ptr [0x9bfe], al */ tick(s,UINT32_C(0x2e0139),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9bfe))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e013d): { /* je 0x2e0158 */ tick(s,UINT32_C(0x2e013d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0158))&65535u));return;} }
case UINT32_C(0x2e013f): { /* cmp byte ptr [0x9bfe], 0 */ tick(s,UINT32_C(0x2e013f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9bfe))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0144): { /* je 0x2e0158 */ tick(s,UINT32_C(0x2e0144),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0158))&65535u));return;} }
case UINT32_C(0x2e0146): { /* inc word ptr [0x9bfa] */ tick(s,UINT32_C(0x2e0146),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffff9bfa))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffff9bfa))&65535u)),v,16); }
case UINT32_C(0x2e014a): { /* mov bx, word ptr [0x9bfa] */ tick(s,UINT32_C(0x2e014a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffff9bfa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e014e): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x2e014e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0151): { /* mov al, byte ptr [bx + si] */ tick(s,UINT32_C(0x2e0151),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0153): { /* mov byte ptr [0x9bfe], al */ tick(s,UINT32_C(0x2e0153),3); wr(s,(sb(s,3)+((UINT32_C(0x9bfe))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e0156): { /* jmp 0x2e0136 */ if(rd(s,UINT32_C(0x2e0156),16)==0x9090){record_tick(s,UINT32_C(0x2e0156));record_tick(s,UINT32_C(0x2e0157));s->ip=UINT32_C(0x2e0158);return;}tick(s,UINT32_C(0x2e0156),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0136))&65535u));return; }
case UINT32_C(0x2e0158): { /* mov al, byte ptr [0x9bfc] */ tick(s,UINT32_C(0x2e0158),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x9bfc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e015b): { /* cmp byte ptr [0x9bfe], al */ tick(s,UINT32_C(0x2e015b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9bfe))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e015f): { /* jne 0x2e01b8 */ tick(s,UINT32_C(0x2e015f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e01b8))&65535u));return;} }
case UINT32_C(0x2e0161): { /* inc word ptr [0x9bfa] */ tick(s,UINT32_C(0x2e0161),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffff9bfa))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffff9bfa))&65535u)),v,16); }
case UINT32_C(0x2e0165): { /* mov bx, word ptr [0x9bfa] */ tick(s,UINT32_C(0x2e0165),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffff9bfa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0169): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x2e0169),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e016c): { /* mov al, byte ptr [bx + si] */ tick(s,UINT32_C(0x2e016c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e016e): { /* mov byte ptr [0x9bfd], al */ tick(s,UINT32_C(0x2e016e),3); wr(s,(sb(s,3)+((UINT32_C(0x9bfd))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e0171): { /* cmp al, 0x3a */ tick(s,UINT32_C(0x2e0171),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0173): { /* je 0x2e017e */ tick(s,UINT32_C(0x2e0173),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e017e))&65535u));return;} }
case UINT32_C(0x2e0175): { /* mov ax, word ptr [0x9c00] */ tick(s,UINT32_C(0x2e0175),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x9c00))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0178): { /* mov word ptr [0xca8c], ax */ tick(s,UINT32_C(0x2e0178),3); wr(s,(sb(s,3)+((UINT32_C(0xca8c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e017b): { /* jmp 0x2e01b1 */ if(rd(s,UINT32_C(0x2e017b),16)==0x9090){record_tick(s,UINT32_C(0x2e017b));record_tick(s,UINT32_C(0x2e017c));s->ip=UINT32_C(0x2e017d);return;}tick(s,UINT32_C(0x2e017b),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e01b1))&65535u));return; }
case UINT32_C(0x2e017d): { /* nop  */ tick(s,UINT32_C(0x2e017d),1);  }
case UINT32_C(0x2e017e): { /* cmp word ptr [0x1a50], 1 */ tick(s,UINT32_C(0x2e017e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a50))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0183): { /* jne 0x2e019a */ tick(s,UINT32_C(0x2e0183),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e019a))&65535u));return;} }
case UINT32_C(0x2e0185): { /* mov bx, word ptr [0x1a4c] */ tick(s,UINT32_C(0x2e0185),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0189): { /* mov word ptr [0x9bf6], bx */ tick(s,UINT32_C(0x2e0189),4); wr(s,(sb(s,3)+((UINT32_C(0xffff9bf6))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e018d): { /* shl bx, 1 */ tick(s,UINT32_C(0x2e018d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e018f): { /* mov si, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e018f),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0192): { /* mov ax, word ptr [bx + si] */ tick(s,UINT32_C(0x2e0192),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0194): { /* mov word ptr [0xca8c], ax */ tick(s,UINT32_C(0x2e0194),3); wr(s,(sb(s,3)+((UINT32_C(0xca8c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0197): { /* jmp 0x2e01a4 */ if(rd(s,UINT32_C(0x2e0197),16)==0x9090){record_tick(s,UINT32_C(0x2e0197));record_tick(s,UINT32_C(0x2e0198));s->ip=UINT32_C(0x2e0199);return;}tick(s,UINT32_C(0x2e0197),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e01a4))&65535u));return; }
case UINT32_C(0x2e0199): { /* nop  */ tick(s,UINT32_C(0x2e0199),1);  }
case UINT32_C(0x2e019a): { /* inc word ptr [0x9c00] */ tick(s,UINT32_C(0x2e019a),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffff9c00))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffff9c00))&65535u)),v,16); }
case UINT32_C(0x2e019e): { /* mov ax, word ptr [0x9c00] */ tick(s,UINT32_C(0x2e019e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x9c00))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01a1): { /* mov word ptr [0xca8c], ax */ tick(s,UINT32_C(0x2e01a1),3); wr(s,(sb(s,3)+((UINT32_C(0xca8c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01a4): { /* inc word ptr [0x1a4c] */ tick(s,UINT32_C(0x2e01a4),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x1a4c))&65535u)),v,16); }
case UINT32_C(0x2e01a8): { /* mov ax, 1 */ tick(s,UINT32_C(0x2e01a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01ab): { /* mov word ptr [0x1a50], ax */ tick(s,UINT32_C(0x2e01ab),3); wr(s,(sb(s,3)+((UINT32_C(0x1a50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01ae): { /* mov word ptr [0x1a52], ax */ tick(s,UINT32_C(0x2e01ae),3); wr(s,(sb(s,3)+((UINT32_C(0x1a52))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01b1): { /* mov al, byte ptr [0x9bfc] */ tick(s,UINT32_C(0x2e01b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x9bfc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e01b4): { /* cwde  */ tick(s,UINT32_C(0x2e01b4),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01b5): { /* pop si */ tick(s,UINT32_C(0x2e01b5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01b6): { /* leave  */ tick(s,UINT32_C(0x2e01b6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01b7): { /* retf  */ tick(s,UINT32_C(0x2e01b7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e01b8): { /* mov al, byte ptr [0x9bfc] */ tick(s,UINT32_C(0x2e01b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x9bfc))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e01bb): { /* cwde  */ tick(s,UINT32_C(0x2e01bb),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01bc): { /* push ax */ tick(s,UINT32_C(0x2e01bc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01bd): { /* push 0x1a2e */ tick(s,UINT32_C(0x2e01bd),3); push(s,UINT32_C(0x1a2e),16); }
case UINT32_C(0x2e01c0): { /* push 0x4014 */ tick(s,UINT32_C(0x2e01c0),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e01c3): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e01c3),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e01c8): { /* add sp, 6 */ tick(s,UINT32_C(0x2e01c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01cb): { /* push cs */ tick(s,UINT32_C(0x2e01cb),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e01cc): { /* call 0x2e0004 */ tick(s,UINT32_C(0x2e01cc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0004))&65535u));push(s,UINT32_C(0x1cf),16);s->ip=target;return; }
case UINT32_C(0x2e01cf): { /* push 1 */ tick(s,UINT32_C(0x2e01cf),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e01d1): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x2e01d1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e01d6): { /* add sp, 2 */ tick(s,UINT32_C(0x2e01d6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01d9): { /* pop si */ tick(s,UINT32_C(0x2e01d9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01da): { /* leave  */ tick(s,UINT32_C(0x2e01da),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01db): { /* retf  */ tick(s,UINT32_C(0x2e01db),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e01dc): { /* push bp */ tick(s,UINT32_C(0x2e01dc),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01dd): { /* mov bp, sp */ tick(s,UINT32_C(0x2e01dd),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01df): { /* push ax */ tick(s,UINT32_C(0x2e01df),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01e0): { /* push bx */ tick(s,UINT32_C(0x2e01e0),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01e1): { /* push di */ tick(s,UINT32_C(0x2e01e1),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01e2): { /* push si */ tick(s,UINT32_C(0x2e01e2),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e01e3): { /* mov si, ax */ tick(s,UINT32_C(0x2e01e3),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01e5): { /* mov di, bx */ tick(s,UINT32_C(0x2e01e5),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01e7): { /* push cs */ tick(s,UINT32_C(0x2e01e7),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e01e8): { /* call 0x2e0200 */ tick(s,UINT32_C(0x2e01e8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0200))&65535u));push(s,UINT32_C(0x1eb),16);s->ip=target;return; }
case UINT32_C(0x2e01eb): { /* or ax, ax */ tick(s,UINT32_C(0x2e01eb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01ed): { /* jne 0x2e01f7 */ tick(s,UINT32_C(0x2e01ed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e01f7))&65535u));return;} }
case UINT32_C(0x2e01ef): { /* mov ax, di */ tick(s,UINT32_C(0x2e01ef),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01f1): { /* mov bx, si */ tick(s,UINT32_C(0x2e01f1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01f3): { /* push cs */ tick(s,UINT32_C(0x2e01f3),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e01f4): { /* call 0x2e024e */ tick(s,UINT32_C(0x2e01f4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e024e))&65535u));push(s,UINT32_C(0x1f7),16);s->ip=target;return; }
case UINT32_C(0x2e01f7): { /* pop si */ tick(s,UINT32_C(0x2e01f7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01f8): { /* pop di */ tick(s,UINT32_C(0x2e01f8),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01f9): { /* leave  */ tick(s,UINT32_C(0x2e01f9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01fa): { /* retf  */ tick(s,UINT32_C(0x2e01fa),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e01fb): { /* pop si */ tick(s,UINT32_C(0x2e01fb),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01fc): { /* pop di */ tick(s,UINT32_C(0x2e01fc),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01fd): { /* leave  */ tick(s,UINT32_C(0x2e01fd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e01fe): { /* retf  */ tick(s,UINT32_C(0x2e01fe),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e01ff): { /* nop  */ tick(s,UINT32_C(0x2e01ff),1);  }
case UINT32_C(0x2e0200): { /* push bp */ tick(s,UINT32_C(0x2e0200),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0201): { /* mov bp, sp */ tick(s,UINT32_C(0x2e0201),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0203): { /* push bx */ tick(s,UINT32_C(0x2e0203),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0204): { /* push di */ tick(s,UINT32_C(0x2e0204),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0205): { /* push si */ tick(s,UINT32_C(0x2e0205),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0206): { /* push bx */ tick(s,UINT32_C(0x2e0206),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0207): { /* mov si, bx */ tick(s,UINT32_C(0x2e0207),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0209): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x2e0209),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x20e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e020e): { /* add sp, 2 */ tick(s,UINT32_C(0x2e020e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0211): { /* mov di, ax */ tick(s,UINT32_C(0x2e0211),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0213): { /* add si, di */ tick(s,UINT32_C(0x2e0213),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0215): { /* dec si */ tick(s,UINT32_C(0x2e0215),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0216): { /* jmp 0x2e021a */ if(rd(s,UINT32_C(0x2e0216),16)==0x9090){record_tick(s,UINT32_C(0x2e0216));record_tick(s,UINT32_C(0x2e0217));s->ip=UINT32_C(0x2e0218);return;}tick(s,UINT32_C(0x2e0216),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e021a))&65535u));return; }
case UINT32_C(0x2e0218): { /* dec di */ tick(s,UINT32_C(0x2e0218),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0219): { /* dec si */ tick(s,UINT32_C(0x2e0219),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e021a): { /* or di, di */ tick(s,UINT32_C(0x2e021a),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e021c): { /* jle 0x2e0244 */ tick(s,UINT32_C(0x2e021c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2e0244))&65535u));return;} }
case UINT32_C(0x2e021e): { /* cmp byte ptr [si], 0x5c */ tick(s,UINT32_C(0x2e021e),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0221): { /* je 0x2e022d */ tick(s,UINT32_C(0x2e0221),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e022d))&65535u));return;} }
case UINT32_C(0x2e0223): { /* cmp byte ptr [si], 0x2f */ tick(s,UINT32_C(0x2e0223),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0226): { /* je 0x2e022d */ tick(s,UINT32_C(0x2e0226),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e022d))&65535u));return;} }
case UINT32_C(0x2e0228): { /* cmp byte ptr [si], 0x3a */ tick(s,UINT32_C(0x2e0228),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e022b): { /* jne 0x2e0236 */ tick(s,UINT32_C(0x2e022b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0236))&65535u));return;} }
case UINT32_C(0x2e022d): { /* sub ax, ax */ tick(s,UINT32_C(0x2e022d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e022f): { /* pop si */ tick(s,UINT32_C(0x2e022f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0230): { /* pop di */ tick(s,UINT32_C(0x2e0230),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0231): { /* leave  */ tick(s,UINT32_C(0x2e0231),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0232): { /* retf  */ tick(s,UINT32_C(0x2e0232),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0233): { /* jmp 0x2e0242 */ if(rd(s,UINT32_C(0x2e0233),16)==0x9090){record_tick(s,UINT32_C(0x2e0233));record_tick(s,UINT32_C(0x2e0234));s->ip=UINT32_C(0x2e0235);return;}tick(s,UINT32_C(0x2e0233),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0242))&65535u));return; }
case UINT32_C(0x2e0235): { /* nop  */ tick(s,UINT32_C(0x2e0235),1);  }
case UINT32_C(0x2e0236): { /* cmp byte ptr [si], 0x2e */ tick(s,UINT32_C(0x2e0236),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0239): { /* jne 0x2e0242 */ tick(s,UINT32_C(0x2e0239),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0242))&65535u));return;} }
case UINT32_C(0x2e023b): { /* mov ax, si */ tick(s,UINT32_C(0x2e023b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e023d): { /* pop si */ tick(s,UINT32_C(0x2e023d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e023e): { /* pop di */ tick(s,UINT32_C(0x2e023e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e023f): { /* leave  */ tick(s,UINT32_C(0x2e023f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0240): { /* retf  */ tick(s,UINT32_C(0x2e0240),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0241): { /* nop  */ tick(s,UINT32_C(0x2e0241),1);  }
case UINT32_C(0x2e0242): { /* jmp 0x2e0218 */ if(rd(s,UINT32_C(0x2e0242),16)==0x9090){record_tick(s,UINT32_C(0x2e0242));record_tick(s,UINT32_C(0x2e0243));s->ip=UINT32_C(0x2e0244);return;}tick(s,UINT32_C(0x2e0242),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0218))&65535u));return; }
case UINT32_C(0x2e0244): { /* sub ax, ax */ tick(s,UINT32_C(0x2e0244),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0246): { /* pop si */ tick(s,UINT32_C(0x2e0246),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0247): { /* pop di */ tick(s,UINT32_C(0x2e0247),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0248): { /* leave  */ tick(s,UINT32_C(0x2e0248),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0249): { /* retf  */ tick(s,UINT32_C(0x2e0249),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e024a): { /* pop si */ tick(s,UINT32_C(0x2e024a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e024b): { /* pop di */ tick(s,UINT32_C(0x2e024b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e024c): { /* leave  */ tick(s,UINT32_C(0x2e024c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e024d): { /* retf  */ tick(s,UINT32_C(0x2e024d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e024e): { /* enter 2, 0 */ tick(s,UINT32_C(0x2e024e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x2e0252): { /* push ax */ tick(s,UINT32_C(0x2e0252),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0253): { /* push bx */ tick(s,UINT32_C(0x2e0253),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0254): { /* push di */ tick(s,UINT32_C(0x2e0254),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0255): { /* push si */ tick(s,UINT32_C(0x2e0255),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0256): { /* push ax */ tick(s,UINT32_C(0x2e0256),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0257): { /* mov si, ax */ tick(s,UINT32_C(0x2e0257),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0259): { /* mov di, bx */ tick(s,UINT32_C(0x2e0259),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e025b): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x2e025b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x260),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0260): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0260),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0263): { /* sub ax, 0x40 */ tick(s,UINT32_C(0x2e0263),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0266): { /* neg ax */ tick(s,UINT32_C(0x2e0266),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0268): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x2e0268),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e026b): { /* push di */ tick(s,UINT32_C(0x2e026b),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e026c): { /* push si */ tick(s,UINT32_C(0x2e026c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e026d): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x2e026d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0x272),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0272): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0272),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0275): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2e0275),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0278): { /* push di */ tick(s,UINT32_C(0x2e0278),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0279): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x2e0279),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x27e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e027e): { /* add sp, 2 */ tick(s,UINT32_C(0x2e027e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0281): { /* cmp ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x2e0281),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0284): { /* jbe 0x2e0291 */ tick(s,UINT32_C(0x2e0284),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e0291))&65535u));return;} }
case UINT32_C(0x2e0286): { /* push 0x1a5a */ tick(s,UINT32_C(0x2e0286),3); push(s,UINT32_C(0x1a5a),16); }
case UINT32_C(0x2e0289): { /* lcall 0x218, 0x128c */ tick(s,UINT32_C(0x2e0289),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x128c);push(s,s->seg[CS],16);push(s,UINT32_C(0x28e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e028e): { /* add sp, 2 */ tick(s,UINT32_C(0x2e028e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0291): { /* pop si */ tick(s,UINT32_C(0x2e0291),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0292): { /* pop di */ tick(s,UINT32_C(0x2e0292),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0293): { /* leave  */ tick(s,UINT32_C(0x2e0293),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0294): { /* retf  */ tick(s,UINT32_C(0x2e0294),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0295): { /* nop  */ tick(s,UINT32_C(0x2e0295),1);  }
case UINT32_C(0x2e0296): { /* enter 4, 0 */ tick(s,UINT32_C(0x2e0296),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x2e029a): { /* push dx */ tick(s,UINT32_C(0x2e029a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e029b): { /* push ax */ tick(s,UINT32_C(0x2e029b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e029c): { /* push bx */ tick(s,UINT32_C(0x2e029c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e029d): { /* push di */ tick(s,UINT32_C(0x2e029d),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e029e): { /* push si */ tick(s,UINT32_C(0x2e029e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e029f): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x2e029f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e02a2): { /* push cs */ tick(s,UINT32_C(0x2e02a2),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e02a3): { /* call 0x2e0200 */ tick(s,UINT32_C(0x2e02a3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0200))&65535u));push(s,UINT32_C(0x2a6),16);s->ip=target;return; }
case UINT32_C(0x2e02a6): { /* mov di, ax */ tick(s,UINT32_C(0x2e02a6),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02a8): { /* or di, di */ tick(s,UINT32_C(0x2e02a8),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02aa): { /* jne 0x2e02bc */ tick(s,UINT32_C(0x2e02aa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e02bc))&65535u));return;} }
case UINT32_C(0x2e02ac): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2e02ac),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e02af): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x2e02af),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e02b4): { /* add sp, 2 */ tick(s,UINT32_C(0x2e02b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02b7): { /* mov di, ax */ tick(s,UINT32_C(0x2e02b7),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02b9): { /* add di, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e02b9),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02bc): { /* cmp byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x2e02bc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e02c0): { /* je 0x2e02da */ tick(s,UINT32_C(0x2e02c0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e02da))&65535u));return;} }
case UINT32_C(0x2e02c2): { /* mov si, di */ tick(s,UINT32_C(0x2e02c2),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02c4): { /* cmp word ptr [bp - 0xa], si */ tick(s,UINT32_C(0x2e02c4),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e02c7): { /* ja 0x2e02d6 */ tick(s,UINT32_C(0x2e02c7),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e02d6))&65535u));return;} }
case UINT32_C(0x2e02c9): { /* cmp byte ptr [si], 0x5c */ tick(s,UINT32_C(0x2e02c9),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e02cc): { /* je 0x2e02d6 */ tick(s,UINT32_C(0x2e02cc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e02d6))&65535u));return;} }
case UINT32_C(0x2e02ce): { /* cmp byte ptr [si], 0x2f */ tick(s,UINT32_C(0x2e02ce),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e02d1): { /* je 0x2e02d6 */ tick(s,UINT32_C(0x2e02d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e02d6))&65535u));return;} }
case UINT32_C(0x2e02d3): { /* dec si */ tick(s,UINT32_C(0x2e02d3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02d4): { /* jmp 0x2e02c4 */ if(rd(s,UINT32_C(0x2e02d4),16)==0x9090){record_tick(s,UINT32_C(0x2e02d4));record_tick(s,UINT32_C(0x2e02d5));s->ip=UINT32_C(0x2e02d6);return;}tick(s,UINT32_C(0x2e02d4),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e02c4))&65535u));return; }
case UINT32_C(0x2e02d6): { /* inc si */ tick(s,UINT32_C(0x2e02d6),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02d7): { /* jmp 0x2e02dd */ if(rd(s,UINT32_C(0x2e02d7),16)==0x9090){record_tick(s,UINT32_C(0x2e02d7));record_tick(s,UINT32_C(0x2e02d8));s->ip=UINT32_C(0x2e02d9);return;}tick(s,UINT32_C(0x2e02d7),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e02dd))&65535u));return; }
case UINT32_C(0x2e02d9): { /* nop  */ tick(s,UINT32_C(0x2e02d9),1);  }
case UINT32_C(0x2e02da): { /* mov si, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2e02da),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02dd): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x2e02dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02e0): { /* add ax, si */ tick(s,UINT32_C(0x2e02e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02e2): { /* cmp ax, di */ tick(s,UINT32_C(0x2e02e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e02e4): { /* ja 0x2e02e9 */ tick(s,UINT32_C(0x2e02e4),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e02e9))&65535u));return;} }
case UINT32_C(0x2e02e6): { /* mov di, ax */ tick(s,UINT32_C(0x2e02e6),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02e8): { /* dec di */ tick(s,UINT32_C(0x2e02e8),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02e9): { /* mov ax, di */ tick(s,UINT32_C(0x2e02e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02eb): { /* sub ax, si */ tick(s,UINT32_C(0x2e02eb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02ed): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x2e02ed),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e02f0): { /* cmp di, si */ tick(s,UINT32_C(0x2e02f0),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e02f2): { /* jbe 0x2e0302 */ tick(s,UINT32_C(0x2e02f2),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e0302))&65535u));return;} }
case UINT32_C(0x2e02f4): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x2e02f4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e02f6): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x2e02f6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02f9): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x2e02f9),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e02fb): { /* inc si */ tick(s,UINT32_C(0x2e02fb),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e02fc): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x2e02fc),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2e02ff): { /* jmp 0x2e02f0 */ if(rd(s,UINT32_C(0x2e02ff),16)==0x9090){record_tick(s,UINT32_C(0x2e02ff));record_tick(s,UINT32_C(0x2e0300));s->ip=UINT32_C(0x2e0301);return;}tick(s,UINT32_C(0x2e02ff),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e02f0))&65535u));return; }
case UINT32_C(0x2e0301): { /* nop  */ tick(s,UINT32_C(0x2e0301),1);  }
case UINT32_C(0x2e0302): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x2e0302),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0305): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x2e0305),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e0308): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x2e0308),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e030b): { /* pop si */ tick(s,UINT32_C(0x2e030b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e030c): { /* pop di */ tick(s,UINT32_C(0x2e030c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e030d): { /* leave  */ tick(s,UINT32_C(0x2e030d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e030e): { /* retf 2 */ tick(s,UINT32_C(0x2e030e),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x2e0311): { /* pop si */ tick(s,UINT32_C(0x2e0311),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0312): { /* pop di */ tick(s,UINT32_C(0x2e0312),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0313): { /* leave  */ tick(s,UINT32_C(0x2e0313),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0314): { /* retf 2 */ tick(s,UINT32_C(0x2e0314),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x2e0317): { /* nop  */ tick(s,UINT32_C(0x2e0317),1);  }
case UINT32_C(0x2e0318): { /* push bp */ tick(s,UINT32_C(0x2e0318),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0319): { /* mov bp, sp */ tick(s,UINT32_C(0x2e0319),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e031b): { /* push dx */ tick(s,UINT32_C(0x2e031b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e031c): { /* push ax */ tick(s,UINT32_C(0x2e031c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e031d): { /* push bx */ tick(s,UINT32_C(0x2e031d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e031e): { /* push si */ tick(s,UINT32_C(0x2e031e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e031f): { /* mov si, ax */ tick(s,UINT32_C(0x2e031f),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0321): { /* mov byte ptr [si], 0 */ tick(s,UINT32_C(0x2e0321),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e0324): { /* push 0x41 */ tick(s,UINT32_C(0x2e0324),2); push(s,UINT32_C(0x41),16); }
case UINT32_C(0x2e0326): { /* push cs */ tick(s,UINT32_C(0x2e0326),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0327): { /* call 0x2e0296 */ tick(s,UINT32_C(0x2e0327),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0296))&65535u));push(s,UINT32_C(0x32a),16);s->ip=target;return; }
case UINT32_C(0x2e032a): { /* pop si */ tick(s,UINT32_C(0x2e032a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e032b): { /* leave  */ tick(s,UINT32_C(0x2e032b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e032c): { /* retf  */ tick(s,UINT32_C(0x2e032c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e032d): { /* pop si */ tick(s,UINT32_C(0x2e032d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e032e): { /* leave  */ tick(s,UINT32_C(0x2e032e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e032f): { /* retf  */ tick(s,UINT32_C(0x2e032f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0330): { /* push bp */ tick(s,UINT32_C(0x2e0330),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0331): { /* mov bp, sp */ tick(s,UINT32_C(0x2e0331),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0333): { /* push dx */ tick(s,UINT32_C(0x2e0333),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0334): { /* push ax */ tick(s,UINT32_C(0x2e0334),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0335): { /* push bx */ tick(s,UINT32_C(0x2e0335),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0336): { /* push si */ tick(s,UINT32_C(0x2e0336),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0337): { /* mov si, ax */ tick(s,UINT32_C(0x2e0337),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0339): { /* mov byte ptr [si], 0 */ tick(s,UINT32_C(0x2e0339),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e033c): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x2e033c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e033f): { /* push cs */ tick(s,UINT32_C(0x2e033f),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0340): { /* call 0x2e0296 */ tick(s,UINT32_C(0x2e0340),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0296))&65535u));push(s,UINT32_C(0x343),16);s->ip=target;return; }
case UINT32_C(0x2e0343): { /* pop si */ tick(s,UINT32_C(0x2e0343),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0344): { /* leave  */ tick(s,UINT32_C(0x2e0344),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0345): { /* retf 2 */ tick(s,UINT32_C(0x2e0345),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x2e0348): { /* pop si */ tick(s,UINT32_C(0x2e0348),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0349): { /* leave  */ tick(s,UINT32_C(0x2e0349),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e034a): { /* retf 2 */ tick(s,UINT32_C(0x2e034a),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x2e034d): { /* nop  */ tick(s,UINT32_C(0x2e034d),1);  }
case UINT32_C(0x2e034e): { /* push bp */ tick(s,UINT32_C(0x2e034e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e034f): { /* mov bp, sp */ tick(s,UINT32_C(0x2e034f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0351): { /* push ax */ tick(s,UINT32_C(0x2e0351),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0352): { /* push bx */ tick(s,UINT32_C(0x2e0352),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0353): { /* push ax */ tick(s,UINT32_C(0x2e0353),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0354): { /* push bx */ tick(s,UINT32_C(0x2e0354),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0355): { /* push 0xcb2a */ tick(s,UINT32_C(0x2e0355),3); push(s,UINT32_C(0xcb2a),16); }
case UINT32_C(0x2e0358): { /* push 0x1a75 */ tick(s,UINT32_C(0x2e0358),3); push(s,UINT32_C(0x1a75),16); }
case UINT32_C(0x2e035b): { /* push 0x4014 */ tick(s,UINT32_C(0x2e035b),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e035e): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e035e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x363),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0363): { /* add sp, 0xa */ tick(s,UINT32_C(0x2e0363),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0366): { /* push cs */ tick(s,UINT32_C(0x2e0366),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0367): { /* call 0x2e0004 */ tick(s,UINT32_C(0x2e0367),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0004))&65535u));push(s,UINT32_C(0x36a),16);s->ip=target;return; }
case UINT32_C(0x2e036a): { /* push 1 */ tick(s,UINT32_C(0x2e036a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e036c): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x2e036c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0x371),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0371): { /* leave  */ tick(s,UINT32_C(0x2e0371),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0372): { /* retf  */ tick(s,UINT32_C(0x2e0372),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0373): { /* nop  */ tick(s,UINT32_C(0x2e0373),1);  }
case UINT32_C(0x2e0374): { /* mov word ptr [0x25c6], 1 */ tick(s,UINT32_C(0x2e0374),6); wr(s,(sb(s,3)+((UINT32_C(0x25c6))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2e037a): { /* push 0x1a90 */ tick(s,UINT32_C(0x2e037a),3); push(s,UINT32_C(0x1a90),16); }
case UINT32_C(0x2e037d): { /* push 0x9bb0 */ tick(s,UINT32_C(0x2e037d),3); push(s,UINT32_C(0x9bb0),16); }
case UINT32_C(0x2e0380): { /* lcall 0x218, 0x938 */ tick(s,UINT32_C(0x2e0380),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x938);push(s,s->seg[CS],16);push(s,UINT32_C(0x385),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0385): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0385),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0388): { /* mov word ptr [0x25b2], ax */ tick(s,UINT32_C(0x2e0388),3); wr(s,(sb(s,3)+((UINT32_C(0x25b2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e038b): { /* or ax, ax */ tick(s,UINT32_C(0x2e038b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e038d): { /* jne 0x2e039b */ tick(s,UINT32_C(0x2e038d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e039b))&65535u));return;} }
case UINT32_C(0x2e038f): { /* lea bx, [0x1a92] */ tick(s,UINT32_C(0x2e038f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1a92))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0393): { /* lea ax, [0x9bb0] */ tick(s,UINT32_C(0x2e0393),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffff9bb0))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0397): { /* push cs */ tick(s,UINT32_C(0x2e0397),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0398): { /* call 0x2e034e */ tick(s,UINT32_C(0x2e0398),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e034e))&65535u));push(s,UINT32_C(0x39b),16);s->ip=target;return; }
case UINT32_C(0x2e039b): { /* retf  */ tick(s,UINT32_C(0x2e039b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e039c): { /* retf  */ tick(s,UINT32_C(0x2e039c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e039d): { /* nop  */ tick(s,UINT32_C(0x2e039d),1);  }
case UINT32_C(0x2e039e): { /* enter 2, 0 */ tick(s,UINT32_C(0x2e039e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x2e03a2): { /* lcall 0x160, 0x77a */ tick(s,UINT32_C(0x2e03a2),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x77a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e03a7): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x2e03a7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e03aa): { /* or ax, ax */ tick(s,UINT32_C(0x2e03aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03ac): { /* jne 0x2e03ba */ tick(s,UINT32_C(0x2e03ac),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e03ba))&65535u));return;} }
case UINT32_C(0x2e03ae): { /* lea bx, [0x1aaa] */ tick(s,UINT32_C(0x2e03ae),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1aaa))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03b2): { /* lea ax, [0x1a9a] */ tick(s,UINT32_C(0x2e03b2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1a9a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03b6): { /* push cs */ tick(s,UINT32_C(0x2e03b6),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e03b7): { /* call 0x2e034e */ tick(s,UINT32_C(0x2e03b7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e034e))&65535u));push(s,UINT32_C(0x3ba),16);s->ip=target;return; }
case UINT32_C(0x2e03ba): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x2e03ba),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03bd): { /* mov word ptr [0x25be], ax */ tick(s,UINT32_C(0x2e03bd),3); wr(s,(sb(s,3)+((UINT32_C(0x25be))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e03c0): { /* leave  */ tick(s,UINT32_C(0x2e03c0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03c1): { /* retf  */ tick(s,UINT32_C(0x2e03c1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e03c2): { /* enter 4, 0 */ tick(s,UINT32_C(0x2e03c2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x2e03c6): { /* push bx */ tick(s,UINT32_C(0x2e03c6),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e03c7): { /* push si */ tick(s,UINT32_C(0x2e03c7),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e03c8): { /* mov ax, word ptr [0x9bf8] */ tick(s,UINT32_C(0x2e03c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x9bf8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03cb): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2e03cb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e03ce): { /* jmp 0x2e03d3 */ if(rd(s,UINT32_C(0x2e03ce),16)==0x9090){record_tick(s,UINT32_C(0x2e03ce));record_tick(s,UINT32_C(0x2e03cf));s->ip=UINT32_C(0x2e03d0);return;}tick(s,UINT32_C(0x2e03ce),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e03d3))&65535u));return; }
case UINT32_C(0x2e03d0): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x2e03d0),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2e03d3): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e03d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03d6): { /* cmp word ptr [0xcaea], ax */ tick(s,UINT32_C(0x2e03d6),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcaea))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e03da): { /* jle 0x2e0410 */ tick(s,UINT32_C(0x2e03da),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2e0410))&65535u));return;} }
case UINT32_C(0x2e03dc): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x2e03dc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e03df): { /* push 0x1abc */ tick(s,UINT32_C(0x2e03df),3); push(s,UINT32_C(0x1abc),16); }
case UINT32_C(0x2e03e2): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e03e2),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e03e7): { /* add sp, 4 */ tick(s,UINT32_C(0x2e03e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03ea): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x2e03ea),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e03ed): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e03ed),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03f0): { /* shl bx, 1 */ tick(s,UINT32_C(0x2e03f0),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03f2): { /* mov si, word ptr [0xcefc] */ tick(s,UINT32_C(0x2e03f2),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcefc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e03f6): { /* push word ptr [bx + si] */ tick(s,UINT32_C(0x2e03f6),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),16); }
case UINT32_C(0x2e03f8): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e03f8),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x3fd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e03fd): { /* add sp, 4 */ tick(s,UINT32_C(0x2e03fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0400): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x2e0400),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0403): { /* push 0x1ac2 */ tick(s,UINT32_C(0x2e0403),3); push(s,UINT32_C(0x1ac2),16); }
case UINT32_C(0x2e0406): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0406),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x40b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e040b): { /* add sp, 4 */ tick(s,UINT32_C(0x2e040b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e040e): { /* jmp 0x2e03d0 */ if(rd(s,UINT32_C(0x2e040e),16)==0x9090){record_tick(s,UINT32_C(0x2e040e));record_tick(s,UINT32_C(0x2e040f));s->ip=UINT32_C(0x2e0410);return;}tick(s,UINT32_C(0x2e040e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e03d0))&65535u));return; }
case UINT32_C(0x2e0410): { /* pop si */ tick(s,UINT32_C(0x2e0410),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0411): { /* leave  */ tick(s,UINT32_C(0x2e0411),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0412): { /* retf  */ tick(s,UINT32_C(0x2e0412),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0413): { /* pop si */ tick(s,UINT32_C(0x2e0413),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0414): { /* leave  */ tick(s,UINT32_C(0x2e0414),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0415): { /* retf  */ tick(s,UINT32_C(0x2e0415),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0416): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x2e0416),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x2e041a): { /* push bx */ tick(s,UINT32_C(0x2e041a),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e041b): { /* push si */ tick(s,UINT32_C(0x2e041b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e041c): { /* mov bx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2e041c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e041f): { /* inc word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2e041f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2e0422): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2e0422),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0424): { /* mov byte ptr [bp - 0xa], al */ tick(s,UINT32_C(0x2e0424),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e0427): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x2e0427),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0429): { /* je 0x2e042f */ tick(s,UINT32_C(0x2e0429),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e042f))&65535u));return;} }
case UINT32_C(0x2e042b): { /* cmp al, 9 */ tick(s,UINT32_C(0x2e042b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e042d): { /* jne 0x2e0432 */ tick(s,UINT32_C(0x2e042d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0432))&65535u));return;} }
case UINT32_C(0x2e042f): { /* jmp 0x2e041c */ if(rd(s,UINT32_C(0x2e042f),16)==0x9090){record_tick(s,UINT32_C(0x2e042f));record_tick(s,UINT32_C(0x2e0430));s->ip=UINT32_C(0x2e0431);return;}tick(s,UINT32_C(0x2e042f),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e041c))&65535u));return; }
case UINT32_C(0x2e0431): { /* nop  */ tick(s,UINT32_C(0x2e0431),1);  }
case UINT32_C(0x2e0432): { /* cmp byte ptr [bp - 0xa], 0xa */ tick(s,UINT32_C(0x2e0432),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0436): { /* jne 0x2e043e */ tick(s,UINT32_C(0x2e0436),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e043e))&65535u));return;} }
case UINT32_C(0x2e0438): { /* sub ax, ax */ tick(s,UINT32_C(0x2e0438),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e043a): { /* pop si */ tick(s,UINT32_C(0x2e043a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e043b): { /* leave  */ tick(s,UINT32_C(0x2e043b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e043c): { /* retf  */ tick(s,UINT32_C(0x2e043c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e043d): { /* nop  */ tick(s,UINT32_C(0x2e043d),1);  }
case UINT32_C(0x2e043e): { /* sub si, si */ tick(s,UINT32_C(0x2e043e),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0440): { /* jmp 0x2e044e */ if(rd(s,UINT32_C(0x2e0440),16)==0x9090){record_tick(s,UINT32_C(0x2e0440));record_tick(s,UINT32_C(0x2e0441));s->ip=UINT32_C(0x2e0442);return;}tick(s,UINT32_C(0x2e0440),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e044e))&65535u));return; }
case UINT32_C(0x2e0442): { /* mov bx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2e0442),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0445): { /* inc word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2e0445),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2e0448): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2e0448),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e044a): { /* mov byte ptr [bp - 0xa], al */ tick(s,UINT32_C(0x2e044a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e044d): { /* inc si */ tick(s,UINT32_C(0x2e044d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e044e): { /* cmp si, 7 */ tick(s,UINT32_C(0x2e044e),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0451): { /* jge 0x2e0470 */ tick(s,UINT32_C(0x2e0451),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e0470))&65535u));return;} }
case UINT32_C(0x2e0453): { /* cmp byte ptr [bp - 0xa], 0xa */ tick(s,UINT32_C(0x2e0453),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0457): { /* je 0x2e0465 */ tick(s,UINT32_C(0x2e0457),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0465))&65535u));return;} }
case UINT32_C(0x2e0459): { /* cmp byte ptr [bp - 0xa], 0x20 */ tick(s,UINT32_C(0x2e0459),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e045d): { /* je 0x2e0465 */ tick(s,UINT32_C(0x2e045d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0465))&65535u));return;} }
case UINT32_C(0x2e045f): { /* cmp byte ptr [bp - 0xa], 9 */ tick(s,UINT32_C(0x2e045f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0463): { /* jne 0x2e0468 */ tick(s,UINT32_C(0x2e0463),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0468))&65535u));return;} }
case UINT32_C(0x2e0465): { /* jmp 0x2e0470 */ if(rd(s,UINT32_C(0x2e0465),16)==0x9090){record_tick(s,UINT32_C(0x2e0465));record_tick(s,UINT32_C(0x2e0466));s->ip=UINT32_C(0x2e0467);return;}tick(s,UINT32_C(0x2e0465),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0470))&65535u));return; }
case UINT32_C(0x2e0467): { /* nop  */ tick(s,UINT32_C(0x2e0467),1);  }
case UINT32_C(0x2e0468): { /* mov al, byte ptr [bp - 0xa] */ tick(s,UINT32_C(0x2e0468),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e046b): { /* mov byte ptr [bp + si - 8], al */ tick(s,UINT32_C(0x2e046b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e046e): { /* jmp 0x2e0442 */ if(rd(s,UINT32_C(0x2e046e),16)==0x9090){record_tick(s,UINT32_C(0x2e046e));record_tick(s,UINT32_C(0x2e046f));s->ip=UINT32_C(0x2e0470);return;}tick(s,UINT32_C(0x2e046e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0442))&65535u));return; }
case UINT32_C(0x2e0470): { /* mov byte ptr [bp + si - 8], 0 */ tick(s,UINT32_C(0x2e0470),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e0474): { /* sub si, si */ tick(s,UINT32_C(0x2e0474),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0476): { /* jmp 0x2e0479 */ if(rd(s,UINT32_C(0x2e0476),16)==0x9090){record_tick(s,UINT32_C(0x2e0476));record_tick(s,UINT32_C(0x2e0477));s->ip=UINT32_C(0x2e0478);return;}tick(s,UINT32_C(0x2e0476),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0479))&65535u));return; }
case UINT32_C(0x2e0478): { /* inc si */ tick(s,UINT32_C(0x2e0478),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0479): { /* cmp si, 5 */ tick(s,UINT32_C(0x2e0479),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e047c): { /* jge 0x2e049a */ tick(s,UINT32_C(0x2e047c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e049a))&65535u));return;} }
case UINT32_C(0x2e047e): { /* mov ax, si */ tick(s,UINT32_C(0x2e047e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0480): { /* shl ax, 3 */ tick(s,UINT32_C(0x2e0480),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0483): { /* add ax, 0x1ac4 */ tick(s,UINT32_C(0x2e0483),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1ac4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0486): { /* lea bx, [bp - 8] */ tick(s,UINT32_C(0x2e0486),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0489): { /* lcall 0x160, 0x15c */ tick(s,UINT32_C(0x2e0489),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x15c);push(s,s->seg[CS],16);push(s,UINT32_C(0x48e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e048e): { /* or ax, ax */ tick(s,UINT32_C(0x2e048e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0490): { /* jne 0x2e0498 */ tick(s,UINT32_C(0x2e0490),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0498))&65535u));return;} }
case UINT32_C(0x2e0492): { /* mov ax, si */ tick(s,UINT32_C(0x2e0492),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0494): { /* pop si */ tick(s,UINT32_C(0x2e0494),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0495): { /* leave  */ tick(s,UINT32_C(0x2e0495),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0496): { /* retf  */ tick(s,UINT32_C(0x2e0496),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0497): { /* nop  */ tick(s,UINT32_C(0x2e0497),1);  }
case UINT32_C(0x2e0498): { /* jmp 0x2e0478 */ if(rd(s,UINT32_C(0x2e0498),16)==0x9090){record_tick(s,UINT32_C(0x2e0498));record_tick(s,UINT32_C(0x2e0499));s->ip=UINT32_C(0x2e049a);return;}tick(s,UINT32_C(0x2e0498),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0478))&65535u));return; }
case UINT32_C(0x2e049a): { /* sub ax, ax */ tick(s,UINT32_C(0x2e049a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e049c): { /* pop si */ tick(s,UINT32_C(0x2e049c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e049d): { /* leave  */ tick(s,UINT32_C(0x2e049d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e049e): { /* retf  */ tick(s,UINT32_C(0x2e049e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e049f): { /* pop si */ tick(s,UINT32_C(0x2e049f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e04a0): { /* leave  */ tick(s,UINT32_C(0x2e04a0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e04a1): { /* retf  */ tick(s,UINT32_C(0x2e04a1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e04a2): { /* enter 0x20a, 0 */ tick(s,UINT32_C(0x2e04a2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-522); }
case UINT32_C(0x2e04a6): { /* push dx */ tick(s,UINT32_C(0x2e04a6),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e04a7): { /* push bx */ tick(s,UINT32_C(0x2e04a7),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e04a8): { /* push ax */ tick(s,UINT32_C(0x2e04a8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e04a9): { /* push si */ tick(s,UINT32_C(0x2e04a9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e04aa): { /* mov byte ptr [bp - 0x208], 0 */ tick(s,UINT32_C(0x2e04aa),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffdf8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e04af): { /* push word ptr [0x25b2] */ tick(s,UINT32_C(0x2e04af),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b2))&65535u)),16),16); }
case UINT32_C(0x2e04b3): { /* push 0x3f */ tick(s,UINT32_C(0x2e04b3),2); push(s,UINT32_C(0x3f),16); }
case UINT32_C(0x2e04b5): { /* lea ax, [bp - 0x206] */ tick(s,UINT32_C(0x2e04b5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffdfa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e04b9): { /* push ax */ tick(s,UINT32_C(0x2e04b9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e04ba): { /* lcall 0x218, 0xfce */ tick(s,UINT32_C(0x2e04ba),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xfce);push(s,s->seg[CS],16);push(s,UINT32_C(0x4bf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e04bf): { /* add sp, 6 */ tick(s,UINT32_C(0x2e04bf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e04c2): { /* mov word ptr [bp - 0x20a], ax */ tick(s,UINT32_C(0x2e04c2),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffdf6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e04c6): { /* or ax, ax */ tick(s,UINT32_C(0x2e04c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e04c8): { /* je 0x2e04cd */ tick(s,UINT32_C(0x2e04c8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e04cd))&65535u));return;} }
case UINT32_C(0x2e04ca): { /* jmp 0x2e0554 */ tick(s,UINT32_C(0x2e04ca),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0554))&65535u));return; }
case UINT32_C(0x2e04cd): { /* cmp byte ptr [bp - 0x208], 0 */ tick(s,UINT32_C(0x2e04cd),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdf8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e04d2): { /* jne 0x2e04e8 */ tick(s,UINT32_C(0x2e04d2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e04e8))&65535u));return;} }
case UINT32_C(0x2e04d4): { /* cmp byte ptr [bp - 0x210], 0 */ tick(s,UINT32_C(0x2e04d4),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdf0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e04d9): { /* je 0x2e04e8 */ tick(s,UINT32_C(0x2e04d9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e04e8))&65535u));return;} }
case UINT32_C(0x2e04db): { /* mov byte ptr [bp - 0x208], 1 */ tick(s,UINT32_C(0x2e04db),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffdf8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e04e0): { /* mov bx, word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e04e0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e04e4): { /* push cs */ tick(s,UINT32_C(0x2e04e4),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e04e5): { /* call 0x2e03c2 */ tick(s,UINT32_C(0x2e04e5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e03c2))&65535u));push(s,UINT32_C(0x4e8),16);s->ip=target;return; }
case UINT32_C(0x2e04e8): { /* mov bx, word ptr [bp - 0x20c] */ tick(s,UINT32_C(0x2e04e8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdf4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e04ec): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x2e04ec),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e04ef): { /* je 0x2e0551 */ tick(s,UINT32_C(0x2e04ef),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0551))&65535u));return;} }
case UINT32_C(0x2e04f1): { /* push word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e04f1),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e04f5): { /* push 0x1aec */ tick(s,UINT32_C(0x2e04f5),3); push(s,UINT32_C(0x1aec),16); }
case UINT32_C(0x2e04f8): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e04f8),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x4fd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e04fd): { /* add sp, 4 */ tick(s,UINT32_C(0x2e04fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0500): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x2e0500),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2e0505): { /* jmp 0x2e050b */ if(rd(s,UINT32_C(0x2e0505),16)==0x9090){record_tick(s,UINT32_C(0x2e0505));record_tick(s,UINT32_C(0x2e0506));s->ip=UINT32_C(0x2e0507);return;}tick(s,UINT32_C(0x2e0505),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e050b))&65535u));return; }
case UINT32_C(0x2e0507): { /* nop  */ tick(s,UINT32_C(0x2e0507),1);  }
case UINT32_C(0x2e0508): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0508),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2e050b): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e050b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e050e): { /* shl bx, 7 */ tick(s,UINT32_C(0x2e050e),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0511): { /* mov si, word ptr [bp - 0x20c] */ tick(s,UINT32_C(0x2e0511),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdf4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0515): { /* cmp byte ptr [bx + si], 0 */ tick(s,UINT32_C(0x2e0515),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0518): { /* je 0x2e0542 */ tick(s,UINT32_C(0x2e0518),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0542))&65535u));return;} }
case UINT32_C(0x2e051a): { /* push word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e051a),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e051e): { /* add si, bx */ tick(s,UINT32_C(0x2e051e),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0520): { /* push si */ tick(s,UINT32_C(0x2e0520),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0521): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0521),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x526),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0526): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0526),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0529): { /* cmp byte ptr [si + 0x80], 0 */ tick(s,UINT32_C(0x2e0529),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x80) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e052e): { /* je 0x2e053f */ tick(s,UINT32_C(0x2e052e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e053f))&65535u));return;} }
case UINT32_C(0x2e0530): { /* push word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e0530),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0534): { /* push 0x1af2 */ tick(s,UINT32_C(0x2e0534),3); push(s,UINT32_C(0x1af2),16); }
case UINT32_C(0x2e0537): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0537),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x53c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e053c): { /* add sp, 4 */ tick(s,UINT32_C(0x2e053c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e053f): { /* jmp 0x2e0508 */ if(rd(s,UINT32_C(0x2e053f),16)==0x9090){record_tick(s,UINT32_C(0x2e053f));record_tick(s,UINT32_C(0x2e0540));s->ip=UINT32_C(0x2e0541);return;}tick(s,UINT32_C(0x2e053f),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0508))&65535u));return; }
case UINT32_C(0x2e0541): { /* nop  */ tick(s,UINT32_C(0x2e0541),1);  }
case UINT32_C(0x2e0542): { /* push word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e0542),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0546): { /* push 0x1af4 */ tick(s,UINT32_C(0x2e0546),3); push(s,UINT32_C(0x1af4),16); }
case UINT32_C(0x2e0549): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0549),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x54e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e054e): { /* add sp, 4 */ tick(s,UINT32_C(0x2e054e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0551): { /* jmp 0x2e0646 */ tick(s,UINT32_C(0x2e0551),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0646))&65535u));return; }
case UINT32_C(0x2e0554): { /* mov bx, ax */ tick(s,UINT32_C(0x2e0554),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0556): { /* push cs */ tick(s,UINT32_C(0x2e0556),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0557): { /* call 0x2e0416 */ tick(s,UINT32_C(0x2e0557),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0416))&65535u));push(s,UINT32_C(0x55a),16);s->ip=target;return; }
case UINT32_C(0x2e055a): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x2e055a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e055d): { /* or ax, ax */ tick(s,UINT32_C(0x2e055d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e055f): { /* jg 0x2e0564 */ tick(s,UINT32_C(0x2e055f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2e0564))&65535u));return;} }
case UINT32_C(0x2e0561): { /* jmp 0x2e0632 */ tick(s,UINT32_C(0x2e0561),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0632))&65535u));return; }
case UINT32_C(0x2e0564): { /* cmp ax, 4 */ tick(s,UINT32_C(0x2e0564),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0567): { /* jne 0x2e058a */ tick(s,UINT32_C(0x2e0567),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e058a))&65535u));return;} }
case UINT32_C(0x2e0569): { /* push word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e0569),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e056d): { /* lea ax, [bp - 0x206] */ tick(s,UINT32_C(0x2e056d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffdfa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0571): { /* push ax */ tick(s,UINT32_C(0x2e0571),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0572): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0572),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x577),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0577): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0577),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e057a): { /* mov bx, word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e057a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e057e): { /* mov ax, word ptr [bp - 0x20a] */ tick(s,UINT32_C(0x2e057e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdf6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0582): { /* push cs */ tick(s,UINT32_C(0x2e0582),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0583): { /* call 0x2e064c */ tick(s,UINT32_C(0x2e0583),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e064c))&65535u));push(s,UINT32_C(0x586),16);s->ip=target;return; }
case UINT32_C(0x2e0586): { /* jmp 0x2e0630 */ tick(s,UINT32_C(0x2e0586),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0630))&65535u));return; }
case UINT32_C(0x2e0589): { /* nop  */ tick(s,UINT32_C(0x2e0589),1);  }
case UINT32_C(0x2e058a): { /* cmp ax, 1 */ tick(s,UINT32_C(0x2e058a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e058d): { /* je 0x2e0594 */ tick(s,UINT32_C(0x2e058d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0594))&65535u));return;} }
case UINT32_C(0x2e058f): { /* cmp ax, 2 */ tick(s,UINT32_C(0x2e058f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0592): { /* jne 0x2e0604 */ tick(s,UINT32_C(0x2e0592),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0604))&65535u));return;} }
case UINT32_C(0x2e0594): { /* mov bx, word ptr [bp - 0x20c] */ tick(s,UINT32_C(0x2e0594),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdf4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0598): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x2e0598),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e059b): { /* je 0x2e0604 */ tick(s,UINT32_C(0x2e059b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0604))&65535u));return;} }
case UINT32_C(0x2e059d): { /* push word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e059d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e05a1): { /* push 0x1af6 */ tick(s,UINT32_C(0x2e05a1),3); push(s,UINT32_C(0x1af6),16); }
case UINT32_C(0x2e05a4): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e05a4),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x5a9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e05a9): { /* add sp, 4 */ tick(s,UINT32_C(0x2e05a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05ac): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x2e05ac),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2e05b1): { /* jmp 0x2e05b7 */ if(rd(s,UINT32_C(0x2e05b1),16)==0x9090){record_tick(s,UINT32_C(0x2e05b1));record_tick(s,UINT32_C(0x2e05b2));s->ip=UINT32_C(0x2e05b3);return;}tick(s,UINT32_C(0x2e05b1),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e05b7))&65535u));return; }
case UINT32_C(0x2e05b3): { /* nop  */ tick(s,UINT32_C(0x2e05b3),1);  }
case UINT32_C(0x2e05b4): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x2e05b4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2e05b7): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e05b7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05ba): { /* shl bx, 7 */ tick(s,UINT32_C(0x2e05ba),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05bd): { /* mov si, word ptr [bp - 0x20c] */ tick(s,UINT32_C(0x2e05bd),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdf4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05c1): { /* cmp byte ptr [bx + si], 0 */ tick(s,UINT32_C(0x2e05c1),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e05c4): { /* je 0x2e05ee */ tick(s,UINT32_C(0x2e05c4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e05ee))&65535u));return;} }
case UINT32_C(0x2e05c6): { /* push word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e05c6),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e05ca): { /* add si, bx */ tick(s,UINT32_C(0x2e05ca),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05cc): { /* push si */ tick(s,UINT32_C(0x2e05cc),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e05cd): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e05cd),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x5d2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e05d2): { /* add sp, 4 */ tick(s,UINT32_C(0x2e05d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05d5): { /* cmp byte ptr [si + 0x80], 0 */ tick(s,UINT32_C(0x2e05d5),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x80) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e05da): { /* je 0x2e05eb */ tick(s,UINT32_C(0x2e05da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e05eb))&65535u));return;} }
case UINT32_C(0x2e05dc): { /* push word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e05dc),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e05e0): { /* push 0x1afc */ tick(s,UINT32_C(0x2e05e0),3); push(s,UINT32_C(0x1afc),16); }
case UINT32_C(0x2e05e3): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e05e3),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x5e8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e05e8): { /* add sp, 4 */ tick(s,UINT32_C(0x2e05e8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05eb): { /* jmp 0x2e05b4 */ if(rd(s,UINT32_C(0x2e05eb),16)==0x9090){record_tick(s,UINT32_C(0x2e05eb));record_tick(s,UINT32_C(0x2e05ec));s->ip=UINT32_C(0x2e05ed);return;}tick(s,UINT32_C(0x2e05eb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e05b4))&65535u));return; }
case UINT32_C(0x2e05ed): { /* nop  */ tick(s,UINT32_C(0x2e05ed),1);  }
case UINT32_C(0x2e05ee): { /* push word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e05ee),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e05f2): { /* push 0x1afe */ tick(s,UINT32_C(0x2e05f2),3); push(s,UINT32_C(0x1afe),16); }
case UINT32_C(0x2e05f5): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e05f5),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x5fa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e05fa): { /* add sp, 4 */ tick(s,UINT32_C(0x2e05fa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e05fd): { /* mov bx, word ptr [bp - 0x20c] */ tick(s,UINT32_C(0x2e05fd),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdf4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0601): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x2e0601),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e0604): { /* cmp byte ptr [bp - 0x208], 0 */ tick(s,UINT32_C(0x2e0604),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdf8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0609): { /* jne 0x2e061f */ tick(s,UINT32_C(0x2e0609),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e061f))&65535u));return;} }
case UINT32_C(0x2e060b): { /* cmp byte ptr [bp - 0x210], 0 */ tick(s,UINT32_C(0x2e060b),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdf0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0610): { /* je 0x2e061f */ tick(s,UINT32_C(0x2e0610),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e061f))&65535u));return;} }
case UINT32_C(0x2e0612): { /* mov byte ptr [bp - 0x208], 1 */ tick(s,UINT32_C(0x2e0612),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffdf8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0617): { /* mov bx, word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e0617),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e061b): { /* push cs */ tick(s,UINT32_C(0x2e061b),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e061c): { /* call 0x2e03c2 */ tick(s,UINT32_C(0x2e061c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e03c2))&65535u));push(s,UINT32_C(0x61f),16);s->ip=target;return; }
case UINT32_C(0x2e061f): { /* push word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e061f),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0623): { /* lea ax, [bp - 0x206] */ tick(s,UINT32_C(0x2e0623),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffdfa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0627): { /* push ax */ tick(s,UINT32_C(0x2e0627),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0628): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0628),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x62d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e062d): { /* add sp, 4 */ tick(s,UINT32_C(0x2e062d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0630): { /* jmp 0x2e0643 */ if(rd(s,UINT32_C(0x2e0630),16)==0x9090){record_tick(s,UINT32_C(0x2e0630));record_tick(s,UINT32_C(0x2e0631));s->ip=UINT32_C(0x2e0632);return;}tick(s,UINT32_C(0x2e0630),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0643))&65535u));return; }
case UINT32_C(0x2e0632): { /* push word ptr [bp - 0x20e] */ tick(s,UINT32_C(0x2e0632),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdf2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0636): { /* lea ax, [bp - 0x206] */ tick(s,UINT32_C(0x2e0636),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffdfa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e063a): { /* push ax */ tick(s,UINT32_C(0x2e063a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e063b): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e063b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x640),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0640): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0640),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0643): { /* jmp 0x2e04af */ tick(s,UINT32_C(0x2e0643),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e04af))&65535u));return; }
case UINT32_C(0x2e0646): { /* pop si */ tick(s,UINT32_C(0x2e0646),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0647): { /* leave  */ tick(s,UINT32_C(0x2e0647),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0648): { /* retf  */ tick(s,UINT32_C(0x2e0648),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0649): { /* pop si */ tick(s,UINT32_C(0x2e0649),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e064a): { /* leave  */ tick(s,UINT32_C(0x2e064a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e064b): { /* retf  */ tick(s,UINT32_C(0x2e064b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e064c): { /* enter 0xba, 0 */ tick(s,UINT32_C(0x2e064c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-186); }
case UINT32_C(0x2e0650): { /* push ax */ tick(s,UINT32_C(0x2e0650),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0651): { /* push bx */ tick(s,UINT32_C(0x2e0651),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0652): { /* push si */ tick(s,UINT32_C(0x2e0652),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0653): { /* mov byte ptr [bp - 0x74], 0 */ tick(s,UINT32_C(0x2e0653),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff8c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e0657): { /* sub cx, cx */ tick(s,UINT32_C(0x2e0657),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0659): { /* mov word ptr [bp - 0x76], cx */ tick(s,UINT32_C(0x2e0659),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e065c): { /* mov word ptr [bp - 0x2a], cx */ tick(s,UINT32_C(0x2e065c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e065f): { /* mov word ptr [bp - 2], cx */ tick(s,UINT32_C(0x2e065f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0662): { /* push 0x1b74 */ tick(s,UINT32_C(0x2e0662),3); push(s,UINT32_C(0x1b74),16); }
case UINT32_C(0x2e0665): { /* mov bx, ax */ tick(s,UINT32_C(0x2e0665),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0667): { /* lea ax, [0x1b00] */ tick(s,UINT32_C(0x2e0667),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1b00))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e066b): { /* mov dl, 1 */ tick(s,UINT32_C(0x2e066b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e066d): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x2e066d),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x672),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0672): { /* mov word ptr [bp - 0x2c], ax */ tick(s,UINT32_C(0x2e0672),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0675): { /* push ax */ tick(s,UINT32_C(0x2e0675),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0676): { /* lcall 0x218, 0xe50 */ tick(s,UINT32_C(0x2e0676),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe50);push(s,s->seg[CS],16);push(s,UINT32_C(0x67b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e067b): { /* add sp, 4 */ tick(s,UINT32_C(0x2e067b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e067e): { /* or ax, ax */ tick(s,UINT32_C(0x2e067e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0680): { /* jne 0x2e06ea */ tick(s,UINT32_C(0x2e0680),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e06ea))&65535u));return;} }
case UINT32_C(0x2e0682): { /* mov word ptr [bp - 0x2e], ax */ tick(s,UINT32_C(0x2e0682),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0685): { /* sub bx, bx */ tick(s,UINT32_C(0x2e0685),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0687): { /* lea ax, [0x1b04] */ tick(s,UINT32_C(0x2e0687),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1b04))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e068b): { /* sub dl, dl */ tick(s,UINT32_C(0x2e068b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e068d): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x2e068d),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x692),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0692): { /* mov word ptr [bp - 0x2c], ax */ tick(s,UINT32_C(0x2e0692),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0695): { /* or ax, ax */ tick(s,UINT32_C(0x2e0695),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0697): { /* jne 0x2e06a0 */ tick(s,UINT32_C(0x2e0697),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e06a0))&65535u));return;} }
case UINT32_C(0x2e0699): { /* mov word ptr [bp - 0x2e], 1 */ tick(s,UINT32_C(0x2e0699),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2e069e): { /* jmp 0x2e06ea */ if(rd(s,UINT32_C(0x2e069e),16)==0x9090){record_tick(s,UINT32_C(0x2e069e));record_tick(s,UINT32_C(0x2e069f));s->ip=UINT32_C(0x2e06a0);return;}tick(s,UINT32_C(0x2e069e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e06ea))&65535u));return; }
case UINT32_C(0x2e06a0): { /* push ax */ tick(s,UINT32_C(0x2e06a0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e06a1): { /* lea ax, [bp - 0x70] */ tick(s,UINT32_C(0x2e06a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff90) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06a4): { /* push ax */ tick(s,UINT32_C(0x2e06a4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e06a5): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e06a5),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x6aa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e06aa): { /* add sp, 4 */ tick(s,UINT32_C(0x2e06aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06ad): { /* lea bx, [bp - 0x70] */ tick(s,UINT32_C(0x2e06ad),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff90) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06b0): { /* lcall 0x1e0, 0x14 */ tick(s,UINT32_C(0x2e06b0),5); uint32_t selector=UINT32_C(0x1e0),offset=UINT32_C(0x14);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e06b5): { /* mov word ptr [bp - 0x2c], ax */ tick(s,UINT32_C(0x2e06b5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e06b8): { /* or ax, ax */ tick(s,UINT32_C(0x2e06b8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06ba): { /* je 0x2e06c9 */ tick(s,UINT32_C(0x2e06ba),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e06c9))&65535u));return;} }
case UINT32_C(0x2e06bc): { /* push ax */ tick(s,UINT32_C(0x2e06bc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e06bd): { /* lea ax, [bp - 0x70] */ tick(s,UINT32_C(0x2e06bd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff90) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06c0): { /* push ax */ tick(s,UINT32_C(0x2e06c0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e06c1): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e06c1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x6c6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e06c6): { /* add sp, 4 */ tick(s,UINT32_C(0x2e06c6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06c9): { /* push 0x1b08 */ tick(s,UINT32_C(0x2e06c9),3); push(s,UINT32_C(0x1b08),16); }
case UINT32_C(0x2e06cc): { /* lea ax, [bp - 0x70] */ tick(s,UINT32_C(0x2e06cc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff90) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06cf): { /* push ax */ tick(s,UINT32_C(0x2e06cf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e06d0): { /* lcall 0x218, 0x938 */ tick(s,UINT32_C(0x2e06d0),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x938);push(s,s->seg[CS],16);push(s,UINT32_C(0x6d5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e06d5): { /* add sp, 4 */ tick(s,UINT32_C(0x2e06d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06d8): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x2e06d8),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e06db): { /* or ax, ax */ tick(s,UINT32_C(0x2e06db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06dd): { /* jne 0x2e06ea */ tick(s,UINT32_C(0x2e06dd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e06ea))&65535u));return;} }
case UINT32_C(0x2e06df): { /* lea bx, [0x1b0a] */ tick(s,UINT32_C(0x2e06df),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1b0a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06e3): { /* lea ax, [bp - 0x70] */ tick(s,UINT32_C(0x2e06e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff90) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06e6): { /* push cs */ tick(s,UINT32_C(0x2e06e6),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e06e7): { /* call 0x2e034e */ tick(s,UINT32_C(0x2e06e7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e034e))&65535u));push(s,UINT32_C(0x6ea),16);s->ip=target;return; }
case UINT32_C(0x2e06ea): { /* push word ptr [bp - 0x16] */ tick(s,UINT32_C(0x2e06ea),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e06ed): { /* push 0x200 */ tick(s,UINT32_C(0x2e06ed),3); push(s,UINT32_C(0x200),16); }
case UINT32_C(0x2e06f0): { /* push word ptr [bp - 0xbc] */ tick(s,UINT32_C(0x2e06f0),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e06f4): { /* lcall 0x218, 0xfce */ tick(s,UINT32_C(0x2e06f4),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xfce);push(s,s->seg[CS],16);push(s,UINT32_C(0x6f9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e06f9): { /* add sp, 6 */ tick(s,UINT32_C(0x2e06f9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06fc): { /* or ax, ax */ tick(s,UINT32_C(0x2e06fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e06fe): { /* jne 0x2e0752 */ tick(s,UINT32_C(0x2e06fe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0752))&65535u));return;} }
case UINT32_C(0x2e0700): { /* cmp word ptr [bp - 0x76], ax */ tick(s,UINT32_C(0x2e0700),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0703): { /* jne 0x2e070a */ tick(s,UINT32_C(0x2e0703),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e070a))&65535u));return;} }
case UINT32_C(0x2e0705): { /* jmp 0x2e0874 */ tick(s,UINT32_C(0x2e0705),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0874))&65535u));return; }
case UINT32_C(0x2e0708): { /* jmp 0x2e0750 */ if(rd(s,UINT32_C(0x2e0708),16)==0x9090){record_tick(s,UINT32_C(0x2e0708));record_tick(s,UINT32_C(0x2e0709));s->ip=UINT32_C(0x2e070a);return;}tick(s,UINT32_C(0x2e0708),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0750))&65535u));return; }
case UINT32_C(0x2e070a): { /* push word ptr [bp - 0x16] */ tick(s,UINT32_C(0x2e070a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e070d): { /* lcall 0x218, 0x852 */ tick(s,UINT32_C(0x2e070d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x852);push(s,s->seg[CS],16);push(s,UINT32_C(0x712),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0712): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0712),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0715): { /* mov si, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x2e0715),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0718): { /* shl si, 1 */ tick(s,UINT32_C(0x2e0718),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e071a): { /* push word ptr [bp + si - 0x16] */ tick(s,UINT32_C(0x2e071a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),16); }
case UINT32_C(0x2e071d): { /* push 0x1b12 */ tick(s,UINT32_C(0x2e071d),3); push(s,UINT32_C(0x1b12),16); }
case UINT32_C(0x2e0720): { /* push word ptr [bp - 0xbe] */ tick(s,UINT32_C(0x2e0720),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0724): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0724),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x729),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0729): { /* add sp, 6 */ tick(s,UINT32_C(0x2e0729),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e072c): { /* dec word ptr [bp - 0x76] */ tick(s,UINT32_C(0x2e072c),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xffffff8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2e072f): { /* mov si, word ptr [bp - 0x76] */ tick(s,UINT32_C(0x2e072f),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0732): { /* shl si, 1 */ tick(s,UINT32_C(0x2e0732),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0734): { /* mov ax, word ptr [bp + si - 0x28] */ tick(s,UINT32_C(0x2e0734),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0737): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x2e0737),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e073a): { /* dec word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x2e073a),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2e073d): { /* mov si, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x2e073d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0740): { /* shl si, 1 */ tick(s,UINT32_C(0x2e0740),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0742): { /* push word ptr [bp + si - 0x14] */ tick(s,UINT32_C(0x2e0742),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),16); }
case UINT32_C(0x2e0745): { /* lcall 0x218, 0xdd8 */ tick(s,UINT32_C(0x2e0745),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdd8);push(s,s->seg[CS],16);push(s,UINT32_C(0x74a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e074a): { /* add sp, 2 */ tick(s,UINT32_C(0x2e074a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e074d): { /* jmp 0x2e06ea */ if(rd(s,UINT32_C(0x2e074d),16)==0x9090){record_tick(s,UINT32_C(0x2e074d));record_tick(s,UINT32_C(0x2e074e));s->ip=UINT32_C(0x2e074f);return;}tick(s,UINT32_C(0x2e074d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e06ea))&65535u));return; }
case UINT32_C(0x2e074f): { /* nop  */ tick(s,UINT32_C(0x2e074f),1);  }
case UINT32_C(0x2e0750): { /* jmp 0x2e0762 */ if(rd(s,UINT32_C(0x2e0750),16)==0x9090){record_tick(s,UINT32_C(0x2e0750));record_tick(s,UINT32_C(0x2e0751));s->ip=UINT32_C(0x2e0752);return;}tick(s,UINT32_C(0x2e0750),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0762))&65535u));return; }
case UINT32_C(0x2e0752): { /* push word ptr [bp - 0xbe] */ tick(s,UINT32_C(0x2e0752),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0756): { /* push word ptr [bp - 0xbc] */ tick(s,UINT32_C(0x2e0756),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e075a): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e075a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x75f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e075f): { /* add sp, 4 */ tick(s,UINT32_C(0x2e075f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0762): { /* mov bx, word ptr [bp - 0xbc] */ tick(s,UINT32_C(0x2e0762),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0766): { /* lea ax, [0x1b2f] */ tick(s,UINT32_C(0x2e0766),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1b2f))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e076a): { /* mov dl, 1 */ tick(s,UINT32_C(0x2e076a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e076c): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x2e076c),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x771),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0771): { /* mov word ptr [bp - 0x2c], ax */ tick(s,UINT32_C(0x2e0771),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0774): { /* or ax, ax */ tick(s,UINT32_C(0x2e0774),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0776): { /* jne 0x2e077c */ tick(s,UINT32_C(0x2e0776),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e077c))&65535u));return;} }
case UINT32_C(0x2e0778): { /* jmp 0x2e06ea */ tick(s,UINT32_C(0x2e0778),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e06ea))&65535u));return; }
case UINT32_C(0x2e077b): { /* nop  */ tick(s,UINT32_C(0x2e077b),1);  }
case UINT32_C(0x2e077c): { /* push 0x1b74 */ tick(s,UINT32_C(0x2e077c),3); push(s,UINT32_C(0x1b74),16); }
case UINT32_C(0x2e077f): { /* push ax */ tick(s,UINT32_C(0x2e077f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0780): { /* lcall 0x218, 0xe50 */ tick(s,UINT32_C(0x2e0780),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe50);push(s,s->seg[CS],16);push(s,UINT32_C(0x785),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0785): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0785),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0788): { /* or ax, ax */ tick(s,UINT32_C(0x2e0788),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e078a): { /* je 0x2e078f */ tick(s,UINT32_C(0x2e078a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e078f))&65535u));return;} }
case UINT32_C(0x2e078c): { /* jmp 0x2e0870 */ tick(s,UINT32_C(0x2e078c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0870))&65535u));return; }
case UINT32_C(0x2e078f): { /* mov word ptr [bp - 0x2e], ax */ tick(s,UINT32_C(0x2e078f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0792): { /* sub bx, bx */ tick(s,UINT32_C(0x2e0792),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0794): { /* lea ax, [0x1b33] */ tick(s,UINT32_C(0x2e0794),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1b33))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0798): { /* sub dl, dl */ tick(s,UINT32_C(0x2e0798),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e079a): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x2e079a),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x79f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e079f): { /* mov word ptr [bp - 0x2c], ax */ tick(s,UINT32_C(0x2e079f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e07a2): { /* or ax, ax */ tick(s,UINT32_C(0x2e07a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e07a4): { /* jne 0x2e07ae */ tick(s,UINT32_C(0x2e07a4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e07ae))&65535u));return;} }
case UINT32_C(0x2e07a6): { /* mov word ptr [bp - 0x2e], 1 */ tick(s,UINT32_C(0x2e07a6),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2e07ab): { /* jmp 0x2e0861 */ tick(s,UINT32_C(0x2e07ab),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0861))&65535u));return; }
case UINT32_C(0x2e07ae): { /* push ax */ tick(s,UINT32_C(0x2e07ae),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e07af): { /* lea ax, [bp - 0xb8] */ tick(s,UINT32_C(0x2e07af),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e07b3): { /* push ax */ tick(s,UINT32_C(0x2e07b3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e07b4): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e07b4),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x7b9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e07b9): { /* add sp, 4 */ tick(s,UINT32_C(0x2e07b9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e07bc): { /* lea bx, [bp - 0xb8] */ tick(s,UINT32_C(0x2e07bc),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e07c0): { /* lcall 0x1e0, 0x14 */ tick(s,UINT32_C(0x2e07c0),5); uint32_t selector=UINT32_C(0x1e0),offset=UINT32_C(0x14);push(s,s->seg[CS],16);push(s,UINT32_C(0x7c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e07c5): { /* mov word ptr [bp - 0x2c], ax */ tick(s,UINT32_C(0x2e07c5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e07c8): { /* or ax, ax */ tick(s,UINT32_C(0x2e07c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e07ca): { /* je 0x2e07da */ tick(s,UINT32_C(0x2e07ca),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e07da))&65535u));return;} }
case UINT32_C(0x2e07cc): { /* push ax */ tick(s,UINT32_C(0x2e07cc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e07cd): { /* lea ax, [bp - 0xb8] */ tick(s,UINT32_C(0x2e07cd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e07d1): { /* push ax */ tick(s,UINT32_C(0x2e07d1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e07d2): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e07d2),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x7d7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e07d7): { /* add sp, 4 */ tick(s,UINT32_C(0x2e07d7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e07da): { /* push 0x1b37 */ tick(s,UINT32_C(0x2e07da),3); push(s,UINT32_C(0x1b37),16); }
case UINT32_C(0x2e07dd): { /* lea ax, [bp - 0xb8] */ tick(s,UINT32_C(0x2e07dd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e07e1): { /* push ax */ tick(s,UINT32_C(0x2e07e1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e07e2): { /* lcall 0x218, 0x938 */ tick(s,UINT32_C(0x2e07e2),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x938);push(s,s->seg[CS],16);push(s,UINT32_C(0x7e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e07e7): { /* add sp, 4 */ tick(s,UINT32_C(0x2e07e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e07ea): { /* mov word ptr [bp - 0x72], ax */ tick(s,UINT32_C(0x2e07ea),3); wr(s,(sb(s,2)+((UINT32_C(0xffffff8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e07ed): { /* or ax, ax */ tick(s,UINT32_C(0x2e07ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e07ef): { /* jne 0x2e07f8 */ tick(s,UINT32_C(0x2e07ef),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e07f8))&65535u));return;} }
case UINT32_C(0x2e07f1): { /* mov word ptr [bp - 0x2e], 1 */ tick(s,UINT32_C(0x2e07f1),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2e07f6): { /* jmp 0x2e0861 */ if(rd(s,UINT32_C(0x2e07f6),16)==0x9090){record_tick(s,UINT32_C(0x2e07f6));record_tick(s,UINT32_C(0x2e07f7));s->ip=UINT32_C(0x2e07f8);return;}tick(s,UINT32_C(0x2e07f6),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0861))&65535u));return; }
case UINT32_C(0x2e07f8): { /* cmp word ptr [bp - 0x76], 8 */ tick(s,UINT32_C(0x2e07f8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e07fc): { /* jl 0x2e080a */ tick(s,UINT32_C(0x2e07fc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e080a))&65535u));return;} }
case UINT32_C(0x2e07fe): { /* mov ax, 0x2f */ tick(s,UINT32_C(0x2e07fe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2f)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2e0801);return;
case UINT32_C(0x2e0800): { /* add byte ptr [di + 0x391e], cl */ tick(s,UINT32_C(0x2e0800),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x391e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x391e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2e0804);return;
case UINT32_C(0x2e0801): { /* lea bx, [0x1b39] */ tick(s,UINT32_C(0x2e0801),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1b39))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2e0805);return;
case UINT32_C(0x2e0804): { /* sbb bx, word ptr [bp + si + 0x1f6] */ tick(s,UINT32_C(0x2e0804),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x1f6) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,3,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2e0808);return;
case UINT32_C(0x2e0805): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x2e0805),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x80a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0808): { /* pushaw  */ tick(s,UINT32_C(0x2e0808),1); uint32_t old=s->r[ESP];push(s,s->r[0],16);push(s,s->r[1],16);push(s,s->r[2],16);push(s,s->r[3],16);push(s,old,16);push(s,s->r[5],16);push(s,s->r[6],16);push(s,s->r[7],16); }
case UINT32_C(0x2e0809): { /* add word ptr [bp + di - 0x15ba], cx */ tick(s,UINT32_C(0x2e0809),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffea46) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffea46) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x2e080d);return;
case UINT32_C(0x2e080a): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x2e080a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e080d): { /* mov si, word ptr [bp - 0x76] */ tick(s,UINT32_C(0x2e080d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0810): { /* shl si, 1 */ tick(s,UINT32_C(0x2e0810),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0812): { /* mov word ptr [bp + si - 0x28], ax */ tick(s,UINT32_C(0x2e0812),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0815): { /* inc word ptr [bp - 0x76] */ tick(s,UINT32_C(0x2e0815),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2e0818): { /* lea ax, [bp - 0xb8] */ tick(s,UINT32_C(0x2e0818),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e081c): { /* push ax */ tick(s,UINT32_C(0x2e081c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e081d): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x2e081d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x822),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0822): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0822),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0825): { /* inc ax */ tick(s,UINT32_C(0x2e0825),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0826): { /* push ax */ tick(s,UINT32_C(0x2e0826),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0827): { /* lcall 0x218, 0xdd2 */ tick(s,UINT32_C(0x2e0827),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdd2);push(s,s->seg[CS],16);push(s,UINT32_C(0x82c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e082c): { /* add sp, 2 */ tick(s,UINT32_C(0x2e082c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e082f): { /* mov si, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x2e082f),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0832): { /* shl si, 1 */ tick(s,UINT32_C(0x2e0832),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0834): { /* mov word ptr [bp + si - 0x14], ax */ tick(s,UINT32_C(0x2e0834),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0837): { /* mov ax, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x2e0837),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e083a): { /* mov word ptr [bp - 0xba], ax */ tick(s,UINT32_C(0x2e083a),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e083e): { /* inc word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x2e083e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2e0841): { /* lea ax, [bp - 0xb8] */ tick(s,UINT32_C(0x2e0841),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0845): { /* push ax */ tick(s,UINT32_C(0x2e0845),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0846): { /* mov si, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x2e0846),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e084a): { /* shl si, 1 */ tick(s,UINT32_C(0x2e084a),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e084c): { /* push word ptr [bp + si - 0x14] */ tick(s,UINT32_C(0x2e084c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),16); }
case UINT32_C(0x2e084f): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e084f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x854),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0854): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0854),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0857): { /* mov ax, word ptr [bp - 0x72] */ tick(s,UINT32_C(0x2e0857),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e085a): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x2e085a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e085d): { /* mov byte ptr [bp - 0x74], 1 */ tick(s,UINT32_C(0x2e085d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff8c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0861): { /* mov cl, byte ptr [bp - 2] */ tick(s,UINT32_C(0x2e0861),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0864): { /* mov ax, word ptr [bp - 0x2e] */ tick(s,UINT32_C(0x2e0864),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0867): { /* shl ax, cl */ tick(s,UINT32_C(0x2e0867),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0869): { /* or word ptr [0x25ca], ax */ tick(s,UINT32_C(0x2e0869),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25ca))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x25ca))&65535u)),v,16); }
case UINT32_C(0x2e086d): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x2e086d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2e0870): { /* jmp 0x2e06ea */ tick(s,UINT32_C(0x2e0870),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e06ea))&65535u));return; }
case UINT32_C(0x2e0873): { /* nop  */ tick(s,UINT32_C(0x2e0873),1);  }
case UINT32_C(0x2e0874): { /* lea ax, [bp - 0x70] */ tick(s,UINT32_C(0x2e0874),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff90) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0877): { /* push ax */ tick(s,UINT32_C(0x2e0877),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0878): { /* push 0x1b57 */ tick(s,UINT32_C(0x2e0878),3); push(s,UINT32_C(0x1b57),16); }
case UINT32_C(0x2e087b): { /* push word ptr [bp - 0xbe] */ tick(s,UINT32_C(0x2e087b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e087f): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e087f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x884),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0884): { /* add sp, 6 */ tick(s,UINT32_C(0x2e0884),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0887): { /* cmp word ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x2e0887),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e088b): { /* je 0x2e0898 */ tick(s,UINT32_C(0x2e088b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0898))&65535u));return;} }
case UINT32_C(0x2e088d): { /* push word ptr [bp - 0x16] */ tick(s,UINT32_C(0x2e088d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0890): { /* lcall 0x218, 0x852 */ tick(s,UINT32_C(0x2e0890),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x852);push(s,s->seg[CS],16);push(s,UINT32_C(0x895),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0895): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0895),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0898): { /* pop si */ tick(s,UINT32_C(0x2e0898),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0899): { /* leave  */ tick(s,UINT32_C(0x2e0899),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e089a): { /* retf  */ tick(s,UINT32_C(0x2e089a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e089b): { /* pop si */ tick(s,UINT32_C(0x2e089b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e089c): { /* leave  */ tick(s,UINT32_C(0x2e089c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e089d): { /* retf  */ tick(s,UINT32_C(0x2e089d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e089e): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x2e089e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e08a3): { /* jne 0x2e08ca */ tick(s,UINT32_C(0x2e08a3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e08ca))&65535u));return;} }
case UINT32_C(0x2e08a5): { /* cmp byte ptr [0x1a2a], 0 */ tick(s,UINT32_C(0x2e08a5),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e08aa): { /* je 0x2e08ba */ tick(s,UINT32_C(0x2e08aa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e08ba))&65535u));return;} }
case UINT32_C(0x2e08ac): { /* lea bx, [0xc750] */ tick(s,UINT32_C(0x2e08ac),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc750))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e08b0): { /* lea ax, [0x1b7c] */ tick(s,UINT32_C(0x2e08b0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1b7c))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e08b4): { /* push cs */ tick(s,UINT32_C(0x2e08b4),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e08b5): { /* call 0x2e01dc */ tick(s,UINT32_C(0x2e08b5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e01dc))&65535u));push(s,UINT32_C(0x8b8),16);s->ip=target;return; }
case UINT32_C(0x2e08b8): { /* jmp 0x2e08c8 */ if(rd(s,UINT32_C(0x2e08b8),16)==0x9090){record_tick(s,UINT32_C(0x2e08b8));record_tick(s,UINT32_C(0x2e08b9));s->ip=UINT32_C(0x2e08ba);return;}tick(s,UINT32_C(0x2e08b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e08c8))&65535u));return; }
case UINT32_C(0x2e08ba): { /* push 0x1b7f */ tick(s,UINT32_C(0x2e08ba),3); push(s,UINT32_C(0x1b7f),16); }
case UINT32_C(0x2e08bd): { /* push 0xc750 */ tick(s,UINT32_C(0x2e08bd),3); push(s,UINT32_C(0xc750),16); }
case UINT32_C(0x2e08c0): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x2e08c0),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0x8c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e08c5): { /* add sp, 4 */ tick(s,UINT32_C(0x2e08c5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e08c8): { /* jmp 0x2e0907 */ if(rd(s,UINT32_C(0x2e08c8),16)==0x9090){record_tick(s,UINT32_C(0x2e08c8));record_tick(s,UINT32_C(0x2e08c9));s->ip=UINT32_C(0x2e08ca);return;}tick(s,UINT32_C(0x2e08c8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0907))&65535u));return; }
case UINT32_C(0x2e08ca): { /* cmp byte ptr [0x1a2a], 0 */ tick(s,UINT32_C(0x2e08ca),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e08cf): { /* je 0x2e08ec */ tick(s,UINT32_C(0x2e08cf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e08ec))&65535u));return;} }
case UINT32_C(0x2e08d1): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x2e08d1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e08d6): { /* je 0x2e08de */ tick(s,UINT32_C(0x2e08d6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e08de))&65535u));return;} }
case UINT32_C(0x2e08d8): { /* mov ax, 0x1b82 */ tick(s,UINT32_C(0x2e08d8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1b82)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e08db): { /* jmp 0x2e08e1 */ if(rd(s,UINT32_C(0x2e08db),16)==0x9090){record_tick(s,UINT32_C(0x2e08db));record_tick(s,UINT32_C(0x2e08dc));s->ip=UINT32_C(0x2e08dd);return;}tick(s,UINT32_C(0x2e08db),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e08e1))&65535u));return; }
case UINT32_C(0x2e08dd): { /* nop  */ tick(s,UINT32_C(0x2e08dd),1);  }
case UINT32_C(0x2e08de): { /* mov ax, 0x1b87 */ tick(s,UINT32_C(0x2e08de),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1b87)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e08e1): { /* lea bx, [0xc750] */ tick(s,UINT32_C(0x2e08e1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc750))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e08e5): { /* push cs */ tick(s,UINT32_C(0x2e08e5),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e08e6): { /* call 0x2e01dc */ tick(s,UINT32_C(0x2e08e6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e01dc))&65535u));push(s,UINT32_C(0x8e9),16);s->ip=target;return; }
case UINT32_C(0x2e08e9): { /* jmp 0x2e0907 */ if(rd(s,UINT32_C(0x2e08e9),16)==0x9090){record_tick(s,UINT32_C(0x2e08e9));record_tick(s,UINT32_C(0x2e08ea));s->ip=UINT32_C(0x2e08eb);return;}tick(s,UINT32_C(0x2e08e9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0907))&65535u));return; }
case UINT32_C(0x2e08eb): { /* nop  */ tick(s,UINT32_C(0x2e08eb),1);  }
case UINT32_C(0x2e08ec): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x2e08ec),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e08f1): { /* je 0x2e08f8 */ tick(s,UINT32_C(0x2e08f1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e08f8))&65535u));return;} }
case UINT32_C(0x2e08f3): { /* mov ax, 0x1b8c */ tick(s,UINT32_C(0x2e08f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1b8c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e08f6): { /* jmp 0x2e08fb */ if(rd(s,UINT32_C(0x2e08f6),16)==0x9090){record_tick(s,UINT32_C(0x2e08f6));record_tick(s,UINT32_C(0x2e08f7));s->ip=UINT32_C(0x2e08f8);return;}tick(s,UINT32_C(0x2e08f6),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e08fb))&65535u));return; }
case UINT32_C(0x2e08f8): { /* mov ax, 0x1b91 */ tick(s,UINT32_C(0x2e08f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1b91)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e08fb): { /* push ax */ tick(s,UINT32_C(0x2e08fb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e08fc): { /* push 0xc750 */ tick(s,UINT32_C(0x2e08fc),3); push(s,UINT32_C(0xc750),16); }
case UINT32_C(0x2e08ff): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x2e08ff),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0x904),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0904): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0904),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0907): { /* mov byte ptr [0x1a2a], 1 */ tick(s,UINT32_C(0x2e0907),5); wr(s,(sb(s,3)+((UINT32_C(0x1a2a))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e090c): { /* mov ax, 0xc750 */ tick(s,UINT32_C(0x2e090c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc750)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e090f): { /* retf  */ tick(s,UINT32_C(0x2e090f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0910): { /* retf  */ tick(s,UINT32_C(0x2e0910),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0911): { /* nop  */ tick(s,UINT32_C(0x2e0911),1);  }
case UINT32_C(0x2e0912): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x2e0912),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0917): { /* jne 0x2e093c */ tick(s,UINT32_C(0x2e0917),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e093c))&65535u));return;} }
case UINT32_C(0x2e0919): { /* cmp byte ptr [0x1a2b], 0 */ tick(s,UINT32_C(0x2e0919),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e091e): { /* je 0x2e092e */ tick(s,UINT32_C(0x2e091e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e092e))&65535u));return;} }
case UINT32_C(0x2e0920): { /* lea bx, [0xceba] */ tick(s,UINT32_C(0x2e0920),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffceba))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0924): { /* lea ax, [0x1b96] */ tick(s,UINT32_C(0x2e0924),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1b96))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0928): { /* push cs */ tick(s,UINT32_C(0x2e0928),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0929): { /* call 0x2e01dc */ tick(s,UINT32_C(0x2e0929),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e01dc))&65535u));push(s,UINT32_C(0x92c),16);s->ip=target;return; }
case UINT32_C(0x2e092c): { /* jmp 0x2e093c */ if(rd(s,UINT32_C(0x2e092c),16)==0x9090){record_tick(s,UINT32_C(0x2e092c));record_tick(s,UINT32_C(0x2e092d));s->ip=UINT32_C(0x2e092e);return;}tick(s,UINT32_C(0x2e092c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e093c))&65535u));return; }
case UINT32_C(0x2e092e): { /* push 0x1b99 */ tick(s,UINT32_C(0x2e092e),3); push(s,UINT32_C(0x1b99),16); }
case UINT32_C(0x2e0931): { /* push 0xceba */ tick(s,UINT32_C(0x2e0931),3); push(s,UINT32_C(0xceba),16); }
case UINT32_C(0x2e0934): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x2e0934),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0x939),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0939): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0939),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e093c): { /* mov byte ptr [0x1a2b], 1 */ tick(s,UINT32_C(0x2e093c),5); wr(s,(sb(s,3)+((UINT32_C(0x1a2b))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0941): { /* mov ax, 0xceba */ tick(s,UINT32_C(0x2e0941),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xceba)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0944): { /* retf  */ tick(s,UINT32_C(0x2e0944),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0945): { /* retf  */ tick(s,UINT32_C(0x2e0945),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0946): { /* push bp */ tick(s,UINT32_C(0x2e0946),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0947): { /* mov bp, sp */ tick(s,UINT32_C(0x2e0947),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0949): { /* push bx */ tick(s,UINT32_C(0x2e0949),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e094a): { /* push 0x1b9c */ tick(s,UINT32_C(0x2e094a),3); push(s,UINT32_C(0x1b9c),16); }
case UINT32_C(0x2e094d): { /* push bx */ tick(s,UINT32_C(0x2e094d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e094e): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e094e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x953),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0953): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0953),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0956): { /* leave  */ tick(s,UINT32_C(0x2e0956),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0957): { /* retf  */ tick(s,UINT32_C(0x2e0957),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0958): { /* leave  */ tick(s,UINT32_C(0x2e0958),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0959): { /* retf  */ tick(s,UINT32_C(0x2e0959),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e095a): { /* push bp */ tick(s,UINT32_C(0x2e095a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e095b): { /* mov bp, sp */ tick(s,UINT32_C(0x2e095b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e095d): { /* push bx */ tick(s,UINT32_C(0x2e095d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e095e): { /* push bx */ tick(s,UINT32_C(0x2e095e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e095f): { /* push 0xc750 */ tick(s,UINT32_C(0x2e095f),3); push(s,UINT32_C(0xc750),16); }
case UINT32_C(0x2e0962): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e0962),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x967),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0967): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0967),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e096a): { /* mov byte ptr [0x1a2a], 1 */ tick(s,UINT32_C(0x2e096a),5); wr(s,(sb(s,3)+((UINT32_C(0x1a2a))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e096f): { /* leave  */ tick(s,UINT32_C(0x2e096f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0970): { /* retf  */ tick(s,UINT32_C(0x2e0970),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0971): { /* leave  */ tick(s,UINT32_C(0x2e0971),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0972): { /* retf  */ tick(s,UINT32_C(0x2e0972),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0973): { /* nop  */ tick(s,UINT32_C(0x2e0973),1);  }
case UINT32_C(0x2e0974): { /* push bp */ tick(s,UINT32_C(0x2e0974),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0975): { /* mov bp, sp */ tick(s,UINT32_C(0x2e0975),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0977): { /* push ax */ tick(s,UINT32_C(0x2e0977),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0978): { /* or al, al */ tick(s,UINT32_C(0x2e0978),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e097a): { /* jne 0x2e099a */ tick(s,UINT32_C(0x2e097a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e099a))&65535u));return;} }
case UINT32_C(0x2e097c): { /* lea bx, [0xc750] */ tick(s,UINT32_C(0x2e097c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc750))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0980): { /* push cs */ tick(s,UINT32_C(0x2e0980),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0981): { /* call 0x2e0946 */ tick(s,UINT32_C(0x2e0981),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0946))&65535u));push(s,UINT32_C(0x984),16);s->ip=target;return; }
case UINT32_C(0x2e0984): { /* push 0x1ba0 */ tick(s,UINT32_C(0x2e0984),3); push(s,UINT32_C(0x1ba0),16); }
case UINT32_C(0x2e0987): { /* push 0xc750 */ tick(s,UINT32_C(0x2e0987),3); push(s,UINT32_C(0xc750),16); }
case UINT32_C(0x2e098a): { /* lcall 0x218, 0x938 */ tick(s,UINT32_C(0x2e098a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x938);push(s,s->seg[CS],16);push(s,UINT32_C(0x98f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e098f): { /* add sp, 4 */ tick(s,UINT32_C(0x2e098f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0992): { /* mov word ptr [0x25b8], ax */ tick(s,UINT32_C(0x2e0992),3); wr(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0995): { /* mov word ptr [0x25ba], ax */ tick(s,UINT32_C(0x2e0995),3); wr(s,(sb(s,3)+((UINT32_C(0x25ba))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0998): { /* leave  */ tick(s,UINT32_C(0x2e0998),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0999): { /* retf  */ tick(s,UINT32_C(0x2e0999),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e099a): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x2e099a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e099f): { /* je 0x2e09a4 */ tick(s,UINT32_C(0x2e099f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e09a4))&65535u));return;} }
s->ip=UINT32_C(0x2e09a1);return;
case UINT32_C(0x2e09a0): { /* add bp, cx */ tick(s,UINT32_C(0x2e09a0),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2e09a2);return;
case UINT32_C(0x2e09a1): { /* jmp 0x2e0a36 */ tick(s,UINT32_C(0x2e09a1),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0a36))&65535u));return; }
case UINT32_C(0x2e09a2): { /* xchg dx, ax */ tick(s,UINT32_C(0x2e09a2),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e09a3): { /* add byte ptr [bx + si + 0x2b3e], al */ tick(s,UINT32_C(0x2e09a3),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2b3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x2b3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2e09a7);return;
case UINT32_C(0x2e09a4): { /* cmp byte ptr [0x1a2b], 0 */ tick(s,UINT32_C(0x2e09a4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2e09a9);return;
case UINT32_C(0x2e09a7): { /* sbb al, byte ptr [bx + si] */ tick(s,UINT32_C(0x2e09a7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e09a9): { /* je 0x2e09ba */ tick(s,UINT32_C(0x2e09a9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e09ba))&65535u));return;} }
case UINT32_C(0x2e09ab): { /* lea bx, [0xceba] */ tick(s,UINT32_C(0x2e09ab),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffceba))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e09af): { /* lea ax, [0x1ba3] */ tick(s,UINT32_C(0x2e09af),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1ba3))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e09b3): { /* push cs */ tick(s,UINT32_C(0x2e09b3),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e09b4): { /* call 0x2e01dc */ tick(s,UINT32_C(0x2e09b4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e01dc))&65535u));push(s,UINT32_C(0x9b7),16);s->ip=target;return; }
case UINT32_C(0x2e09b7): { /* jmp 0x2e09c8 */ if(rd(s,UINT32_C(0x2e09b7),16)==0x9090){record_tick(s,UINT32_C(0x2e09b7));record_tick(s,UINT32_C(0x2e09b8));s->ip=UINT32_C(0x2e09b9);return;}tick(s,UINT32_C(0x2e09b7),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e09c8))&65535u));return; }
case UINT32_C(0x2e09b9): { /* nop  */ tick(s,UINT32_C(0x2e09b9),1);  }
case UINT32_C(0x2e09ba): { /* push 0x1ba6 */ tick(s,UINT32_C(0x2e09ba),3); push(s,UINT32_C(0x1ba6),16); }
case UINT32_C(0x2e09bd): { /* push 0xceba */ tick(s,UINT32_C(0x2e09bd),3); push(s,UINT32_C(0xceba),16); }
case UINT32_C(0x2e09c0): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x2e09c0),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0x9c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e09c5): { /* add sp, 4 */ tick(s,UINT32_C(0x2e09c5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e09c8): { /* cmp byte ptr [0x1a2a], 0 */ tick(s,UINT32_C(0x2e09c8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e09cd): { /* je 0x2e09de */ tick(s,UINT32_C(0x2e09cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e09de))&65535u));return;} }
case UINT32_C(0x2e09cf): { /* lea bx, [0xc750] */ tick(s,UINT32_C(0x2e09cf),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc750))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e09d3): { /* lea ax, [0x1ba9] */ tick(s,UINT32_C(0x2e09d3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1ba9))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e09d7): { /* push cs */ tick(s,UINT32_C(0x2e09d7),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e09d8): { /* call 0x2e01dc */ tick(s,UINT32_C(0x2e09d8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e01dc))&65535u));push(s,UINT32_C(0x9db),16);s->ip=target;return; }
case UINT32_C(0x2e09db): { /* jmp 0x2e09ec */ if(rd(s,UINT32_C(0x2e09db),16)==0x9090){record_tick(s,UINT32_C(0x2e09db));record_tick(s,UINT32_C(0x2e09dc));s->ip=UINT32_C(0x2e09dd);return;}tick(s,UINT32_C(0x2e09db),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e09ec))&65535u));return; }
case UINT32_C(0x2e09dd): { /* nop  */ tick(s,UINT32_C(0x2e09dd),1);  }
case UINT32_C(0x2e09de): { /* push 0x1bac */ tick(s,UINT32_C(0x2e09de),3); push(s,UINT32_C(0x1bac),16); }
case UINT32_C(0x2e09e1): { /* push 0xc750 */ tick(s,UINT32_C(0x2e09e1),3); push(s,UINT32_C(0xc750),16); }
case UINT32_C(0x2e09e4): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x2e09e4),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0x9e9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e09e9): { /* add sp, 4 */ tick(s,UINT32_C(0x2e09e9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e09ec): { /* push 1 */ tick(s,UINT32_C(0x2e09ec),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e09ee): { /* push 0x9a0 */ tick(s,UINT32_C(0x2e09ee),3); push(s,UINT32_C(0x9a0),16); }
case UINT32_C(0x2e09f1): { /* lea bx, [0x25b8] */ tick(s,UINT32_C(0x2e09f1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x25b8))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e09f5): { /* lea ax, [0xc750] */ tick(s,UINT32_C(0x2e09f5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc750))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e09f9): { /* mov dx, word ptr [0xcf82] */ tick(s,UINT32_C(0x2e09f9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcf82))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e09fd): { /* lcall 0x178, 0x2b6 */ tick(s,UINT32_C(0x2e09fd),5); uint32_t selector=UINT32_C(0x178),offset=UINT32_C(0x2b6);push(s,s->seg[CS],16);push(s,UINT32_C(0xa02),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0a02): { /* or ax, ax */ tick(s,UINT32_C(0x2e0a02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a04): { /* jg 0x2e0a12 */ tick(s,UINT32_C(0x2e0a04),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2e0a12))&65535u));return;} }
case UINT32_C(0x2e0a06): { /* lea bx, [0x1baf] */ tick(s,UINT32_C(0x2e0a06),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1baf))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a0a): { /* lea ax, [0xc750] */ tick(s,UINT32_C(0x2e0a0a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc750))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a0e): { /* push cs */ tick(s,UINT32_C(0x2e0a0e),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0a0f): { /* call 0x2e034e */ tick(s,UINT32_C(0x2e0a0f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e034e))&65535u));push(s,UINT32_C(0xa12),16);s->ip=target;return; }
case UINT32_C(0x2e0a12): { /* lea bx, [0x25ba] */ tick(s,UINT32_C(0x2e0a12),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x25ba))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a16): { /* lea ax, [0xceba] */ tick(s,UINT32_C(0x2e0a16),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffceba))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a1a): { /* mov dx, word ptr [0xcf82] */ tick(s,UINT32_C(0x2e0a1a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcf82))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a1e): { /* lcall 0x178, 0x464 */ tick(s,UINT32_C(0x2e0a1e),5); uint32_t selector=UINT32_C(0x178),offset=UINT32_C(0x464);push(s,s->seg[CS],16);push(s,UINT32_C(0xa23),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0a23): { /* or ax, ax */ tick(s,UINT32_C(0x2e0a23),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a25): { /* jg 0x2e0a33 */ tick(s,UINT32_C(0x2e0a25),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2e0a33))&65535u));return;} }
case UINT32_C(0x2e0a27): { /* lea bx, [0x1bbd] */ tick(s,UINT32_C(0x2e0a27),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1bbd))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a2b): { /* lea ax, [0xceba] */ tick(s,UINT32_C(0x2e0a2b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffceba))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a2f): { /* push cs */ tick(s,UINT32_C(0x2e0a2f),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0a30): { /* call 0x2e034e */ tick(s,UINT32_C(0x2e0a30),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e034e))&65535u));push(s,UINT32_C(0xa33),16);s->ip=target;return; }
case UINT32_C(0x2e0a33): { /* leave  */ tick(s,UINT32_C(0x2e0a33),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a34): { /* retf  */ tick(s,UINT32_C(0x2e0a34),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0a35): { /* nop  */ tick(s,UINT32_C(0x2e0a35),1);  }
case UINT32_C(0x2e0a36): { /* cmp byte ptr [0x1a2a], 0 */ tick(s,UINT32_C(0x2e0a36),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0a3b): { /* je 0x2e0a58 */ tick(s,UINT32_C(0x2e0a3b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0a58))&65535u));return;} }
case UINT32_C(0x2e0a3d): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x2e0a3d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0a42): { /* je 0x2e0a4a */ tick(s,UINT32_C(0x2e0a42),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0a4a))&65535u));return;} }
case UINT32_C(0x2e0a44): { /* mov ax, 0x1bd4 */ tick(s,UINT32_C(0x2e0a44),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1bd4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a47): { /* jmp 0x2e0a4d */ if(rd(s,UINT32_C(0x2e0a47),16)==0x9090){record_tick(s,UINT32_C(0x2e0a47));record_tick(s,UINT32_C(0x2e0a48));s->ip=UINT32_C(0x2e0a49);return;}tick(s,UINT32_C(0x2e0a47),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0a4d))&65535u));return; }
case UINT32_C(0x2e0a49): { /* nop  */ tick(s,UINT32_C(0x2e0a49),1);  }
case UINT32_C(0x2e0a4a): { /* mov ax, 0x1bd9 */ tick(s,UINT32_C(0x2e0a4a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1bd9)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a4d): { /* lea bx, [0xc750] */ tick(s,UINT32_C(0x2e0a4d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc750))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a51): { /* push cs */ tick(s,UINT32_C(0x2e0a51),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0a52): { /* call 0x2e01dc */ tick(s,UINT32_C(0x2e0a52),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e01dc))&65535u));push(s,UINT32_C(0xa55),16);s->ip=target;return; }
case UINT32_C(0x2e0a55): { /* jmp 0x2e0a73 */ if(rd(s,UINT32_C(0x2e0a55),16)==0x9090){record_tick(s,UINT32_C(0x2e0a55));record_tick(s,UINT32_C(0x2e0a56));s->ip=UINT32_C(0x2e0a57);return;}tick(s,UINT32_C(0x2e0a55),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0a73))&65535u));return; }
case UINT32_C(0x2e0a57): { /* nop  */ tick(s,UINT32_C(0x2e0a57),1);  }
case UINT32_C(0x2e0a58): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x2e0a58),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0a5d): { /* je 0x2e0a64 */ tick(s,UINT32_C(0x2e0a5d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0a64))&65535u));return;} }
case UINT32_C(0x2e0a5f): { /* mov ax, 0x1bde */ tick(s,UINT32_C(0x2e0a5f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1bde)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a62): { /* jmp 0x2e0a67 */ if(rd(s,UINT32_C(0x2e0a62),16)==0x9090){record_tick(s,UINT32_C(0x2e0a62));record_tick(s,UINT32_C(0x2e0a63));s->ip=UINT32_C(0x2e0a64);return;}tick(s,UINT32_C(0x2e0a62),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0a67))&65535u));return; }
case UINT32_C(0x2e0a64): { /* mov ax, 0x1be3 */ tick(s,UINT32_C(0x2e0a64),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1be3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a67): { /* push ax */ tick(s,UINT32_C(0x2e0a67),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0a68): { /* push 0xc750 */ tick(s,UINT32_C(0x2e0a68),3); push(s,UINT32_C(0xc750),16); }
case UINT32_C(0x2e0a6b): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x2e0a6b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0xa70),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0a70): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0a70),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a73): { /* push 0x1be8 */ tick(s,UINT32_C(0x2e0a73),3); push(s,UINT32_C(0x1be8),16); }
case UINT32_C(0x2e0a76): { /* push 0xc750 */ tick(s,UINT32_C(0x2e0a76),3); push(s,UINT32_C(0xc750),16); }
case UINT32_C(0x2e0a79): { /* lcall 0x218, 0x938 */ tick(s,UINT32_C(0x2e0a79),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x938);push(s,s->seg[CS],16);push(s,UINT32_C(0xa7e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0a7e): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0a7e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a81): { /* mov word ptr [0x25b8], ax */ tick(s,UINT32_C(0x2e0a81),3); wr(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0a84): { /* or ax, ax */ tick(s,UINT32_C(0x2e0a84),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a86): { /* jne 0x2e0a9f */ tick(s,UINT32_C(0x2e0a86),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0a9f))&65535u));return;} }
case UINT32_C(0x2e0a88): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x2e0a88),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0a8d): { /* je 0x2e0a94 */ tick(s,UINT32_C(0x2e0a8d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0a94))&65535u));return;} }
case UINT32_C(0x2e0a8f): { /* mov bx, 0x1bec */ tick(s,UINT32_C(0x2e0a8f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1bec)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a92): { /* jmp 0x2e0a97 */ if(rd(s,UINT32_C(0x2e0a92),16)==0x9090){record_tick(s,UINT32_C(0x2e0a92));record_tick(s,UINT32_C(0x2e0a93));s->ip=UINT32_C(0x2e0a94);return;}tick(s,UINT32_C(0x2e0a92),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0a97))&65535u));return; }
case UINT32_C(0x2e0a94): { /* mov bx, 0x1bff */ tick(s,UINT32_C(0x2e0a94),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1bff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a97): { /* lea ax, [0xc750] */ tick(s,UINT32_C(0x2e0a97),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc750))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0a9b): { /* push cs */ tick(s,UINT32_C(0x2e0a9b),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0a9c): { /* call 0x2e034e */ tick(s,UINT32_C(0x2e0a9c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e034e))&65535u));push(s,UINT32_C(0xa9f),16);s->ip=target;return; }
case UINT32_C(0x2e0a9f): { /* push 0x800 */ tick(s,UINT32_C(0x2e0a9f),3); push(s,UINT32_C(0x800),16); }
case UINT32_C(0x2e0aa2): { /* push 0 */ tick(s,UINT32_C(0x2e0aa2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2e0aa4): { /* push 0 */ tick(s,UINT32_C(0x2e0aa4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2e0aa6): { /* push word ptr [0x25b8] */ tick(s,UINT32_C(0x2e0aa6),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),16); }
case UINT32_C(0x2e0aaa): { /* lcall 0x218, 0x134a */ tick(s,UINT32_C(0x2e0aaa),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x134a);push(s,s->seg[CS],16);push(s,UINT32_C(0xaaf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0aaf): { /* leave  */ tick(s,UINT32_C(0x2e0aaf),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ab0): { /* retf  */ tick(s,UINT32_C(0x2e0ab0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0ab1): { /* nop  */ tick(s,UINT32_C(0x2e0ab1),1);  }
case UINT32_C(0x2e0ab2): { /* push bp */ tick(s,UINT32_C(0x2e0ab2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0ab3): { /* mov bp, sp */ tick(s,UINT32_C(0x2e0ab3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ab5): { /* push ax */ tick(s,UINT32_C(0x2e0ab5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0ab6): { /* push bx */ tick(s,UINT32_C(0x2e0ab6),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0ab7): { /* cmp byte ptr [0x1a2a], 0 */ tick(s,UINT32_C(0x2e0ab7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0abc): { /* je 0x2e0ad6 */ tick(s,UINT32_C(0x2e0abc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0ad6))&65535u));return;} }
case UINT32_C(0x2e0abe): { /* cmp byte ptr [0x1a2b], 0 */ tick(s,UINT32_C(0x2e0abe),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0ac3): { /* jne 0x2e0ad3 */ tick(s,UINT32_C(0x2e0ac3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0ad3))&65535u));return;} }
case UINT32_C(0x2e0ac5): { /* lea bx, [0xc750] */ tick(s,UINT32_C(0x2e0ac5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc750))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ac9): { /* lea ax, [0xceba] */ tick(s,UINT32_C(0x2e0ac9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffceba))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0acd): { /* mov dl, 1 */ tick(s,UINT32_C(0x2e0acd),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0acf): { /* push cs */ tick(s,UINT32_C(0x2e0acf),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0ad0): { /* call 0x2e0318 */ tick(s,UINT32_C(0x2e0ad0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0318))&65535u));push(s,UINT32_C(0xad3),16);s->ip=target;return; }
case UINT32_C(0x2e0ad3): { /* leave  */ tick(s,UINT32_C(0x2e0ad3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ad4): { /* retf  */ tick(s,UINT32_C(0x2e0ad4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0ad5): { /* nop  */ tick(s,UINT32_C(0x2e0ad5),1);  }
case UINT32_C(0x2e0ad6): { /* cmp byte ptr [0x1a29], 0 */ tick(s,UINT32_C(0x2e0ad6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a29))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0adb): { /* je 0x2e0b02 */ tick(s,UINT32_C(0x2e0adb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0b02))&65535u));return;} }
case UINT32_C(0x2e0add): { /* cmp byte ptr [0x1a2b], 0 */ tick(s,UINT32_C(0x2e0add),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0ae2): { /* jne 0x2e0af2 */ tick(s,UINT32_C(0x2e0ae2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0af2))&65535u));return;} }
case UINT32_C(0x2e0ae4): { /* lea bx, [0x9bb0] */ tick(s,UINT32_C(0x2e0ae4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffff9bb0))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ae8): { /* lea ax, [0xceba] */ tick(s,UINT32_C(0x2e0ae8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffceba))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0aec): { /* mov dl, 1 */ tick(s,UINT32_C(0x2e0aec),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0aee): { /* push cs */ tick(s,UINT32_C(0x2e0aee),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0aef): { /* call 0x2e0318 */ tick(s,UINT32_C(0x2e0aef),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0318))&65535u));push(s,UINT32_C(0xaf2),16);s->ip=target;return; }
case UINT32_C(0x2e0af2): { /* lea bx, [0x9bb0] */ tick(s,UINT32_C(0x2e0af2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffff9bb0))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0af6): { /* lea ax, [0xc750] */ tick(s,UINT32_C(0x2e0af6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc750))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0afa): { /* mov dl, 1 */ tick(s,UINT32_C(0x2e0afa),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0afc): { /* push cs */ tick(s,UINT32_C(0x2e0afc),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0afd): { /* call 0x2e0318 */ tick(s,UINT32_C(0x2e0afd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0318))&65535u));push(s,UINT32_C(0xb00),16);s->ip=target;return; }
case UINT32_C(0x2e0b00): { /* leave  */ tick(s,UINT32_C(0x2e0b00),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0b01): { /* retf  */ tick(s,UINT32_C(0x2e0b01),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0b02): { /* cmp byte ptr [0x1a2b], 0 */ tick(s,UINT32_C(0x2e0b02),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0b07): { /* je 0x2e0b1a */ tick(s,UINT32_C(0x2e0b07),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0b1a))&65535u));return;} }
case UINT32_C(0x2e0b09): { /* lea bx, [0xceba] */ tick(s,UINT32_C(0x2e0b09),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffceba))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0b0d): { /* lea ax, [0xc750] */ tick(s,UINT32_C(0x2e0b0d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc750))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0b11): { /* mov dl, 1 */ tick(s,UINT32_C(0x2e0b11),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0b13): { /* push cs */ tick(s,UINT32_C(0x2e0b13),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0b14): { /* call 0x2e0318 */ tick(s,UINT32_C(0x2e0b14),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0318))&65535u));push(s,UINT32_C(0xb17),16);s->ip=target;return; }
case UINT32_C(0x2e0b17): { /* leave  */ tick(s,UINT32_C(0x2e0b17),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0b18): { /* retf  */ tick(s,UINT32_C(0x2e0b18),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0b19): { /* nop  */ tick(s,UINT32_C(0x2e0b19),1);  }
case UINT32_C(0x2e0b1a): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2e0b1a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0b1e): { /* je 0x2e0b48 */ tick(s,UINT32_C(0x2e0b1e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0b48))&65535u));return;} }
case UINT32_C(0x2e0b20): { /* cmp byte ptr [0x1a2d], 0 */ tick(s,UINT32_C(0x2e0b20),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2d))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0b25): { /* jne 0x2e0b48 */ tick(s,UINT32_C(0x2e0b25),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0b48))&65535u));return;} }
case UINT32_C(0x2e0b27): { /* cmp byte ptr [0x1a2b], 0 */ tick(s,UINT32_C(0x2e0b27),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0b2c): { /* jne 0x2e0b38 */ tick(s,UINT32_C(0x2e0b2c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0b38))&65535u));return;} }
case UINT32_C(0x2e0b2e): { /* lea ax, [0xceba] */ tick(s,UINT32_C(0x2e0b2e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffceba))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0b32): { /* mov dl, 1 */ tick(s,UINT32_C(0x2e0b32),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0b34): { /* push cs */ tick(s,UINT32_C(0x2e0b34),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0b35): { /* call 0x2e0318 */ tick(s,UINT32_C(0x2e0b35),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0318))&65535u));push(s,UINT32_C(0xb38),16);s->ip=target;return; }
case UINT32_C(0x2e0b38): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0b38),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0b3b): { /* lea ax, [0xc750] */ tick(s,UINT32_C(0x2e0b3b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc750))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0b3f): { /* mov dl, 1 */ tick(s,UINT32_C(0x2e0b3f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0b41): { /* push cs */ tick(s,UINT32_C(0x2e0b41),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0b42): { /* call 0x2e0318 */ tick(s,UINT32_C(0x2e0b42),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0318))&65535u));push(s,UINT32_C(0xb45),16);s->ip=target;return; }
case UINT32_C(0x2e0b45): { /* leave  */ tick(s,UINT32_C(0x2e0b45),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0b46): { /* retf  */ tick(s,UINT32_C(0x2e0b46),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0b47): { /* nop  */ tick(s,UINT32_C(0x2e0b47),1);  }
case UINT32_C(0x2e0b48): { /* push 0x1c0f */ tick(s,UINT32_C(0x2e0b48),3); push(s,UINT32_C(0x1c0f),16); }
case UINT32_C(0x2e0b4b): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0b4b),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e0b4e): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0b4e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0xb53),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0b53): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0b53),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0b56): { /* push cs */ tick(s,UINT32_C(0x2e0b56),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0b57): { /* call 0x2e0004 */ tick(s,UINT32_C(0x2e0b57),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0004))&65535u));push(s,UINT32_C(0xb5a),16);s->ip=target;return; }
case UINT32_C(0x2e0b5a): { /* push 1 */ tick(s,UINT32_C(0x2e0b5a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e0b5c): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x2e0b5c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0xb61),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0b61): { /* leave  */ tick(s,UINT32_C(0x2e0b61),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0b62): { /* retf  */ tick(s,UINT32_C(0x2e0b62),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0b63): { /* nop  */ tick(s,UINT32_C(0x2e0b63),1);  }
case UINT32_C(0x2e0b64): { /* enter 0x42, 0 */ tick(s,UINT32_C(0x2e0b64),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-66); }
case UINT32_C(0x2e0b68): { /* push dx */ tick(s,UINT32_C(0x2e0b68),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0b69): { /* push ax */ tick(s,UINT32_C(0x2e0b69),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0b6a): { /* push bx */ tick(s,UINT32_C(0x2e0b6a),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0b6b): { /* cmp byte ptr [0x25c2], 0 */ tick(s,UINT32_C(0x2e0b6b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0b70): { /* jne 0x2e0b75 */ tick(s,UINT32_C(0x2e0b70),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0b75))&65535u));return;} }
case UINT32_C(0x2e0b72): { /* jmp 0x2e0c26 */ tick(s,UINT32_C(0x2e0b72),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0c26))&65535u));return; }
case UINT32_C(0x2e0b75): { /* cmp byte ptr [0x1a28], 0 */ tick(s,UINT32_C(0x2e0b75),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a28))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0b7a): { /* jne 0x2e0b7f */ tick(s,UINT32_C(0x2e0b7a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0b7f))&65535u));return;} }
case UINT32_C(0x2e0b7c): { /* jmp 0x2e0c0c */ tick(s,UINT32_C(0x2e0b7c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0c0c))&65535u));return; }
case UINT32_C(0x2e0b7f): { /* cmp byte ptr [0x1a29], 0 */ tick(s,UINT32_C(0x2e0b7f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a29))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0b84): { /* je 0x2e0b94 */ tick(s,UINT32_C(0x2e0b84),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0b94))&65535u));return;} }
case UINT32_C(0x2e0b86): { /* mov bx, ax */ tick(s,UINT32_C(0x2e0b86),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0b88): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x2e0b88),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0b8b): { /* mov dl, 1 */ tick(s,UINT32_C(0x2e0b8b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0b8d): { /* push cs */ tick(s,UINT32_C(0x2e0b8d),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0b8e): { /* call 0x2e0318 */ tick(s,UINT32_C(0x2e0b8e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0318))&65535u));push(s,UINT32_C(0xb91),16);s->ip=target;return; }
case UINT32_C(0x2e0b91): { /* jmp 0x2e0bcc */ if(rd(s,UINT32_C(0x2e0b91),16)==0x9090){record_tick(s,UINT32_C(0x2e0b91));record_tick(s,UINT32_C(0x2e0b92));s->ip=UINT32_C(0x2e0b93);return;}tick(s,UINT32_C(0x2e0b91),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0bcc))&65535u));return; }
case UINT32_C(0x2e0b93): { /* nop  */ tick(s,UINT32_C(0x2e0b93),1);  }
case UINT32_C(0x2e0b94): { /* cmp byte ptr [bp - 0x44], 0 */ tick(s,UINT32_C(0x2e0b94),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffbc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0b98): { /* je 0x2e0bb0 */ tick(s,UINT32_C(0x2e0b98),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0bb0))&65535u));return;} }
case UINT32_C(0x2e0b9a): { /* cmp byte ptr [0x1a2d], 0 */ tick(s,UINT32_C(0x2e0b9a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1a2d))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0b9f): { /* jne 0x2e0bb0 */ tick(s,UINT32_C(0x2e0b9f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0bb0))&65535u));return;} }
case UINT32_C(0x2e0ba1): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x2e0ba1),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ba4): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x2e0ba4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ba7): { /* mov dl, 1 */ tick(s,UINT32_C(0x2e0ba7),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0ba9): { /* push cs */ tick(s,UINT32_C(0x2e0ba9),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0baa): { /* call 0x2e0318 */ tick(s,UINT32_C(0x2e0baa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0318))&65535u));push(s,UINT32_C(0xbad),16);s->ip=target;return; }
case UINT32_C(0x2e0bad): { /* jmp 0x2e0bcc */ if(rd(s,UINT32_C(0x2e0bad),16)==0x9090){record_tick(s,UINT32_C(0x2e0bad));record_tick(s,UINT32_C(0x2e0bae));s->ip=UINT32_C(0x2e0baf);return;}tick(s,UINT32_C(0x2e0bad),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0bcc))&65535u));return; }
case UINT32_C(0x2e0baf): { /* nop  */ tick(s,UINT32_C(0x2e0baf),1);  }
case UINT32_C(0x2e0bb0): { /* push 0x1c33 */ tick(s,UINT32_C(0x2e0bb0),3); push(s,UINT32_C(0x1c33),16); }
case UINT32_C(0x2e0bb3): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0bb3),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e0bb6): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0bb6),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0xbbb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0bbb): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0bbb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0bbe): { /* push cs */ tick(s,UINT32_C(0x2e0bbe),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0bbf): { /* call 0x2e0004 */ tick(s,UINT32_C(0x2e0bbf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0004))&65535u));push(s,UINT32_C(0xbc2),16);s->ip=target;return; }
case UINT32_C(0x2e0bc2): { /* push 1 */ tick(s,UINT32_C(0x2e0bc2),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e0bc4): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x2e0bc4),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0xbc9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0bc9): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0bc9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0bcc): { /* lea bx, [bp - 0x42] */ tick(s,UINT32_C(0x2e0bcc),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0bcf): { /* lea ax, [0x1c54] */ tick(s,UINT32_C(0x2e0bcf),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1c54))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0bd3): { /* push cs */ tick(s,UINT32_C(0x2e0bd3),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0bd4): { /* call 0x2e01dc */ tick(s,UINT32_C(0x2e0bd4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e01dc))&65535u));push(s,UINT32_C(0xbd7),16);s->ip=target;return; }
case UINT32_C(0x2e0bd7): { /* push 0x1c59 */ tick(s,UINT32_C(0x2e0bd7),3); push(s,UINT32_C(0x1c59),16); }
case UINT32_C(0x2e0bda): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x2e0bda),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0bdd): { /* push ax */ tick(s,UINT32_C(0x2e0bdd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0bde): { /* lcall 0x218, 0x938 */ tick(s,UINT32_C(0x2e0bde),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x938);push(s,s->seg[CS],16);push(s,UINT32_C(0xbe3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0be3): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0be3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0be6): { /* mov word ptr [0x25b6], ax */ tick(s,UINT32_C(0x2e0be6),3); wr(s,(sb(s,3)+((UINT32_C(0x25b6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0be9): { /* or ax, ax */ tick(s,UINT32_C(0x2e0be9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0beb): { /* jne 0x2e0c09 */ tick(s,UINT32_C(0x2e0beb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0c09))&65535u));return;} }
case UINT32_C(0x2e0bed): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x2e0bed),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0bf0): { /* push ax */ tick(s,UINT32_C(0x2e0bf0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0bf1): { /* push 0x1c5b */ tick(s,UINT32_C(0x2e0bf1),3); push(s,UINT32_C(0x1c5b),16); }
case UINT32_C(0x2e0bf4): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0bf4),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e0bf7): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0bf7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0xbfc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0bfc): { /* add sp, 6 */ tick(s,UINT32_C(0x2e0bfc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0bff): { /* push 1 */ tick(s,UINT32_C(0x2e0bff),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e0c01): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x2e0c01),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0xc06),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0c06): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0c06),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0c09): { /* jmp 0x2e0c23 */ if(rd(s,UINT32_C(0x2e0c09),16)==0x9090){record_tick(s,UINT32_C(0x2e0c09));record_tick(s,UINT32_C(0x2e0c0a));s->ip=UINT32_C(0x2e0c0b);return;}tick(s,UINT32_C(0x2e0c09),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0c23))&65535u));return; }
case UINT32_C(0x2e0c0b): { /* nop  */ tick(s,UINT32_C(0x2e0c0b),1);  }
case UINT32_C(0x2e0c0c): { /* mov word ptr [0x25b6], 0x400c */ tick(s,UINT32_C(0x2e0c0c),6); wr(s,(sb(s,3)+((UINT32_C(0x25b6))&65535u)),UINT32_C(0x400c),16); }
case UINT32_C(0x2e0c12): { /* mov al, byte ptr [0x4013] */ tick(s,UINT32_C(0x2e0c12),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4013))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0c15): { /* sub ah, ah */ tick(s,UINT32_C(0x2e0c15),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e0c17): { /* push ax */ tick(s,UINT32_C(0x2e0c17),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0c18): { /* lcall 0x218, 0xf90 */ tick(s,UINT32_C(0x2e0c18),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xf90);push(s,s->seg[CS],16);push(s,UINT32_C(0xc1d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0c1d): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0c1d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0c20): { /* mov byte ptr [0x25c4], al */ tick(s,UINT32_C(0x2e0c20),3); wr(s,(sb(s,3)+((UINT32_C(0x25c4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e0c23): { /* jmp 0x2e0c3d */ if(rd(s,UINT32_C(0x2e0c23),16)==0x9090){record_tick(s,UINT32_C(0x2e0c23));record_tick(s,UINT32_C(0x2e0c24));s->ip=UINT32_C(0x2e0c25);return;}tick(s,UINT32_C(0x2e0c23),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0c3d))&65535u));return; }
case UINT32_C(0x2e0c25): { /* nop  */ tick(s,UINT32_C(0x2e0c25),1);  }
case UINT32_C(0x2e0c26): { /* mov word ptr [0x25b6], 0x400c */ tick(s,UINT32_C(0x2e0c26),6); wr(s,(sb(s,3)+((UINT32_C(0x25b6))&65535u)),UINT32_C(0x400c),16); }
case UINT32_C(0x2e0c2c): { /* mov al, byte ptr [0x4013] */ tick(s,UINT32_C(0x2e0c2c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4013))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0c2f): { /* sub ah, ah */ tick(s,UINT32_C(0x2e0c2f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2e0c31): { /* push ax */ tick(s,UINT32_C(0x2e0c31),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0c32): { /* lcall 0x218, 0xf90 */ tick(s,UINT32_C(0x2e0c32),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xf90);push(s,s->seg[CS],16);push(s,UINT32_C(0xc37),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0c37): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0c37),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0c3a): { /* mov byte ptr [0x25c4], al */ tick(s,UINT32_C(0x2e0c3a),3); wr(s,(sb(s,3)+((UINT32_C(0x25c4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e0c3d): { /* leave  */ tick(s,UINT32_C(0x2e0c3d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0c3e): { /* retf 2 */ tick(s,UINT32_C(0x2e0c3e),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x2e0c41): { /* leave  */ tick(s,UINT32_C(0x2e0c41),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0c42): { /* retf 2 */ tick(s,UINT32_C(0x2e0c42),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x2e0c45): { /* nop  */ tick(s,UINT32_C(0x2e0c45),1);  }
case UINT32_C(0x2e0c46): { /* push 0 */ tick(s,UINT32_C(0x2e0c46),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2e0c48): { /* push 0 */ tick(s,UINT32_C(0x2e0c48),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2e0c4a): { /* push 0 */ tick(s,UINT32_C(0x2e0c4a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2e0c4c): { /* mov ax, word ptr [0x25be] */ tick(s,UINT32_C(0x2e0c4c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25be))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0c4f): { /* mov word ptr [0x25b2], ax */ tick(s,UINT32_C(0x2e0c4f),3); wr(s,(sb(s,3)+((UINT32_C(0x25b2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0c52): { /* push ax */ tick(s,UINT32_C(0x2e0c52),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0c53): { /* lcall 0x218, 0x1096 */ tick(s,UINT32_C(0x2e0c53),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1096);push(s,s->seg[CS],16);push(s,UINT32_C(0xc58),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0c58): { /* add sp, 8 */ tick(s,UINT32_C(0x2e0c58),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0c5b): { /* retf  */ tick(s,UINT32_C(0x2e0c5b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0c5c): { /* push bp */ tick(s,UINT32_C(0x2e0c5c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0c5d): { /* mov bp, sp */ tick(s,UINT32_C(0x2e0c5d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0c5f): { /* push bx */ tick(s,UINT32_C(0x2e0c5f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0c60): { /* push ax */ tick(s,UINT32_C(0x2e0c60),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0c61): { /* cmp byte ptr [bx], 0x2d */ tick(s,UINT32_C(0x2e0c61),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0c64): { /* je 0x2e0c6b */ tick(s,UINT32_C(0x2e0c64),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0c6b))&65535u));return;} }
case UINT32_C(0x2e0c66): { /* cmp byte ptr [bx], 0x2f */ tick(s,UINT32_C(0x2e0c66),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0c69): { /* jne 0x2e0c85 */ tick(s,UINT32_C(0x2e0c69),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0c85))&65535u));return;} }
case UINT32_C(0x2e0c6b): { /* push ax */ tick(s,UINT32_C(0x2e0c6b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0c6c): { /* push 0x1c82 */ tick(s,UINT32_C(0x2e0c6c),3); push(s,UINT32_C(0x1c82),16); }
case UINT32_C(0x2e0c6f): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0c6f),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e0c72): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0c72),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0xc77),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0c77): { /* add sp, 6 */ tick(s,UINT32_C(0x2e0c77),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0c7a): { /* push cs */ tick(s,UINT32_C(0x2e0c7a),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0c7b): { /* call 0x2e0004 */ tick(s,UINT32_C(0x2e0c7b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0004))&65535u));push(s,UINT32_C(0xc7e),16);s->ip=target;return; }
case UINT32_C(0x2e0c7e): { /* push 1 */ tick(s,UINT32_C(0x2e0c7e),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e0c80): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x2e0c80),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0xc85),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0c85): { /* leave  */ tick(s,UINT32_C(0x2e0c85),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0c86): { /* retf  */ tick(s,UINT32_C(0x2e0c86),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2e0c87): { /* nop  */ tick(s,UINT32_C(0x2e0c87),1);  }
case UINT32_C(0x2e0c88): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x2e0c88),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x2e0c8c): { /* push dx */ tick(s,UINT32_C(0x2e0c8c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0c8d): { /* push ax */ tick(s,UINT32_C(0x2e0c8d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0c8e): { /* push bx */ tick(s,UINT32_C(0x2e0c8e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0c8f): { /* push si */ tick(s,UINT32_C(0x2e0c8f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0c90): { /* mov byte ptr [bp - 8], 1 */ tick(s,UINT32_C(0x2e0c90),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0c94): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2e0c94),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2e0c99): { /* mov byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x2e0c99),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e0c9d): { /* mov ax, word ptr [0xcaea] */ tick(s,UINT32_C(0x2e0c9d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcaea))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ca0): { /* mov bx, word ptr [0xcefc] */ tick(s,UINT32_C(0x2e0ca0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcefc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ca4): { /* lea dx, [0x1ca1] */ tick(s,UINT32_C(0x2e0ca4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1ca1))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ca8): { /* push cs */ tick(s,UINT32_C(0x2e0ca8),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0ca9): { /* call 0x2e003e */ tick(s,UINT32_C(0x2e0ca9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e003e))&65535u));push(s,UINT32_C(0xcac),16);s->ip=target;return; }
case UINT32_C(0x2e0cac): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2e0cac),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0caf): { /* inc ax */ tick(s,UINT32_C(0x2e0caf),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0cb0): { /* jne 0x2e0cb5 */ tick(s,UINT32_C(0x2e0cb0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0cb5))&65535u));return;} }
case UINT32_C(0x2e0cb2): { /* jmp 0x2e102c */ tick(s,UINT32_C(0x2e0cb2),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e102c))&65535u));return; }
case UINT32_C(0x2e0cb5): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0cb5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0cb8): { /* jmp 0x2e0faa */ tick(s,UINT32_C(0x2e0cb8),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e0faa))&65535u));return; }
case UINT32_C(0x2e0cbb): { /* nop  */ tick(s,UINT32_C(0x2e0cbb),1);  }
case UINT32_C(0x2e0cbc): { /* push word ptr [0xc840] */ tick(s,UINT32_C(0x2e0cbc),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffc840))&65535u)),16),16); }
case UINT32_C(0x2e0cc0): { /* push word ptr [0xcf82] */ tick(s,UINT32_C(0x2e0cc0),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffcf82))&65535u)),16),16); }
case UINT32_C(0x2e0cc4): { /* push 0x1958 */ tick(s,UINT32_C(0x2e0cc4),3); push(s,UINT32_C(0x1958),16); }
case UINT32_C(0x2e0cc7): { /* push 0x1cbf */ tick(s,UINT32_C(0x2e0cc7),3); push(s,UINT32_C(0x1cbf),16); }
case UINT32_C(0x2e0cca): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0cca),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e0ccd): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0ccd),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0xcd2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0cd2): { /* add sp, 0xa */ tick(s,UINT32_C(0x2e0cd2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0cd5): { /* push 0x1982 */ tick(s,UINT32_C(0x2e0cd5),3); push(s,UINT32_C(0x1982),16); }
case UINT32_C(0x2e0cd8): { /* push 0x1cc9 */ tick(s,UINT32_C(0x2e0cd8),3); push(s,UINT32_C(0x1cc9),16); }
case UINT32_C(0x2e0cdb): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0cdb),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e0cde): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0cde),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0xce3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0ce3): { /* add sp, 6 */ tick(s,UINT32_C(0x2e0ce3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ce6): { /* push 0x1a0e */ tick(s,UINT32_C(0x2e0ce6),3); push(s,UINT32_C(0x1a0e),16); }
case UINT32_C(0x2e0ce9): { /* push 0x19b2 */ tick(s,UINT32_C(0x2e0ce9),3); push(s,UINT32_C(0x19b2),16); }
case UINT32_C(0x2e0cec): { /* push 0x1ccd */ tick(s,UINT32_C(0x2e0cec),3); push(s,UINT32_C(0x1ccd),16); }
case UINT32_C(0x2e0cef): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0cef),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e0cf2): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0cf2),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0xcf7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0cf7): { /* add sp, 8 */ tick(s,UINT32_C(0x2e0cf7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0cfa): { /* push 0x19c8 */ tick(s,UINT32_C(0x2e0cfa),3); push(s,UINT32_C(0x19c8),16); }
case UINT32_C(0x2e0cfd): { /* push 0x1cd5 */ tick(s,UINT32_C(0x2e0cfd),3); push(s,UINT32_C(0x1cd5),16); }
case UINT32_C(0x2e0d00): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0d00),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e0d03): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0d03),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0xd08),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0d08): { /* add sp, 6 */ tick(s,UINT32_C(0x2e0d08),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0d0b): { /* push 0 */ tick(s,UINT32_C(0x2e0d0b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2e0d0d): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x2e0d0d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0xd12),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0d12): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0d12),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0d15): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0d15),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0d18): { /* mov byte ptr [0x25c2], 1 */ tick(s,UINT32_C(0x2e0d18),5); wr(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0d1d): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0d1d),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0d20): { /* mov al, 1 */ tick(s,UINT32_C(0x2e0d20),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0d22): { /* mov byte ptr [0x1a28], al */ tick(s,UINT32_C(0x2e0d22),3); wr(s,(sb(s,3)+((UINT32_C(0x1a28))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e0d25): { /* mov byte ptr [0x25c2], al */ tick(s,UINT32_C(0x2e0d25),3); wr(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e0d28): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0d28),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0d2b): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0d2b),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0d2e): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0d2e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0d31): { /* nop  */ tick(s,UINT32_C(0x2e0d31),1);  }
case UINT32_C(0x2e0d32): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0d32),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0d35): { /* mov bx, word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0d35),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0d39): { /* push cs */ tick(s,UINT32_C(0x2e0d39),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0d3a): { /* call 0x2e0c5c */ tick(s,UINT32_C(0x2e0d3a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0c5c))&65535u));push(s,UINT32_C(0xd3d),16);s->ip=target;return; }
case UINT32_C(0x2e0d3d): { /* push word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0d3d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16),16); }
case UINT32_C(0x2e0d41): { /* push 0xc750 */ tick(s,UINT32_C(0x2e0d41),3); push(s,UINT32_C(0xc750),16); }
case UINT32_C(0x2e0d44): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e0d44),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0xd49),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0d49): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0d49),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0d4c): { /* mov byte ptr [0x1a2a], 1 */ tick(s,UINT32_C(0x2e0d4c),5); wr(s,(sb(s,3)+((UINT32_C(0x1a2a))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0d51): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0d51),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0d54): { /* mov word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x2e0d54),6); wr(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),UINT32_C(0x1),16); }
s->ip=UINT32_C(0x2e0d5a);return;
case UINT32_C(0x2e0d56): { /* enter 0x125, 0 */ tick(s,UINT32_C(0x2e0d56),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-293); }
case UINT32_C(0x2e0d5a): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0d5a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0d5d): { /* nop  */ tick(s,UINT32_C(0x2e0d5d),1);  }
case UINT32_C(0x2e0d5e): { /* mov byte ptr [0x1a2c], 1 */ tick(s,UINT32_C(0x2e0d5e),5); wr(s,(sb(s,3)+((UINT32_C(0x1a2c))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0d63): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0d63),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0d66): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0d66),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0d69): { /* mov bx, word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0d69),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0d6d): { /* push cs */ tick(s,UINT32_C(0x2e0d6d),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0d6e): { /* call 0x2e0c5c */ tick(s,UINT32_C(0x2e0d6e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0c5c))&65535u));push(s,UINT32_C(0xd71),16);s->ip=target;return; }
case UINT32_C(0x2e0d71): { /* push word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0d71),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16),16); }
case UINT32_C(0x2e0d75): { /* push 0xceba */ tick(s,UINT32_C(0x2e0d75),3); push(s,UINT32_C(0xceba),16); }
case UINT32_C(0x2e0d78): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e0d78),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0xd7d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0d7d): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0d7d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0d80): { /* mov byte ptr [0x1a2b], 1 */ tick(s,UINT32_C(0x2e0d80),5); wr(s,(sb(s,3)+((UINT32_C(0x1a2b))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0d85): { /* mov word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x2e0d85),6); wr(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),UINT32_C(0x1),16); }
s->ip=UINT32_C(0x2e0d8b);return;
case UINT32_C(0x2e0d87): { /* enter 0x125, 0 */ tick(s,UINT32_C(0x2e0d87),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-293); }
case UINT32_C(0x2e0d8b): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0d8b),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0d8e): { /* mov byte ptr [0x2588], 1 */ tick(s,UINT32_C(0x2e0d8e),5); wr(s,(sb(s,3)+((UINT32_C(0x2588))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0d93): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0d93),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0d96): { /* mov al, 1 */ tick(s,UINT32_C(0x2e0d96),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0d98): { /* mov byte ptr [0x1a2d], al */ tick(s,UINT32_C(0x2e0d98),3); wr(s,(sb(s,3)+((UINT32_C(0x1a2d))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e0d9b): { /* mov byte ptr [0x265e], al */ tick(s,UINT32_C(0x2e0d9b),3); wr(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2e0d9e): { /* cmp byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x2e0d9e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0da2): { /* je 0x2e0db9 */ tick(s,UINT32_C(0x2e0da2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0db9))&65535u));return;} }
case UINT32_C(0x2e0da4): { /* cmp word ptr [0x25c8], 2 */ tick(s,UINT32_C(0x2e0da4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0da9): { /* je 0x2e0db9 */ tick(s,UINT32_C(0x2e0da9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0db9))&65535u));return;} }
case UINT32_C(0x2e0dab): { /* push 0x1cda */ tick(s,UINT32_C(0x2e0dab),3); push(s,UINT32_C(0x1cda),16); }
case UINT32_C(0x2e0dae): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0dae),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e0db1): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0db1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0xdb6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0db6): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0db6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0db9): { /* mov word ptr [0x25c8], 2 */ tick(s,UINT32_C(0x2e0db9),6); wr(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),UINT32_C(0x2),16); }
s->ip=UINT32_C(0x2e0dbf);return;
case UINT32_C(0x2e0dbb): { /* enter 0x225, 0 */ tick(s,UINT32_C(0x2e0dbb),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-549); }
case UINT32_C(0x2e0dbf): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0dbf),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0dc2): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0dc2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0dc5): { /* mov bx, word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0dc5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0dc9): { /* push cs */ tick(s,UINT32_C(0x2e0dc9),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0dca): { /* call 0x2e0c5c */ tick(s,UINT32_C(0x2e0dca),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0c5c))&65535u));push(s,UINT32_C(0xdcd),16);s->ip=target;return; }
case UINT32_C(0x2e0dcd): { /* push word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0dcd),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16),16); }
case UINT32_C(0x2e0dd1): { /* push 0x9bb0 */ tick(s,UINT32_C(0x2e0dd1),3); push(s,UINT32_C(0x9bb0),16); }
case UINT32_C(0x2e0dd4): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e0dd4),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0xdd9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0dd9): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0dd9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ddc): { /* mov byte ptr [0x1a29], 1 */ tick(s,UINT32_C(0x2e0ddc),5); wr(s,(sb(s,3)+((UINT32_C(0x1a29))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0de1): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0de1),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0de4): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0de4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0de7): { /* mov bx, word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0de7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0deb): { /* push cs */ tick(s,UINT32_C(0x2e0deb),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0dec): { /* call 0x2e0c5c */ tick(s,UINT32_C(0x2e0dec),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0c5c))&65535u));push(s,UINT32_C(0xdef),16);s->ip=target;return; }
case UINT32_C(0x2e0def): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2e0def),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0df2): { /* push word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0df2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16),16); }
case UINT32_C(0x2e0df6): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0df6),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xdfb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0dfb): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0dfb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0dfe): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2e0dfe),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0e01): { /* push 0x1d0b */ tick(s,UINT32_C(0x2e0e01),3); push(s,UINT32_C(0x1d0b),16); }
case UINT32_C(0x2e0e04): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0e04),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xe09),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0e09): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0e09),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e0c): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0e0c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0e0f): { /* nop  */ tick(s,UINT32_C(0x2e0e0f),1);  }
case UINT32_C(0x2e0e10): { /* mov byte ptr [0x25cc], 0 */ tick(s,UINT32_C(0x2e0e10),5); wr(s,(sb(s,3)+((UINT32_C(0x25cc))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e0e15): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0e15),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0e18): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0e18),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e1b): { /* mov bx, word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0e1b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e1f): { /* push cs */ tick(s,UINT32_C(0x2e0e1f),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0e20): { /* call 0x2e0c5c */ tick(s,UINT32_C(0x2e0e20),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0c5c))&65535u));push(s,UINT32_C(0xe23),16);s->ip=target;return; }
case UINT32_C(0x2e0e23): { /* mov byte ptr [bp - 6], 1 */ tick(s,UINT32_C(0x2e0e23),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0e27): { /* mov bx, word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0e27),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e2b): { /* lcall 0x108, 0x978 */ tick(s,UINT32_C(0x2e0e2b),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x978);push(s,s->seg[CS],16);push(s,UINT32_C(0xe30),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0e30): { /* or al, al */ tick(s,UINT32_C(0x2e0e30),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0e32): { /* jne 0x2e0e53 */ tick(s,UINT32_C(0x2e0e32),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0e53))&65535u));return;} }
case UINT32_C(0x2e0e34): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0e34),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0e37): { /* push 0x1d0d */ tick(s,UINT32_C(0x2e0e37),3); push(s,UINT32_C(0x1d0d),16); }
case UINT32_C(0x2e0e3a): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0e3a),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e0e3d): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0e3d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0xe42),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0e42): { /* add sp, 6 */ tick(s,UINT32_C(0x2e0e42),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e45): { /* push cs */ tick(s,UINT32_C(0x2e0e45),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0e46): { /* call 0x2e0004 */ tick(s,UINT32_C(0x2e0e46),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0004))&65535u));push(s,UINT32_C(0xe49),16);s->ip=target;return; }
case UINT32_C(0x2e0e49): { /* push 1 */ tick(s,UINT32_C(0x2e0e49),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e0e4b): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x2e0e4b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0xe50),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0e50): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0e50),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e53): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0e53),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0e56): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0e56),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e59): { /* mov bx, word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0e59),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e5d): { /* push cs */ tick(s,UINT32_C(0x2e0e5d),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0e5e): { /* call 0x2e0c5c */ tick(s,UINT32_C(0x2e0e5e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0c5c))&65535u));push(s,UINT32_C(0xe61),16);s->ip=target;return; }
case UINT32_C(0x2e0e61): { /* push word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0e61),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16),16); }
case UINT32_C(0x2e0e65): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x2e0e65),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e68): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x2e0e68),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2e0e6b): { /* shl ax, 7 */ tick(s,UINT32_C(0x2e0e6b),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x7),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e6e): { /* add ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x2e0e6e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e71): { /* push ax */ tick(s,UINT32_C(0x2e0e71),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0e72): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x2e0e72),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0xe77),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0e77): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0e77),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e7a): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2e0e7a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e7d): { /* mov byte ptr [bx], 1 */ tick(s,UINT32_C(0x2e0e7d),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0e80): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0e80),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0e83): { /* nop  */ tick(s,UINT32_C(0x2e0e83),1);  }
case UINT32_C(0x2e0e84): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0e84),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e87): { /* mov bx, word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0e87),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e8b): { /* push cs */ tick(s,UINT32_C(0x2e0e8b),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0e8c): { /* call 0x2e0c5c */ tick(s,UINT32_C(0x2e0e8c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0c5c))&65535u));push(s,UINT32_C(0xe8f),16);s->ip=target;return; }
case UINT32_C(0x2e0e8f): { /* mov ax, word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0e8f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xca8c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0e92): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x2e0e92),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2e0e95): { /* cmp byte ptr [bp - 8], 1 */ tick(s,UINT32_C(0x2e0e95),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2e0e99): { /* jne 0x2e0ea2 */ tick(s,UINT32_C(0x2e0e99),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e0ea2))&65535u));return;} }
case UINT32_C(0x2e0e9b): { /* mov byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x2e0e9b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2e0e9f): { /* jmp 0x2e0eb0 */ if(rd(s,UINT32_C(0x2e0e9f),16)==0x9090){record_tick(s,UINT32_C(0x2e0e9f));record_tick(s,UINT32_C(0x2e0ea0));s->ip=UINT32_C(0x2e0ea1);return;}tick(s,UINT32_C(0x2e0e9f),2); s->ip=(sb(s,CS)+((UINT32_C(0x2e0eb0))&65535u));return; }
case UINT32_C(0x2e0ea1): { /* nop  */ tick(s,UINT32_C(0x2e0ea1),1);  }
case UINT32_C(0x2e0ea2): { /* push 0x1a4a */ tick(s,UINT32_C(0x2e0ea2),3); push(s,UINT32_C(0x1a4a),16); }
case UINT32_C(0x2e0ea5): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2e0ea5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0ea8): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x2e0ea8),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0xead),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0ead): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0ead),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0eb0): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2e0eb0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0eb3): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2e0eb3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0eb6): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x2e0eb6),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0xebb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0ebb): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0ebb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ebe): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0ebe),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0ec1): { /* nop  */ tick(s,UINT32_C(0x2e0ec1),1);  }
case UINT32_C(0x2e0ec2): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0ec2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ec5): { /* mov bx, word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0ec5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ec9): { /* push cs */ tick(s,UINT32_C(0x2e0ec9),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0eca): { /* call 0x2e0c5c */ tick(s,UINT32_C(0x2e0eca),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0c5c))&65535u));push(s,UINT32_C(0xecd),16);s->ip=target;return; }
case UINT32_C(0x2e0ecd): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2e0ecd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0ed0): { /* push 0x1d27 */ tick(s,UINT32_C(0x2e0ed0),3); push(s,UINT32_C(0x1d27),16); }
case UINT32_C(0x2e0ed3): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0ed3),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xed8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0ed8): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0ed8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0edb): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2e0edb),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0ede): { /* push word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0ede),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16),16); }
case UINT32_C(0x2e0ee2): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0ee2),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xee7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0ee7): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0ee7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0eea): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2e0eea),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0eed): { /* push 0x1d2f */ tick(s,UINT32_C(0x2e0eed),3); push(s,UINT32_C(0x1d2f),16); }
case UINT32_C(0x2e0ef0): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0ef0),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xef5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0ef5): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0ef5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ef8): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2e0ef8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0efb): { /* mov byte ptr [bx], 1 */ tick(s,UINT32_C(0x2e0efb),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0efe): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0efe),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0f01): { /* nop  */ tick(s,UINT32_C(0x2e0f01),1);  }
case UINT32_C(0x2e0f02): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0f02),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0f05): { /* mov bx, word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0f05),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0f09): { /* push cs */ tick(s,UINT32_C(0x2e0f09),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0f0a): { /* call 0x2e0c5c */ tick(s,UINT32_C(0x2e0f0a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0c5c))&65535u));push(s,UINT32_C(0xf0d),16);s->ip=target;return; }
case UINT32_C(0x2e0f0d): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2e0f0d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0f10): { /* push 0x1d31 */ tick(s,UINT32_C(0x2e0f10),3); push(s,UINT32_C(0x1d31),16); }
case UINT32_C(0x2e0f13): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0f13),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xf18),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0f18): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0f18),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0f1b): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2e0f1b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0f1e): { /* push word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0f1e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16),16); }
case UINT32_C(0x2e0f22): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0f22),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xf27),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0f27): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0f27),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0f2a): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2e0f2a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0f2d): { /* push 0x1d37 */ tick(s,UINT32_C(0x2e0f2d),3); push(s,UINT32_C(0x1d37),16); }
case UINT32_C(0x2e0f30): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0f30),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xf35),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0f35): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0f35),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0f38): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2e0f38),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0f3b): { /* mov byte ptr [bx], 1 */ tick(s,UINT32_C(0x2e0f3b),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0f3e): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0f3e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0f41): { /* nop  */ tick(s,UINT32_C(0x2e0f41),1);  }
case UINT32_C(0x2e0f42): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0f42),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0f45): { /* mov bx, word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0f45),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0f49): { /* push cs */ tick(s,UINT32_C(0x2e0f49),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0f4a): { /* call 0x2e0c5c */ tick(s,UINT32_C(0x2e0f4a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0c5c))&65535u));push(s,UINT32_C(0xf4d),16);s->ip=target;return; }
case UINT32_C(0x2e0f4d): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2e0f4d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0f50): { /* push 0x1d39 */ tick(s,UINT32_C(0x2e0f50),3); push(s,UINT32_C(0x1d39),16); }
case UINT32_C(0x2e0f53): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0f53),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xf58),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0f58): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0f58),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0f5b): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2e0f5b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0f5e): { /* push word ptr [0xca8c] */ tick(s,UINT32_C(0x2e0f5e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffca8c))&65535u)),16),16); }
case UINT32_C(0x2e0f62): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0f62),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xf67),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0f67): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0f67),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0f6a): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2e0f6a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0f6d): { /* push 0x1d41 */ tick(s,UINT32_C(0x2e0f6d),3); push(s,UINT32_C(0x1d41),16); }
case UINT32_C(0x2e0f70): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2e0f70),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xf75),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0f75): { /* add sp, 4 */ tick(s,UINT32_C(0x2e0f75),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0f78): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2e0f78),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0f7b): { /* mov byte ptr [bx], 1 */ tick(s,UINT32_C(0x2e0f7b),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2e0f7e): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0f7e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0f81): { /* nop  */ tick(s,UINT32_C(0x2e0f81),1);  }
case UINT32_C(0x2e0f82): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2e0f82),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2e0f85): { /* push 0x1d43 */ tick(s,UINT32_C(0x2e0f85),3); push(s,UINT32_C(0x1d43),16); }
case UINT32_C(0x2e0f88): { /* push 0x4014 */ tick(s,UINT32_C(0x2e0f88),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2e0f8b): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2e0f8b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0xf90),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0f90): { /* add sp, 6 */ tick(s,UINT32_C(0x2e0f90),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0f93): { /* push cs */ tick(s,UINT32_C(0x2e0f93),1); push(s,s->seg[1],16); }
case UINT32_C(0x2e0f94): { /* call 0x2e0004 */ tick(s,UINT32_C(0x2e0f94),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2e0004))&65535u));push(s,UINT32_C(0xf97),16);s->ip=target;return; }
case UINT32_C(0x2e0f97): { /* push 1 */ tick(s,UINT32_C(0x2e0f97),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2e0f99): { /* lcall 0x218, 0x4a5 */ tick(s,UINT32_C(0x2e0f99),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x4a5);push(s,s->seg[CS],16);push(s,UINT32_C(0xf9e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2e0f9e): { /* add sp, 2 */ tick(s,UINT32_C(0x2e0f9e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0fa1): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0fa1),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0fa4): { /* jmp 0x2e1028 */ tick(s,UINT32_C(0x2e0fa4),3); s->ip=(sb(s,CS)+((UINT32_C(0x2e1028))&65535u));return; }
case UINT32_C(0x2e0fa7): { /* nop  */ tick(s,UINT32_C(0x2e0fa7),1);  }
case UINT32_C(0x2e0fa8): { /* nop  */ tick(s,UINT32_C(0x2e0fa8),1);  }
case UINT32_C(0x2e0fa9): { /* nop  */ tick(s,UINT32_C(0x2e0fa9),1);  }
case UINT32_C(0x2e0faa): { /* sub ax, 0x42 */ tick(s,UINT32_C(0x2e0faa),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x42),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0fad): { /* cmp ax, 0x36 */ tick(s,UINT32_C(0x2e0fad),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x36),v=alu(s,2,a,b,16); }
case UINT32_C(0x2e0fb0): { /* ja 0x2e0f82 */ tick(s,UINT32_C(0x2e0fb0),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2e0f82))&65535u));return;} }
case UINT32_C(0x2e0fb2): { /* shl ax, 1 */ tick(s,UINT32_C(0x2e0fb2),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0fb4): { /* xchg bx, ax */ tick(s,UINT32_C(0x2e0fb4),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0fb5): { /* jmp word ptr cs:[bx + 0xfba] */ tick(s,UINT32_C(0x2e0fb5),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0xfba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x2e0fba): { /* add cl, byte ptr [bx] */ tick(s,UINT32_C(0x2e0fba),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0fbc): { /* in al, 0xd */ tick(s,UINT32_C(0x2e0fbc),2); fail(s,"unsupported in"); }
case UINT32_C(0x2e0fbe): { /* or byte ptr [bx], 0x82 */ tick(s,UINT32_C(0x2e0fbe),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x82),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e0fc1): { /* prefetcht0 byte ptr [0xf82] */ tick(s,UINT32_C(0x2e0fc1),5); fail(s,"unsupported prefetcht0"); }
case UINT32_C(0x2e0fc6): { /* or eax, 0xf820f82 */ tick(s,UINT32_C(0x2e0fc6),6); uint32_t a=s->r[0],b=UINT32_C(0xf820f82),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2e0fcc): { /* or byte ptr [bx], 0x18 */ tick(s,UINT32_C(0x2e0fcc),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x18),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e0fcf): { /* or ax, 0xd20 */ tick(s,UINT32_C(0x2e0fcf),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd20),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0fd2): { /* or byte ptr [bx], 0x82 */ tick(s,UINT32_C(0x2e0fd2),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x82),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e0fd5): { /* cmovb cx, word ptr [bx] */ tick(s,UINT32_C(0x2e0fd5),3); if((s->flags&CF)){s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0);} }
case UINT32_C(0x2e0fd8): { /* or byte ptr [bx], 0x82 */ tick(s,UINT32_C(0x2e0fd8),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x82),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e0fdb): { /* jb 0x2d91ee */ tick(s,UINT32_C(0x2e0fdb),4); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d91ee))&65535u));return;} }
case UINT32_C(0x2e0fdf): { /* jb 0x2dcbf2 */ tick(s,UINT32_C(0x2e0fdf),4); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2dcbf2))&65535u));return;} }
case UINT32_C(0x2e0fe3): { /* or al, 0x82 */ tick(s,UINT32_C(0x2e0fe3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x82),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2e0fe5): { /* jb 0x2d91f8 */ tick(s,UINT32_C(0x2e0fe5),4); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d91f8))&65535u));return;} }
case UINT32_C(0x2e0fe9): { /* movups xmm1, xmmword ptr [0xf82] */ tick(s,UINT32_C(0x2e0fe9),5); fail(s,"unsupported movups"); }
case UINT32_C(0x2e0fee): { /* or byte ptr [bx], 0x82 */ tick(s,UINT32_C(0x2e0fee),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x82),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2e0ff1): { /* jb 0x2d9204 */ tick(s,UINT32_C(0x2e0ff1),4); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2d9204))&65535u));return;} }
case UINT32_C(0x2e0ff5): { /* jb 0x2e4208 */ tick(s,UINT32_C(0x2e0ff5),4); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2e4208))&65535u));return;} }
case UINT32_C(0x2e0ff9): { /* or ax, 0xc9d */ tick(s,UINT32_C(0x2e0ff9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc9d),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2e0ffc): { /* ret 0x5e0d */ tick(s,UINT32_C(0x2e0ffc),3); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,24077);return; }
case UINT32_C(0x2e0fff): { /* or ax, 0xf82 */ tick(s,UINT32_C(0x2e0fff),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf82),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2e1002);return;
default: fail(s,"untranslated instruction address"); }}
