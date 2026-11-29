static void page_3b0(CPU *s) { switch(s->ip) {
case UINT32_C(0x3b0000): { /* retf  */ tick(s,UINT32_C(0x3b0000),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0001): { /* pop si */ tick(s,UINT32_C(0x3b0001),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0002): { /* leave  */ tick(s,UINT32_C(0x3b0002),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0003): { /* retf  */ tick(s,UINT32_C(0x3b0003),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0004): { /* push bp */ tick(s,UINT32_C(0x3b0004),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0005): { /* mov bp, sp */ tick(s,UINT32_C(0x3b0005),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b0007);return;
case UINT32_C(0x3b0006): { /* in al, dx */ tick(s,UINT32_C(0x3b0006),1); fail(s,"unsupported in"); }
case UINT32_C(0x3b0007): { /* push ax */ tick(s,UINT32_C(0x3b0007),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0008): { /* mov word ptr [0x3a16], ax */ tick(s,UINT32_C(0x3b0008),3); wr(s,(sb(s,3)+((UINT32_C(0x3a16))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3b000b);return;
case UINT32_C(0x3b000a): { /* cmp cl, cl */ tick(s,UINT32_C(0x3b000a),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3b000c);return;
case UINT32_C(0x3b000b): { /* leave  */ tick(s,UINT32_C(0x3b000b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b000c): { /* retf  */ tick(s,UINT32_C(0x3b000c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b000d): { /* leave  */ tick(s,UINT32_C(0x3b000d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b000e): { /* retf  */ tick(s,UINT32_C(0x3b000e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b000f): { /* nop  */ tick(s,UINT32_C(0x3b000f),1);  }
case UINT32_C(0x3b0010): { /* mov ax, word ptr [0x3a16] */ tick(s,UINT32_C(0x3b0010),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a16))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0013): { /* retf  */ tick(s,UINT32_C(0x3b0013),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0014): { /* retf  */ tick(s,UINT32_C(0x3b0014),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0015): { /* nop  */ tick(s,UINT32_C(0x3b0015),1);  }
case UINT32_C(0x3b0016): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b0016),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0019): { /* jmp 0x3b0032 */ if(rd(s,UINT32_C(0x3b0019),16)==0x9090){record_tick(s,UINT32_C(0x3b0019));record_tick(s,UINT32_C(0x3b001a));s->ip=UINT32_C(0x3b001b);return;}tick(s,UINT32_C(0x3b0019),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0032))&65535u));return; }
case UINT32_C(0x3b001b): { /* nop  */ tick(s,UINT32_C(0x3b001b),1);  }
case UINT32_C(0x3b001c): { /* push cs */ tick(s,UINT32_C(0x3b001c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b001d): { /* call 0x3b0394 */ tick(s,UINT32_C(0x3b001d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0394))&65535u));push(s,UINT32_C(0x20),16);s->ip=target;return; }
case UINT32_C(0x3b0020): { /* push cs */ tick(s,UINT32_C(0x3b0020),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0021): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b0021),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0x24),16);s->ip=target;return; }
case UINT32_C(0x3b0022): { /* push ds */ tick(s,UINT32_C(0x3b0022),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b0023): { /* add bl, cl */ tick(s,UINT32_C(0x3b0023),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3b0025);return;
case UINT32_C(0x3b0024): { /* retf  */ tick(s,UINT32_C(0x3b0024),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0025): { /* nop  */ tick(s,UINT32_C(0x3b0025),1);  }
case UINT32_C(0x3b0026): { /* push cs */ tick(s,UINT32_C(0x3b0026),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0027): { /* call 0x3b0836 */ tick(s,UINT32_C(0x3b0027),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0836))&65535u));push(s,UINT32_C(0x2a),16);s->ip=target;return; }
case UINT32_C(0x3b002a): { /* retf  */ tick(s,UINT32_C(0x3b002a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b002b): { /* nop  */ tick(s,UINT32_C(0x3b002b),1);  }
case UINT32_C(0x3b002c): { /* push cs */ tick(s,UINT32_C(0x3b002c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b002d): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b002d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0x30),16);s->ip=target;return; }
case UINT32_C(0x3b0030): { /* retf  */ tick(s,UINT32_C(0x3b0030),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0031): { /* retf  */ tick(s,UINT32_C(0x3b0031),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0032): { /* dec ax */ tick(s,UINT32_C(0x3b0032),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0033): { /* je 0x3b0026 */ tick(s,UINT32_C(0x3b0033),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0026))&65535u));return;} }
s->ip=UINT32_C(0x3b0035);return;
case UINT32_C(0x3b0034): { /* int1  */ tick(s,UINT32_C(0x3b0034),1); fail(s,"unsupported int1"); }
case UINT32_C(0x3b0035): { /* dec ax */ tick(s,UINT32_C(0x3b0035),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0036): { /* je 0x3b002c */ tick(s,UINT32_C(0x3b0036),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b002c))&65535u));return;} }
case UINT32_C(0x3b0038): { /* dec ax */ tick(s,UINT32_C(0x3b0038),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0039): { /* jl 0x3b0040 */ tick(s,UINT32_C(0x3b0039),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0040))&65535u));return;} }
s->ip=UINT32_C(0x3b003b);return;
case UINT32_C(0x3b003a): { /* add ax, 0x7e48 */ tick(s,UINT32_C(0x3b003a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7e48),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b003d);return;
case UINT32_C(0x3b003b): { /* dec ax */ tick(s,UINT32_C(0x3b003b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b003c): { /* jle 0x3b001c */ tick(s,UINT32_C(0x3b003c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b001c))&65535u));return;} }
s->ip=UINT32_C(0x3b003e);return;
case UINT32_C(0x3b003d): { /* fmulp st(3) */ tick(s,UINT32_C(0x3b003d),2); s->fp[(s->top+3)&7]=s->fp[(s->top+3)&7] * s->fp[s->top];fp_pop(s); }
s->ip=UINT32_C(0x3b003f);return;
case UINT32_C(0x3b003e): { /* retf  */ tick(s,UINT32_C(0x3b003e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b003f): { /* nop  */ tick(s,UINT32_C(0x3b003f),1);  }
case UINT32_C(0x3b0040): { /* retf  */ tick(s,UINT32_C(0x3b0040),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0041): { /* nop  */ tick(s,UINT32_C(0x3b0041),1);  }
case UINT32_C(0x3b0042): { /* enter 2, 0 */ tick(s,UINT32_C(0x3b0042),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x3b0046): { /* cmp word ptr [0x3a2c], 0 */ tick(s,UINT32_C(0x3b0046),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b004b): { /* jne 0x3b0050 */ tick(s,UINT32_C(0x3b004b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0050))&65535u));return;} }
case UINT32_C(0x3b004d): { /* leave  */ tick(s,UINT32_C(0x3b004d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b004e): { /* retf  */ tick(s,UINT32_C(0x3b004e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b004f): { /* nop  */ tick(s,UINT32_C(0x3b004f),1);  }
case UINT32_C(0x3b0050): { /* push word ptr [0x25b8] */ tick(s,UINT32_C(0x3b0050),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),16); }
s->ip=UINT32_C(0x3b0054);return;
case UINT32_C(0x3b0053): { /* and ax, 0x36ff */ tick(s,UINT32_C(0x3b0053),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x36ff),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b0056);return;
case UINT32_C(0x3b0054): { /* push word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b0054),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),16); }
s->ip=UINT32_C(0x3b0058);return;
case UINT32_C(0x3b0056): { /* sub al, 0x3a */ tick(s,UINT32_C(0x3b0056),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3a),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0058): { /* push 1 */ tick(s,UINT32_C(0x3b0058),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3b005a): { /* push 0xb424 */ tick(s,UINT32_C(0x3b005a),3); push(s,UINT32_C(0xb424),16); }
case UINT32_C(0x3b005d): { /* lcall 0x218, 0xa6a */ tick(s,UINT32_C(0x3b005d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xa6a);push(s,s->seg[CS],16);push(s,UINT32_C(0x62),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0062): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0062),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0065): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3b0065),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3b0068);return;
case UINT32_C(0x3b0067): { /* dec byte ptr [bp + di] */ tick(s,UINT32_C(0x3b0067),2); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3b0069);return;
case UINT32_C(0x3b0068): { /* or ax, ax */ tick(s,UINT32_C(0x3b0068),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b006a);return;
case UINT32_C(0x3b0069): { /* sal byte ptr [si + 6], 0x3b */ tick(s,UINT32_C(0x3b0069),4); uint32_t v=shift(s,0,rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0x3b),8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3b006d);return;
case UINT32_C(0x3b006a): { /* je 0x3b0072 */ tick(s,UINT32_C(0x3b006a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0072))&65535u));return;} }
case UINT32_C(0x3b006c): { /* cmp ax, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b006c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3b0070);return;
case UINT32_C(0x3b006d): { /* push es */ tick(s,UINT32_C(0x3b006d),1); push(s,s->seg[0],16); }
case UINT32_C(0x3b006e): { /* sub al, 0x3a */ tick(s,UINT32_C(0x3b006e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3a),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0070): { /* jge 0x3b007c */ tick(s,UINT32_C(0x3b0070),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b007c))&65535u));return;} }
case UINT32_C(0x3b0072): { /* mov ax, 0x33 */ tick(s,UINT32_C(0x3b0072),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x33)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0075): { /* sub bx, bx */ tick(s,UINT32_C(0x3b0075),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0077): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3b0077),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x7c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b007c): { /* mov word ptr [0x3a2c], 0 */ tick(s,UINT32_C(0x3b007c),6); wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),UINT32_C(0x0),16); }
s->ip=UINT32_C(0x3b0082);return;
case UINT32_C(0x3b007f): { /* cmp al, byte ptr [bx + si] */ tick(s,UINT32_C(0x3b007f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3b0081);return;
case UINT32_C(0x3b0080): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x3b0080),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3b0082);return;
case UINT32_C(0x3b0081): { /* add cl, cl */ tick(s,UINT32_C(0x3b0081),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3b0083);return;
case UINT32_C(0x3b0082): { /* leave  */ tick(s,UINT32_C(0x3b0082),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0083): { /* retf  */ tick(s,UINT32_C(0x3b0083),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0084): { /* push bp */ tick(s,UINT32_C(0x3b0084),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0085): { /* mov bp, sp */ tick(s,UINT32_C(0x3b0085),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0087): { /* push ax */ tick(s,UINT32_C(0x3b0087),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0088): { /* add word ptr [0x3a2e], 1 */ tick(s,UINT32_C(0x3b0088),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),v,16); }
s->ip=UINT32_C(0x3b008d);return;
case UINT32_C(0x3b008a): { /* cmp al, byte ptr cs:[bx + di] */ tick(s,UINT32_C(0x3b008a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,1)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b008d): { /* adc word ptr [0x3a30], 0 */ tick(s,UINT32_C(0x3b008d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),v,16); }
s->ip=UINT32_C(0x3b0092);return;
case UINT32_C(0x3b0090): { /* cmp al, byte ptr [bx + si] */ tick(s,UINT32_C(0x3b0090),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0092): { /* mov bx, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b0092),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0096): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b0096),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b009a): { /* inc word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b009a),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),v,16); }
case UINT32_C(0x3b009e): { /* cmp word ptr [0x3a2c], 0x1000 */ tick(s,UINT32_C(0x3b009e),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b00a4): { /* jl 0x3b00aa */ tick(s,UINT32_C(0x3b00a4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b00aa))&65535u));return;} }
s->ip=UINT32_C(0x3b00a6);return;
case UINT32_C(0x3b00a5): { /* add al, 0xe */ tick(s,UINT32_C(0x3b00a5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3b00a7);return;
case UINT32_C(0x3b00a6): { /* push cs */ tick(s,UINT32_C(0x3b00a6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b00a7): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b00a7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0xaa),16);s->ip=target;return; }
case UINT32_C(0x3b00aa): { /* leave  */ tick(s,UINT32_C(0x3b00aa),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00ab): { /* retf  */ tick(s,UINT32_C(0x3b00ab),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b00ac): { /* push bp */ tick(s,UINT32_C(0x3b00ac),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b00ad): { /* mov bp, sp */ tick(s,UINT32_C(0x3b00ad),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00af): { /* push dx */ tick(s,UINT32_C(0x3b00af),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b00b0): { /* push ax */ tick(s,UINT32_C(0x3b00b0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b00b1): { /* add word ptr [0x3a2e], 2 */ tick(s,UINT32_C(0x3b00b1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),v,16); }
case UINT32_C(0x3b00b6): { /* adc word ptr [0x3a30], 0 */ tick(s,UINT32_C(0x3b00b6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),v,16); }
case UINT32_C(0x3b00bb): { /* mov ax, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b00bb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00be): { /* inc ax */ tick(s,UINT32_C(0x3b00be),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00bf): { /* inc ax */ tick(s,UINT32_C(0x3b00bf),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00c0): { /* cmp ax, 0x1000 */ tick(s,UINT32_C(0x3b00c0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3b00c3);return;
case UINT32_C(0x3b00c1): { /* add byte ptr [bx + si], dl */ tick(s,UINT32_C(0x3b00c1),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3b00c3);return;
case UINT32_C(0x3b00c2): { /* adc byte ptr [si + 4], bh */ tick(s,UINT32_C(0x3b00c2),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3b00c5);return;
case UINT32_C(0x3b00c3): { /* jl 0x3b00c9 */ tick(s,UINT32_C(0x3b00c3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b00c9))&65535u));return;} }
s->ip=UINT32_C(0x3b00c5);return;
case UINT32_C(0x3b00c4): { /* add al, 0xe */ tick(s,UINT32_C(0x3b00c4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3b00c6);return;
case UINT32_C(0x3b00c5): { /* push cs */ tick(s,UINT32_C(0x3b00c5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b00c6): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b00c6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0xc9),16);s->ip=target;return; }
case UINT32_C(0x3b00c7): { /* jns 0x3b00c8 */ tick(s,UINT32_C(0x3b00c7),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b00c8))&65535u));return;} }
s->ip=UINT32_C(0x3b00c9);return;
case UINT32_C(0x3b00c8): { /* dec word ptr [bp + si - 0x3ba] */ tick(s,UINT32_C(0x3b00c8),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffc46) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffc46) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x3b00cc);return;
case UINT32_C(0x3b00c9): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b00c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b00cc): { /* mov bx, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b00cc),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b00d0);return;
case UINT32_C(0x3b00cd): { /* push ds */ tick(s,UINT32_C(0x3b00cd),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b00ce): { /* sub al, 0x3a */ tick(s,UINT32_C(0x3b00ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3a),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b00d0): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b00d0),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x3b00d4);return;
case UINT32_C(0x3b00d2): { /* and al, 0xb4 */ tick(s,UINT32_C(0x3b00d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb4),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3b00d4);return;
case UINT32_C(0x3b00d3): { /* mov ah, 0x8a */ tick(s,UINT32_C(0x3b00d3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x8a)) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x3b00d5);return;
case UINT32_C(0x3b00d4): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b00d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3b00d7);return;
case UINT32_C(0x3b00d5): { /* inc si */ tick(s,UINT32_C(0x3b00d5),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b00d6);return;
case UINT32_C(0x3b00d7): { /* inc word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b00d7),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),v,16); }
s->ip=UINT32_C(0x3b00db);return;
case UINT32_C(0x3b00d8): { /* push es */ tick(s,UINT32_C(0x3b00d8),1); push(s,s->seg[0],16); }
case UINT32_C(0x3b00d9): { /* sub al, 0x3a */ tick(s,UINT32_C(0x3b00d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3a),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3b00db);return;
case UINT32_C(0x3b00da): { /* cmp cl, byte ptr [bp + di + 0x2c1e] */ tick(s,UINT32_C(0x3b00da),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c1e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3b00de);return;
case UINT32_C(0x3b00db): { /* mov bx, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b00db),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b00df);return;
case UINT32_C(0x3b00de): { /* cmp cl, byte ptr [bx + si + 0x2487] */ tick(s,UINT32_C(0x3b00de),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2487) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3b00e2);return;
case UINT32_C(0x3b00df): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b00df),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x3b00e3);return;
case UINT32_C(0x3b00e0): { /* xchg word ptr [si], sp */ tick(s,UINT32_C(0x3b00e0),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b00e2);return;
case UINT32_C(0x3b00e1): { /* and al, 0xb4 */ tick(s,UINT32_C(0x3b00e1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb4),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3b00e3);return;
case UINT32_C(0x3b00e2): { /* mov ah, 0x8d */ tick(s,UINT32_C(0x3b00e2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x8d)) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x3b00e4);return;
case UINT32_C(0x3b00e3): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x3b00e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b00e6);return;
case UINT32_C(0x3b00e4): { /* inc di */ tick(s,UINT32_C(0x3b00e4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00e5): { /* add word ptr [bp + di + 0x3a2c], sp */ tick(s,UINT32_C(0x3b00e5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x3a2c) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x3a2c) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x3b00e9);return;
case UINT32_C(0x3b00e6): { /* mov word ptr [0x3a2c], ax */ tick(s,UINT32_C(0x3b00e6),3); wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3b00e9);return;
case UINT32_C(0x3b00e7): { /* sub al, 0x3a */ tick(s,UINT32_C(0x3b00e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3a),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3b00e9);return;
case UINT32_C(0x3b00e8): { /* cmp cl, cl */ tick(s,UINT32_C(0x3b00e8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3b00ea);return;
case UINT32_C(0x3b00e9): { /* leave  */ tick(s,UINT32_C(0x3b00e9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00ea): { /* retf  */ tick(s,UINT32_C(0x3b00ea),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b00eb): { /* nop  */ tick(s,UINT32_C(0x3b00eb),1);  }
case UINT32_C(0x3b00ec): { /* push bp */ tick(s,UINT32_C(0x3b00ec),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b00ed): { /* mov bp, sp */ tick(s,UINT32_C(0x3b00ed),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00ef): { /* push bx */ tick(s,UINT32_C(0x3b00ef),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b00f0): { /* push dx */ tick(s,UINT32_C(0x3b00f0),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b00f1): { /* push ax */ tick(s,UINT32_C(0x3b00f1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b00f2): { /* add word ptr [0x3a2e], 3 */ tick(s,UINT32_C(0x3b00f2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16),b=UINT32_C(0x3),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),v,16); }
s->ip=UINT32_C(0x3b00f7);return;
case UINT32_C(0x3b00f4): { /* cmp al, byte ptr cs:[bp + di] */ tick(s,UINT32_C(0x3b00f4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,1)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b00f7): { /* adc word ptr [0x3a30], 0 */ tick(s,UINT32_C(0x3b00f7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),v,16); }
s->ip=UINT32_C(0x3b00fc);return;
case UINT32_C(0x3b00f8): { /* push ss */ tick(s,UINT32_C(0x3b00f8),1); push(s,s->seg[2],16); }
case UINT32_C(0x3b00f9): { /* xor byte ptr [bp + si], bh */ tick(s,UINT32_C(0x3b00f9),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3b00fb): { /* add byte ptr [bx + di + 0x3a2c], ah */ tick(s,UINT32_C(0x3b00fb),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3a2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3b00ff);return;
case UINT32_C(0x3b00fc): { /* mov ax, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b00fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00ff): { /* add ax, 3 */ tick(s,UINT32_C(0x3b00ff),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0102): { /* cmp ax, 0x1000 */ tick(s,UINT32_C(0x3b0102),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0105): { /* jl 0x3b010b */ tick(s,UINT32_C(0x3b0105),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b010b))&65535u));return;} }
case UINT32_C(0x3b0107): { /* push cs */ tick(s,UINT32_C(0x3b0107),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0108): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b0108),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0x10b),16);s->ip=target;return; }
case UINT32_C(0x3b010b): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3b010b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b010e): { /* mov bx, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b010e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0112): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b0112),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0116): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b0116),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0119): { /* inc word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b0119),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),v,16); }
case UINT32_C(0x3b011d): { /* mov bx, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b011d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0121): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b0121),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0125): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b0125),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0128): { /* inc bx */ tick(s,UINT32_C(0x3b0128),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0129): { /* mov word ptr [0x3a2c], bx */ tick(s,UINT32_C(0x3b0129),4); wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b012d): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b012d),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0131): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x3b0131),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0134): { /* mov word ptr [0x3a2c], ax */ tick(s,UINT32_C(0x3b0134),3); wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0137): { /* leave  */ tick(s,UINT32_C(0x3b0137),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0138): { /* retf  */ tick(s,UINT32_C(0x3b0138),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0139): { /* nop  */ tick(s,UINT32_C(0x3b0139),1);  }
case UINT32_C(0x3b013a): { /* push bp */ tick(s,UINT32_C(0x3b013a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b013b): { /* mov bp, sp */ tick(s,UINT32_C(0x3b013b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b013d): { /* push bx */ tick(s,UINT32_C(0x3b013d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b013e): { /* push dx */ tick(s,UINT32_C(0x3b013e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b013f): { /* push ax */ tick(s,UINT32_C(0x3b013f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0140): { /* add word ptr [0x3a2e], 4 */ tick(s,UINT32_C(0x3b0140),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16),b=UINT32_C(0x4),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),v,16); }
case UINT32_C(0x3b0145): { /* adc word ptr [0x3a30], 0 */ tick(s,UINT32_C(0x3b0145),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),v,16); }
case UINT32_C(0x3b014a): { /* mov ax, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b014a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b014d): { /* add ax, 4 */ tick(s,UINT32_C(0x3b014d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0150): { /* cmp ax, 0x1000 */ tick(s,UINT32_C(0x3b0150),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0153): { /* jl 0x3b0159 */ tick(s,UINT32_C(0x3b0153),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0159))&65535u));return;} }
case UINT32_C(0x3b0155): { /* push cs */ tick(s,UINT32_C(0x3b0155),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0156): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b0156),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0x159),16);s->ip=target;return; }
case UINT32_C(0x3b0159): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3b0159),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b015c): { /* mov bx, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b015c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0160): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b0160),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0164): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b0164),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0167): { /* inc word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b0167),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),v,16); }
case UINT32_C(0x3b016b): { /* mov bx, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b016b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b016f): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b016f),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0173): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b0173),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0176): { /* inc bx */ tick(s,UINT32_C(0x3b0176),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0177): { /* mov word ptr [0x3a2c], bx */ tick(s,UINT32_C(0x3b0177),4); wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b017b): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b017b),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b017f): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3b017f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0182): { /* inc bx */ tick(s,UINT32_C(0x3b0182),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0183): { /* mov word ptr [0x3a2c], bx */ tick(s,UINT32_C(0x3b0183),4); wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0187): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b0187),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b018b): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x3b018b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b018e): { /* mov word ptr [0x3a2c], ax */ tick(s,UINT32_C(0x3b018e),3); wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0191): { /* leave  */ tick(s,UINT32_C(0x3b0191),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0192): { /* retf 2 */ tick(s,UINT32_C(0x3b0192),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x3b0195): { /* nop  */ tick(s,UINT32_C(0x3b0195),1);  }
case UINT32_C(0x3b0196): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x3b0196),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x3b019a): { /* push bx */ tick(s,UINT32_C(0x3b019a),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b019b): { /* push dx */ tick(s,UINT32_C(0x3b019b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b019c): { /* push ax */ tick(s,UINT32_C(0x3b019c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b019d): { /* push di */ tick(s,UINT32_C(0x3b019d),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b019e): { /* push si */ tick(s,UINT32_C(0x3b019e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b019f): { /* mov cx, ax */ tick(s,UINT32_C(0x3b019f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01a1): { /* mov ax, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b01a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01a4): { /* mov si, dx */ tick(s,UINT32_C(0x3b01a4),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01a6): { /* cdq  */ tick(s,UINT32_C(0x3b01a6),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01a7): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3b01a7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b01aa): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3b01aa),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b01ad): { /* mov ax, word ptr [0x3a2e] */ tick(s,UINT32_C(0x3b01ad),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01b0): { /* mov dx, word ptr [0x3a30] */ tick(s,UINT32_C(0x3b01b0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01b4): { /* sub ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3b01b4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01b7): { /* sbb dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3b01b7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01ba): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3b01ba),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b01bd): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3b01bd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b01c0): { /* cmp dx, si */ tick(s,UINT32_C(0x3b01c0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b01c2): { /* jg 0x3b020e */ tick(s,UINT32_C(0x3b01c2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b020e))&65535u));return;} }
case UINT32_C(0x3b01c4): { /* jl 0x3b01ca */ tick(s,UINT32_C(0x3b01c4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b01ca))&65535u));return;} }
case UINT32_C(0x3b01c6): { /* cmp ax, cx */ tick(s,UINT32_C(0x3b01c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b01c8): { /* ja 0x3b020e */ tick(s,UINT32_C(0x3b01c8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b020e))&65535u));return;} }
case UINT32_C(0x3b01ca): { /* sub cx, ax */ tick(s,UINT32_C(0x3b01ca),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01cc): { /* sbb si, dx */ tick(s,UINT32_C(0x3b01cc),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01ce): { /* mov di, cx */ tick(s,UINT32_C(0x3b01ce),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01d0): { /* mov byte ptr [di - 0x4bdc], bl */ tick(s,UINT32_C(0x3b01d0),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b01d4): { /* mov al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b01d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b01d7): { /* add cx, 1 */ tick(s,UINT32_C(0x3b01d7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01da): { /* adc si, 0 */ tick(s,UINT32_C(0x3b01da),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01dd): { /* mov bx, cx */ tick(s,UINT32_C(0x3b01dd),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01df): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b01df),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b01e3): { /* mov al, byte ptr [bp + 8] */ tick(s,UINT32_C(0x3b01e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b01e6): { /* add cx, 1 */ tick(s,UINT32_C(0x3b01e6),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01e9): { /* adc si, 0 */ tick(s,UINT32_C(0x3b01e9),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01ec): { /* mov bx, cx */ tick(s,UINT32_C(0x3b01ec),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01ee): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b01ee),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b01f2): { /* add cx, 1 */ tick(s,UINT32_C(0x3b01f2),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01f5): { /* adc si, 0 */ tick(s,UINT32_C(0x3b01f5),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01f8): { /* mov word ptr [bp - 8], cx */ tick(s,UINT32_C(0x3b01f8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b01fb): { /* mov word ptr [bp - 6], si */ tick(s,UINT32_C(0x3b01fb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b01fe): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3b01fe),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0201): { /* mov bx, cx */ tick(s,UINT32_C(0x3b0201),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0203): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b0203),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0207): { /* pop si */ tick(s,UINT32_C(0x3b0207),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0208): { /* pop di */ tick(s,UINT32_C(0x3b0208),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0209): { /* leave  */ tick(s,UINT32_C(0x3b0209),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b020a): { /* retf 6 */ tick(s,UINT32_C(0x3b020a),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x3b020d): { /* nop  */ tick(s,UINT32_C(0x3b020d),1);  }
case UINT32_C(0x3b020e): { /* push word ptr [0x25b8] */ tick(s,UINT32_C(0x3b020e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),16); }
case UINT32_C(0x3b0212): { /* lcall 0x218, 0x1116 */ tick(s,UINT32_C(0x3b0212),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1116);push(s,s->seg[CS],16);push(s,UINT32_C(0x217),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0217): { /* add sp, 2 */ tick(s,UINT32_C(0x3b0217),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b021a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b021a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b021d): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3b021d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0220): { /* push 0 */ tick(s,UINT32_C(0x3b0220),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b0222): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b0222),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0225): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0225),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0228): { /* push word ptr [0x25b8] */ tick(s,UINT32_C(0x3b0228),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),16); }
case UINT32_C(0x3b022c): { /* lcall 0x218, 0x1096 */ tick(s,UINT32_C(0x3b022c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1096);push(s,s->seg[CS],16);push(s,UINT32_C(0x231),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0231): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0231),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0234): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3b0234),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0237): { /* cwde  */ tick(s,UINT32_C(0x3b0237),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0238): { /* push ax */ tick(s,UINT32_C(0x3b0238),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0239): { /* mov al, byte ptr [bp + 8] */ tick(s,UINT32_C(0x3b0239),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b023c): { /* cwde  */ tick(s,UINT32_C(0x3b023c),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b023d): { /* push ax */ tick(s,UINT32_C(0x3b023d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b023e): { /* mov al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b023e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0241): { /* cwde  */ tick(s,UINT32_C(0x3b0241),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0242): { /* push ax */ tick(s,UINT32_C(0x3b0242),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0243): { /* mov al, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b0243),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0246): { /* cwde  */ tick(s,UINT32_C(0x3b0246),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0247): { /* push ax */ tick(s,UINT32_C(0x3b0247),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0248): { /* push 0x3a32 */ tick(s,UINT32_C(0x3b0248),3); push(s,UINT32_C(0x3a32),16); }
case UINT32_C(0x3b024b): { /* push word ptr [0x25b8] */ tick(s,UINT32_C(0x3b024b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),16); }
case UINT32_C(0x3b024f): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x3b024f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x254),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0254): { /* add sp, 0xc */ tick(s,UINT32_C(0x3b0254),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0257): { /* push 0 */ tick(s,UINT32_C(0x3b0257),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b0259): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3b0259),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b025c): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3b025c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b025f): { /* push word ptr [0x25b8] */ tick(s,UINT32_C(0x3b025f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),16); }
case UINT32_C(0x3b0263): { /* lcall 0x218, 0x1096 */ tick(s,UINT32_C(0x3b0263),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1096);push(s,s->seg[CS],16);push(s,UINT32_C(0x268),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0268): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0268),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b026b): { /* pop si */ tick(s,UINT32_C(0x3b026b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b026c): { /* pop di */ tick(s,UINT32_C(0x3b026c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b026d): { /* leave  */ tick(s,UINT32_C(0x3b026d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b026e): { /* retf 6 */ tick(s,UINT32_C(0x3b026e),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x3b0271): { /* nop  */ tick(s,UINT32_C(0x3b0271),1);  }
case UINT32_C(0x3b0272): { /* mov ax, word ptr [0x3a2e] */ tick(s,UINT32_C(0x3b0272),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0275): { /* mov dx, word ptr [0x3a30] */ tick(s,UINT32_C(0x3b0275),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0279): { /* retf  */ tick(s,UINT32_C(0x3b0279),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b027a): { /* retf  */ tick(s,UINT32_C(0x3b027a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b027b): { /* nop  */ tick(s,UINT32_C(0x3b027b),1);  }
case UINT32_C(0x3b027c): { /* push bp */ tick(s,UINT32_C(0x3b027c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b027d): { /* mov bp, sp */ tick(s,UINT32_C(0x3b027d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b027f): { /* push bx */ tick(s,UINT32_C(0x3b027f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0280): { /* push bx */ tick(s,UINT32_C(0x3b0280),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0281): { /* push 0x3a3b */ tick(s,UINT32_C(0x3b0281),3); push(s,UINT32_C(0x3a3b),16); }
case UINT32_C(0x3b0284): { /* push word ptr [0x25b8] */ tick(s,UINT32_C(0x3b0284),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),16); }
case UINT32_C(0x3b0288): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x3b0288),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x28d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b028d): { /* add sp, 6 */ tick(s,UINT32_C(0x3b028d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0290): { /* inc ax */ tick(s,UINT32_C(0x3b0290),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0291): { /* jne 0x3b029d */ tick(s,UINT32_C(0x3b0291),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b029d))&65535u));return;} }
case UINT32_C(0x3b0293): { /* mov ax, 0x33 */ tick(s,UINT32_C(0x3b0293),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x33)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0296): { /* sub bx, bx */ tick(s,UINT32_C(0x3b0296),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0298): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3b0298),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x29d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b029d): { /* leave  */ tick(s,UINT32_C(0x3b029d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b029e): { /* retf  */ tick(s,UINT32_C(0x3b029e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b029f): { /* nop  */ tick(s,UINT32_C(0x3b029f),1);  }
case UINT32_C(0x3b02a0): { /* test byte ptr [0xc832], 8 */ tick(s,UINT32_C(0x3b02a0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b02a5): { /* jne 0x3b02a8 */ tick(s,UINT32_C(0x3b02a5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b02a8))&65535u));return;} }
case UINT32_C(0x3b02a7): { /* retf  */ tick(s,UINT32_C(0x3b02a7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b02a8): { /* mov al, byte ptr [0xc832] */ tick(s,UINT32_C(0x3b02a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc832))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b02ab): { /* and al, 0x40 */ tick(s,UINT32_C(0x3b02ab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b02ad): { /* cmp al, 0x40 */ tick(s,UINT32_C(0x3b02ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b02af): { /* je 0x3b02c3 */ tick(s,UINT32_C(0x3b02af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b02c3))&65535u));return;} }
case UINT32_C(0x3b02b1): { /* mov al, byte ptr [0xc832] */ tick(s,UINT32_C(0x3b02b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc832))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b02b4): { /* and al, 1 */ tick(s,UINT32_C(0x3b02b4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b02b6): { /* cmp al, 1 */ tick(s,UINT32_C(0x3b02b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b02b8): { /* jne 0x3b02e8 */ tick(s,UINT32_C(0x3b02b8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b02e8))&65535u));return;} }
case UINT32_C(0x3b02ba): { /* mov al, byte ptr [0xc832] */ tick(s,UINT32_C(0x3b02ba),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc832))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b02bd): { /* and al, 0x20 */ tick(s,UINT32_C(0x3b02bd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b02bf): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x3b02bf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b02c1): { /* jne 0x3b02e8 */ tick(s,UINT32_C(0x3b02c1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b02e8))&65535u));return;} }
case UINT32_C(0x3b02c3): { /* cmp word ptr [0x3a18], 4 */ tick(s,UINT32_C(0x3b02c3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a18))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b02c8): { /* je 0x3b02d8 */ tick(s,UINT32_C(0x3b02c8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b02d8))&65535u));return;} }
case UINT32_C(0x3b02ca): { /* lea bx, [0x3a3e] */ tick(s,UINT32_C(0x3b02ca),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3a3e))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b02ce): { /* push cs */ tick(s,UINT32_C(0x3b02ce),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b02cf): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b02cf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x2d2),16);s->ip=target;return; }
case UINT32_C(0x3b02d2): { /* mov word ptr [0x3a18], 4 */ tick(s,UINT32_C(0x3b02d2),6); wr(s,(sb(s,3)+((UINT32_C(0x3a18))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x3b02d8): { /* lea bx, [0x3a41] */ tick(s,UINT32_C(0x3b02d8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3a41))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b02dc): { /* push cs */ tick(s,UINT32_C(0x3b02dc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b02dd): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b02dd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x2e0),16);s->ip=target;return; }
case UINT32_C(0x3b02e0): { /* lea bx, [0x3a44] */ tick(s,UINT32_C(0x3b02e0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3a44))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b02e4): { /* push cs */ tick(s,UINT32_C(0x3b02e4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b02e5): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b02e5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x2e8),16);s->ip=target;return; }
case UINT32_C(0x3b02e8): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b02e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b02eb): { /* jmp 0x3b0302 */ if(rd(s,UINT32_C(0x3b02eb),16)==0x9090){record_tick(s,UINT32_C(0x3b02eb));record_tick(s,UINT32_C(0x3b02ec));s->ip=UINT32_C(0x3b02ed);return;}tick(s,UINT32_C(0x3b02eb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0302))&65535u));return; }
case UINT32_C(0x3b02ed): { /* nop  */ tick(s,UINT32_C(0x3b02ed),1);  }
case UINT32_C(0x3b02ee): { /* lea bx, [0x3a47] */ tick(s,UINT32_C(0x3b02ee),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3a47))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b02f2): { /* push cs */ tick(s,UINT32_C(0x3b02f2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b02f3): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b02f3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x2f6),16);s->ip=target;return; }
case UINT32_C(0x3b02f6): { /* lea bx, [0x3a58] */ tick(s,UINT32_C(0x3b02f6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3a58))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b02fa): { /* push cs */ tick(s,UINT32_C(0x3b02fa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b02fb): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b02fb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x2fe),16);s->ip=target;return; }
case UINT32_C(0x3b02fe): { /* jmp 0x3b030a */ if(rd(s,UINT32_C(0x3b02fe),16)==0x9090){record_tick(s,UINT32_C(0x3b02fe));record_tick(s,UINT32_C(0x3b02ff));s->ip=UINT32_C(0x3b0300);return;}tick(s,UINT32_C(0x3b02fe),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b030a))&65535u));return; }
case UINT32_C(0x3b0300): { /* jmp 0x3b030a */ if(rd(s,UINT32_C(0x3b0300),16)==0x9090){record_tick(s,UINT32_C(0x3b0300));record_tick(s,UINT32_C(0x3b0301));s->ip=UINT32_C(0x3b0302);return;}tick(s,UINT32_C(0x3b0300),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b030a))&65535u));return; }
case UINT32_C(0x3b0302): { /* sub ax, 4 */ tick(s,UINT32_C(0x3b0302),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0305): { /* je 0x3b02ee */ tick(s,UINT32_C(0x3b0305),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b02ee))&65535u));return;} }
case UINT32_C(0x3b0307): { /* jmp 0x3b030a */ if(rd(s,UINT32_C(0x3b0307),16)==0x9090){record_tick(s,UINT32_C(0x3b0307));record_tick(s,UINT32_C(0x3b0308));s->ip=UINT32_C(0x3b0309);return;}tick(s,UINT32_C(0x3b0307),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b030a))&65535u));return; }
case UINT32_C(0x3b0309): { /* nop  */ tick(s,UINT32_C(0x3b0309),1);  }
case UINT32_C(0x3b030a): { /* retf  */ tick(s,UINT32_C(0x3b030a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b030b): { /* retf  */ tick(s,UINT32_C(0x3b030b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b030c): { /* enter 6, 0 */ tick(s,UINT32_C(0x3b030c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x3b0310): { /* push bx */ tick(s,UINT32_C(0x3b0310),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0311): { /* cmp byte ptr [bx], 0x41 */ tick(s,UINT32_C(0x3b0311),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0314): { /* jl 0x3b031e */ tick(s,UINT32_C(0x3b0314),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b031e))&65535u));return;} }
case UINT32_C(0x3b0316): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3b0316),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0318): { /* cwde  */ tick(s,UINT32_C(0x3b0318),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0319): { /* sub ax, 0x37 */ tick(s,UINT32_C(0x3b0319),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x37),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b031c): { /* jmp 0x3b0324 */ if(rd(s,UINT32_C(0x3b031c),16)==0x9090){record_tick(s,UINT32_C(0x3b031c));record_tick(s,UINT32_C(0x3b031d));s->ip=UINT32_C(0x3b031e);return;}tick(s,UINT32_C(0x3b031c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0324))&65535u));return; }
case UINT32_C(0x3b031e): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3b031e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0320): { /* cwde  */ tick(s,UINT32_C(0x3b0320),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0321): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x3b0321),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0324): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b0324),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0327): { /* cmp byte ptr [bx + 1], 0x41 */ tick(s,UINT32_C(0x3b0327),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b032b): { /* jl 0x3b0334 */ tick(s,UINT32_C(0x3b032b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0334))&65535u));return;} }
case UINT32_C(0x3b032d): { /* mov al, byte ptr [bx + 1] */ tick(s,UINT32_C(0x3b032d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0330): { /* sub al, 0x37 */ tick(s,UINT32_C(0x3b0330),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x37),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0332): { /* jmp 0x3b0339 */ if(rd(s,UINT32_C(0x3b0332),16)==0x9090){record_tick(s,UINT32_C(0x3b0332));record_tick(s,UINT32_C(0x3b0333));s->ip=UINT32_C(0x3b0334);return;}tick(s,UINT32_C(0x3b0332),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0339))&65535u));return; }
case UINT32_C(0x3b0334): { /* mov al, byte ptr [bx + 1] */ tick(s,UINT32_C(0x3b0334),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0337): { /* sub al, 0x30 */ tick(s,UINT32_C(0x3b0337),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0339): { /* mov cl, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b0339),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b033c): { /* shl cl, 4 */ tick(s,UINT32_C(0x3b033c),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b033f): { /* add al, cl */ tick(s,UINT32_C(0x3b033f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0341): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x3b0341),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0344): { /* leave  */ tick(s,UINT32_C(0x3b0344),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0345): { /* retf  */ tick(s,UINT32_C(0x3b0345),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0346): { /* leave  */ tick(s,UINT32_C(0x3b0346),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0347): { /* retf  */ tick(s,UINT32_C(0x3b0347),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0348): { /* enter 2, 0 */ tick(s,UINT32_C(0x3b0348),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x3b034c): { /* push bx */ tick(s,UINT32_C(0x3b034c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b034d): { /* push dx */ tick(s,UINT32_C(0x3b034d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b034e): { /* push ax */ tick(s,UINT32_C(0x3b034e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b034f): { /* push si */ tick(s,UINT32_C(0x3b034f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0350): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3b0350),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b0354): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b0354),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0357): { /* jmp 0x3b0382 */ if(rd(s,UINT32_C(0x3b0357),16)==0x9090){record_tick(s,UINT32_C(0x3b0357));record_tick(s,UINT32_C(0x3b0358));s->ip=UINT32_C(0x3b0359);return;}tick(s,UINT32_C(0x3b0357),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0382))&65535u));return; }
case UINT32_C(0x3b0359): { /* nop  */ tick(s,UINT32_C(0x3b0359),1);  }
case UINT32_C(0x3b035a): { /* mov si, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b035a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b035d): { /* jmp 0x3b0361 */ if(rd(s,UINT32_C(0x3b035d),16)==0x9090){record_tick(s,UINT32_C(0x3b035d));record_tick(s,UINT32_C(0x3b035e));s->ip=UINT32_C(0x3b035f);return;}tick(s,UINT32_C(0x3b035d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0361))&65535u));return; }
case UINT32_C(0x3b035f): { /* nop  */ tick(s,UINT32_C(0x3b035f),1);  }
case UINT32_C(0x3b0360): { /* inc si */ tick(s,UINT32_C(0x3b0360),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0361): { /* cmp word ptr [bp - 6], si */ tick(s,UINT32_C(0x3b0361),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0364): { /* jl 0x3b0376 */ tick(s,UINT32_C(0x3b0364),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0376))&65535u));return;} }
case UINT32_C(0x3b0366): { /* mov bx, si */ tick(s,UINT32_C(0x3b0366),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0368): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0368),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b036a): { /* add bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b036a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b036d): { /* push cs */ tick(s,UINT32_C(0x3b036d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b036e): { /* call 0x3b030c */ tick(s,UINT32_C(0x3b036e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b030c))&65535u));push(s,UINT32_C(0x371),16);s->ip=target;return; }
case UINT32_C(0x3b0371): { /* add byte ptr [bp - 2], al */ tick(s,UINT32_C(0x3b0371),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3b0374): { /* jmp 0x3b0360 */ if(rd(s,UINT32_C(0x3b0374),16)==0x9090){record_tick(s,UINT32_C(0x3b0374));record_tick(s,UINT32_C(0x3b0375));s->ip=UINT32_C(0x3b0376);return;}tick(s,UINT32_C(0x3b0374),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0360))&65535u));return; }
case UINT32_C(0x3b0376): { /* mov al, 0xff */ tick(s,UINT32_C(0x3b0376),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0378): { /* sub al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b0378),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b037b): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x3b037b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b037e): { /* jmp 0x3b038a */ if(rd(s,UINT32_C(0x3b037e),16)==0x9090){record_tick(s,UINT32_C(0x3b037e));record_tick(s,UINT32_C(0x3b037f));s->ip=UINT32_C(0x3b0380);return;}tick(s,UINT32_C(0x3b037e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b038a))&65535u));return; }
case UINT32_C(0x3b0380): { /* jmp 0x3b038a */ if(rd(s,UINT32_C(0x3b0380),16)==0x9090){record_tick(s,UINT32_C(0x3b0380));record_tick(s,UINT32_C(0x3b0381));s->ip=UINT32_C(0x3b0382);return;}tick(s,UINT32_C(0x3b0380),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b038a))&65535u));return; }
case UINT32_C(0x3b0382): { /* sub ax, 4 */ tick(s,UINT32_C(0x3b0382),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0385): { /* je 0x3b035a */ tick(s,UINT32_C(0x3b0385),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b035a))&65535u));return;} }
case UINT32_C(0x3b0387): { /* jmp 0x3b038a */ if(rd(s,UINT32_C(0x3b0387),16)==0x9090){record_tick(s,UINT32_C(0x3b0387));record_tick(s,UINT32_C(0x3b0388));s->ip=UINT32_C(0x3b0389);return;}tick(s,UINT32_C(0x3b0387),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b038a))&65535u));return; }
case UINT32_C(0x3b0389): { /* nop  */ tick(s,UINT32_C(0x3b0389),1);  }
case UINT32_C(0x3b038a): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b038a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b038d): { /* pop si */ tick(s,UINT32_C(0x3b038d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b038e): { /* leave  */ tick(s,UINT32_C(0x3b038e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b038f): { /* retf  */ tick(s,UINT32_C(0x3b038f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0390): { /* pop si */ tick(s,UINT32_C(0x3b0390),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0391): { /* leave  */ tick(s,UINT32_C(0x3b0391),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0392): { /* retf  */ tick(s,UINT32_C(0x3b0392),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0393): { /* nop  */ tick(s,UINT32_C(0x3b0393),1);  }
case UINT32_C(0x3b0394): { /* enter 2, 0 */ tick(s,UINT32_C(0x3b0394),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x3b0398): { /* push si */ tick(s,UINT32_C(0x3b0398),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0399): { /* cmp word ptr [0x3a10], 0 */ tick(s,UINT32_C(0x3b0399),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b039e): { /* jne 0x3b03a4 */ tick(s,UINT32_C(0x3b039e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b03a4))&65535u));return;} }
case UINT32_C(0x3b03a0): { /* pop si */ tick(s,UINT32_C(0x3b03a0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b03a1): { /* leave  */ tick(s,UINT32_C(0x3b03a1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b03a2): { /* retf  */ tick(s,UINT32_C(0x3b03a2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b03a3): { /* nop  */ tick(s,UINT32_C(0x3b03a3),1);  }
case UINT32_C(0x3b03a4): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3b03a4),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b03a8): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b03a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b03ab): { /* jmp 0x3b03f6 */ if(rd(s,UINT32_C(0x3b03ab),16)==0x9090){record_tick(s,UINT32_C(0x3b03ab));record_tick(s,UINT32_C(0x3b03ac));s->ip=UINT32_C(0x3b03ad);return;}tick(s,UINT32_C(0x3b03ab),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b03f6))&65535u));return; }
case UINT32_C(0x3b03ad): { /* nop  */ tick(s,UINT32_C(0x3b03ad),1);  }
case UINT32_C(0x3b03ae): { /* mov al, byte ptr [0x3a10] */ tick(s,UINT32_C(0x3b03ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b03b1): { /* sub al, 4 */ tick(s,UINT32_C(0x3b03b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b03b3): { /* mov byte ptr [0xaf8c], al */ tick(s,UINT32_C(0x3b03b3),3); wr(s,(sb(s,3)+((UINT32_C(0xaf8c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b03b6): { /* mov al, 0x3a */ tick(s,UINT32_C(0x3b03b6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3a)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b03b8): { /* push cs */ tick(s,UINT32_C(0x3b03b8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b03b9): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b03b9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x3bc),16);s->ip=target;return; }
case UINT32_C(0x3b03bc): { /* jmp 0x3b0400 */ if(rd(s,UINT32_C(0x3b03bc),16)==0x9090){record_tick(s,UINT32_C(0x3b03bc));record_tick(s,UINT32_C(0x3b03bd));s->ip=UINT32_C(0x3b03be);return;}tick(s,UINT32_C(0x3b03bc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0400))&65535u));return; }
case UINT32_C(0x3b03be): { /* mov al, byte ptr [0x3a10] */ tick(s,UINT32_C(0x3b03be),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b03c1): { /* mov byte ptr [0xaf8c], al */ tick(s,UINT32_C(0x3b03c1),3); wr(s,(sb(s,3)+((UINT32_C(0xaf8c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b03c4): { /* mov al, 0x53 */ tick(s,UINT32_C(0x3b03c4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x53)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b03c6): { /* push cs */ tick(s,UINT32_C(0x3b03c6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b03c7): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b03c7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x3ca),16);s->ip=target;return; }
case UINT32_C(0x3b03ca): { /* mov ax, word ptr [0x25d8] */ tick(s,UINT32_C(0x3b03ca),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25d8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b03cd): { /* jmp 0x3b03ea */ if(rd(s,UINT32_C(0x3b03cd),16)==0x9090){record_tick(s,UINT32_C(0x3b03cd));record_tick(s,UINT32_C(0x3b03ce));s->ip=UINT32_C(0x3b03cf);return;}tick(s,UINT32_C(0x3b03cd),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b03ea))&65535u));return; }
case UINT32_C(0x3b03cf): { /* nop  */ tick(s,UINT32_C(0x3b03cf),1);  }
case UINT32_C(0x3b03d0): { /* mov al, 0x31 */ tick(s,UINT32_C(0x3b03d0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x31)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b03d2): { /* push cs */ tick(s,UINT32_C(0x3b03d2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b03d3): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b03d3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x3d6),16);s->ip=target;return; }
case UINT32_C(0x3b03d6): { /* jmp 0x3b03f2 */ if(rd(s,UINT32_C(0x3b03d6),16)==0x9090){record_tick(s,UINT32_C(0x3b03d6));record_tick(s,UINT32_C(0x3b03d7));s->ip=UINT32_C(0x3b03d8);return;}tick(s,UINT32_C(0x3b03d6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b03f2))&65535u));return; }
case UINT32_C(0x3b03d8): { /* mov al, 0x32 */ tick(s,UINT32_C(0x3b03d8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x32)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b03da): { /* push cs */ tick(s,UINT32_C(0x3b03da),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b03db): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b03db),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x3de),16);s->ip=target;return; }
case UINT32_C(0x3b03de): { /* jmp 0x3b03f2 */ if(rd(s,UINT32_C(0x3b03de),16)==0x9090){record_tick(s,UINT32_C(0x3b03de));record_tick(s,UINT32_C(0x3b03df));s->ip=UINT32_C(0x3b03e0);return;}tick(s,UINT32_C(0x3b03de),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b03f2))&65535u));return; }
case UINT32_C(0x3b03e0): { /* mov al, 0x33 */ tick(s,UINT32_C(0x3b03e0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x33)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b03e2): { /* push cs */ tick(s,UINT32_C(0x3b03e2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b03e3): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b03e3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x3e6),16);s->ip=target;return; }
case UINT32_C(0x3b03e6): { /* jmp 0x3b03f2 */ if(rd(s,UINT32_C(0x3b03e6),16)==0x9090){record_tick(s,UINT32_C(0x3b03e6));record_tick(s,UINT32_C(0x3b03e7));s->ip=UINT32_C(0x3b03e8);return;}tick(s,UINT32_C(0x3b03e6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b03f2))&65535u));return; }
case UINT32_C(0x3b03e8): { /* jmp 0x3b03f2 */ if(rd(s,UINT32_C(0x3b03e8),16)==0x9090){record_tick(s,UINT32_C(0x3b03e8));record_tick(s,UINT32_C(0x3b03e9));s->ip=UINT32_C(0x3b03ea);return;}tick(s,UINT32_C(0x3b03e8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b03f2))&65535u));return; }
case UINT32_C(0x3b03ea): { /* dec ax */ tick(s,UINT32_C(0x3b03ea),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b03eb): { /* je 0x3b03d0 */ tick(s,UINT32_C(0x3b03eb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b03d0))&65535u));return;} }
case UINT32_C(0x3b03ed): { /* dec ax */ tick(s,UINT32_C(0x3b03ed),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b03ee): { /* je 0x3b03d8 */ tick(s,UINT32_C(0x3b03ee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b03d8))&65535u));return;} }
case UINT32_C(0x3b03f0): { /* jmp 0x3b03e0 */ if(rd(s,UINT32_C(0x3b03f0),16)==0x9090){record_tick(s,UINT32_C(0x3b03f0));record_tick(s,UINT32_C(0x3b03f1));s->ip=UINT32_C(0x3b03f2);return;}tick(s,UINT32_C(0x3b03f0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b03e0))&65535u));return; }
case UINT32_C(0x3b03f2): { /* jmp 0x3b0400 */ if(rd(s,UINT32_C(0x3b03f2),16)==0x9090){record_tick(s,UINT32_C(0x3b03f2));record_tick(s,UINT32_C(0x3b03f3));s->ip=UINT32_C(0x3b03f4);return;}tick(s,UINT32_C(0x3b03f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0400))&65535u));return; }
case UINT32_C(0x3b03f4): { /* jmp 0x3b0400 */ if(rd(s,UINT32_C(0x3b03f4),16)==0x9090){record_tick(s,UINT32_C(0x3b03f4));record_tick(s,UINT32_C(0x3b03f5));s->ip=UINT32_C(0x3b03f6);return;}tick(s,UINT32_C(0x3b03f4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0400))&65535u));return; }
case UINT32_C(0x3b03f6): { /* sub ax, 3 */ tick(s,UINT32_C(0x3b03f6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b03f9): { /* je 0x3b03ae */ tick(s,UINT32_C(0x3b03f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b03ae))&65535u));return;} }
case UINT32_C(0x3b03fb): { /* dec ax */ tick(s,UINT32_C(0x3b03fb),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b03fc): { /* je 0x3b03be */ tick(s,UINT32_C(0x3b03fc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b03be))&65535u));return;} }
case UINT32_C(0x3b03fe): { /* jmp 0x3b0400 */ if(rd(s,UINT32_C(0x3b03fe),16)==0x9090){record_tick(s,UINT32_C(0x3b03fe));record_tick(s,UINT32_C(0x3b03ff));s->ip=UINT32_C(0x3b0400);return;}tick(s,UINT32_C(0x3b03fe),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0400))&65535u));return; }
case UINT32_C(0x3b0400): { /* sub si, si */ tick(s,UINT32_C(0x3b0400),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0402): { /* jmp 0x3b0405 */ if(rd(s,UINT32_C(0x3b0402),16)==0x9090){record_tick(s,UINT32_C(0x3b0402));record_tick(s,UINT32_C(0x3b0403));s->ip=UINT32_C(0x3b0404);return;}tick(s,UINT32_C(0x3b0402),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0405))&65535u));return; }
case UINT32_C(0x3b0404): { /* inc si */ tick(s,UINT32_C(0x3b0404),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0405): { /* cmp word ptr [0x3a10], si */ tick(s,UINT32_C(0x3b0405),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0409): { /* jle 0x3b0432 */ tick(s,UINT32_C(0x3b0409),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0432))&65535u));return;} }
case UINT32_C(0x3b040b): { /* mov al, byte ptr [si - 0x5074] */ tick(s,UINT32_C(0x3b040b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b040f): { /* add byte ptr [bp - 2], al */ tick(s,UINT32_C(0x3b040f),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3b0412): { /* mov cx, ax */ tick(s,UINT32_C(0x3b0412),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b0414);return;
case UINT32_C(0x3b0413): { /* enter 0xf25, 0 */ tick(s,UINT32_C(0x3b0413),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-3877); }
s->ip=UINT32_C(0x3b0417);return;
case UINT32_C(0x3b0414): { /* and ax, 0xf */ tick(s,UINT32_C(0x3b0414),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0417): { /* mov bx, ax */ tick(s,UINT32_C(0x3b0417),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0419): { /* mov dl, byte ptr [bx + 0x2676] */ tick(s,UINT32_C(0x3b0419),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2676) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b041d): { /* mov al, cl */ tick(s,UINT32_C(0x3b041d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b041f): { /* sar al, 4 */ tick(s,UINT32_C(0x3b041f),3); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0422): { /* and ax, 0xf */ tick(s,UINT32_C(0x3b0422),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0425): { /* mov bx, ax */ tick(s,UINT32_C(0x3b0425),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0427): { /* mov al, byte ptr [bx + 0x2676] */ tick(s,UINT32_C(0x3b0427),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2676) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b042b): { /* push cs */ tick(s,UINT32_C(0x3b042b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b042c): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b042c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x42f),16);s->ip=target;return; }
case UINT32_C(0x3b042f): { /* jmp 0x3b0404 */ if(rd(s,UINT32_C(0x3b042f),16)==0x9090){record_tick(s,UINT32_C(0x3b042f));record_tick(s,UINT32_C(0x3b0430));s->ip=UINT32_C(0x3b0431);return;}tick(s,UINT32_C(0x3b042f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0404))&65535u));return; }
case UINT32_C(0x3b0431): { /* nop  */ tick(s,UINT32_C(0x3b0431),1);  }
case UINT32_C(0x3b0432): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b0432),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0435): { /* jmp 0x3b045a */ if(rd(s,UINT32_C(0x3b0435),16)==0x9090){record_tick(s,UINT32_C(0x3b0435));record_tick(s,UINT32_C(0x3b0436));s->ip=UINT32_C(0x3b0437);return;}tick(s,UINT32_C(0x3b0435),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b045a))&65535u));return; }
case UINT32_C(0x3b0437): { /* nop  */ tick(s,UINT32_C(0x3b0437),1);  }
case UINT32_C(0x3b0438): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b0438),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b043b): { /* neg al */ tick(s,UINT32_C(0x3b043b),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b043d): { /* mov bx, word ptr [0x3a10] */ tick(s,UINT32_C(0x3b043d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0441): { /* mov byte ptr [bx - 0x5074], al */ tick(s,UINT32_C(0x3b0441),4); wr(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0445): { /* jmp 0x3b0464 */ if(rd(s,UINT32_C(0x3b0445),16)==0x9090){record_tick(s,UINT32_C(0x3b0445));record_tick(s,UINT32_C(0x3b0446));s->ip=UINT32_C(0x3b0447);return;}tick(s,UINT32_C(0x3b0445),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0464))&65535u));return; }
case UINT32_C(0x3b0447): { /* nop  */ tick(s,UINT32_C(0x3b0447),1);  }
case UINT32_C(0x3b0448): { /* mov al, 0xff */ tick(s,UINT32_C(0x3b0448),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b044a): { /* sub al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b044a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b044d): { /* mov bx, word ptr [0x3a10] */ tick(s,UINT32_C(0x3b044d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0451): { /* mov byte ptr [bx - 0x5074], al */ tick(s,UINT32_C(0x3b0451),4); wr(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0455): { /* jmp 0x3b0464 */ if(rd(s,UINT32_C(0x3b0455),16)==0x9090){record_tick(s,UINT32_C(0x3b0455));record_tick(s,UINT32_C(0x3b0456));s->ip=UINT32_C(0x3b0457);return;}tick(s,UINT32_C(0x3b0455),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0464))&65535u));return; }
case UINT32_C(0x3b0457): { /* jmp 0x3b0464 */ if(rd(s,UINT32_C(0x3b0457),16)==0x9090){record_tick(s,UINT32_C(0x3b0457));record_tick(s,UINT32_C(0x3b0458));s->ip=UINT32_C(0x3b0459);return;}tick(s,UINT32_C(0x3b0457),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0464))&65535u));return; }
case UINT32_C(0x3b0459): { /* nop  */ tick(s,UINT32_C(0x3b0459),1);  }
case UINT32_C(0x3b045a): { /* sub ax, 3 */ tick(s,UINT32_C(0x3b045a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b045d): { /* je 0x3b0438 */ tick(s,UINT32_C(0x3b045d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0438))&65535u));return;} }
case UINT32_C(0x3b045f): { /* dec ax */ tick(s,UINT32_C(0x3b045f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0460): { /* je 0x3b0448 */ tick(s,UINT32_C(0x3b0460),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0448))&65535u));return;} }
case UINT32_C(0x3b0462): { /* jmp 0x3b0464 */ if(rd(s,UINT32_C(0x3b0462),16)==0x9090){record_tick(s,UINT32_C(0x3b0462));record_tick(s,UINT32_C(0x3b0463));s->ip=UINT32_C(0x3b0464);return;}tick(s,UINT32_C(0x3b0462),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0464))&65535u));return; }
case UINT32_C(0x3b0464): { /* mov bx, word ptr [0x3a10] */ tick(s,UINT32_C(0x3b0464),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0468): { /* mov al, byte ptr [bx - 0x5074] */ tick(s,UINT32_C(0x3b0468),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b046c): { /* mov cx, ax */ tick(s,UINT32_C(0x3b046c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b046e);return;
case UINT32_C(0x3b046d): { /* enter 0xf25, 0 */ tick(s,UINT32_C(0x3b046d),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-3877); }
s->ip=UINT32_C(0x3b0471);return;
case UINT32_C(0x3b046e): { /* and ax, 0xf */ tick(s,UINT32_C(0x3b046e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0471): { /* mov bx, ax */ tick(s,UINT32_C(0x3b0471),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0473): { /* mov dl, byte ptr [bx + 0x2676] */ tick(s,UINT32_C(0x3b0473),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2676) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0477): { /* mov al, cl */ tick(s,UINT32_C(0x3b0477),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0479): { /* sar al, 4 */ tick(s,UINT32_C(0x3b0479),3); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b047c): { /* and ax, 0xf */ tick(s,UINT32_C(0x3b047c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b047f): { /* mov bx, ax */ tick(s,UINT32_C(0x3b047f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0481): { /* mov al, byte ptr [bx + 0x2676] */ tick(s,UINT32_C(0x3b0481),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2676) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0485): { /* push cs */ tick(s,UINT32_C(0x3b0485),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0486): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0486),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x489),16);s->ip=target;return; }
case UINT32_C(0x3b0489): { /* mov al, 0xd */ tick(s,UINT32_C(0x3b0489),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b048b): { /* push cs */ tick(s,UINT32_C(0x3b048b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b048c): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b048c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x48f),16);s->ip=target;return; }
case UINT32_C(0x3b048f): { /* mov al, 0xa */ tick(s,UINT32_C(0x3b048f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0491): { /* push cs */ tick(s,UINT32_C(0x3b0491),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0492): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0492),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x495),16);s->ip=target;return; }
case UINT32_C(0x3b0495): { /* mov word ptr [0x3a18], 4 */ tick(s,UINT32_C(0x3b0495),6); wr(s,(sb(s,3)+((UINT32_C(0x3a18))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x3b049b): { /* mov word ptr [0x3a10], 0 */ tick(s,UINT32_C(0x3b049b),6); wr(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3b04a1): { /* inc word ptr [0x3a16] */ tick(s,UINT32_C(0x3b04a1),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3a16))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a16))&65535u)),v,16); }
case UINT32_C(0x3b04a5): { /* pop si */ tick(s,UINT32_C(0x3b04a5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04a6): { /* leave  */ tick(s,UINT32_C(0x3b04a6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04a7): { /* retf  */ tick(s,UINT32_C(0x3b04a7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b04a8): { /* pop si */ tick(s,UINT32_C(0x3b04a8),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04a9): { /* leave  */ tick(s,UINT32_C(0x3b04a9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04aa): { /* retf  */ tick(s,UINT32_C(0x3b04aa),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b04ab): { /* nop  */ tick(s,UINT32_C(0x3b04ab),1);  }
case UINT32_C(0x3b04ac): { /* push bp */ tick(s,UINT32_C(0x3b04ac),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b04ad): { /* mov bp, sp */ tick(s,UINT32_C(0x3b04ad),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04af): { /* push dx */ tick(s,UINT32_C(0x3b04af),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b04b0): { /* push ax */ tick(s,UINT32_C(0x3b04b0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b04b1): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b04b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04b4): { /* jmp 0x3b0582 */ tick(s,UINT32_C(0x3b04b4),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0582))&65535u));return; }
case UINT32_C(0x3b04b7): { /* nop  */ tick(s,UINT32_C(0x3b04b7),1);  }
case UINT32_C(0x3b04b8): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b04b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b04bb): { /* mov bx, word ptr [0x3a1a] */ tick(s,UINT32_C(0x3b04bb),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a1a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04bf): { /* mov byte ptr [bx - 0x5020], al */ tick(s,UINT32_C(0x3b04bf),4); wr(s,(sb(s,3)+((UINT32_C(0xffffafe0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b04c3): { /* add word ptr [0x3a1e], 1 */ tick(s,UINT32_C(0x3b04c3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a1e))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a1e))&65535u)),v,16); }
case UINT32_C(0x3b04c8): { /* adc word ptr [0x3a20], 0 */ tick(s,UINT32_C(0x3b04c8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a20))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a20))&65535u)),v,16); }
case UINT32_C(0x3b04cd): { /* add word ptr [0x3a1a], 1 */ tick(s,UINT32_C(0x3b04cd),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a1a))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a1a))&65535u)),v,16); }
case UINT32_C(0x3b04d2): { /* adc word ptr [0x3a1c], 0 */ tick(s,UINT32_C(0x3b04d2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a1c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a1c))&65535u)),v,16); }
case UINT32_C(0x3b04d7): { /* cmp word ptr [0x3a1a], 0xfa */ tick(s,UINT32_C(0x3b04d7),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a1a))&65535u)),16),b=UINT32_C(0xfa),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b04dd): { /* jne 0x3b04ea */ tick(s,UINT32_C(0x3b04dd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b04ea))&65535u));return;} }
case UINT32_C(0x3b04df): { /* cmp word ptr [0x3a1c], 0 */ tick(s,UINT32_C(0x3b04df),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a1c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b04e4): { /* jne 0x3b04ea */ tick(s,UINT32_C(0x3b04e4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b04ea))&65535u));return;} }
case UINT32_C(0x3b04e6): { /* push cs */ tick(s,UINT32_C(0x3b04e6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b04e7): { /* call 0x3b0836 */ tick(s,UINT32_C(0x3b04e7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0836))&65535u));push(s,UINT32_C(0x4ea),16);s->ip=target;return; }
case UINT32_C(0x3b04ea): { /* jmp 0x3b0592 */ tick(s,UINT32_C(0x3b04ea),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0592))&65535u));return; }
case UINT32_C(0x3b04ed): { /* nop  */ tick(s,UINT32_C(0x3b04ed),1);  }
case UINT32_C(0x3b04ee): { /* cmp word ptr [0x3a10], 0 */ tick(s,UINT32_C(0x3b04ee),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b04f3): { /* jne 0x3b055a */ tick(s,UINT32_C(0x3b04f3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b055a))&65535u));return;} }
case UINT32_C(0x3b04f5): { /* mov ax, word ptr [0x25d8] */ tick(s,UINT32_C(0x3b04f5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25d8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04f8): { /* jmp 0x3b0550 */ if(rd(s,UINT32_C(0x3b04f8),16)==0x9090){record_tick(s,UINT32_C(0x3b04f8));record_tick(s,UINT32_C(0x3b04f9));s->ip=UINT32_C(0x3b04fa);return;}tick(s,UINT32_C(0x3b04f8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0550))&65535u));return; }
case UINT32_C(0x3b04fa): { /* mov al, byte ptr [0xc7d8] */ tick(s,UINT32_C(0x3b04fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc7d8))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b04fd): { /* mov byte ptr [0xaf8d], al */ tick(s,UINT32_C(0x3b04fd),3); wr(s,(sb(s,3)+((UINT32_C(0xaf8d))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0500): { /* mov ax, word ptr [0xc7d6] */ tick(s,UINT32_C(0x3b0500),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc7d6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0503): { /* mov dx, word ptr [0xc7d8] */ tick(s,UINT32_C(0x3b0503),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc7d8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0507): { /* mov al, ah */ tick(s,UINT32_C(0x3b0507),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0509): { /* mov ah, dl */ tick(s,UINT32_C(0x3b0509),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b050b): { /* mov dl, dh */ tick(s,UINT32_C(0x3b050b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b050d): { /* sub dh, dh */ tick(s,UINT32_C(0x3b050d),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b050f): { /* mov byte ptr [0xaf8e], al */ tick(s,UINT32_C(0x3b050f),3); wr(s,(sb(s,3)+((UINT32_C(0xaf8e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0512): { /* mov al, byte ptr [0xc7d6] */ tick(s,UINT32_C(0x3b0512),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc7d6))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0515): { /* mov byte ptr [0xaf8f], al */ tick(s,UINT32_C(0x3b0515),3); wr(s,(sb(s,3)+((UINT32_C(0xaf8f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0518): { /* mov word ptr [0x3a10], 4 */ tick(s,UINT32_C(0x3b0518),6); wr(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x3b051e): { /* jmp 0x3b055a */ if(rd(s,UINT32_C(0x3b051e),16)==0x9090){record_tick(s,UINT32_C(0x3b051e));record_tick(s,UINT32_C(0x3b051f));s->ip=UINT32_C(0x3b0520);return;}tick(s,UINT32_C(0x3b051e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b055a))&65535u));return; }
case UINT32_C(0x3b0520): { /* mov al, byte ptr [0xc7d9] */ tick(s,UINT32_C(0x3b0520),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc7d9))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0523): { /* sub ah, ah */ tick(s,UINT32_C(0x3b0523),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b0525): { /* mov byte ptr [0xaf8d], al */ tick(s,UINT32_C(0x3b0525),3); wr(s,(sb(s,3)+((UINT32_C(0xaf8d))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0528): { /* mov al, byte ptr [0xc7d8] */ tick(s,UINT32_C(0x3b0528),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc7d8))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b052b): { /* mov byte ptr [0xaf8e], al */ tick(s,UINT32_C(0x3b052b),3); wr(s,(sb(s,3)+((UINT32_C(0xaf8e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b052e): { /* mov ax, word ptr [0xc7d6] */ tick(s,UINT32_C(0x3b052e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc7d6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0531): { /* mov dx, word ptr [0xc7d8] */ tick(s,UINT32_C(0x3b0531),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc7d8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0535): { /* mov al, ah */ tick(s,UINT32_C(0x3b0535),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0537): { /* mov ah, dl */ tick(s,UINT32_C(0x3b0537),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b0539): { /* mov dl, dh */ tick(s,UINT32_C(0x3b0539),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b053b): { /* sub dh, dh */ tick(s,UINT32_C(0x3b053b),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b053d): { /* mov byte ptr [0xaf8f], al */ tick(s,UINT32_C(0x3b053d),3); wr(s,(sb(s,3)+((UINT32_C(0xaf8f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0540): { /* mov al, byte ptr [0xc7d6] */ tick(s,UINT32_C(0x3b0540),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc7d6))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0543): { /* mov byte ptr [0xaf90], al */ tick(s,UINT32_C(0x3b0543),3); wr(s,(sb(s,3)+((UINT32_C(0xaf90))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0546): { /* mov word ptr [0x3a10], 5 */ tick(s,UINT32_C(0x3b0546),6); wr(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x3b054c): { /* jmp 0x3b055a */ if(rd(s,UINT32_C(0x3b054c),16)==0x9090){record_tick(s,UINT32_C(0x3b054c));record_tick(s,UINT32_C(0x3b054d));s->ip=UINT32_C(0x3b054e);return;}tick(s,UINT32_C(0x3b054c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b055a))&65535u));return; }
case UINT32_C(0x3b054e): { /* jmp 0x3b055a */ if(rd(s,UINT32_C(0x3b054e),16)==0x9090){record_tick(s,UINT32_C(0x3b054e));record_tick(s,UINT32_C(0x3b054f));s->ip=UINT32_C(0x3b0550);return;}tick(s,UINT32_C(0x3b054e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b055a))&65535u));return; }
case UINT32_C(0x3b0550): { /* dec ax */ tick(s,UINT32_C(0x3b0550),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0551): { /* dec ax */ tick(s,UINT32_C(0x3b0551),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0552): { /* je 0x3b04fa */ tick(s,UINT32_C(0x3b0552),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b04fa))&65535u));return;} }
case UINT32_C(0x3b0554): { /* dec ax */ tick(s,UINT32_C(0x3b0554),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0555): { /* je 0x3b0520 */ tick(s,UINT32_C(0x3b0555),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0520))&65535u));return;} }
case UINT32_C(0x3b0557): { /* jmp 0x3b055a */ if(rd(s,UINT32_C(0x3b0557),16)==0x9090){record_tick(s,UINT32_C(0x3b0557));record_tick(s,UINT32_C(0x3b0558));s->ip=UINT32_C(0x3b0559);return;}tick(s,UINT32_C(0x3b0557),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b055a))&65535u));return; }
case UINT32_C(0x3b0559): { /* nop  */ tick(s,UINT32_C(0x3b0559),1);  }
case UINT32_C(0x3b055a): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b055a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b055d): { /* mov bx, word ptr [0x3a10] */ tick(s,UINT32_C(0x3b055d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0561): { /* mov byte ptr [bx - 0x5074], al */ tick(s,UINT32_C(0x3b0561),4); wr(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0565): { /* add word ptr [0xc7d6], 1 */ tick(s,UINT32_C(0x3b0565),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc7d6))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc7d6))&65535u)),v,16); }
case UINT32_C(0x3b056a): { /* adc word ptr [0xc7d8], 0 */ tick(s,UINT32_C(0x3b056a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc7d8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc7d8))&65535u)),v,16); }
case UINT32_C(0x3b056f): { /* inc word ptr [0x3a10] */ tick(s,UINT32_C(0x3b056f),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),v,16); }
case UINT32_C(0x3b0573): { /* cmp word ptr [0x3a10], 0x14 */ tick(s,UINT32_C(0x3b0573),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),16),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0578): { /* jl 0x3b057e */ tick(s,UINT32_C(0x3b0578),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b057e))&65535u));return;} }
case UINT32_C(0x3b057a): { /* push cs */ tick(s,UINT32_C(0x3b057a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b057b): { /* call 0x3b0394 */ tick(s,UINT32_C(0x3b057b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0394))&65535u));push(s,UINT32_C(0x57e),16);s->ip=target;return; }
case UINT32_C(0x3b057e): { /* jmp 0x3b0592 */ if(rd(s,UINT32_C(0x3b057e),16)==0x9090){record_tick(s,UINT32_C(0x3b057e));record_tick(s,UINT32_C(0x3b057f));s->ip=UINT32_C(0x3b0580);return;}tick(s,UINT32_C(0x3b057e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0592))&65535u));return; }
case UINT32_C(0x3b0580): { /* jmp 0x3b0592 */ if(rd(s,UINT32_C(0x3b0580),16)==0x9090){record_tick(s,UINT32_C(0x3b0580));record_tick(s,UINT32_C(0x3b0581));s->ip=UINT32_C(0x3b0582);return;}tick(s,UINT32_C(0x3b0580),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0592))&65535u));return; }
case UINT32_C(0x3b0582): { /* dec ax */ tick(s,UINT32_C(0x3b0582),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0583): { /* jne 0x3b0588 */ tick(s,UINT32_C(0x3b0583),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0588))&65535u));return;} }
case UINT32_C(0x3b0585): { /* jmp 0x3b04b8 */ tick(s,UINT32_C(0x3b0585),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b04b8))&65535u));return; }
case UINT32_C(0x3b0588): { /* sub ax, 3 */ tick(s,UINT32_C(0x3b0588),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b058b): { /* jne 0x3b0590 */ tick(s,UINT32_C(0x3b058b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0590))&65535u));return;} }
case UINT32_C(0x3b058d): { /* jmp 0x3b04ee */ tick(s,UINT32_C(0x3b058d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b04ee))&65535u));return; }
case UINT32_C(0x3b0590): { /* jmp 0x3b0592 */ if(rd(s,UINT32_C(0x3b0590),16)==0x9090){record_tick(s,UINT32_C(0x3b0590));record_tick(s,UINT32_C(0x3b0591));s->ip=UINT32_C(0x3b0592);return;}tick(s,UINT32_C(0x3b0590),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0592))&65535u));return; }
case UINT32_C(0x3b0592): { /* leave  */ tick(s,UINT32_C(0x3b0592),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0593): { /* retf  */ tick(s,UINT32_C(0x3b0593),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0594): { /* leave  */ tick(s,UINT32_C(0x3b0594),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0595): { /* retf  */ tick(s,UINT32_C(0x3b0595),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0596): { /* enter 4, 0 */ tick(s,UINT32_C(0x3b0596),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x3b059a): { /* push si */ tick(s,UINT32_C(0x3b059a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b059b): { /* test byte ptr [0xc832], 8 */ tick(s,UINT32_C(0x3b059b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b05a0): { /* jne 0x3b05a6 */ tick(s,UINT32_C(0x3b05a0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b05a6))&65535u));return;} }
case UINT32_C(0x3b05a2): { /* pop si */ tick(s,UINT32_C(0x3b05a2),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05a3): { /* leave  */ tick(s,UINT32_C(0x3b05a3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05a4): { /* retf  */ tick(s,UINT32_C(0x3b05a4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b05a5): { /* nop  */ tick(s,UINT32_C(0x3b05a5),1);  }
case UINT32_C(0x3b05a6): { /* mov ax, word ptr [0x25c8] */ tick(s,UINT32_C(0x3b05a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05a9): { /* jmp 0x3b0810 */ tick(s,UINT32_C(0x3b05a9),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0810))&65535u));return; }
case UINT32_C(0x3b05ac): { /* push 0x3a5b */ tick(s,UINT32_C(0x3b05ac),3); push(s,UINT32_C(0x3a5b),16); }
case UINT32_C(0x3b05af): { /* push 0xaf8c */ tick(s,UINT32_C(0x3b05af),3); push(s,UINT32_C(0xaf8c),16); }
case UINT32_C(0x3b05b2): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b05b2),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x5b7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b05b7): { /* add sp, 4 */ tick(s,UINT32_C(0x3b05b7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05ba): { /* push word ptr [0x3a16] */ tick(s,UINT32_C(0x3b05ba),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3a16))&65535u)),16),16); }
case UINT32_C(0x3b05be): { /* push 0x3a64 */ tick(s,UINT32_C(0x3b05be),3); push(s,UINT32_C(0x3a64),16); }
case UINT32_C(0x3b05c1): { /* push 0xaf90 */ tick(s,UINT32_C(0x3b05c1),3); push(s,UINT32_C(0xaf90),16); }
case UINT32_C(0x3b05c4): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b05c4),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x5c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b05c9): { /* add sp, 6 */ tick(s,UINT32_C(0x3b05c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05cc): { /* mov si, 4 */ tick(s,UINT32_C(0x3b05cc),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05cf): { /* jmp 0x3b05d3 */ if(rd(s,UINT32_C(0x3b05cf),16)==0x9090){record_tick(s,UINT32_C(0x3b05cf));record_tick(s,UINT32_C(0x3b05d0));s->ip=UINT32_C(0x3b05d1);return;}tick(s,UINT32_C(0x3b05cf),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b05d3))&65535u));return; }
case UINT32_C(0x3b05d1): { /* nop  */ tick(s,UINT32_C(0x3b05d1),1);  }
case UINT32_C(0x3b05d2): { /* inc si */ tick(s,UINT32_C(0x3b05d2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05d3): { /* cmp si, 8 */ tick(s,UINT32_C(0x3b05d3),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b05d6): { /* jge 0x3b05f0 */ tick(s,UINT32_C(0x3b05d6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b05f0))&65535u));return;} }
case UINT32_C(0x3b05d8): { /* mov al, byte ptr [si - 0x5074] */ tick(s,UINT32_C(0x3b05d8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b05dc): { /* cwde  */ tick(s,UINT32_C(0x3b05dc),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05dd): { /* mov bx, ax */ tick(s,UINT32_C(0x3b05dd),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05df): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x3b05df),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b05e4): { /* je 0x3b05ee */ tick(s,UINT32_C(0x3b05e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b05ee))&65535u));return;} }
case UINT32_C(0x3b05e6): { /* sub byte ptr [si - 0x5074], 0x20 */ tick(s,UINT32_C(0x3b05e6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3b05eb): { /* jmp 0x3b05ee */ if(rd(s,UINT32_C(0x3b05eb),16)==0x9090){record_tick(s,UINT32_C(0x3b05eb));record_tick(s,UINT32_C(0x3b05ec));s->ip=UINT32_C(0x3b05ed);return;}tick(s,UINT32_C(0x3b05eb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b05ee))&65535u));return; }
case UINT32_C(0x3b05ed): { /* nop  */ tick(s,UINT32_C(0x3b05ed),1);  }
case UINT32_C(0x3b05ee): { /* jmp 0x3b05d2 */ if(rd(s,UINT32_C(0x3b05ee),16)==0x9090){record_tick(s,UINT32_C(0x3b05ee));record_tick(s,UINT32_C(0x3b05ef));s->ip=UINT32_C(0x3b05f0);return;}tick(s,UINT32_C(0x3b05ee),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b05d2))&65535u));return; }
case UINT32_C(0x3b05f0): { /* mov ax, 1 */ tick(s,UINT32_C(0x3b05f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05f3): { /* mov dx, 3 */ tick(s,UINT32_C(0x3b05f3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05f6): { /* lea bx, [0xaf8c] */ tick(s,UINT32_C(0x3b05f6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaf8c))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05fa): { /* push cs */ tick(s,UINT32_C(0x3b05fa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b05fb): { /* call 0x3b0348 */ tick(s,UINT32_C(0x3b05fb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0348))&65535u));push(s,UINT32_C(0x5fe),16);s->ip=target;return; }
case UINT32_C(0x3b05fe): { /* mov byte ptr [0xb3fe], al */ tick(s,UINT32_C(0x3b05fe),3); wr(s,(sb(s,3)+((UINT32_C(0xb3fe))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0601): { /* sub ah, ah */ tick(s,UINT32_C(0x3b0601),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b0603): { /* push ax */ tick(s,UINT32_C(0x3b0603),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0604): { /* push 0x3a69 */ tick(s,UINT32_C(0x3b0604),3); push(s,UINT32_C(0x3a69),16); }
case UINT32_C(0x3b0607): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x3b0607),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b060a): { /* push ax */ tick(s,UINT32_C(0x3b060a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b060b): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b060b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x610),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0610): { /* add sp, 6 */ tick(s,UINT32_C(0x3b0610),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0613): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b0613),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0616): { /* cwde  */ tick(s,UINT32_C(0x3b0616),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0617): { /* mov bx, ax */ tick(s,UINT32_C(0x3b0617),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0619): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x3b0619),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b061e): { /* je 0x3b0624 */ tick(s,UINT32_C(0x3b061e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0624))&65535u));return;} }
case UINT32_C(0x3b0620): { /* sub al, 0x20 */ tick(s,UINT32_C(0x3b0620),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0622): { /* jmp 0x3b0627 */ if(rd(s,UINT32_C(0x3b0622),16)==0x9090){record_tick(s,UINT32_C(0x3b0622));record_tick(s,UINT32_C(0x3b0623));s->ip=UINT32_C(0x3b0624);return;}tick(s,UINT32_C(0x3b0622),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0627))&65535u));return; }
case UINT32_C(0x3b0624): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b0624),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0627): { /* mov byte ptr [0xaf94], al */ tick(s,UINT32_C(0x3b0627),3); wr(s,(sb(s,3)+((UINT32_C(0xaf94))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b062a): { /* mov al, byte ptr [bp - 3] */ tick(s,UINT32_C(0x3b062a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b062d): { /* cwde  */ tick(s,UINT32_C(0x3b062d),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b062e): { /* mov bx, ax */ tick(s,UINT32_C(0x3b062e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0630): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x3b0630),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b0635): { /* je 0x3b063c */ tick(s,UINT32_C(0x3b0635),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b063c))&65535u));return;} }
case UINT32_C(0x3b0637): { /* sub al, 0x20 */ tick(s,UINT32_C(0x3b0637),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0639): { /* jmp 0x3b063f */ if(rd(s,UINT32_C(0x3b0639),16)==0x9090){record_tick(s,UINT32_C(0x3b0639));record_tick(s,UINT32_C(0x3b063a));s->ip=UINT32_C(0x3b063b);return;}tick(s,UINT32_C(0x3b0639),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b063f))&65535u));return; }
case UINT32_C(0x3b063b): { /* nop  */ tick(s,UINT32_C(0x3b063b),1);  }
case UINT32_C(0x3b063c): { /* mov al, byte ptr [bp - 3] */ tick(s,UINT32_C(0x3b063c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b063f): { /* mov byte ptr [0xaf95], al */ tick(s,UINT32_C(0x3b063f),3); wr(s,(sb(s,3)+((UINT32_C(0xaf95))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0642): { /* push 0x3a6e */ tick(s,UINT32_C(0x3b0642),3); push(s,UINT32_C(0x3a6e),16); }
case UINT32_C(0x3b0645): { /* push 0xaf8c */ tick(s,UINT32_C(0x3b0645),3); push(s,UINT32_C(0xaf8c),16); }
case UINT32_C(0x3b0648): { /* push 0x3a71 */ tick(s,UINT32_C(0x3b0648),3); push(s,UINT32_C(0x3a71),16); }
case UINT32_C(0x3b064b): { /* push 0xc424 */ tick(s,UINT32_C(0x3b064b),3); push(s,UINT32_C(0xc424),16); }
case UINT32_C(0x3b064e): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b064e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x653),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0653): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0653),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0656): { /* lea bx, [0xc424] */ tick(s,UINT32_C(0x3b0656),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc424))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b065a): { /* push cs */ tick(s,UINT32_C(0x3b065a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b065b): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b065b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x65e),16);s->ip=target;return; }
case UINT32_C(0x3b065e): { /* cmp word ptr [0x2590], 0 */ tick(s,UINT32_C(0x3b065e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0663): { /* je 0x3b0695 */ tick(s,UINT32_C(0x3b0663),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0695))&65535u));return;} }
case UINT32_C(0x3b0665): { /* cmp word ptr [0x2590], 1 */ tick(s,UINT32_C(0x3b0665),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b066a): { /* je 0x3b0695 */ tick(s,UINT32_C(0x3b066a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0695))&65535u));return;} }
case UINT32_C(0x3b066c): { /* cmp word ptr [0x2590], 3 */ tick(s,UINT32_C(0x3b066c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0671): { /* je 0x3b068b */ tick(s,UINT32_C(0x3b0671),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b068b))&65535u));return;} }
case UINT32_C(0x3b0673): { /* cmp word ptr [0x2590], 4 */ tick(s,UINT32_C(0x3b0673),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0678): { /* je 0x3b068b */ tick(s,UINT32_C(0x3b0678),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b068b))&65535u));return;} }
case UINT32_C(0x3b067a): { /* cmp word ptr [0x2590], 5 */ tick(s,UINT32_C(0x3b067a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b067f): { /* je 0x3b068b */ tick(s,UINT32_C(0x3b067f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b068b))&65535u));return;} }
case UINT32_C(0x3b0681): { /* cmp word ptr [0x2590], 2 */ tick(s,UINT32_C(0x3b0681),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0686): { /* je 0x3b068b */ tick(s,UINT32_C(0x3b0686),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b068b))&65535u));return;} }
case UINT32_C(0x3b0688): { /* jmp 0x3b0738 */ tick(s,UINT32_C(0x3b0688),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0738))&65535u));return; }
case UINT32_C(0x3b068b): { /* cmp word ptr [0x25d8], 2 */ tick(s,UINT32_C(0x3b068b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25d8))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0690): { /* je 0x3b0695 */ tick(s,UINT32_C(0x3b0690),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0695))&65535u));return;} }
case UINT32_C(0x3b0692): { /* jmp 0x3b0738 */ tick(s,UINT32_C(0x3b0692),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0738))&65535u));return; }
case UINT32_C(0x3b0695): { /* push 0x3a79 */ tick(s,UINT32_C(0x3b0695),3); push(s,UINT32_C(0x3a79),16); }
case UINT32_C(0x3b0698): { /* push 0xaf8c */ tick(s,UINT32_C(0x3b0698),3); push(s,UINT32_C(0xaf8c),16); }
case UINT32_C(0x3b069b): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b069b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x6a0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b06a0): { /* add sp, 4 */ tick(s,UINT32_C(0x3b06a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b06a3): { /* push word ptr [0x25a6] */ tick(s,UINT32_C(0x3b06a3),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25a6))&65535u)),16),16); }
case UINT32_C(0x3b06a7): { /* push word ptr [0x25a4] */ tick(s,UINT32_C(0x3b06a7),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25a4))&65535u)),16),16); }
case UINT32_C(0x3b06ab): { /* push 0x3a84 */ tick(s,UINT32_C(0x3b06ab),3); push(s,UINT32_C(0x3a84),16); }
case UINT32_C(0x3b06ae): { /* push 0xaf90 */ tick(s,UINT32_C(0x3b06ae),3); push(s,UINT32_C(0xaf90),16); }
case UINT32_C(0x3b06b1): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b06b1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b06b6): { /* add sp, 8 */ tick(s,UINT32_C(0x3b06b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b06b9): { /* mov si, 4 */ tick(s,UINT32_C(0x3b06b9),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b06bc): { /* jmp 0x3b06bf */ if(rd(s,UINT32_C(0x3b06bc),16)==0x9090){record_tick(s,UINT32_C(0x3b06bc));record_tick(s,UINT32_C(0x3b06bd));s->ip=UINT32_C(0x3b06be);return;}tick(s,UINT32_C(0x3b06bc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b06bf))&65535u));return; }
case UINT32_C(0x3b06be): { /* inc si */ tick(s,UINT32_C(0x3b06be),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b06bf): { /* cmp si, 0xa */ tick(s,UINT32_C(0x3b06bf),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b06c2): { /* jge 0x3b06dc */ tick(s,UINT32_C(0x3b06c2),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b06dc))&65535u));return;} }
case UINT32_C(0x3b06c4): { /* mov al, byte ptr [si - 0x5074] */ tick(s,UINT32_C(0x3b06c4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b06c8): { /* cwde  */ tick(s,UINT32_C(0x3b06c8),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b06c9): { /* mov bx, ax */ tick(s,UINT32_C(0x3b06c9),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b06cb): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x3b06cb),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b06d0): { /* je 0x3b06da */ tick(s,UINT32_C(0x3b06d0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b06da))&65535u));return;} }
case UINT32_C(0x3b06d2): { /* sub byte ptr [si - 0x5074], 0x20 */ tick(s,UINT32_C(0x3b06d2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3b06d7): { /* jmp 0x3b06da */ if(rd(s,UINT32_C(0x3b06d7),16)==0x9090){record_tick(s,UINT32_C(0x3b06d7));record_tick(s,UINT32_C(0x3b06d8));s->ip=UINT32_C(0x3b06d9);return;}tick(s,UINT32_C(0x3b06d7),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b06da))&65535u));return; }
case UINT32_C(0x3b06d9): { /* nop  */ tick(s,UINT32_C(0x3b06d9),1);  }
case UINT32_C(0x3b06da): { /* jmp 0x3b06be */ if(rd(s,UINT32_C(0x3b06da),16)==0x9090){record_tick(s,UINT32_C(0x3b06da));record_tick(s,UINT32_C(0x3b06db));s->ip=UINT32_C(0x3b06dc);return;}tick(s,UINT32_C(0x3b06da),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b06be))&65535u));return; }
case UINT32_C(0x3b06dc): { /* mov ax, 1 */ tick(s,UINT32_C(0x3b06dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b06df): { /* mov dx, 4 */ tick(s,UINT32_C(0x3b06df),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b06e2): { /* lea bx, [0xaf8c] */ tick(s,UINT32_C(0x3b06e2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaf8c))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b06e6): { /* push cs */ tick(s,UINT32_C(0x3b06e6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b06e7): { /* call 0x3b0348 */ tick(s,UINT32_C(0x3b06e7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0348))&65535u));push(s,UINT32_C(0x6ea),16);s->ip=target;return; }
case UINT32_C(0x3b06ea): { /* mov byte ptr [0xb3fe], al */ tick(s,UINT32_C(0x3b06ea),3); wr(s,(sb(s,3)+((UINT32_C(0xb3fe))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b06ed): { /* sub ah, ah */ tick(s,UINT32_C(0x3b06ed),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b06ef): { /* push ax */ tick(s,UINT32_C(0x3b06ef),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b06f0): { /* push 0x3a8a */ tick(s,UINT32_C(0x3b06f0),3); push(s,UINT32_C(0x3a8a),16); }
case UINT32_C(0x3b06f3): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x3b06f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b06f6): { /* push ax */ tick(s,UINT32_C(0x3b06f6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b06f7): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b06f7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x6fc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b06fc): { /* add sp, 6 */ tick(s,UINT32_C(0x3b06fc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b06ff): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b06ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0702): { /* cwde  */ tick(s,UINT32_C(0x3b0702),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0703): { /* mov bx, ax */ tick(s,UINT32_C(0x3b0703),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0705): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x3b0705),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b070a): { /* je 0x3b0710 */ tick(s,UINT32_C(0x3b070a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0710))&65535u));return;} }
case UINT32_C(0x3b070c): { /* sub al, 0x20 */ tick(s,UINT32_C(0x3b070c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b070e): { /* jmp 0x3b0713 */ if(rd(s,UINT32_C(0x3b070e),16)==0x9090){record_tick(s,UINT32_C(0x3b070e));record_tick(s,UINT32_C(0x3b070f));s->ip=UINT32_C(0x3b0710);return;}tick(s,UINT32_C(0x3b070e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0713))&65535u));return; }
case UINT32_C(0x3b0710): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b0710),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0713): { /* mov byte ptr [0xaf96], al */ tick(s,UINT32_C(0x3b0713),3); wr(s,(sb(s,3)+((UINT32_C(0xaf96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0716): { /* mov al, byte ptr [bp - 3] */ tick(s,UINT32_C(0x3b0716),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0719): { /* cwde  */ tick(s,UINT32_C(0x3b0719),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b071a): { /* mov bx, ax */ tick(s,UINT32_C(0x3b071a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b071c): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x3b071c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b0721): { /* je 0x3b0728 */ tick(s,UINT32_C(0x3b0721),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0728))&65535u));return;} }
case UINT32_C(0x3b0723): { /* sub al, 0x20 */ tick(s,UINT32_C(0x3b0723),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0725): { /* jmp 0x3b072b */ if(rd(s,UINT32_C(0x3b0725),16)==0x9090){record_tick(s,UINT32_C(0x3b0725));record_tick(s,UINT32_C(0x3b0726));s->ip=UINT32_C(0x3b0727);return;}tick(s,UINT32_C(0x3b0725),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b072b))&65535u));return; }
case UINT32_C(0x3b0727): { /* nop  */ tick(s,UINT32_C(0x3b0727),1);  }
case UINT32_C(0x3b0728): { /* mov al, byte ptr [bp - 3] */ tick(s,UINT32_C(0x3b0728),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b072b): { /* mov byte ptr [0xaf97], al */ tick(s,UINT32_C(0x3b072b),3); wr(s,(sb(s,3)+((UINT32_C(0xaf97))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b072e): { /* mov word ptr [0x3a10], 6 */ tick(s,UINT32_C(0x3b072e),6); wr(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),UINT32_C(0x6),16); }
case UINT32_C(0x3b0734): { /* jmp 0x3b0800 */ tick(s,UINT32_C(0x3b0734),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0800))&65535u));return; }
case UINT32_C(0x3b0737): { /* nop  */ tick(s,UINT32_C(0x3b0737),1);  }
case UINT32_C(0x3b0738): { /* cmp word ptr [0x2590], 3 */ tick(s,UINT32_C(0x3b0738),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b073d): { /* je 0x3b0757 */ tick(s,UINT32_C(0x3b073d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0757))&65535u));return;} }
case UINT32_C(0x3b073f): { /* cmp word ptr [0x2590], 4 */ tick(s,UINT32_C(0x3b073f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0744): { /* je 0x3b0757 */ tick(s,UINT32_C(0x3b0744),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0757))&65535u));return;} }
case UINT32_C(0x3b0746): { /* cmp word ptr [0x2590], 5 */ tick(s,UINT32_C(0x3b0746),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b074b): { /* je 0x3b0757 */ tick(s,UINT32_C(0x3b074b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0757))&65535u));return;} }
case UINT32_C(0x3b074d): { /* cmp word ptr [0x2590], 2 */ tick(s,UINT32_C(0x3b074d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0752): { /* je 0x3b0757 */ tick(s,UINT32_C(0x3b0752),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0757))&65535u));return;} }
case UINT32_C(0x3b0754): { /* jmp 0x3b0800 */ tick(s,UINT32_C(0x3b0754),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0800))&65535u));return; }
case UINT32_C(0x3b0757): { /* cmp word ptr [0x25d8], 2 */ tick(s,UINT32_C(0x3b0757),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25d8))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b075c): { /* jne 0x3b0761 */ tick(s,UINT32_C(0x3b075c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0761))&65535u));return;} }
case UINT32_C(0x3b075e): { /* jmp 0x3b0800 */ tick(s,UINT32_C(0x3b075e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0800))&65535u));return; }
case UINT32_C(0x3b0761): { /* push 0x3a8f */ tick(s,UINT32_C(0x3b0761),3); push(s,UINT32_C(0x3a8f),16); }
case UINT32_C(0x3b0764): { /* push 0xaf8c */ tick(s,UINT32_C(0x3b0764),3); push(s,UINT32_C(0xaf8c),16); }
case UINT32_C(0x3b0767): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b0767),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x76c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b076c): { /* add sp, 4 */ tick(s,UINT32_C(0x3b076c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b076f): { /* push word ptr [0x25a6] */ tick(s,UINT32_C(0x3b076f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25a6))&65535u)),16),16); }
case UINT32_C(0x3b0773): { /* push word ptr [0x25a4] */ tick(s,UINT32_C(0x3b0773),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25a4))&65535u)),16),16); }
case UINT32_C(0x3b0777): { /* push 0x3a9a */ tick(s,UINT32_C(0x3b0777),3); push(s,UINT32_C(0x3a9a),16); }
case UINT32_C(0x3b077a): { /* push 0xaf90 */ tick(s,UINT32_C(0x3b077a),3); push(s,UINT32_C(0xaf90),16); }
case UINT32_C(0x3b077d): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b077d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x782),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0782): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0782),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0785): { /* mov si, 4 */ tick(s,UINT32_C(0x3b0785),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0788): { /* jmp 0x3b078b */ if(rd(s,UINT32_C(0x3b0788),16)==0x9090){record_tick(s,UINT32_C(0x3b0788));record_tick(s,UINT32_C(0x3b0789));s->ip=UINT32_C(0x3b078a);return;}tick(s,UINT32_C(0x3b0788),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b078b))&65535u));return; }
case UINT32_C(0x3b078a): { /* inc si */ tick(s,UINT32_C(0x3b078a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b078b): { /* cmp si, 0xc */ tick(s,UINT32_C(0x3b078b),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b078e): { /* jge 0x3b07a8 */ tick(s,UINT32_C(0x3b078e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b07a8))&65535u));return;} }
case UINT32_C(0x3b0790): { /* mov al, byte ptr [si - 0x5074] */ tick(s,UINT32_C(0x3b0790),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0794): { /* cwde  */ tick(s,UINT32_C(0x3b0794),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0795): { /* mov bx, ax */ tick(s,UINT32_C(0x3b0795),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0797): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x3b0797),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b079c): { /* je 0x3b07a6 */ tick(s,UINT32_C(0x3b079c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b07a6))&65535u));return;} }
case UINT32_C(0x3b079e): { /* sub byte ptr [si - 0x5074], 0x20 */ tick(s,UINT32_C(0x3b079e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3b07a3): { /* jmp 0x3b07a6 */ if(rd(s,UINT32_C(0x3b07a3),16)==0x9090){record_tick(s,UINT32_C(0x3b07a3));record_tick(s,UINT32_C(0x3b07a4));s->ip=UINT32_C(0x3b07a5);return;}tick(s,UINT32_C(0x3b07a3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b07a6))&65535u));return; }
case UINT32_C(0x3b07a5): { /* nop  */ tick(s,UINT32_C(0x3b07a5),1);  }
case UINT32_C(0x3b07a6): { /* jmp 0x3b078a */ if(rd(s,UINT32_C(0x3b07a6),16)==0x9090){record_tick(s,UINT32_C(0x3b07a6));record_tick(s,UINT32_C(0x3b07a7));s->ip=UINT32_C(0x3b07a8);return;}tick(s,UINT32_C(0x3b07a6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b078a))&65535u));return; }
case UINT32_C(0x3b07a8): { /* mov ax, 1 */ tick(s,UINT32_C(0x3b07a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07ab): { /* mov dx, 5 */ tick(s,UINT32_C(0x3b07ab),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07ae): { /* lea bx, [0xaf8c] */ tick(s,UINT32_C(0x3b07ae),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaf8c))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07b2): { /* push cs */ tick(s,UINT32_C(0x3b07b2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b07b3): { /* call 0x3b0348 */ tick(s,UINT32_C(0x3b07b3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0348))&65535u));push(s,UINT32_C(0x7b6),16);s->ip=target;return; }
case UINT32_C(0x3b07b6): { /* mov byte ptr [0xb3fe], al */ tick(s,UINT32_C(0x3b07b6),3); wr(s,(sb(s,3)+((UINT32_C(0xb3fe))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b07b9): { /* sub ah, ah */ tick(s,UINT32_C(0x3b07b9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b07bb): { /* push ax */ tick(s,UINT32_C(0x3b07bb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b07bc): { /* push 0x3aa0 */ tick(s,UINT32_C(0x3b07bc),3); push(s,UINT32_C(0x3aa0),16); }
case UINT32_C(0x3b07bf): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x3b07bf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07c2): { /* push ax */ tick(s,UINT32_C(0x3b07c2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b07c3): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3b07c3),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x7c8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b07c8): { /* add sp, 6 */ tick(s,UINT32_C(0x3b07c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07cb): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b07cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b07ce): { /* cwde  */ tick(s,UINT32_C(0x3b07ce),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07cf): { /* mov bx, ax */ tick(s,UINT32_C(0x3b07cf),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07d1): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x3b07d1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b07d6): { /* je 0x3b07dc */ tick(s,UINT32_C(0x3b07d6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b07dc))&65535u));return;} }
case UINT32_C(0x3b07d8): { /* sub al, 0x20 */ tick(s,UINT32_C(0x3b07d8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b07da): { /* jmp 0x3b07df */ if(rd(s,UINT32_C(0x3b07da),16)==0x9090){record_tick(s,UINT32_C(0x3b07da));record_tick(s,UINT32_C(0x3b07db));s->ip=UINT32_C(0x3b07dc);return;}tick(s,UINT32_C(0x3b07da),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b07df))&65535u));return; }
case UINT32_C(0x3b07dc): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b07dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b07df): { /* mov byte ptr [0xaf98], al */ tick(s,UINT32_C(0x3b07df),3); wr(s,(sb(s,3)+((UINT32_C(0xaf98))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b07e2): { /* mov al, byte ptr [bp - 3] */ tick(s,UINT32_C(0x3b07e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b07e5): { /* cwde  */ tick(s,UINT32_C(0x3b07e5),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07e6): { /* mov bx, ax */ tick(s,UINT32_C(0x3b07e6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07e8): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x3b07e8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b07ed): { /* je 0x3b07f4 */ tick(s,UINT32_C(0x3b07ed),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b07f4))&65535u));return;} }
case UINT32_C(0x3b07ef): { /* sub al, 0x20 */ tick(s,UINT32_C(0x3b07ef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b07f1): { /* jmp 0x3b07f7 */ if(rd(s,UINT32_C(0x3b07f1),16)==0x9090){record_tick(s,UINT32_C(0x3b07f1));record_tick(s,UINT32_C(0x3b07f2));s->ip=UINT32_C(0x3b07f3);return;}tick(s,UINT32_C(0x3b07f1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b07f7))&65535u));return; }
case UINT32_C(0x3b07f3): { /* nop  */ tick(s,UINT32_C(0x3b07f3),1);  }
case UINT32_C(0x3b07f4): { /* mov al, byte ptr [bp - 3] */ tick(s,UINT32_C(0x3b07f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b07f7): { /* mov byte ptr [0xaf99], al */ tick(s,UINT32_C(0x3b07f7),3); wr(s,(sb(s,3)+((UINT32_C(0xaf99))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b07fa): { /* mov word ptr [0x3a10], 7 */ tick(s,UINT32_C(0x3b07fa),6); wr(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),UINT32_C(0x7),16); }
case UINT32_C(0x3b0800): { /* mov bx, word ptr [0x3a10] */ tick(s,UINT32_C(0x3b0800),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0804): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0804),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0806): { /* mov byte ptr [bx - 0x5074], 0 */ tick(s,UINT32_C(0x3b0806),5); wr(s,(sb(s,3)+((UINT32_C(0xffffaf8c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b080b): { /* jmp 0x3b081a */ if(rd(s,UINT32_C(0x3b080b),16)==0x9090){record_tick(s,UINT32_C(0x3b080b));record_tick(s,UINT32_C(0x3b080c));s->ip=UINT32_C(0x3b080d);return;}tick(s,UINT32_C(0x3b080b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b081a))&65535u));return; }
case UINT32_C(0x3b080d): { /* jmp 0x3b081a */ if(rd(s,UINT32_C(0x3b080d),16)==0x9090){record_tick(s,UINT32_C(0x3b080d));record_tick(s,UINT32_C(0x3b080e));s->ip=UINT32_C(0x3b080f);return;}tick(s,UINT32_C(0x3b080d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b081a))&65535u));return; }
case UINT32_C(0x3b080f): { /* nop  */ tick(s,UINT32_C(0x3b080f),1);  }
case UINT32_C(0x3b0810): { /* sub ax, 4 */ tick(s,UINT32_C(0x3b0810),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0813): { /* jne 0x3b0818 */ tick(s,UINT32_C(0x3b0813),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0818))&65535u));return;} }
case UINT32_C(0x3b0815): { /* jmp 0x3b05ac */ tick(s,UINT32_C(0x3b0815),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b05ac))&65535u));return; }
case UINT32_C(0x3b0818): { /* jmp 0x3b081a */ if(rd(s,UINT32_C(0x3b0818),16)==0x9090){record_tick(s,UINT32_C(0x3b0818));record_tick(s,UINT32_C(0x3b0819));s->ip=UINT32_C(0x3b081a);return;}tick(s,UINT32_C(0x3b0818),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b081a))&65535u));return; }
case UINT32_C(0x3b081a): { /* lea bx, [0xaf8c] */ tick(s,UINT32_C(0x3b081a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaf8c))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b081e): { /* push cs */ tick(s,UINT32_C(0x3b081e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b081f): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b081f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x822),16);s->ip=target;return; }
case UINT32_C(0x3b0822): { /* lea bx, [0x3aa5] */ tick(s,UINT32_C(0x3b0822),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3aa5))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0826): { /* push cs */ tick(s,UINT32_C(0x3b0826),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0827): { /* call 0x3b027c */ tick(s,UINT32_C(0x3b0827),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b027c))&65535u));push(s,UINT32_C(0x82a),16);s->ip=target;return; }
case UINT32_C(0x3b082a): { /* mov word ptr [0x3a10], 0 */ tick(s,UINT32_C(0x3b082a),6); wr(s,(sb(s,3)+((UINT32_C(0x3a10))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3b0830): { /* pop si */ tick(s,UINT32_C(0x3b0830),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0831): { /* leave  */ tick(s,UINT32_C(0x3b0831),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0832): { /* retf  */ tick(s,UINT32_C(0x3b0832),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0833): { /* pop si */ tick(s,UINT32_C(0x3b0833),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0834): { /* leave  */ tick(s,UINT32_C(0x3b0834),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0835): { /* retf  */ tick(s,UINT32_C(0x3b0835),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0836): { /* mov ax, word ptr [0x3a1c] */ tick(s,UINT32_C(0x3b0836),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a1c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0839): { /* or ax, word ptr [0x3a1a] */ tick(s,UINT32_C(0x3b0839),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3a1a))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b083d): { /* jne 0x3b0840 */ tick(s,UINT32_C(0x3b083d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0840))&65535u));return;} }
case UINT32_C(0x3b083f): { /* retf  */ tick(s,UINT32_C(0x3b083f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0840): { /* push 0xafe0 */ tick(s,UINT32_C(0x3b0840),3); push(s,UINT32_C(0xafe0),16); }
case UINT32_C(0x3b0843): { /* push word ptr [0x3a1a] */ tick(s,UINT32_C(0x3b0843),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3a1a))&65535u)),16),16); }
case UINT32_C(0x3b0847): { /* lea bx, [0x25b8] */ tick(s,UINT32_C(0x3b0847),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x25b8))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b084b): { /* mov ax, word ptr [0x3a22] */ tick(s,UINT32_C(0x3b084b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b084e): { /* mov dx, word ptr [0x3a24] */ tick(s,UINT32_C(0x3b084e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a24))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0852): { /* lcall 0x178, 0x336 */ tick(s,UINT32_C(0x3b0852),5); uint32_t selector=UINT32_C(0x178),offset=UINT32_C(0x336);push(s,s->seg[CS],16);push(s,UINT32_C(0x857),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0857): { /* mov ax, word ptr [0x3a1e] */ tick(s,UINT32_C(0x3b0857),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a1e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b085a): { /* mov dx, word ptr [0x3a20] */ tick(s,UINT32_C(0x3b085a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b085e): { /* mov word ptr [0x3a22], ax */ tick(s,UINT32_C(0x3b085e),3); wr(s,(sb(s,3)+((UINT32_C(0x3a22))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0861): { /* mov word ptr [0x3a24], dx */ tick(s,UINT32_C(0x3b0861),4); wr(s,(sb(s,3)+((UINT32_C(0x3a24))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0865): { /* sub ax, ax */ tick(s,UINT32_C(0x3b0865),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0867): { /* mov word ptr [0x3a1c], ax */ tick(s,UINT32_C(0x3b0867),3); wr(s,(sb(s,3)+((UINT32_C(0x3a1c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b086a): { /* mov word ptr [0x3a1a], ax */ tick(s,UINT32_C(0x3b086a),3); wr(s,(sb(s,3)+((UINT32_C(0x3a1a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b086d): { /* retf  */ tick(s,UINT32_C(0x3b086d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b086e): { /* retf  */ tick(s,UINT32_C(0x3b086e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b086f): { /* nop  */ tick(s,UINT32_C(0x3b086f),1);  }
case UINT32_C(0x3b0870): { /* push bp */ tick(s,UINT32_C(0x3b0870),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0871): { /* mov bp, sp */ tick(s,UINT32_C(0x3b0871),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0873): { /* push dx */ tick(s,UINT32_C(0x3b0873),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0874): { /* push ax */ tick(s,UINT32_C(0x3b0874),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0875): { /* push di */ tick(s,UINT32_C(0x3b0875),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0876): { /* push si */ tick(s,UINT32_C(0x3b0876),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0877): { /* mov si, ax */ tick(s,UINT32_C(0x3b0877),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0879): { /* mov al, 0x84 */ tick(s,UINT32_C(0x3b0879),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x84)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b087b): { /* mov di, dx */ tick(s,UINT32_C(0x3b087b),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b087d): { /* push cs */ tick(s,UINT32_C(0x3b087d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b087e): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b087e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x881),16);s->ip=target;return; }
case UINT32_C(0x3b0881): { /* mov ax, si */ tick(s,UINT32_C(0x3b0881),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0883): { /* push ax */ tick(s,UINT32_C(0x3b0883),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0884): { /* mov ax, di */ tick(s,UINT32_C(0x3b0884),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0886): { /* mov al, ah */ tick(s,UINT32_C(0x3b0886),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0888): { /* sub ah, ah */ tick(s,UINT32_C(0x3b0888),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b088a): { /* mov bx, si */ tick(s,UINT32_C(0x3b088a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b088c): { /* mov dx, di */ tick(s,UINT32_C(0x3b088c),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b088e): { /* mov cl, 8 */ tick(s,UINT32_C(0x3b088e),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0890): { /* shr dx, 1 */ tick(s,UINT32_C(0x3b0890),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0892): { /* rcr bx, 1 */ tick(s,UINT32_C(0x3b0892),2); uint32_t v=shift(s,6,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0894): { /* dec cl */ tick(s,UINT32_C(0x3b0894),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0896): { /* je 0x3b089a */ tick(s,UINT32_C(0x3b0896),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b089a))&65535u));return;} }
case UINT32_C(0x3b0898): { /* jmp 0x3b0890 */ if(rd(s,UINT32_C(0x3b0898),16)==0x9090){record_tick(s,UINT32_C(0x3b0898));record_tick(s,UINT32_C(0x3b0899));s->ip=UINT32_C(0x3b089a);return;}tick(s,UINT32_C(0x3b0898),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0890))&65535u));return; }
case UINT32_C(0x3b089a): { /* mov dx, di */ tick(s,UINT32_C(0x3b089a),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b089c): { /* push cs */ tick(s,UINT32_C(0x3b089c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b089d): { /* call 0x3b013a */ tick(s,UINT32_C(0x3b089d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b013a))&65535u));push(s,UINT32_C(0x8a0),16);s->ip=target;return; }
case UINT32_C(0x3b08a0): { /* pop si */ tick(s,UINT32_C(0x3b08a0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08a1): { /* pop di */ tick(s,UINT32_C(0x3b08a1),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08a2): { /* leave  */ tick(s,UINT32_C(0x3b08a2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08a3): { /* retf  */ tick(s,UINT32_C(0x3b08a3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b08a4): { /* push bp */ tick(s,UINT32_C(0x3b08a4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b08a5): { /* mov bp, sp */ tick(s,UINT32_C(0x3b08a5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08a7): { /* push dx */ tick(s,UINT32_C(0x3b08a7),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b08a8): { /* push ax */ tick(s,UINT32_C(0x3b08a8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b08a9): { /* push si */ tick(s,UINT32_C(0x3b08a9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b08aa): { /* or dx, dx */ tick(s,UINT32_C(0x3b08aa),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08ac): { /* jne 0x3b08ba */ tick(s,UINT32_C(0x3b08ac),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b08ba))&65535u));return;} }
case UINT32_C(0x3b08ae): { /* cmp ax, 0x7f */ tick(s,UINT32_C(0x3b08ae),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b08b1): { /* ja 0x3b08ba */ tick(s,UINT32_C(0x3b08b1),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b08ba))&65535u));return;} }
case UINT32_C(0x3b08b3): { /* push cs */ tick(s,UINT32_C(0x3b08b3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b08b4): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b08b4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x8b7),16);s->ip=target;return; }
case UINT32_C(0x3b08b7): { /* pop si */ tick(s,UINT32_C(0x3b08b7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08b8): { /* leave  */ tick(s,UINT32_C(0x3b08b8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08b9): { /* retf  */ tick(s,UINT32_C(0x3b08b9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b08ba): { /* or dx, dx */ tick(s,UINT32_C(0x3b08ba),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08bc): { /* jne 0x3b08d0 */ tick(s,UINT32_C(0x3b08bc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b08d0))&65535u));return;} }
case UINT32_C(0x3b08be): { /* cmp ax, 0xff */ tick(s,UINT32_C(0x3b08be),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b08c1): { /* ja 0x3b08d0 */ tick(s,UINT32_C(0x3b08c1),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b08d0))&65535u));return;} }
case UINT32_C(0x3b08c3): { /* mov dl, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b08c3),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b08c6): { /* mov al, 0x81 */ tick(s,UINT32_C(0x3b08c6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x81)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b08c8): { /* push cs */ tick(s,UINT32_C(0x3b08c8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b08c9): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b08c9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x8cc),16);s->ip=target;return; }
case UINT32_C(0x3b08cc): { /* pop si */ tick(s,UINT32_C(0x3b08cc),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08cd): { /* leave  */ tick(s,UINT32_C(0x3b08cd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08ce): { /* retf  */ tick(s,UINT32_C(0x3b08ce),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b08cf): { /* nop  */ tick(s,UINT32_C(0x3b08cf),1);  }
case UINT32_C(0x3b08d0): { /* or dx, dx */ tick(s,UINT32_C(0x3b08d0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08d2): { /* jne 0x3b08f0 */ tick(s,UINT32_C(0x3b08d2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b08f0))&65535u));return;} }
case UINT32_C(0x3b08d4): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x3b08d4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b08d7): { /* ja 0x3b08f0 */ tick(s,UINT32_C(0x3b08d7),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b08f0))&65535u));return;} }
case UINT32_C(0x3b08d9): { /* mov al, ah */ tick(s,UINT32_C(0x3b08d9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b08db): { /* mov ah, dl */ tick(s,UINT32_C(0x3b08db),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b08dd): { /* mov dl, dh */ tick(s,UINT32_C(0x3b08dd),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b08df): { /* sub dh, dh */ tick(s,UINT32_C(0x3b08df),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b08e1): { /* mov dx, ax */ tick(s,UINT32_C(0x3b08e1),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08e3): { /* mov bl, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b08e3),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b08e6): { /* mov al, 0x82 */ tick(s,UINT32_C(0x3b08e6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x82)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b08e8): { /* push cs */ tick(s,UINT32_C(0x3b08e8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b08e9): { /* call 0x3b00ec */ tick(s,UINT32_C(0x3b08e9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ec))&65535u));push(s,UINT32_C(0x8ec),16);s->ip=target;return; }
case UINT32_C(0x3b08ec): { /* pop si */ tick(s,UINT32_C(0x3b08ec),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08ed): { /* leave  */ tick(s,UINT32_C(0x3b08ed),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08ee): { /* retf  */ tick(s,UINT32_C(0x3b08ee),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b08ef): { /* nop  */ tick(s,UINT32_C(0x3b08ef),1);  }
case UINT32_C(0x3b08f0): { /* cmp dx, 0xff */ tick(s,UINT32_C(0x3b08f0),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b08f4): { /* ja 0x3b0920 */ tick(s,UINT32_C(0x3b08f4),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0920))&65535u));return;} }
case UINT32_C(0x3b08f6): { /* jb 0x3b08fd */ tick(s,UINT32_C(0x3b08f6),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b08fd))&65535u));return;} }
case UINT32_C(0x3b08f8): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x3b08f8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b08fb): { /* ja 0x3b0920 */ tick(s,UINT32_C(0x3b08fb),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0920))&65535u));return;} }
case UINT32_C(0x3b08fd): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b08fd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0900): { /* push ax */ tick(s,UINT32_C(0x3b0900),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0901): { /* mov dl, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b0901),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0904): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b0904),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0907): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b0907),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b090a): { /* mov cl, 8 */ tick(s,UINT32_C(0x3b090a),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b090c): { /* shr si, 1 */ tick(s,UINT32_C(0x3b090c),2); uint32_t v=shift(s,1,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b090e): { /* rcr bx, 1 */ tick(s,UINT32_C(0x3b090e),2); uint32_t v=shift(s,6,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0910): { /* dec cl */ tick(s,UINT32_C(0x3b0910),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0912): { /* je 0x3b0916 */ tick(s,UINT32_C(0x3b0912),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0916))&65535u));return;} }
case UINT32_C(0x3b0914): { /* jmp 0x3b090c */ if(rd(s,UINT32_C(0x3b0914),16)==0x9090){record_tick(s,UINT32_C(0x3b0914));record_tick(s,UINT32_C(0x3b0915));s->ip=UINT32_C(0x3b0916);return;}tick(s,UINT32_C(0x3b0914),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b090c))&65535u));return; }
case UINT32_C(0x3b0916): { /* mov al, 0x83 */ tick(s,UINT32_C(0x3b0916),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x83)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0918): { /* push cs */ tick(s,UINT32_C(0x3b0918),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0919): { /* call 0x3b013a */ tick(s,UINT32_C(0x3b0919),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b013a))&65535u));push(s,UINT32_C(0x91c),16);s->ip=target;return; }
case UINT32_C(0x3b091c): { /* pop si */ tick(s,UINT32_C(0x3b091c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b091d): { /* leave  */ tick(s,UINT32_C(0x3b091d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b091e): { /* retf  */ tick(s,UINT32_C(0x3b091e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b091f): { /* nop  */ tick(s,UINT32_C(0x3b091f),1);  }
case UINT32_C(0x3b0920): { /* mov al, 0x84 */ tick(s,UINT32_C(0x3b0920),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x84)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0922): { /* push cs */ tick(s,UINT32_C(0x3b0922),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0923): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0923),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x926),16);s->ip=target;return; }
case UINT32_C(0x3b0926): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x3b0926),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0929): { /* push ax */ tick(s,UINT32_C(0x3b0929),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b092a): { /* mov al, byte ptr [bp - 1] */ tick(s,UINT32_C(0x3b092a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b092d): { /* sub ah, ah */ tick(s,UINT32_C(0x3b092d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b092f): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b092f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0932): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b0932),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0935): { /* mov cl, 8 */ tick(s,UINT32_C(0x3b0935),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0937): { /* shr dx, 1 */ tick(s,UINT32_C(0x3b0937),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0939): { /* rcr bx, 1 */ tick(s,UINT32_C(0x3b0939),2); uint32_t v=shift(s,6,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b093b): { /* dec cl */ tick(s,UINT32_C(0x3b093b),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b093d): { /* je 0x3b0942 */ tick(s,UINT32_C(0x3b093d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0942))&65535u));return;} }
case UINT32_C(0x3b093f): { /* jmp 0x3b0937 */ if(rd(s,UINT32_C(0x3b093f),16)==0x9090){record_tick(s,UINT32_C(0x3b093f));record_tick(s,UINT32_C(0x3b0940));s->ip=UINT32_C(0x3b0941);return;}tick(s,UINT32_C(0x3b093f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0937))&65535u));return; }
case UINT32_C(0x3b0941): { /* nop  */ tick(s,UINT32_C(0x3b0941),1);  }
case UINT32_C(0x3b0942): { /* mov dl, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b0942),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0945): { /* push cs */ tick(s,UINT32_C(0x3b0945),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0946): { /* call 0x3b013a */ tick(s,UINT32_C(0x3b0946),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b013a))&65535u));push(s,UINT32_C(0x949),16);s->ip=target;return; }
case UINT32_C(0x3b0949): { /* pop si */ tick(s,UINT32_C(0x3b0949),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b094a): { /* leave  */ tick(s,UINT32_C(0x3b094a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b094b): { /* retf  */ tick(s,UINT32_C(0x3b094b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b094c): { /* push bp */ tick(s,UINT32_C(0x3b094c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b094d): { /* mov bp, sp */ tick(s,UINT32_C(0x3b094d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b094f): { /* push si */ tick(s,UINT32_C(0x3b094f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0950): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0950),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0953): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0953),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0956): { /* lcall 0x160, 0xf80 */ tick(s,UINT32_C(0x3b0956),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf80);push(s,s->seg[CS],16);push(s,UINT32_C(0x95b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b095b): { /* mov si, ax */ tick(s,UINT32_C(0x3b095b),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b095d): { /* cmp si, 0xff */ tick(s,UINT32_C(0x3b095d),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0961): { /* jle 0x3b0970 */ tick(s,UINT32_C(0x3b0961),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0970))&65535u));return;} }
case UINT32_C(0x3b0963): { /* mov dx, ax */ tick(s,UINT32_C(0x3b0963),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0965): { /* mov dl, dh */ tick(s,UINT32_C(0x3b0965),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0967): { /* mov al, 0xdf */ tick(s,UINT32_C(0x3b0967),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xdf)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0969): { /* push cs */ tick(s,UINT32_C(0x3b0969),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b096a): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b096a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x96d),16);s->ip=target;return; }
case UINT32_C(0x3b096d): { /* jmp 0x3b097b */ if(rd(s,UINT32_C(0x3b096d),16)==0x9090){record_tick(s,UINT32_C(0x3b096d));record_tick(s,UINT32_C(0x3b096e));s->ip=UINT32_C(0x3b096f);return;}tick(s,UINT32_C(0x3b096d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b097b))&65535u));return; }
case UINT32_C(0x3b096f): { /* nop  */ tick(s,UINT32_C(0x3b096f),1);  }
case UINT32_C(0x3b0970): { /* cmp si, 0x7f */ tick(s,UINT32_C(0x3b0970),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0973): { /* jle 0x3b097b */ tick(s,UINT32_C(0x3b0973),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b097b))&65535u));return;} }
case UINT32_C(0x3b0975): { /* mov al, 0xde */ tick(s,UINT32_C(0x3b0975),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xde)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0977): { /* push cs */ tick(s,UINT32_C(0x3b0977),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0978): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0978),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x97b),16);s->ip=target;return; }
case UINT32_C(0x3b097b): { /* mov ax, si */ tick(s,UINT32_C(0x3b097b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b097d): { /* push cs */ tick(s,UINT32_C(0x3b097d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b097e): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b097e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x981),16);s->ip=target;return; }
case UINT32_C(0x3b0981): { /* or si, si */ tick(s,UINT32_C(0x3b0981),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0983): { /* je 0x3b09b8 */ tick(s,UINT32_C(0x3b0983),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b09b8))&65535u));return;} }
case UINT32_C(0x3b0985): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b0985),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0988): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b0988),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b098c): { /* je 0x3b09b8 */ tick(s,UINT32_C(0x3b098c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b09b8))&65535u));return;} }
case UINT32_C(0x3b098e): { /* add word ptr [0x3a2e], 1 */ tick(s,UINT32_C(0x3b098e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),v,16); }
case UINT32_C(0x3b0993): { /* adc word ptr [0x3a30], 0 */ tick(s,UINT32_C(0x3b0993),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),v,16); }
case UINT32_C(0x3b0998): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3b0998),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b099b): { /* mov bx, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b099b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b099f): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b099f),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b09a3): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x3b09a3),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b09a6): { /* inc word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b09a6),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),v,16); }
case UINT32_C(0x3b09aa): { /* cmp word ptr [0x3a2c], 0x1000 */ tick(s,UINT32_C(0x3b09aa),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b09b0): { /* jl 0x3b09b6 */ tick(s,UINT32_C(0x3b09b0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b09b6))&65535u));return;} }
case UINT32_C(0x3b09b2): { /* push cs */ tick(s,UINT32_C(0x3b09b2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b09b3): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b09b3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0x9b6),16);s->ip=target;return; }
case UINT32_C(0x3b09b6): { /* jmp 0x3b0985 */ if(rd(s,UINT32_C(0x3b09b6),16)==0x9090){record_tick(s,UINT32_C(0x3b09b6));record_tick(s,UINT32_C(0x3b09b7));s->ip=UINT32_C(0x3b09b8);return;}tick(s,UINT32_C(0x3b09b6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0985))&65535u));return; }
case UINT32_C(0x3b09b8): { /* pop si */ tick(s,UINT32_C(0x3b09b8),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09b9): { /* leave  */ tick(s,UINT32_C(0x3b09b9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09ba): { /* retf 4 */ tick(s,UINT32_C(0x3b09ba),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b09bd): { /* nop  */ tick(s,UINT32_C(0x3b09bd),1);  }
case UINT32_C(0x3b09be): { /* push bp */ tick(s,UINT32_C(0x3b09be),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b09bf): { /* mov bp, sp */ tick(s,UINT32_C(0x3b09bf),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09c1): { /* push bx */ tick(s,UINT32_C(0x3b09c1),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b09c2): { /* push di */ tick(s,UINT32_C(0x3b09c2),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b09c3): { /* push si */ tick(s,UINT32_C(0x3b09c3),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b09c4): { /* mov si, bx */ tick(s,UINT32_C(0x3b09c4),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09c6): { /* push bx */ tick(s,UINT32_C(0x3b09c6),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b09c7): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3b09c7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x9cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b09cc): { /* add sp, 2 */ tick(s,UINT32_C(0x3b09cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09cf): { /* mov di, ax */ tick(s,UINT32_C(0x3b09cf),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09d1): { /* cmp di, 0xff */ tick(s,UINT32_C(0x3b09d1),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b09d5): { /* jle 0x3b09e4 */ tick(s,UINT32_C(0x3b09d5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b09e4))&65535u));return;} }
case UINT32_C(0x3b09d7): { /* mov dx, di */ tick(s,UINT32_C(0x3b09d7),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09d9): { /* mov dl, dh */ tick(s,UINT32_C(0x3b09d9),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b09db): { /* mov al, 0xdf */ tick(s,UINT32_C(0x3b09db),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xdf)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b09dd): { /* push cs */ tick(s,UINT32_C(0x3b09dd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b09de): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b09de),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x9e1),16);s->ip=target;return; }
case UINT32_C(0x3b09e1): { /* jmp 0x3b09ef */ if(rd(s,UINT32_C(0x3b09e1),16)==0x9090){record_tick(s,UINT32_C(0x3b09e1));record_tick(s,UINT32_C(0x3b09e2));s->ip=UINT32_C(0x3b09e3);return;}tick(s,UINT32_C(0x3b09e1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b09ef))&65535u));return; }
case UINT32_C(0x3b09e3): { /* nop  */ tick(s,UINT32_C(0x3b09e3),1);  }
case UINT32_C(0x3b09e4): { /* cmp di, 0x7f */ tick(s,UINT32_C(0x3b09e4),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b09e7): { /* jle 0x3b09ef */ tick(s,UINT32_C(0x3b09e7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b09ef))&65535u));return;} }
case UINT32_C(0x3b09e9): { /* mov al, 0xde */ tick(s,UINT32_C(0x3b09e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xde)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b09eb): { /* push cs */ tick(s,UINT32_C(0x3b09eb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b09ec): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b09ec),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x9ef),16);s->ip=target;return; }
case UINT32_C(0x3b09ef): { /* mov ax, di */ tick(s,UINT32_C(0x3b09ef),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09f1): { /* push cs */ tick(s,UINT32_C(0x3b09f1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b09f2): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b09f2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0x9f5),16);s->ip=target;return; }
case UINT32_C(0x3b09f5): { /* or di, di */ tick(s,UINT32_C(0x3b09f5),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09f7): { /* je 0x3b0a26 */ tick(s,UINT32_C(0x3b09f7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0a26))&65535u));return;} }
case UINT32_C(0x3b09f9): { /* cmp byte ptr [si], 0 */ tick(s,UINT32_C(0x3b09f9),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b09fc): { /* je 0x3b0a26 */ tick(s,UINT32_C(0x3b09fc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0a26))&65535u));return;} }
case UINT32_C(0x3b09fe): { /* add word ptr [0x3a2e], 1 */ tick(s,UINT32_C(0x3b09fe),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),v,16); }
case UINT32_C(0x3b0a03): { /* adc word ptr [0x3a30], 0 */ tick(s,UINT32_C(0x3b0a03),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),v,16); }
case UINT32_C(0x3b0a08): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x3b0a08),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0a0a): { /* mov bx, word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b0a0a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a0e): { /* mov byte ptr [bx - 0x4bdc], al */ tick(s,UINT32_C(0x3b0a0e),4); wr(s,(sb(s,3)+((UINT32_C(0xffffb424) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0a12): { /* inc si */ tick(s,UINT32_C(0x3b0a12),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a13): { /* inc word ptr [0x3a2c] */ tick(s,UINT32_C(0x3b0a13),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),v,16); }
case UINT32_C(0x3b0a17): { /* cmp word ptr [0x3a2c], 0x1000 */ tick(s,UINT32_C(0x3b0a17),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3a2c))&65535u)),16),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0a1d): { /* jl 0x3b0a23 */ tick(s,UINT32_C(0x3b0a1d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0a23))&65535u));return;} }
case UINT32_C(0x3b0a1f): { /* push cs */ tick(s,UINT32_C(0x3b0a1f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0a20): { /* call 0x3b0042 */ tick(s,UINT32_C(0x3b0a20),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0042))&65535u));push(s,UINT32_C(0xa23),16);s->ip=target;return; }
case UINT32_C(0x3b0a23): { /* jmp 0x3b09f9 */ if(rd(s,UINT32_C(0x3b0a23),16)==0x9090){record_tick(s,UINT32_C(0x3b0a23));record_tick(s,UINT32_C(0x3b0a24));s->ip=UINT32_C(0x3b0a25);return;}tick(s,UINT32_C(0x3b0a23),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b09f9))&65535u));return; }
case UINT32_C(0x3b0a25): { /* nop  */ tick(s,UINT32_C(0x3b0a25),1);  }
case UINT32_C(0x3b0a26): { /* pop si */ tick(s,UINT32_C(0x3b0a26),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a27): { /* pop di */ tick(s,UINT32_C(0x3b0a27),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a28): { /* leave  */ tick(s,UINT32_C(0x3b0a28),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a29): { /* retf  */ tick(s,UINT32_C(0x3b0a29),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0a2a): { /* push bp */ tick(s,UINT32_C(0x3b0a2a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0a2b): { /* mov bp, sp */ tick(s,UINT32_C(0x3b0a2b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a2d): { /* push ax */ tick(s,UINT32_C(0x3b0a2d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0a2e): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3b0a2e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0a33): { /* jne 0x3b0a3c */ tick(s,UINT32_C(0x3b0a33),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0a3c))&65535u));return;} }
case UINT32_C(0x3b0a35): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3b0a35),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0a3a): { /* je 0x3b0a76 */ tick(s,UINT32_C(0x3b0a3a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0a76))&65535u));return;} }
case UINT32_C(0x3b0a3c): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b0a3c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a3f): { /* or ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b0a3f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a42): { /* je 0x3b0a68 */ tick(s,UINT32_C(0x3b0a42),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0a68))&65535u));return;} }
case UINT32_C(0x3b0a44): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x3b0a44),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0a47): { /* push cs */ tick(s,UINT32_C(0x3b0a47),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0a48): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0a48),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xa4b),16);s->ip=target;return; }
case UINT32_C(0x3b0a4b): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b0a4b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a4e): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b0a4e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a51): { /* push cs */ tick(s,UINT32_C(0x3b0a51),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0a52): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0a52),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xa55),16);s->ip=target;return; }
case UINT32_C(0x3b0a55): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0a55),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a58): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0a58),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a5b): { /* push cs */ tick(s,UINT32_C(0x3b0a5b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0a5c): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0a5c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xa5f),16);s->ip=target;return; }
case UINT32_C(0x3b0a5f): { /* mov al, 0xa5 */ tick(s,UINT32_C(0x3b0a5f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xa5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0a61): { /* push cs */ tick(s,UINT32_C(0x3b0a61),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0a62): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0a62),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xa65),16);s->ip=target;return; }
case UINT32_C(0x3b0a65): { /* jmp 0x3b0a72 */ if(rd(s,UINT32_C(0x3b0a65),16)==0x9090){record_tick(s,UINT32_C(0x3b0a65));record_tick(s,UINT32_C(0x3b0a66));s->ip=UINT32_C(0x3b0a67);return;}tick(s,UINT32_C(0x3b0a65),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0a72))&65535u));return; }
case UINT32_C(0x3b0a67): { /* nop  */ tick(s,UINT32_C(0x3b0a67),1);  }
case UINT32_C(0x3b0a68): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0a68),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a6b): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0a6b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a6e): { /* push cs */ tick(s,UINT32_C(0x3b0a6e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0a6f): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0a6f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xa72),16);s->ip=target;return; }
case UINT32_C(0x3b0a72): { /* leave  */ tick(s,UINT32_C(0x3b0a72),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a73): { /* retf 8 */ tick(s,UINT32_C(0x3b0a73),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b0a76): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0a76),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a79): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0a79),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a7c): { /* push cs */ tick(s,UINT32_C(0x3b0a7c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0a7d): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0a7d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xa80),16);s->ip=target;return; }
case UINT32_C(0x3b0a80): { /* leave  */ tick(s,UINT32_C(0x3b0a80),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a81): { /* retf 8 */ tick(s,UINT32_C(0x3b0a81),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b0a84): { /* push bp */ tick(s,UINT32_C(0x3b0a84),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0a85): { /* mov bp, sp */ tick(s,UINT32_C(0x3b0a85),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a87): { /* push bx */ tick(s,UINT32_C(0x3b0a87),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0a88): { /* push ax */ tick(s,UINT32_C(0x3b0a88),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0a89): { /* push si */ tick(s,UINT32_C(0x3b0a89),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0a8a): { /* mov al, 0xe0 */ tick(s,UINT32_C(0x3b0a8a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0a8c): { /* mov si, bx */ tick(s,UINT32_C(0x3b0a8c),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a8e): { /* push cs */ tick(s,UINT32_C(0x3b0a8e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0a8f): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0a8f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xa92),16);s->ip=target;return; }
case UINT32_C(0x3b0a92): { /* lea bx, [0x2592] */ tick(s,UINT32_C(0x3b0a92),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x2592))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a96): { /* push cs */ tick(s,UINT32_C(0x3b0a96),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0a97): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b0a97),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0xa9a),16);s->ip=target;return; }
case UINT32_C(0x3b0a9a): { /* mov bx, si */ tick(s,UINT32_C(0x3b0a9a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a9c): { /* push cs */ tick(s,UINT32_C(0x3b0a9c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0a9d): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b0a9d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0xaa0),16);s->ip=target;return; }
case UINT32_C(0x3b0aa0): { /* pop si */ tick(s,UINT32_C(0x3b0aa0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0aa1): { /* leave  */ tick(s,UINT32_C(0x3b0aa1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0aa2): { /* retf  */ tick(s,UINT32_C(0x3b0aa2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0aa3): { /* nop  */ tick(s,UINT32_C(0x3b0aa3),1);  }
case UINT32_C(0x3b0aa4): { /* mov al, 0xec */ tick(s,UINT32_C(0x3b0aa4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xec)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0aa6): { /* mov dl, 8 */ tick(s,UINT32_C(0x3b0aa6),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0aa8): { /* mov bl, 4 */ tick(s,UINT32_C(0x3b0aa8),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0aaa): { /* push cs */ tick(s,UINT32_C(0x3b0aaa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0aab): { /* call 0x3b00ec */ tick(s,UINT32_C(0x3b0aab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ec))&65535u));push(s,UINT32_C(0xaae),16);s->ip=target;return; }
case UINT32_C(0x3b0aae): { /* retf  */ tick(s,UINT32_C(0x3b0aae),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0aaf): { /* mov al, 0xcc */ tick(s,UINT32_C(0x3b0aaf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xcc)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ab1): { /* push cs */ tick(s,UINT32_C(0x3b0ab1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0ab2): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0ab2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xab5),16);s->ip=target;return; }
case UINT32_C(0x3b0ab5): { /* retf  */ tick(s,UINT32_C(0x3b0ab5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0ab6): { /* push bp */ tick(s,UINT32_C(0x3b0ab6),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0ab7): { /* mov bp, sp */ tick(s,UINT32_C(0x3b0ab7),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ab9): { /* push dx */ tick(s,UINT32_C(0x3b0ab9),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0aba): { /* push ax */ tick(s,UINT32_C(0x3b0aba),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0abb): { /* push di */ tick(s,UINT32_C(0x3b0abb),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0abc): { /* push si */ tick(s,UINT32_C(0x3b0abc),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0abd): { /* mov si, ax */ tick(s,UINT32_C(0x3b0abd),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0abf): { /* mov al, 0xe2 */ tick(s,UINT32_C(0x3b0abf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ac1): { /* mov di, dx */ tick(s,UINT32_C(0x3b0ac1),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ac3): { /* mov dl, 0xd7 */ tick(s,UINT32_C(0x3b0ac3),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd7)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ac5): { /* push cs */ tick(s,UINT32_C(0x3b0ac5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0ac6): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0ac6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0xac9),16);s->ip=target;return; }
case UINT32_C(0x3b0ac9): { /* mov ax, si */ tick(s,UINT32_C(0x3b0ac9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0acb): { /* mov dx, di */ tick(s,UINT32_C(0x3b0acb),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0acd): { /* push cs */ tick(s,UINT32_C(0x3b0acd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0ace): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0ace),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xad1),16);s->ip=target;return; }
case UINT32_C(0x3b0ad1): { /* mov al, 0x84 */ tick(s,UINT32_C(0x3b0ad1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x84)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ad3): { /* push cs */ tick(s,UINT32_C(0x3b0ad3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0ad4): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0ad4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xad7),16);s->ip=target;return; }
case UINT32_C(0x3b0ad7): { /* mov ax, word ptr [0x3a2e] */ tick(s,UINT32_C(0x3b0ad7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a2e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ada): { /* mov dx, word ptr [0x3a30] */ tick(s,UINT32_C(0x3b0ada),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3a30))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ade): { /* mov bx, si */ tick(s,UINT32_C(0x3b0ade),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ae0): { /* shl bx, 2 */ tick(s,UINT32_C(0x3b0ae0),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ae3): { /* mov word ptr [bx - 0x5094], ax */ tick(s,UINT32_C(0x3b0ae3),4); wr(s,(sb(s,3)+((UINT32_C(0xffffaf6c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0ae7): { /* mov word ptr [bx - 0x5092], dx */ tick(s,UINT32_C(0x3b0ae7),4); wr(s,(sb(s,3)+((UINT32_C(0xffffaf6e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0aeb): { /* push 0 */ tick(s,UINT32_C(0x3b0aeb),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3b0aed): { /* sub al, al */ tick(s,UINT32_C(0x3b0aed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0aef): { /* sub dl, dl */ tick(s,UINT32_C(0x3b0aef),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0af1): { /* sub bl, bl */ tick(s,UINT32_C(0x3b0af1),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0af3): { /* push cs */ tick(s,UINT32_C(0x3b0af3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0af4): { /* call 0x3b013a */ tick(s,UINT32_C(0x3b0af4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b013a))&65535u));push(s,UINT32_C(0xaf7),16);s->ip=target;return; }
case UINT32_C(0x3b0af7): { /* pop si */ tick(s,UINT32_C(0x3b0af7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0af8): { /* pop di */ tick(s,UINT32_C(0x3b0af8),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0af9): { /* leave  */ tick(s,UINT32_C(0x3b0af9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0afa): { /* retf  */ tick(s,UINT32_C(0x3b0afa),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0afb): { /* nop  */ tick(s,UINT32_C(0x3b0afb),1);  }
case UINT32_C(0x3b0afc): { /* enter 0xe, 0 */ tick(s,UINT32_C(0x3b0afc),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-14); }
case UINT32_C(0x3b0b00): { /* push di */ tick(s,UINT32_C(0x3b0b00),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0b01): { /* push si */ tick(s,UINT32_C(0x3b0b01),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0b02): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b0b02),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0b05): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3b0b05),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b09): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3b0b09),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b0d): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b0b0d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0b10): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3b0b10),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0b13): { /* mov cx, word ptr es:[bx + 0x28] */ tick(s,UINT32_C(0x3b0b13),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b17): { /* mov di, word ptr es:[bx + 0x2a] */ tick(s,UINT32_C(0x3b0b17),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b1b): { /* mov word ptr [bp - 8], cx */ tick(s,UINT32_C(0x3b0b1b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0b1e): { /* mov word ptr [bp - 6], di */ tick(s,UINT32_C(0x3b0b1e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0b21): { /* cmp ax, word ptr [0x266c] */ tick(s,UINT32_C(0x3b0b21),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x266c))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0b25): { /* jne 0x3b0b38 */ tick(s,UINT32_C(0x3b0b25),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0b38))&65535u));return;} }
case UINT32_C(0x3b0b27): { /* cmp dx, word ptr [0x266e] */ tick(s,UINT32_C(0x3b0b27),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x266e))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0b2b): { /* jne 0x3b0b38 */ tick(s,UINT32_C(0x3b0b2b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0b38))&65535u));return;} }
case UINT32_C(0x3b0b2d): { /* mov ax, cx */ tick(s,UINT32_C(0x3b0b2d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b2f): { /* mov dx, di */ tick(s,UINT32_C(0x3b0b2f),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b31): { /* pop si */ tick(s,UINT32_C(0x3b0b31),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b32): { /* pop di */ tick(s,UINT32_C(0x3b0b32),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b33): { /* leave  */ tick(s,UINT32_C(0x3b0b33),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b34): { /* retf 4 */ tick(s,UINT32_C(0x3b0b34),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b0b37): { /* nop  */ tick(s,UINT32_C(0x3b0b37),1);  }
case UINT32_C(0x3b0b38): { /* mov al, 0xe2 */ tick(s,UINT32_C(0x3b0b38),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0b3a): { /* mov dl, 0xcd */ tick(s,UINT32_C(0x3b0b3a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xcd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0b3c): { /* push cs */ tick(s,UINT32_C(0x3b0b3c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0b3d): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0b3d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0xb40),16);s->ip=target;return; }
case UINT32_C(0x3b0b40): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b0b40),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b43): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b0b43),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b46): { /* push cs */ tick(s,UINT32_C(0x3b0b46),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0b47): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0b47),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xb4a),16);s->ip=target;return; }
case UINT32_C(0x3b0b4a): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3b0b4a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0b4d): { /* mov word ptr [bp - 0xc], bx */ tick(s,UINT32_C(0x3b0b4d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0b50): { /* mov word ptr [bp - 0xa], es */ tick(s,UINT32_C(0x3b0b50),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0b53): { /* mov si, word ptr es:[bx + 0x38] */ tick(s,UINT32_C(0x3b0b53),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x38) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b57): { /* mov ax, si */ tick(s,UINT32_C(0x3b0b57),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b59): { /* sub dx, dx */ tick(s,UINT32_C(0x3b0b59),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b5b): { /* push cs */ tick(s,UINT32_C(0x3b0b5b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0b5c): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0b5c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xb5f),16);s->ip=target;return; }
case UINT32_C(0x3b0b5f): { /* mov al, 0xe2 */ tick(s,UINT32_C(0x3b0b5f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0b61): { /* mov dl, 0xd3 */ tick(s,UINT32_C(0x3b0b61),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0b63): { /* push cs */ tick(s,UINT32_C(0x3b0b63),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0b64): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0b64),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0xb67),16);s->ip=target;return; }
case UINT32_C(0x3b0b67): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b0b67),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b6a): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b0b6a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b6d): { /* push cs */ tick(s,UINT32_C(0x3b0b6d),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0b6e): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0b6e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xb71),16);s->ip=target;return; }
case UINT32_C(0x3b0b71): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b0b71),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0b74): { /* mov ax, word ptr es:[bx + 0x24] */ tick(s,UINT32_C(0x3b0b74),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x24) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b78): { /* mov dx, word ptr es:[bx + 0x26] */ tick(s,UINT32_C(0x3b0b78),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b7c): { /* push cs */ tick(s,UINT32_C(0x3b0b7c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0b7d): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0b7d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xb80),16);s->ip=target;return; }
case UINT32_C(0x3b0b80): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3b0b80),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0b85): { /* jne 0x3b0ba8 */ tick(s,UINT32_C(0x3b0b85),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0ba8))&65535u));return;} }
case UINT32_C(0x3b0b87): { /* mov al, 0xe2 */ tick(s,UINT32_C(0x3b0b87),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0b89): { /* mov dl, 0xcc */ tick(s,UINT32_C(0x3b0b89),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xcc)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0b8b): { /* push cs */ tick(s,UINT32_C(0x3b0b8b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0b8c): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0b8c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0xb8f),16);s->ip=target;return; }
case UINT32_C(0x3b0b8f): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b0b8f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b92): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b0b92),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b95): { /* push cs */ tick(s,UINT32_C(0x3b0b95),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0b96): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0b96),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xb99),16);s->ip=target;return; }
case UINT32_C(0x3b0b99): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b0b99),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0b9c): { /* mov ax, word ptr es:[bx + 0x20] */ tick(s,UINT32_C(0x3b0b9c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ba0): { /* mov dx, word ptr es:[bx + 0x22] */ tick(s,UINT32_C(0x3b0ba0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x22) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ba4): { /* push cs */ tick(s,UINT32_C(0x3b0ba4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0ba5): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0ba5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xba8),16);s->ip=target;return; }
case UINT32_C(0x3b0ba8): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b0ba8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bab): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b0bab),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bae): { /* add word ptr [bp - 8], 1 */ tick(s,UINT32_C(0x3b0bae),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0bb2): { /* adc word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x3b0bb2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0bb6): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x3b0bb6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0bb9): { /* mov word ptr es:[bx + 0x34], ax */ tick(s,UINT32_C(0x3b0bb9),4); wr(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0bbd): { /* mov word ptr es:[bx + 0x36], dx */ tick(s,UINT32_C(0x3b0bbd),4); wr(s,(sb(s,0)+((UINT32_C(0x36) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0bc1): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b0bc1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bc4): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b0bc4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bc7): { /* pop si */ tick(s,UINT32_C(0x3b0bc7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bc8): { /* pop di */ tick(s,UINT32_C(0x3b0bc8),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bc9): { /* leave  */ tick(s,UINT32_C(0x3b0bc9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bca): { /* retf 4 */ tick(s,UINT32_C(0x3b0bca),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b0bcd): { /* pop si */ tick(s,UINT32_C(0x3b0bcd),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bce): { /* pop di */ tick(s,UINT32_C(0x3b0bce),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bcf): { /* leave  */ tick(s,UINT32_C(0x3b0bcf),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bd0): { /* retf 4 */ tick(s,UINT32_C(0x3b0bd0),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b0bd3): { /* nop  */ tick(s,UINT32_C(0x3b0bd3),1);  }
case UINT32_C(0x3b0bd4): { /* enter 0x12, 0 */ tick(s,UINT32_C(0x3b0bd4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-18); }
case UINT32_C(0x3b0bd8): { /* push si */ tick(s,UINT32_C(0x3b0bd8),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0bd9): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b0bd9),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0bdc): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3b0bdc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0be0): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3b0be0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0be4): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3b0be4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0be7): { /* mov word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x3b0be7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0bea): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3b0bea),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0bed): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3b0bed),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0bf0): { /* mov es, dx */ tick(s,UINT32_C(0x3b0bf0),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b0bf2): { /* mov bx, ax */ tick(s,UINT32_C(0x3b0bf2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bf4): { /* mov si, word ptr es:[bx + 0x38] */ tick(s,UINT32_C(0x3b0bf4),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x38) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bf8): { /* lcall 0x150, 0xd66 */ tick(s,UINT32_C(0x3b0bf8),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0xd66);push(s,s->seg[CS],16);push(s,UINT32_C(0xbfd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0bfd): { /* lcall 0x150, 0xd5c */ tick(s,UINT32_C(0x3b0bfd),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0xd5c);push(s,s->seg[CS],16);push(s,UINT32_C(0xc02),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0c02): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b0c02),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c05): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3b0c05),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c08): { /* cmp ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b0c08),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0c0b): { /* jne 0x3b0c12 */ tick(s,UINT32_C(0x3b0c0b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0c12))&65535u));return;} }
case UINT32_C(0x3b0c0d): { /* cmp dx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b0c0d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0c10): { /* je 0x3b0c46 */ tick(s,UINT32_C(0x3b0c10),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0c46))&65535u));return;} }
case UINT32_C(0x3b0c12): { /* cmp ax, word ptr [0x266c] */ tick(s,UINT32_C(0x3b0c12),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x266c))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0c16): { /* jne 0x3b0c1e */ tick(s,UINT32_C(0x3b0c16),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0c1e))&65535u));return;} }
case UINT32_C(0x3b0c18): { /* cmp dx, word ptr [0x266e] */ tick(s,UINT32_C(0x3b0c18),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x266e))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0c1c): { /* je 0x3b0c3e */ tick(s,UINT32_C(0x3b0c1c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0c3e))&65535u));return;} }
case UINT32_C(0x3b0c1e): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3b0c1e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c21): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3b0c21),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c24): { /* mov es, dx */ tick(s,UINT32_C(0x3b0c24),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b0c26): { /* mov bx, ax */ tick(s,UINT32_C(0x3b0c26),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c28): { /* cmp word ptr es:[bx + 0x38], si */ tick(s,UINT32_C(0x3b0c28),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x38) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0c2c): { /* jne 0x3b0c3e */ tick(s,UINT32_C(0x3b0c2c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0c3e))&65535u));return;} }
case UINT32_C(0x3b0c2e): { /* mov ax, word ptr es:[bx + 0x34] */ tick(s,UINT32_C(0x3b0c2e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c32): { /* mov dx, word ptr es:[bx + 0x36] */ tick(s,UINT32_C(0x3b0c32),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x36) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c36): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3b0c36),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c39): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3b0c39),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c3c): { /* jmp 0x3b0c46 */ if(rd(s,UINT32_C(0x3b0c3c),16)==0x9090){record_tick(s,UINT32_C(0x3b0c3c));record_tick(s,UINT32_C(0x3b0c3d));s->ip=UINT32_C(0x3b0c3e);return;}tick(s,UINT32_C(0x3b0c3c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0c46))&65535u));return; }
case UINT32_C(0x3b0c3e): { /* lcall 0x150, 0xd76 */ tick(s,UINT32_C(0x3b0c3e),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0xd76);push(s,s->seg[CS],16);push(s,UINT32_C(0xc43),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0c43): { /* jmp 0x3b0bfd */ if(rd(s,UINT32_C(0x3b0c43),16)==0x9090){record_tick(s,UINT32_C(0x3b0c43));record_tick(s,UINT32_C(0x3b0c44));s->ip=UINT32_C(0x3b0c45);return;}tick(s,UINT32_C(0x3b0c43),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0bfd))&65535u));return; }
case UINT32_C(0x3b0c45): { /* nop  */ tick(s,UINT32_C(0x3b0c45),1);  }
case UINT32_C(0x3b0c46): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3b0c46),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c49): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3b0c49),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c4c): { /* cmp word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x3b0c4c),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0c4f): { /* jne 0x3b0c56 */ tick(s,UINT32_C(0x3b0c4f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0c56))&65535u));return;} }
case UINT32_C(0x3b0c51): { /* cmp word ptr [bp - 0xe], dx */ tick(s,UINT32_C(0x3b0c51),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0c54): { /* je 0x3b0c62 */ tick(s,UINT32_C(0x3b0c54),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0c62))&65535u));return;} }
case UINT32_C(0x3b0c56): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b0c56),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c59): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b0c59),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c5c): { /* pop si */ tick(s,UINT32_C(0x3b0c5c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c5d): { /* leave  */ tick(s,UINT32_C(0x3b0c5d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c5e): { /* retf 4 */ tick(s,UINT32_C(0x3b0c5e),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b0c61): { /* nop  */ tick(s,UINT32_C(0x3b0c61),1);  }
case UINT32_C(0x3b0c62): { /* lcall 0x150, 0xd98 */ tick(s,UINT32_C(0x3b0c62),5); uint32_t selector=UINT32_C(0x150),offset=UINT32_C(0xd98);push(s,s->seg[CS],16);push(s,UINT32_C(0xc67),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0c67): { /* sub ax, ax */ tick(s,UINT32_C(0x3b0c67),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c69): { /* cdq  */ tick(s,UINT32_C(0x3b0c69),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c6a): { /* pop si */ tick(s,UINT32_C(0x3b0c6a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c6b): { /* leave  */ tick(s,UINT32_C(0x3b0c6b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c6c): { /* retf 4 */ tick(s,UINT32_C(0x3b0c6c),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b0c6f): { /* pop si */ tick(s,UINT32_C(0x3b0c6f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c70): { /* leave  */ tick(s,UINT32_C(0x3b0c70),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c71): { /* retf 4 */ tick(s,UINT32_C(0x3b0c71),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3b0c74): { /* enter 0x8e, 0 */ tick(s,UINT32_C(0x3b0c74),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-142); }
case UINT32_C(0x3b0c78): { /* push dx */ tick(s,UINT32_C(0x3b0c78),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c79): { /* push ax */ tick(s,UINT32_C(0x3b0c79),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c7a): { /* mov word ptr [bp - 0x8a], ax */ tick(s,UINT32_C(0x3b0c7a),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c7e): { /* mov word ptr [bp - 0x88], dx */ tick(s,UINT32_C(0x3b0c7e),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c82): { /* mov es, dx */ tick(s,UINT32_C(0x3b0c82),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b0c84): { /* mov bx, ax */ tick(s,UINT32_C(0x3b0c84),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c86): { /* cmp word ptr es:[bx + 0x2c], 2 */ tick(s,UINT32_C(0x3b0c86),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0c8b): { /* jne 0x3b0caa */ tick(s,UINT32_C(0x3b0c8b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0caa))&65535u));return;} }
case UINT32_C(0x3b0c8d): { /* mov ax, word ptr [0x266c] */ tick(s,UINT32_C(0x3b0c8d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x266c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c90): { /* mov dx, word ptr [0x266e] */ tick(s,UINT32_C(0x3b0c90),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x266e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c94): { /* cmp word ptr es:[bx + 0x18], ax */ tick(s,UINT32_C(0x3b0c94),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0c98): { /* jne 0x3b0caa */ tick(s,UINT32_C(0x3b0c98),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0caa))&65535u));return;} }
case UINT32_C(0x3b0c9a): { /* cmp word ptr es:[bx + 0x1a], dx */ tick(s,UINT32_C(0x3b0c9a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0c9e): { /* jne 0x3b0caa */ tick(s,UINT32_C(0x3b0c9e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0caa))&65535u));return;} }
case UINT32_C(0x3b0ca0): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0ca0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ca3): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0ca3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ca6): { /* leave  */ tick(s,UINT32_C(0x3b0ca6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ca7): { /* retf 8 */ tick(s,UINT32_C(0x3b0ca7),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b0caa): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0caa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0cad): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0cad),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0cb0): { /* add word ptr [bp + 6], 1 */ tick(s,UINT32_C(0x3b0cb0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0cb4): { /* adc word ptr [bp + 8], 0 */ tick(s,UINT32_C(0x3b0cb4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0cb8): { /* mov word ptr es:[bx + 0x28], ax */ tick(s,UINT32_C(0x3b0cb8),4); wr(s,(sb(s,0)+((UINT32_C(0x28) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0cbc): { /* mov word ptr es:[bx + 0x2a], dx */ tick(s,UINT32_C(0x3b0cbc),4); wr(s,(sb(s,0)+((UINT32_C(0x2a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0cc0): { /* mov al, 0xe6 */ tick(s,UINT32_C(0x3b0cc0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0cc2): { /* push cs */ tick(s,UINT32_C(0x3b0cc2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0cc3): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0cc3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xcc6),16);s->ip=target;return; }
case UINT32_C(0x3b0cc6): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3b0cc6),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0cca): { /* mov ax, word ptr es:[bx + 0x28] */ tick(s,UINT32_C(0x3b0cca),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0cce): { /* mov dx, word ptr es:[bx + 0x2a] */ tick(s,UINT32_C(0x3b0cce),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0cd2): { /* push cs */ tick(s,UINT32_C(0x3b0cd2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0cd3): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0cd3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xcd6),16);s->ip=target;return; }
case UINT32_C(0x3b0cd6): { /* mov al, 0xc2 */ tick(s,UINT32_C(0x3b0cd6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0cd8): { /* push cs */ tick(s,UINT32_C(0x3b0cd8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0cd9): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0cd9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xcdc),16);s->ip=target;return; }
case UINT32_C(0x3b0cdc): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3b0cdc),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0ce0): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3b0ce0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ce4): { /* or ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3b0ce4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ce7): { /* jne 0x3b0cf2 */ tick(s,UINT32_C(0x3b0ce7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0cf2))&65535u));return;} }
case UINT32_C(0x3b0ce9): { /* sub al, al */ tick(s,UINT32_C(0x3b0ce9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ceb): { /* push cs */ tick(s,UINT32_C(0x3b0ceb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0cec): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0cec),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xcef),16);s->ip=target;return; }
case UINT32_C(0x3b0cef): { /* jmp 0x3b0d15 */ if(rd(s,UINT32_C(0x3b0cef),16)==0x9090){record_tick(s,UINT32_C(0x3b0cef));record_tick(s,UINT32_C(0x3b0cf0));s->ip=UINT32_C(0x3b0cf1);return;}tick(s,UINT32_C(0x3b0cef),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0d15))&65535u));return; }
case UINT32_C(0x3b0cf1): { /* nop  */ tick(s,UINT32_C(0x3b0cf1),1);  }
case UINT32_C(0x3b0cf2): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3b0cf2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0cf5): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3b0cf5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0cf9): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b0cf9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0cfc): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3b0cfc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0cff): { /* add ax, 4 */ tick(s,UINT32_C(0x3b0cff),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d02): { /* push dx */ tick(s,UINT32_C(0x3b0d02),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0d03): { /* push ax */ tick(s,UINT32_C(0x3b0d03),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0d04): { /* lea bx, [bp - 0x86] */ tick(s,UINT32_C(0x3b0d04),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d08): { /* lcall 0x148, 0x38 */ tick(s,UINT32_C(0x3b0d08),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x38);push(s,s->seg[CS],16);push(s,UINT32_C(0xd0d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0d0d): { /* lea bx, [bp - 0x86] */ tick(s,UINT32_C(0x3b0d0d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d11): { /* push cs */ tick(s,UINT32_C(0x3b0d11),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0d12): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b0d12),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0xd15),16);s->ip=target;return; }
case UINT32_C(0x3b0d15): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3b0d15),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0d19): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3b0d19),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d1d): { /* or ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3b0d1d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d21): { /* jne 0x3b0d2c */ tick(s,UINT32_C(0x3b0d21),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0d2c))&65535u));return;} }
case UINT32_C(0x3b0d23): { /* sub al, al */ tick(s,UINT32_C(0x3b0d23),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0d25): { /* push cs */ tick(s,UINT32_C(0x3b0d25),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0d26): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0d26),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xd29),16);s->ip=target;return; }
case UINT32_C(0x3b0d29): { /* jmp 0x3b0d6a */ if(rd(s,UINT32_C(0x3b0d29),16)==0x9090){record_tick(s,UINT32_C(0x3b0d29));record_tick(s,UINT32_C(0x3b0d2a));s->ip=UINT32_C(0x3b0d2b);return;}tick(s,UINT32_C(0x3b0d29),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0d6a))&65535u));return; }
case UINT32_C(0x3b0d2b): { /* nop  */ tick(s,UINT32_C(0x3b0d2b),1);  }
case UINT32_C(0x3b0d2c): { /* mov al, byte ptr es:[bx + 0x2e] */ tick(s,UINT32_C(0x3b0d2c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0d30): { /* and ax, 3 */ tick(s,UINT32_C(0x3b0d30),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d33): { /* jmp 0x3b0d5e */ if(rd(s,UINT32_C(0x3b0d33),16)==0x9090){record_tick(s,UINT32_C(0x3b0d33));record_tick(s,UINT32_C(0x3b0d34));s->ip=UINT32_C(0x3b0d35);return;}tick(s,UINT32_C(0x3b0d33),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0d5e))&65535u));return; }
case UINT32_C(0x3b0d35): { /* nop  */ tick(s,UINT32_C(0x3b0d35),1);  }
case UINT32_C(0x3b0d36): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3b0d36),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0d3a): { /* les bx, ptr es:[bx + 4] */ tick(s,UINT32_C(0x3b0d3a),4); uint32_t a=(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0d3e): { /* mov word ptr [bp - 0x8e], bx */ tick(s,UINT32_C(0x3b0d3e),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0d42): { /* mov word ptr [bp - 0x8c], es */ tick(s,UINT32_C(0x3b0d42),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0d46): { /* mov ax, word ptr es:[bx + 0x28] */ tick(s,UINT32_C(0x3b0d46),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d4a): { /* mov dx, word ptr es:[bx + 0x2a] */ tick(s,UINT32_C(0x3b0d4a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d4e): { /* push cs */ tick(s,UINT32_C(0x3b0d4e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0d4f): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0d4f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xd52),16);s->ip=target;return; }
case UINT32_C(0x3b0d52): { /* jmp 0x3b0d6a */ if(rd(s,UINT32_C(0x3b0d52),16)==0x9090){record_tick(s,UINT32_C(0x3b0d52));record_tick(s,UINT32_C(0x3b0d53));s->ip=UINT32_C(0x3b0d54);return;}tick(s,UINT32_C(0x3b0d52),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0d6a))&65535u));return; }
case UINT32_C(0x3b0d54): { /* sub al, al */ tick(s,UINT32_C(0x3b0d54),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0d56): { /* push cs */ tick(s,UINT32_C(0x3b0d56),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0d57): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0d57),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xd5a),16);s->ip=target;return; }
case UINT32_C(0x3b0d5a): { /* jmp 0x3b0d6a */ if(rd(s,UINT32_C(0x3b0d5a),16)==0x9090){record_tick(s,UINT32_C(0x3b0d5a));record_tick(s,UINT32_C(0x3b0d5b));s->ip=UINT32_C(0x3b0d5c);return;}tick(s,UINT32_C(0x3b0d5a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0d6a))&65535u));return; }
case UINT32_C(0x3b0d5c): { /* jmp 0x3b0d6a */ if(rd(s,UINT32_C(0x3b0d5c),16)==0x9090){record_tick(s,UINT32_C(0x3b0d5c));record_tick(s,UINT32_C(0x3b0d5d));s->ip=UINT32_C(0x3b0d5e);return;}tick(s,UINT32_C(0x3b0d5c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0d6a))&65535u));return; }
case UINT32_C(0x3b0d5e): { /* sub ax, 1 */ tick(s,UINT32_C(0x3b0d5e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d61): { /* jb 0x3b0d54 */ tick(s,UINT32_C(0x3b0d61),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0d54))&65535u));return;} }
case UINT32_C(0x3b0d63): { /* sub ax, 2 */ tick(s,UINT32_C(0x3b0d63),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d66): { /* jbe 0x3b0d36 */ tick(s,UINT32_C(0x3b0d66),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0d36))&65535u));return;} }
case UINT32_C(0x3b0d68): { /* jmp 0x3b0d54 */ if(rd(s,UINT32_C(0x3b0d68),16)==0x9090){record_tick(s,UINT32_C(0x3b0d68));record_tick(s,UINT32_C(0x3b0d69));s->ip=UINT32_C(0x3b0d6a);return;}tick(s,UINT32_C(0x3b0d68),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0d54))&65535u));return; }
case UINT32_C(0x3b0d6a): { /* sub al, al */ tick(s,UINT32_C(0x3b0d6a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0d6c): { /* push cs */ tick(s,UINT32_C(0x3b0d6c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0d6d): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0d6d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xd70),16);s->ip=target;return; }
case UINT32_C(0x3b0d70): { /* les bx, ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3b0d70),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0d74): { /* mov ax, word ptr es:[bx + 0x2c] */ tick(s,UINT32_C(0x3b0d74),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d78): { /* jmp 0x3b0daa */ if(rd(s,UINT32_C(0x3b0d78),16)==0x9090){record_tick(s,UINT32_C(0x3b0d78));record_tick(s,UINT32_C(0x3b0d79));s->ip=UINT32_C(0x3b0d7a);return;}tick(s,UINT32_C(0x3b0d78),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0daa))&65535u));return; }
case UINT32_C(0x3b0d7a): { /* sub al, al */ tick(s,UINT32_C(0x3b0d7a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0d7c): { /* push cs */ tick(s,UINT32_C(0x3b0d7c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0d7d): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0d7d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xd80),16);s->ip=target;return; }
case UINT32_C(0x3b0d80): { /* jmp 0x3b0db6 */ if(rd(s,UINT32_C(0x3b0d80),16)==0x9090){record_tick(s,UINT32_C(0x3b0d80));record_tick(s,UINT32_C(0x3b0d81));s->ip=UINT32_C(0x3b0d82);return;}tick(s,UINT32_C(0x3b0d80),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0db6))&65535u));return; }
case UINT32_C(0x3b0d82): { /* sub al, al */ tick(s,UINT32_C(0x3b0d82),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0d84): { /* push cs */ tick(s,UINT32_C(0x3b0d84),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0d85): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0d85),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xd88),16);s->ip=target;return; }
case UINT32_C(0x3b0d88): { /* push word ptr [bp - 0x88] */ tick(s,UINT32_C(0x3b0d88),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0d8c): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3b0d8c),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0d90): { /* push cs */ tick(s,UINT32_C(0x3b0d90),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0d91): { /* call 0x3b0afc */ tick(s,UINT32_C(0x3b0d91),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0afc))&65535u));push(s,UINT32_C(0xd94),16);s->ip=target;return; }
case UINT32_C(0x3b0d94): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x3b0d94),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0d97): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x3b0d97),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0d9a): { /* jmp 0x3b0db6 */ if(rd(s,UINT32_C(0x3b0d9a),16)==0x9090){record_tick(s,UINT32_C(0x3b0d9a));record_tick(s,UINT32_C(0x3b0d9b));s->ip=UINT32_C(0x3b0d9c);return;}tick(s,UINT32_C(0x3b0d9a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0db6))&65535u));return; }
case UINT32_C(0x3b0d9c): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b0d9c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d9f): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b0d9f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0da2): { /* push cs */ tick(s,UINT32_C(0x3b0da2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0da3): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0da3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xda6),16);s->ip=target;return; }
case UINT32_C(0x3b0da6): { /* jmp 0x3b0db6 */ if(rd(s,UINT32_C(0x3b0da6),16)==0x9090){record_tick(s,UINT32_C(0x3b0da6));record_tick(s,UINT32_C(0x3b0da7));s->ip=UINT32_C(0x3b0da8);return;}tick(s,UINT32_C(0x3b0da6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0db6))&65535u));return; }
case UINT32_C(0x3b0da8): { /* jmp 0x3b0db6 */ if(rd(s,UINT32_C(0x3b0da8),16)==0x9090){record_tick(s,UINT32_C(0x3b0da8));record_tick(s,UINT32_C(0x3b0da9));s->ip=UINT32_C(0x3b0daa);return;}tick(s,UINT32_C(0x3b0da8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0db6))&65535u));return; }
case UINT32_C(0x3b0daa): { /* dec ax */ tick(s,UINT32_C(0x3b0daa),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0dab): { /* je 0x3b0d7a */ tick(s,UINT32_C(0x3b0dab),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0d7a))&65535u));return;} }
case UINT32_C(0x3b0dad): { /* dec ax */ tick(s,UINT32_C(0x3b0dad),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0dae): { /* je 0x3b0d82 */ tick(s,UINT32_C(0x3b0dae),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0d82))&65535u));return;} }
case UINT32_C(0x3b0db0): { /* dec ax */ tick(s,UINT32_C(0x3b0db0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0db1): { /* je 0x3b0d9c */ tick(s,UINT32_C(0x3b0db1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0d9c))&65535u));return;} }
case UINT32_C(0x3b0db3): { /* jmp 0x3b0db6 */ if(rd(s,UINT32_C(0x3b0db3),16)==0x9090){record_tick(s,UINT32_C(0x3b0db3));record_tick(s,UINT32_C(0x3b0db4));s->ip=UINT32_C(0x3b0db5);return;}tick(s,UINT32_C(0x3b0db3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0db6))&65535u));return; }
case UINT32_C(0x3b0db5): { /* nop  */ tick(s,UINT32_C(0x3b0db5),1);  }
case UINT32_C(0x3b0db6): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0db6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0db9): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0db9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0dbc): { /* leave  */ tick(s,UINT32_C(0x3b0dbc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0dbd): { /* retf 8 */ tick(s,UINT32_C(0x3b0dbd),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b0dc0): { /* leave  */ tick(s,UINT32_C(0x3b0dc0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0dc1): { /* retf 8 */ tick(s,UINT32_C(0x3b0dc1),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x3b0dc4): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x3b0dc4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x3b0dc8): { /* push dx */ tick(s,UINT32_C(0x3b0dc8),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0dc9): { /* push ax */ tick(s,UINT32_C(0x3b0dc9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0dca): { /* push di */ tick(s,UINT32_C(0x3b0dca),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0dcb): { /* push si */ tick(s,UINT32_C(0x3b0dcb),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0dcc): { /* mov si, ax */ tick(s,UINT32_C(0x3b0dcc),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0dce): { /* mov di, dx */ tick(s,UINT32_C(0x3b0dce),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0dd0): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3b0dd0),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0xdd5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0dd5): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3b0dd5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0dd8): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3b0dd8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0ddb): { /* mov al, 0xe6 */ tick(s,UINT32_C(0x3b0ddb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ddd): { /* push cs */ tick(s,UINT32_C(0x3b0ddd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0dde): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0dde),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xde1),16);s->ip=target;return; }
case UINT32_C(0x3b0de1): { /* mov ax, si */ tick(s,UINT32_C(0x3b0de1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0de3): { /* mov dx, di */ tick(s,UINT32_C(0x3b0de3),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0de5): { /* push cs */ tick(s,UINT32_C(0x3b0de5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0de6): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0de6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xde9),16);s->ip=target;return; }
case UINT32_C(0x3b0de9): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3b0de9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0dee): { /* jne 0x3b0df3 */ tick(s,UINT32_C(0x3b0dee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0df3))&65535u));return;} }
case UINT32_C(0x3b0df0): { /* jmp 0x3b0f1a */ tick(s,UINT32_C(0x3b0df0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f1a))&65535u));return; }
case UINT32_C(0x3b0df3): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3b0df3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0df6): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3b0df6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0dfa): { /* jmp 0x3b0eae */ tick(s,UINT32_C(0x3b0dfa),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0eae))&65535u));return; }
case UINT32_C(0x3b0dfd): { /* nop  */ tick(s,UINT32_C(0x3b0dfd),1);  }
case UINT32_C(0x3b0dfe): { /* mov al, 0xcd */ tick(s,UINT32_C(0x3b0dfe),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xcd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e00): { /* push cs */ tick(s,UINT32_C(0x3b0e00),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0e01): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0e01),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xe04),16);s->ip=target;return; }
case UINT32_C(0x3b0e04): { /* jmp 0x3b0f18 */ tick(s,UINT32_C(0x3b0e04),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0e07): { /* nop  */ tick(s,UINT32_C(0x3b0e07),1);  }
case UINT32_C(0x3b0e08): { /* mov al, 0xc3 */ tick(s,UINT32_C(0x3b0e08),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e0a): { /* push cs */ tick(s,UINT32_C(0x3b0e0a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0e0b): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0e0b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xe0e),16);s->ip=target;return; }
case UINT32_C(0x3b0e0e): { /* jmp 0x3b0f18 */ tick(s,UINT32_C(0x3b0e0e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0e11): { /* nop  */ tick(s,UINT32_C(0x3b0e11),1);  }
case UINT32_C(0x3b0e12): { /* mov al, 0xc3 */ tick(s,UINT32_C(0x3b0e12),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e14): { /* mov dl, 0xd0 */ tick(s,UINT32_C(0x3b0e14),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e16): { /* push cs */ tick(s,UINT32_C(0x3b0e16),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0e17): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0e17),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0xe1a),16);s->ip=target;return; }
case UINT32_C(0x3b0e1a): { /* jmp 0x3b0f18 */ tick(s,UINT32_C(0x3b0e1a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0e1d): { /* nop  */ tick(s,UINT32_C(0x3b0e1d),1);  }
case UINT32_C(0x3b0e1e): { /* mov al, 0xc3 */ tick(s,UINT32_C(0x3b0e1e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e20): { /* mov dl, 0xd2 */ tick(s,UINT32_C(0x3b0e20),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e22): { /* push cs */ tick(s,UINT32_C(0x3b0e22),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0e23): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0e23),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0xe26),16);s->ip=target;return; }
case UINT32_C(0x3b0e26): { /* jmp 0x3b0f18 */ tick(s,UINT32_C(0x3b0e26),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0e29): { /* nop  */ tick(s,UINT32_C(0x3b0e29),1);  }
case UINT32_C(0x3b0e2a): { /* mov al, 0xc3 */ tick(s,UINT32_C(0x3b0e2a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e2c): { /* mov dl, 0xc4 */ tick(s,UINT32_C(0x3b0e2c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e2e): { /* push cs */ tick(s,UINT32_C(0x3b0e2e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0e2f): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0e2f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0xe32),16);s->ip=target;return; }
case UINT32_C(0x3b0e32): { /* jmp 0x3b0f18 */ tick(s,UINT32_C(0x3b0e32),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0e35): { /* nop  */ tick(s,UINT32_C(0x3b0e35),1);  }
case UINT32_C(0x3b0e36): { /* mov al, 0xda */ tick(s,UINT32_C(0x3b0e36),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xda)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e38): { /* mov dl, 0xc3 */ tick(s,UINT32_C(0x3b0e38),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e3a): { /* push cs */ tick(s,UINT32_C(0x3b0e3a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0e3b): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0e3b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0xe3e),16);s->ip=target;return; }
case UINT32_C(0x3b0e3e): { /* jmp 0x3b0f18 */ tick(s,UINT32_C(0x3b0e3e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0e41): { /* nop  */ tick(s,UINT32_C(0x3b0e41),1);  }
case UINT32_C(0x3b0e42): { /* mov al, 0xda */ tick(s,UINT32_C(0x3b0e42),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xda)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e44): { /* mov dl, 0xcd */ tick(s,UINT32_C(0x3b0e44),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xcd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e46): { /* push cs */ tick(s,UINT32_C(0x3b0e46),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0e47): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0e47),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0xe4a),16);s->ip=target;return; }
case UINT32_C(0x3b0e4a): { /* jmp 0x3b0f18 */ tick(s,UINT32_C(0x3b0e4a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0e4d): { /* nop  */ tick(s,UINT32_C(0x3b0e4d),1);  }
case UINT32_C(0x3b0e4e): { /* mov al, 0xda */ tick(s,UINT32_C(0x3b0e4e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xda)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e50): { /* mov dl, 0xc3 */ tick(s,UINT32_C(0x3b0e50),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e52): { /* mov bl, 0xd0 */ tick(s,UINT32_C(0x3b0e52),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e54): { /* push cs */ tick(s,UINT32_C(0x3b0e54),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0e55): { /* call 0x3b00ec */ tick(s,UINT32_C(0x3b0e55),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ec))&65535u));push(s,UINT32_C(0xe58),16);s->ip=target;return; }
case UINT32_C(0x3b0e58): { /* jmp 0x3b0f18 */ tick(s,UINT32_C(0x3b0e58),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0e5b): { /* nop  */ tick(s,UINT32_C(0x3b0e5b),1);  }
case UINT32_C(0x3b0e5c): { /* mov al, 0xda */ tick(s,UINT32_C(0x3b0e5c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xda)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e5e): { /* mov dl, 0xc3 */ tick(s,UINT32_C(0x3b0e5e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e60): { /* mov bl, 0xd2 */ tick(s,UINT32_C(0x3b0e60),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e62): { /* push cs */ tick(s,UINT32_C(0x3b0e62),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0e63): { /* call 0x3b00ec */ tick(s,UINT32_C(0x3b0e63),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ec))&65535u));push(s,UINT32_C(0xe66),16);s->ip=target;return; }
case UINT32_C(0x3b0e66): { /* jmp 0x3b0f18 */ tick(s,UINT32_C(0x3b0e66),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0e69): { /* nop  */ tick(s,UINT32_C(0x3b0e69),1);  }
case UINT32_C(0x3b0e6a): { /* mov al, 0xda */ tick(s,UINT32_C(0x3b0e6a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xda)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e6c): { /* mov dl, 0xc3 */ tick(s,UINT32_C(0x3b0e6c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e6e): { /* mov bl, 0xc4 */ tick(s,UINT32_C(0x3b0e6e),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e70): { /* push cs */ tick(s,UINT32_C(0x3b0e70),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0e71): { /* call 0x3b00ec */ tick(s,UINT32_C(0x3b0e71),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ec))&65535u));push(s,UINT32_C(0xe74),16);s->ip=target;return; }
case UINT32_C(0x3b0e74): { /* jmp 0x3b0f18 */ tick(s,UINT32_C(0x3b0e74),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0e77): { /* nop  */ tick(s,UINT32_C(0x3b0e77),1);  }
case UINT32_C(0x3b0e78): { /* mov al, 0xc1 */ tick(s,UINT32_C(0x3b0e78),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e7a): { /* mov dl, 0xd3 */ tick(s,UINT32_C(0x3b0e7a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e7c): { /* mov bl, 0xd0 */ tick(s,UINT32_C(0x3b0e7c),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e7e): { /* push cs */ tick(s,UINT32_C(0x3b0e7e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0e7f): { /* call 0x3b00ec */ tick(s,UINT32_C(0x3b0e7f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ec))&65535u));push(s,UINT32_C(0xe82),16);s->ip=target;return; }
case UINT32_C(0x3b0e82): { /* jmp 0x3b0f18 */ tick(s,UINT32_C(0x3b0e82),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0e85): { /* nop  */ tick(s,UINT32_C(0x3b0e85),1);  }
case UINT32_C(0x3b0e86): { /* mov al, 0xc1 */ tick(s,UINT32_C(0x3b0e86),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e88): { /* mov dl, 0xd3 */ tick(s,UINT32_C(0x3b0e88),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e8a): { /* mov bl, 0xd2 */ tick(s,UINT32_C(0x3b0e8a),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e8c): { /* push cs */ tick(s,UINT32_C(0x3b0e8c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0e8d): { /* call 0x3b00ec */ tick(s,UINT32_C(0x3b0e8d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ec))&65535u));push(s,UINT32_C(0xe90),16);s->ip=target;return; }
case UINT32_C(0x3b0e90): { /* jmp 0x3b0f18 */ tick(s,UINT32_C(0x3b0e90),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0e93): { /* nop  */ tick(s,UINT32_C(0x3b0e93),1);  }
case UINT32_C(0x3b0e94): { /* mov al, 0xc1 */ tick(s,UINT32_C(0x3b0e94),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e96): { /* mov dl, 0xd3 */ tick(s,UINT32_C(0x3b0e96),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e98): { /* mov bl, 0xc4 */ tick(s,UINT32_C(0x3b0e98),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0e9a): { /* push cs */ tick(s,UINT32_C(0x3b0e9a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0e9b): { /* call 0x3b00ec */ tick(s,UINT32_C(0x3b0e9b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ec))&65535u));push(s,UINT32_C(0xe9e),16);s->ip=target;return; }
case UINT32_C(0x3b0e9e): { /* jmp 0x3b0f18 */ if(rd(s,UINT32_C(0x3b0e9e),16)==0x9090){record_tick(s,UINT32_C(0x3b0e9e));record_tick(s,UINT32_C(0x3b0e9f));s->ip=UINT32_C(0x3b0ea0);return;}tick(s,UINT32_C(0x3b0e9e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0ea0): { /* nop  */ tick(s,UINT32_C(0x3b0ea0),1);  }
case UINT32_C(0x3b0ea1): { /* nop  */ tick(s,UINT32_C(0x3b0ea1),1);  }
case UINT32_C(0x3b0ea2): { /* mov al, 0xc1 */ tick(s,UINT32_C(0x3b0ea2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ea4): { /* mov dl, 0xd3 */ tick(s,UINT32_C(0x3b0ea4),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ea6): { /* push cs */ tick(s,UINT32_C(0x3b0ea6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0ea7): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0ea7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0xeaa),16);s->ip=target;return; }
case UINT32_C(0x3b0eaa): { /* jmp 0x3b0f18 */ if(rd(s,UINT32_C(0x3b0eaa),16)==0x9090){record_tick(s,UINT32_C(0x3b0eaa));record_tick(s,UINT32_C(0x3b0eab));s->ip=UINT32_C(0x3b0eac);return;}tick(s,UINT32_C(0x3b0eaa),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0eac): { /* jmp 0x3b0f18 */ if(rd(s,UINT32_C(0x3b0eac),16)==0x9090){record_tick(s,UINT32_C(0x3b0eac));record_tick(s,UINT32_C(0x3b0ead));s->ip=UINT32_C(0x3b0eae);return;}tick(s,UINT32_C(0x3b0eac),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f18))&65535u));return; }
case UINT32_C(0x3b0eae): { /* cmp ax, 0x38 */ tick(s,UINT32_C(0x3b0eae),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x38),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0eb1): { /* je 0x3b0e94 */ tick(s,UINT32_C(0x3b0eb1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0e94))&65535u));return;} }
case UINT32_C(0x3b0eb3): { /* ja 0x3b0ee2 */ tick(s,UINT32_C(0x3b0eb3),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0ee2))&65535u));return;} }
case UINT32_C(0x3b0eb5): { /* cmp ax, 0x34 */ tick(s,UINT32_C(0x3b0eb5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x34),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0eb8): { /* je 0x3b0e86 */ tick(s,UINT32_C(0x3b0eb8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0e86))&65535u));return;} }
case UINT32_C(0x3b0eba): { /* ja 0x3b0ea2 */ tick(s,UINT32_C(0x3b0eba),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0ea2))&65535u));return;} }
case UINT32_C(0x3b0ebc): { /* cmp al, 0x32 */ tick(s,UINT32_C(0x3b0ebc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x32),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0ebe): { /* je 0x3b0e78 */ tick(s,UINT32_C(0x3b0ebe),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0e78))&65535u));return;} }
case UINT32_C(0x3b0ec0): { /* ja 0x3b0ee0 */ tick(s,UINT32_C(0x3b0ec0),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0ee0))&65535u));return;} }
case UINT32_C(0x3b0ec2): { /* dec al */ tick(s,UINT32_C(0x3b0ec2),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ec4): { /* jne 0x3b0ec9 */ tick(s,UINT32_C(0x3b0ec4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0ec9))&65535u));return;} }
case UINT32_C(0x3b0ec6): { /* jmp 0x3b0e08 */ tick(s,UINT32_C(0x3b0ec6),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0e08))&65535u));return; }
case UINT32_C(0x3b0ec9): { /* sub al, 2 */ tick(s,UINT32_C(0x3b0ec9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ecb): { /* jne 0x3b0ed0 */ tick(s,UINT32_C(0x3b0ecb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0ed0))&65535u));return;} }
case UINT32_C(0x3b0ecd): { /* jmp 0x3b0e12 */ tick(s,UINT32_C(0x3b0ecd),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0e12))&65535u));return; }
case UINT32_C(0x3b0ed0): { /* sub al, 2 */ tick(s,UINT32_C(0x3b0ed0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ed2): { /* jne 0x3b0ed7 */ tick(s,UINT32_C(0x3b0ed2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0ed7))&65535u));return;} }
case UINT32_C(0x3b0ed4): { /* jmp 0x3b0e1e */ tick(s,UINT32_C(0x3b0ed4),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0e1e))&65535u));return; }
case UINT32_C(0x3b0ed7): { /* sub al, 4 */ tick(s,UINT32_C(0x3b0ed7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ed9): { /* jne 0x3b0ede */ tick(s,UINT32_C(0x3b0ed9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0ede))&65535u));return;} }
case UINT32_C(0x3b0edb): { /* jmp 0x3b0e2a */ tick(s,UINT32_C(0x3b0edb),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0e2a))&65535u));return; }
case UINT32_C(0x3b0ede): { /* jmp 0x3b0ea2 */ if(rd(s,UINT32_C(0x3b0ede),16)==0x9090){record_tick(s,UINT32_C(0x3b0ede));record_tick(s,UINT32_C(0x3b0edf));s->ip=UINT32_C(0x3b0ee0);return;}tick(s,UINT32_C(0x3b0ede),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0ea2))&65535u));return; }
case UINT32_C(0x3b0ee0): { /* jmp 0x3b0ea2 */ if(rd(s,UINT32_C(0x3b0ee0),16)==0x9090){record_tick(s,UINT32_C(0x3b0ee0));record_tick(s,UINT32_C(0x3b0ee1));s->ip=UINT32_C(0x3b0ee2);return;}tick(s,UINT32_C(0x3b0ee0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0ea2))&65535u));return; }
case UINT32_C(0x3b0ee2): { /* cmp ax, 0x45 */ tick(s,UINT32_C(0x3b0ee2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x45),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0ee5): { /* jne 0x3b0eea */ tick(s,UINT32_C(0x3b0ee5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0eea))&65535u));return;} }
case UINT32_C(0x3b0ee7): { /* jmp 0x3b0e5c */ tick(s,UINT32_C(0x3b0ee7),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0e5c))&65535u));return; }
case UINT32_C(0x3b0eea): { /* ja 0x3b0efe */ tick(s,UINT32_C(0x3b0eea),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0efe))&65535u));return;} }
case UINT32_C(0x3b0eec): { /* sub ax, 0x41 */ tick(s,UINT32_C(0x3b0eec),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x41),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0eef): { /* jne 0x3b0ef4 */ tick(s,UINT32_C(0x3b0eef),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0ef4))&65535u));return;} }
case UINT32_C(0x3b0ef1): { /* jmp 0x3b0e36 */ tick(s,UINT32_C(0x3b0ef1),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0e36))&65535u));return; }
case UINT32_C(0x3b0ef4): { /* dec ax */ tick(s,UINT32_C(0x3b0ef4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ef5): { /* dec ax */ tick(s,UINT32_C(0x3b0ef5),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ef6): { /* jne 0x3b0efb */ tick(s,UINT32_C(0x3b0ef6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0efb))&65535u));return;} }
case UINT32_C(0x3b0ef8): { /* jmp 0x3b0e4e */ tick(s,UINT32_C(0x3b0ef8),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0e4e))&65535u));return; }
case UINT32_C(0x3b0efb): { /* jmp 0x3b0ea2 */ if(rd(s,UINT32_C(0x3b0efb),16)==0x9090){record_tick(s,UINT32_C(0x3b0efb));record_tick(s,UINT32_C(0x3b0efc));s->ip=UINT32_C(0x3b0efd);return;}tick(s,UINT32_C(0x3b0efb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0ea2))&65535u));return; }
case UINT32_C(0x3b0efd): { /* nop  */ tick(s,UINT32_C(0x3b0efd),1);  }
case UINT32_C(0x3b0efe): { /* cmp ax, 0xc0 */ tick(s,UINT32_C(0x3b0efe),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0f01): { /* jne 0x3b0f06 */ tick(s,UINT32_C(0x3b0f01),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0f06))&65535u));return;} }
case UINT32_C(0x3b0f03): { /* jmp 0x3b0e42 */ tick(s,UINT32_C(0x3b0f03),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0e42))&65535u));return; }
case UINT32_C(0x3b0f06): { /* ja 0x3b0ea2 */ tick(s,UINT32_C(0x3b0f06),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0ea2))&65535u));return;} }
case UINT32_C(0x3b0f08): { /* sub al, 0x49 */ tick(s,UINT32_C(0x3b0f08),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0f0a): { /* jne 0x3b0f0f */ tick(s,UINT32_C(0x3b0f0a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0f0f))&65535u));return;} }
case UINT32_C(0x3b0f0c): { /* jmp 0x3b0e6a */ tick(s,UINT32_C(0x3b0f0c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0e6a))&65535u));return; }
case UINT32_C(0x3b0f0f): { /* sub al, 0x37 */ tick(s,UINT32_C(0x3b0f0f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x37),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0f11): { /* jne 0x3b0f16 */ tick(s,UINT32_C(0x3b0f11),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0f16))&65535u));return;} }
case UINT32_C(0x3b0f13): { /* jmp 0x3b0dfe */ tick(s,UINT32_C(0x3b0f13),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0dfe))&65535u));return; }
case UINT32_C(0x3b0f16): { /* jmp 0x3b0ea2 */ if(rd(s,UINT32_C(0x3b0f16),16)==0x9090){record_tick(s,UINT32_C(0x3b0f16));record_tick(s,UINT32_C(0x3b0f17));s->ip=UINT32_C(0x3b0f18);return;}tick(s,UINT32_C(0x3b0f16),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0ea2))&65535u));return; }
case UINT32_C(0x3b0f18): { /* jmp 0x3b0f5c */ if(rd(s,UINT32_C(0x3b0f18),16)==0x9090){record_tick(s,UINT32_C(0x3b0f18));record_tick(s,UINT32_C(0x3b0f19));s->ip=UINT32_C(0x3b0f1a);return;}tick(s,UINT32_C(0x3b0f18),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f5c))&65535u));return; }
case UINT32_C(0x3b0f1a): { /* mov al, 0xc1 */ tick(s,UINT32_C(0x3b0f1a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0f1c): { /* mov dl, 0xd3 */ tick(s,UINT32_C(0x3b0f1c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0f1e): { /* push cs */ tick(s,UINT32_C(0x3b0f1e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0f1f): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0f1f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0xf22),16);s->ip=target;return; }
case UINT32_C(0x3b0f22): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3b0f22),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0f25): { /* mov al, byte ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3b0f25),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0f29): { /* and ax, 0xe */ tick(s,UINT32_C(0x3b0f29),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0f2c): { /* jmp 0x3b0f4a */ if(rd(s,UINT32_C(0x3b0f2c),16)==0x9090){record_tick(s,UINT32_C(0x3b0f2c));record_tick(s,UINT32_C(0x3b0f2d));s->ip=UINT32_C(0x3b0f2e);return;}tick(s,UINT32_C(0x3b0f2c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f4a))&65535u));return; }
case UINT32_C(0x3b0f2e): { /* mov al, 0xd0 */ tick(s,UINT32_C(0x3b0f2e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0f30): { /* push cs */ tick(s,UINT32_C(0x3b0f30),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0f31): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0f31),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xf34),16);s->ip=target;return; }
case UINT32_C(0x3b0f34): { /* jmp 0x3b0f5c */ if(rd(s,UINT32_C(0x3b0f34),16)==0x9090){record_tick(s,UINT32_C(0x3b0f34));record_tick(s,UINT32_C(0x3b0f35));s->ip=UINT32_C(0x3b0f36);return;}tick(s,UINT32_C(0x3b0f34),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f5c))&65535u));return; }
case UINT32_C(0x3b0f36): { /* mov al, 0xd2 */ tick(s,UINT32_C(0x3b0f36),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0f38): { /* push cs */ tick(s,UINT32_C(0x3b0f38),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0f39): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0f39),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xf3c),16);s->ip=target;return; }
case UINT32_C(0x3b0f3c): { /* jmp 0x3b0f5c */ if(rd(s,UINT32_C(0x3b0f3c),16)==0x9090){record_tick(s,UINT32_C(0x3b0f3c));record_tick(s,UINT32_C(0x3b0f3d));s->ip=UINT32_C(0x3b0f3e);return;}tick(s,UINT32_C(0x3b0f3c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f5c))&65535u));return; }
case UINT32_C(0x3b0f3e): { /* mov al, 0xc4 */ tick(s,UINT32_C(0x3b0f3e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0f40): { /* push cs */ tick(s,UINT32_C(0x3b0f40),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0f41): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0f41),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xf44),16);s->ip=target;return; }
case UINT32_C(0x3b0f44): { /* jmp 0x3b0f5c */ if(rd(s,UINT32_C(0x3b0f44),16)==0x9090){record_tick(s,UINT32_C(0x3b0f44));record_tick(s,UINT32_C(0x3b0f45));s->ip=UINT32_C(0x3b0f46);return;}tick(s,UINT32_C(0x3b0f44),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f5c))&65535u));return; }
case UINT32_C(0x3b0f46): { /* jmp 0x3b0f5c */ if(rd(s,UINT32_C(0x3b0f46),16)==0x9090){record_tick(s,UINT32_C(0x3b0f46));record_tick(s,UINT32_C(0x3b0f47));s->ip=UINT32_C(0x3b0f48);return;}tick(s,UINT32_C(0x3b0f46),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f5c))&65535u));return; }
case UINT32_C(0x3b0f48): { /* jmp 0x3b0f5c */ if(rd(s,UINT32_C(0x3b0f48),16)==0x9090){record_tick(s,UINT32_C(0x3b0f48));record_tick(s,UINT32_C(0x3b0f49));s->ip=UINT32_C(0x3b0f4a);return;}tick(s,UINT32_C(0x3b0f48),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f5c))&65535u));return; }
case UINT32_C(0x3b0f4a): { /* cmp ax, 8 */ tick(s,UINT32_C(0x3b0f4a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0f4d): { /* je 0x3b0f3e */ tick(s,UINT32_C(0x3b0f4d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0f3e))&65535u));return;} }
case UINT32_C(0x3b0f4f): { /* ja 0x3b0f46 */ tick(s,UINT32_C(0x3b0f4f),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0f46))&65535u));return;} }
case UINT32_C(0x3b0f51): { /* sub al, 2 */ tick(s,UINT32_C(0x3b0f51),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0f53): { /* je 0x3b0f2e */ tick(s,UINT32_C(0x3b0f53),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0f2e))&65535u));return;} }
case UINT32_C(0x3b0f55): { /* sub al, 2 */ tick(s,UINT32_C(0x3b0f55),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0f57): { /* je 0x3b0f36 */ tick(s,UINT32_C(0x3b0f57),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0f36))&65535u));return;} }
case UINT32_C(0x3b0f59): { /* jmp 0x3b0f46 */ if(rd(s,UINT32_C(0x3b0f59),16)==0x9090){record_tick(s,UINT32_C(0x3b0f59));record_tick(s,UINT32_C(0x3b0f5a));s->ip=UINT32_C(0x3b0f5b);return;}tick(s,UINT32_C(0x3b0f59),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f46))&65535u));return; }
case UINT32_C(0x3b0f5b): { /* nop  */ tick(s,UINT32_C(0x3b0f5b),1);  }
case UINT32_C(0x3b0f5c): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3b0f5c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0f5f): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3b0f5f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0f62): { /* lcall 0x138, 0x550 */ tick(s,UINT32_C(0x3b0f62),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x550);push(s,s->seg[CS],16);push(s,UINT32_C(0xf67),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0f67): { /* mov bx, ax */ tick(s,UINT32_C(0x3b0f67),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0f69): { /* push cs */ tick(s,UINT32_C(0x3b0f69),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0f6a): { /* call 0x3b09be */ tick(s,UINT32_C(0x3b0f6a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b09be))&65535u));push(s,UINT32_C(0xf6d),16);s->ip=target;return; }
case UINT32_C(0x3b0f6d): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3b0f6d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0f70): { /* mov ax, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x3b0f70),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0f74): { /* or ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3b0f74),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0f78): { /* je 0x3b0fae */ tick(s,UINT32_C(0x3b0f78),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0fae))&65535u));return;} }
case UINT32_C(0x3b0f7a): { /* mov al, byte ptr es:[bx + 0x3e] */ tick(s,UINT32_C(0x3b0f7a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0f7e): { /* and ax, 3 */ tick(s,UINT32_C(0x3b0f7e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0f81): { /* jmp 0x3b0fa2 */ if(rd(s,UINT32_C(0x3b0f81),16)==0x9090){record_tick(s,UINT32_C(0x3b0f81));record_tick(s,UINT32_C(0x3b0f82));s->ip=UINT32_C(0x3b0f83);return;}tick(s,UINT32_C(0x3b0f81),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0fa2))&65535u));return; }
case UINT32_C(0x3b0f83): { /* nop  */ tick(s,UINT32_C(0x3b0f83),1);  }
case UINT32_C(0x3b0f84): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3b0f84),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0f87): { /* les bx, ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3b0f87),4); uint32_t a=(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0f8b): { /* mov word ptr [bp - 0xc], bx */ tick(s,UINT32_C(0x3b0f8b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0f8e): { /* mov word ptr [bp - 0xa], es */ tick(s,UINT32_C(0x3b0f8e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0f91): { /* mov ax, word ptr es:[bx + 0x28] */ tick(s,UINT32_C(0x3b0f91),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0f95): { /* mov dx, word ptr es:[bx + 0x2a] */ tick(s,UINT32_C(0x3b0f95),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0f99): { /* push cs */ tick(s,UINT32_C(0x3b0f99),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0f9a): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0f9a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xf9d),16);s->ip=target;return; }
case UINT32_C(0x3b0f9d): { /* jmp 0x3b0fae */ if(rd(s,UINT32_C(0x3b0f9d),16)==0x9090){record_tick(s,UINT32_C(0x3b0f9d));record_tick(s,UINT32_C(0x3b0f9e));s->ip=UINT32_C(0x3b0f9f);return;}tick(s,UINT32_C(0x3b0f9d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0fae))&65535u));return; }
case UINT32_C(0x3b0f9f): { /* jmp 0x3b0fae */ if(rd(s,UINT32_C(0x3b0f9f),16)==0x9090){record_tick(s,UINT32_C(0x3b0f9f));record_tick(s,UINT32_C(0x3b0fa0));s->ip=UINT32_C(0x3b0fa1);return;}tick(s,UINT32_C(0x3b0f9f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0fae))&65535u));return; }
case UINT32_C(0x3b0fa1): { /* nop  */ tick(s,UINT32_C(0x3b0fa1),1);  }
case UINT32_C(0x3b0fa2): { /* sub ax, 1 */ tick(s,UINT32_C(0x3b0fa2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0fa5): { /* jb 0x3b0f9d */ tick(s,UINT32_C(0x3b0fa5),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0f9d))&65535u));return;} }
case UINT32_C(0x3b0fa7): { /* sub ax, 2 */ tick(s,UINT32_C(0x3b0fa7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0faa): { /* jbe 0x3b0f84 */ tick(s,UINT32_C(0x3b0faa),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0f84))&65535u));return;} }
case UINT32_C(0x3b0fac): { /* jmp 0x3b0f9d */ if(rd(s,UINT32_C(0x3b0fac),16)==0x9090){record_tick(s,UINT32_C(0x3b0fac));record_tick(s,UINT32_C(0x3b0fad));s->ip=UINT32_C(0x3b0fae);return;}tick(s,UINT32_C(0x3b0fac),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0f9d))&65535u));return; }
case UINT32_C(0x3b0fae): { /* mov al, 0xe7 */ tick(s,UINT32_C(0x3b0fae),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe7)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0fb0): { /* push cs */ tick(s,UINT32_C(0x3b0fb0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0fb1): { /* call 0x3b0084 */ tick(s,UINT32_C(0x3b0fb1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0084))&65535u));push(s,UINT32_C(0xfb4),16);s->ip=target;return; }
case UINT32_C(0x3b0fb4): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b0fb4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0fb7): { /* mov dx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b0fb7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0fba): { /* push cs */ tick(s,UINT32_C(0x3b0fba),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0fbb): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0fbb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xfbe),16);s->ip=target;return; }
case UINT32_C(0x3b0fbe): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3b0fbe),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0fc1): { /* mov ax, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3b0fc1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0fc5): { /* mov dx, word ptr es:[bx + 0x12] */ tick(s,UINT32_C(0x3b0fc5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0fc9): { /* push cs */ tick(s,UINT32_C(0x3b0fc9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0fca): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0fca),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xfcd),16);s->ip=target;return; }
case UINT32_C(0x3b0fcd): { /* mov al, 0xe2 */ tick(s,UINT32_C(0x3b0fcd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0fcf): { /* mov dl, 0xd3 */ tick(s,UINT32_C(0x3b0fcf),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0fd1): { /* push cs */ tick(s,UINT32_C(0x3b0fd1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0fd2): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0fd2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0xfd5),16);s->ip=target;return; }
case UINT32_C(0x3b0fd5): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b0fd5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0fd8): { /* mov dx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b0fd8),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0fdb): { /* push cs */ tick(s,UINT32_C(0x3b0fdb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0fdc): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0fdc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xfdf),16);s->ip=target;return; }
case UINT32_C(0x3b0fdf): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3b0fdf),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0fe2): { /* mov ax, word ptr es:[bx + 0x24] */ tick(s,UINT32_C(0x3b0fe2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x24) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0fe6): { /* mov dx, word ptr es:[bx + 0x26] */ tick(s,UINT32_C(0x3b0fe6),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0fea): { /* push cs */ tick(s,UINT32_C(0x3b0fea),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0feb): { /* call 0x3b08a4 */ tick(s,UINT32_C(0x3b0feb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b08a4))&65535u));push(s,UINT32_C(0xfee),16);s->ip=target;return; }
case UINT32_C(0x3b0fee): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3b0fee),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0ff1): { /* test byte ptr es:[bx + 0x3e], 0x40 */ tick(s,UINT32_C(0x3b0ff1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3b0ff6): { /* je 0x3b1019 */ tick(s,UINT32_C(0x3b0ff6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b1019))&65535u));return;} }
case UINT32_C(0x3b0ff8): { /* mov al, 0xe2 */ tick(s,UINT32_C(0x3b0ff8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ffa): { /* mov dl, 0xcc */ tick(s,UINT32_C(0x3b0ffa),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xcc)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ffc): { /* push cs */ tick(s,UINT32_C(0x3b0ffc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0ffd): { /* call 0x3b00ac */ tick(s,UINT32_C(0x3b0ffd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b00ac))&65535u));push(s,UINT32_C(0x1000),16);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
