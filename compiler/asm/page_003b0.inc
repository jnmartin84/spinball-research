static void page_3b0(CPU *s) { switch(s->ip) {
case UINT32_C(0x3b0000): { /* retf  */ tick(s,UINT32_C(0x3b0000),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0001): { /* nop  */ tick(s,UINT32_C(0x3b0001),1);  }
case UINT32_C(0x3b0002): { /* push bp */ tick(s,UINT32_C(0x3b0002),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0003): { /* mov bp, sp */ tick(s,UINT32_C(0x3b0003),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b0005);return;
case UINT32_C(0x3b0004): { /* in al, dx */ tick(s,UINT32_C(0x3b0004),1); fail(s,"unsupported in"); }
case UINT32_C(0x3b0005): { /* push si */ tick(s,UINT32_C(0x3b0005),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0006): { /* push ds */ tick(s,UINT32_C(0x3b0006),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b0007): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3b0007),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b000a);return;
case UINT32_C(0x3b0008): { /* inc ax */ tick(s,UINT32_C(0x3b0008),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0009): { /* add cx, word ptr [bp - 0x4128] */ tick(s,UINT32_C(0x3b0009),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffbed8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b000d);return;
case UINT32_C(0x3b000a): { /* mov ds, ax */ tick(s,UINT32_C(0x3b000a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b000c): { /* mov si, 8 */ tick(s,UINT32_C(0x3b000c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b000f);return;
case UINT32_C(0x3b000d): { /* or byte ptr [bx + si], al */ tick(s,UINT32_C(0x3b000d),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3b000f): { /* dec si */ tick(s,UINT32_C(0x3b000f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0010): { /* js 0x3b001e */ tick(s,UINT32_C(0x3b0010),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b001e))&65535u));return;} }
case UINT32_C(0x3b0012): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b0012),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0015): { /* inc word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b0015),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0018): { /* mov byte ptr es:[bx], 0x30 */ tick(s,UINT32_C(0x3b0018),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x30),8); }
case UINT32_C(0x3b001c): { /* jmp 0x3b000f */ if(rd(s,UINT32_C(0x3b001c),16)==0x9090){record_tick(s,UINT32_C(0x3b001c));record_tick(s,UINT32_C(0x3b001d));s->ip=UINT32_C(0x3b001e);return;}tick(s,UINT32_C(0x3b001c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b000f))&65535u));return; }
case UINT32_C(0x3b001e): { /* jmp 0x3b002c */ if(rd(s,UINT32_C(0x3b001e),16)==0x9090){record_tick(s,UINT32_C(0x3b001e));record_tick(s,UINT32_C(0x3b001f));s->ip=UINT32_C(0x3b0020);return;}tick(s,UINT32_C(0x3b001e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b002c))&65535u));return; }
case UINT32_C(0x3b0020): { /* push 4 */ tick(s,UINT32_C(0x3b0020),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x3b0022): { /* lea ax, [bp + 6] */ tick(s,UINT32_C(0x3b0022),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0025): { /* push ss */ tick(s,UINT32_C(0x3b0025),1); push(s,s->seg[2],16); }
case UINT32_C(0x3b0026): { /* push ax */ tick(s,UINT32_C(0x3b0026),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0027): { /* lcall 0x290, 0x219c */ tick(s,UINT32_C(0x3b0027),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x219c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0029): { /* and word ptr [bx + si - 0x74fe], dx */ tick(s,UINT32_C(0x3b0029),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff8b02) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffff8b02) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x3b002d);return;
case UINT32_C(0x3b002c): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b002c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b002f);return;
case UINT32_C(0x3b002d): { /* inc si */ tick(s,UINT32_C(0x3b002d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b002e): { /* or byte ptr [bp + di], cl */ tick(s,UINT32_C(0x3b002e),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3b0030);return;
case UINT32_C(0x3b002f): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b002f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b0032);return;
case UINT32_C(0x3b0030): { /* inc si */ tick(s,UINT32_C(0x3b0030),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0031): { /* push es */ tick(s,UINT32_C(0x3b0031),1); push(s,s->seg[0],16); }
case UINT32_C(0x3b0032): { /* je 0x3b0054 */ tick(s,UINT32_C(0x3b0032),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0054))&65535u));return;} }
case UINT32_C(0x3b0034): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0034),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0037): { /* and si, 0xf */ tick(s,UINT32_C(0x3b0037),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b003a): { /* dec word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b003a),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x3b003d);return;
case UINT32_C(0x3b003b): { /* dec si */ tick(s,UINT32_C(0x3b003b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b003c): { /* or al, byte ptr [bp + di + 0x9fe] */ tick(s,UINT32_C(0x3b003c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x9fe) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3b0040);return;
case UINT32_C(0x3b003d): { /* cmp si, 9 */ tick(s,UINT32_C(0x3b003d),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0040): { /* jle 0x3b0048 */ tick(s,UINT32_C(0x3b0040),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0048))&65535u));return;} }
case UINT32_C(0x3b0042): { /* lea ax, [si + 0x37] */ tick(s,UINT32_C(0x3b0042),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x37) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b0045);return;
case UINT32_C(0x3b0043): { /* inc sp */ tick(s,UINT32_C(0x3b0043),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[4] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0044): { /* aaa  */ tick(s,UINT32_C(0x3b0044),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3b0045): { /* jmp 0x3b004b */ if(rd(s,UINT32_C(0x3b0045),16)==0x9090){record_tick(s,UINT32_C(0x3b0045));record_tick(s,UINT32_C(0x3b0046));s->ip=UINT32_C(0x3b0047);return;}tick(s,UINT32_C(0x3b0045),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b004b))&65535u));return; }
case UINT32_C(0x3b0047): { /* nop  */ tick(s,UINT32_C(0x3b0047),1);  }
case UINT32_C(0x3b0048): { /* lea ax, [si + 0x30] */ tick(s,UINT32_C(0x3b0048),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x30) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b004b): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b004b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b004e): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3b004e),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0051): { /* jmp 0x3b0020 */ if(rd(s,UINT32_C(0x3b0051),16)==0x9090){record_tick(s,UINT32_C(0x3b0051));record_tick(s,UINT32_C(0x3b0052));s->ip=UINT32_C(0x3b0053);return;}tick(s,UINT32_C(0x3b0051),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0020))&65535u));return; }
case UINT32_C(0x3b0052): { /* int 0x90 */ tick(s,UINT32_C(0x3b0052),2); interrupt_guest(s,rd(s,UINT32_C(0x3b0053),8));if(s->halted)return; }
s->ip=UINT32_C(0x3b0054);return;
case UINT32_C(0x3b0053): { /* nop  */ tick(s,UINT32_C(0x3b0053),1);  }
case UINT32_C(0x3b0054): { /* pop ds */ tick(s,UINT32_C(0x3b0054),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3b0055): { /* pop si */ tick(s,UINT32_C(0x3b0055),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0056): { /* leave  */ tick(s,UINT32_C(0x3b0056),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0057): { /* retf  */ tick(s,UINT32_C(0x3b0057),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0058): { /* push bp */ tick(s,UINT32_C(0x3b0058),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0059): { /* mov bp, sp */ tick(s,UINT32_C(0x3b0059),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b005b): { /* push si */ tick(s,UINT32_C(0x3b005b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b005c): { /* push ds */ tick(s,UINT32_C(0x3b005c),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b005d): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3b005d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0060): { /* mov ds, ax */ tick(s,UINT32_C(0x3b0060),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b0062): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0062),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0065): { /* and si, 0xf */ tick(s,UINT32_C(0x3b0065),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b0068);return;
case UINT32_C(0x3b0066): { /* out 0xf, al */ tick(s,UINT32_C(0x3b0066),2); fail(s,"unsupported out"); }
case UINT32_C(0x3b0068): { /* cmp si, 9 */ tick(s,UINT32_C(0x3b0068),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b006b): { /* jle 0x3b0072 */ tick(s,UINT32_C(0x3b006b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0072))&65535u));return;} }
case UINT32_C(0x3b006d): { /* lea ax, [si + 0x37] */ tick(s,UINT32_C(0x3b006d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x37) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b0070);return;
case UINT32_C(0x3b006f): { /* aaa  */ tick(s,UINT32_C(0x3b006f),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x3b0070): { /* jmp 0x3b0075 */ if(rd(s,UINT32_C(0x3b0070),16)==0x9090){record_tick(s,UINT32_C(0x3b0070));record_tick(s,UINT32_C(0x3b0071));s->ip=UINT32_C(0x3b0072);return;}tick(s,UINT32_C(0x3b0070),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0075))&65535u));return; }
case UINT32_C(0x3b0072): { /* lea ax, [si + 0x30] */ tick(s,UINT32_C(0x3b0072),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x30) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0075): { /* les bx, ptr [bp + 8] */ tick(s,UINT32_C(0x3b0075),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0078): { /* mov byte ptr es:[bx + 1], al */ tick(s,UINT32_C(0x3b0078),4); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b007c): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b007c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b007f): { /* and si, 0xf0 */ tick(s,UINT32_C(0x3b007f),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0083): { /* sar si, 4 */ tick(s,UINT32_C(0x3b0083),3); uint32_t v=shift(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x4),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0086): { /* cmp si, 9 */ tick(s,UINT32_C(0x3b0086),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0089): { /* jle 0x3b0090 */ tick(s,UINT32_C(0x3b0089),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0090))&65535u));return;} }
case UINT32_C(0x3b008b): { /* lea ax, [si + 0x37] */ tick(s,UINT32_C(0x3b008b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x37) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b008e): { /* jmp 0x3b0093 */ if(rd(s,UINT32_C(0x3b008e),16)==0x9090){record_tick(s,UINT32_C(0x3b008e));record_tick(s,UINT32_C(0x3b008f));s->ip=UINT32_C(0x3b0090);return;}tick(s,UINT32_C(0x3b008e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0093))&65535u));return; }
case UINT32_C(0x3b0090): { /* lea ax, [si + 0x30] */ tick(s,UINT32_C(0x3b0090),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x30) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0093): { /* les bx, ptr [bp + 8] */ tick(s,UINT32_C(0x3b0093),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0096): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3b0096),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0099): { /* pop ds */ tick(s,UINT32_C(0x3b0099),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3b009a): { /* pop si */ tick(s,UINT32_C(0x3b009a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b009b): { /* leave  */ tick(s,UINT32_C(0x3b009b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b009c): { /* retf  */ tick(s,UINT32_C(0x3b009c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b009d): { /* nop  */ tick(s,UINT32_C(0x3b009d),1);  }
case UINT32_C(0x3b009e): { /* push bp */ tick(s,UINT32_C(0x3b009e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b009f): { /* mov bp, sp */ tick(s,UINT32_C(0x3b009f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00a1): { /* push di */ tick(s,UINT32_C(0x3b00a1),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b00a2): { /* push si */ tick(s,UINT32_C(0x3b00a2),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b00a3): { /* push ds */ tick(s,UINT32_C(0x3b00a3),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b00a4): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3b00a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00a7): { /* mov ds, ax */ tick(s,UINT32_C(0x3b00a7),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b00a9): { /* cmp byte ptr [0x2712], 1 */ tick(s,UINT32_C(0x3b00a9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2712))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b00ae): { /* jne 0x3b00d0 */ tick(s,UINT32_C(0x3b00ae),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b00d0))&65535u));return;} }
case UINT32_C(0x3b00b0): { /* mov al, byte ptr [0x2710] */ tick(s,UINT32_C(0x3b00b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2710))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b00b3): { /* dec word ptr [bp + 6] */ tick(s,UINT32_C(0x3b00b3),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b00b6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b00b6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b00b9): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3b00b9),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b00bc): { /* mov al, byte ptr [0x2711] */ tick(s,UINT32_C(0x3b00bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2711))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b00bf): { /* lea bx, [bx - 1] */ tick(s,UINT32_C(0x3b00bf),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00c2): { /* mov word ptr [bp + 6], bx */ tick(s,UINT32_C(0x3b00c2),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b00c5): { /* mov word ptr [bp + 8], es */ tick(s,UINT32_C(0x3b00c5),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b00c8): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3b00c8),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b00cb): { /* mov byte ptr [0x2712], 0 */ tick(s,UINT32_C(0x3b00cb),5); wr(s,(sb(s,3)+((UINT32_C(0x2712))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b00d0): { /* mov es, word ptr [0x6ec8] */ tick(s,UINT32_C(0x3b00d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ec8))&65535u)),16)); }
case UINT32_C(0x3b00d4): { /* mov si, word ptr es:[0x3444] */ tick(s,UINT32_C(0x3b00d4),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3444))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00d9): { /* mov es, word ptr [0x6eca] */ tick(s,UINT32_C(0x3b00d9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eca))&65535u)),16)); }
case UINT32_C(0x3b00dd): { /* sub si, word ptr es:[0x52] */ tick(s,UINT32_C(0x3b00dd),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x52))&65535u)),16),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00e2): { /* sub si, 0x14 */ tick(s,UINT32_C(0x3b00e2),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b00e5): { /* mov es, word ptr [0x6ecc] */ tick(s,UINT32_C(0x3b00e5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ecc))&65535u)),16)); }
case UINT32_C(0x3b00e9): { /* sub word ptr es:[0xe], si */ tick(s,UINT32_C(0x3b00e9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xe))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xe))&65535u)),v,16); }
case UINT32_C(0x3b00ee): { /* cmp word ptr es:[0xe], 0 */ tick(s,UINT32_C(0x3b00ee),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xe))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b00f4): { /* jle 0x3b011e */ tick(s,UINT32_C(0x3b00f4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b011e))&65535u));return;} }
case UINT32_C(0x3b00f6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3b00f6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b00f9): { /* cmp byte ptr es:[bx + si], 0xa */ tick(s,UINT32_C(0x3b00f9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b00fd): { /* je 0x3b011e */ tick(s,UINT32_C(0x3b00fd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b011e))&65535u));return;} }
case UINT32_C(0x3b00ff): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x3b00ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0102): { /* mov byte ptr [0x2711], al */ tick(s,UINT32_C(0x3b0102),3); wr(s,(sb(s,3)+((UINT32_C(0x2711))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0105): { /* mov di, si */ tick(s,UINT32_C(0x3b0105),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0107): { /* add di, bx */ tick(s,UINT32_C(0x3b0107),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0109): { /* mov al, byte ptr es:[di + 1] */ tick(s,UINT32_C(0x3b0109),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b010d): { /* mov byte ptr [0x2710], al */ tick(s,UINT32_C(0x3b010d),3); wr(s,(sb(s,3)+((UINT32_C(0x2710))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0110): { /* mov byte ptr es:[di], 0xa */ tick(s,UINT32_C(0x3b0110),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x3b0114): { /* mov byte ptr es:[bx + si + 1], 0 */ tick(s,UINT32_C(0x3b0114),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b0119): { /* mov byte ptr [0x2712], 1 */ tick(s,UINT32_C(0x3b0119),5); wr(s,(sb(s,3)+((UINT32_C(0x2712))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3b011e): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b011e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0121): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b0121),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0124): { /* push 0x338 */ tick(s,UINT32_C(0x3b0124),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b0127): { /* push 0x34a0 */ tick(s,UINT32_C(0x3b0127),3); push(s,UINT32_C(0x34a0),16); }
case UINT32_C(0x3b012a): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x3b012a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0x12f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b012f): { /* add sp, 8 */ tick(s,UINT32_C(0x3b012f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0132): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b0132),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0135): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b0135),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0138): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0138),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b013b): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b013b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b013e): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x3b013e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0x143),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0143): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0143),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0146): { /* cmp byte ptr [0x2712], 1 */ tick(s,UINT32_C(0x3b0146),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2712))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b014b): { /* jne 0x3b015a */ tick(s,UINT32_C(0x3b014b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b015a))&65535u));return;} }
case UINT32_C(0x3b014d): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b014d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0150): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0150),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0153): { /* add ax, si */ tick(s,UINT32_C(0x3b0153),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0155): { /* inc ax */ tick(s,UINT32_C(0x3b0155),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0156): { /* inc ax */ tick(s,UINT32_C(0x3b0156),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0157): { /* jmp 0x3b015d */ if(rd(s,UINT32_C(0x3b0157),16)==0x9090){record_tick(s,UINT32_C(0x3b0157));record_tick(s,UINT32_C(0x3b0158));s->ip=UINT32_C(0x3b0159);return;}tick(s,UINT32_C(0x3b0157),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b015d))&65535u));return; }
case UINT32_C(0x3b0159): { /* nop  */ tick(s,UINT32_C(0x3b0159),1);  }
case UINT32_C(0x3b015a): { /* sub ax, ax */ tick(s,UINT32_C(0x3b015a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b015c): { /* cdq  */ tick(s,UINT32_C(0x3b015c),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b015d): { /* pop ds */ tick(s,UINT32_C(0x3b015d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3b015e): { /* pop si */ tick(s,UINT32_C(0x3b015e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b015f): { /* pop di */ tick(s,UINT32_C(0x3b015f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0160): { /* leave  */ tick(s,UINT32_C(0x3b0160),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0161): { /* retf  */ tick(s,UINT32_C(0x3b0161),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0162): { /* pop ds */ tick(s,UINT32_C(0x3b0162),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3b0163): { /* pop si */ tick(s,UINT32_C(0x3b0163),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0164): { /* pop di */ tick(s,UINT32_C(0x3b0164),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0165): { /* leave  */ tick(s,UINT32_C(0x3b0165),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0166): { /* retf  */ tick(s,UINT32_C(0x3b0166),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0167): { /* nop  */ tick(s,UINT32_C(0x3b0167),1);  }
case UINT32_C(0x3b0168): { /* enter 0x1e, 0 */ tick(s,UINT32_C(0x3b0168),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-30); }
case UINT32_C(0x3b016c): { /* push di */ tick(s,UINT32_C(0x3b016c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b016d): { /* push si */ tick(s,UINT32_C(0x3b016d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b016e): { /* push ds */ tick(s,UINT32_C(0x3b016e),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b016f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3b016f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0172): { /* mov ds, ax */ tick(s,UINT32_C(0x3b0172),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b0174): { /* cmp byte ptr [0x26f0], 0 */ tick(s,UINT32_C(0x3b0174),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x26f0))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0179): { /* je 0x3b01d7 */ tick(s,UINT32_C(0x3b0179),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b01d7))&65535u));return;} }
case UINT32_C(0x3b017b): { /* mov ax, 0x6490 */ tick(s,UINT32_C(0x3b017b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6490)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b017e): { /* mov cx, ds */ tick(s,UINT32_C(0x3b017e),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0180): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0180),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0183): { /* jne 0x3b01d7 */ tick(s,UINT32_C(0x3b0183),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b01d7))&65535u));return;} }
case UINT32_C(0x3b0185): { /* cmp cx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0185),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0188): { /* jne 0x3b01d7 */ tick(s,UINT32_C(0x3b0188),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b01d7))&65535u));return;} }
case UINT32_C(0x3b018a): { /* mov es, word ptr [0x6ece] */ tick(s,UINT32_C(0x3b018a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ece))&65535u)),16)); }
case UINT32_C(0x3b018e): { /* cmp word ptr es:[0x33fc], 0 */ tick(s,UINT32_C(0x3b018e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0194): { /* jne 0x3b01a2 */ tick(s,UINT32_C(0x3b0194),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b01a2))&65535u));return;} }
case UINT32_C(0x3b0196): { /* mov es, word ptr [0x6ed0] */ tick(s,UINT32_C(0x3b0196),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed0))&65535u)),16)); }
case UINT32_C(0x3b019a): { /* cmp word ptr es:[0x33fe], 0 */ tick(s,UINT32_C(0x3b019a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fe))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b01a0): { /* je 0x3b01d7 */ tick(s,UINT32_C(0x3b01a0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b01d7))&65535u));return;} }
case UINT32_C(0x3b01a2): { /* mov al, byte ptr [0x648f] */ tick(s,UINT32_C(0x3b01a2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x648f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b01a5): { /* sub ah, ah */ tick(s,UINT32_C(0x3b01a5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b01a7): { /* push ax */ tick(s,UINT32_C(0x3b01a7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b01a8): { /* lcall 0x290, 0x141e */ tick(s,UINT32_C(0x3b01a8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x141e);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ad),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b01ad): { /* add sp, 2 */ tick(s,UINT32_C(0x3b01ad),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01b0): { /* or ax, ax */ tick(s,UINT32_C(0x3b01b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01b2): { /* je 0x3b01d2 */ tick(s,UINT32_C(0x3b01b2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b01d2))&65535u));return;} }
case UINT32_C(0x3b01b4): { /* push 0x338 */ tick(s,UINT32_C(0x3b01b4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b01b7): { /* push 0x8fb */ tick(s,UINT32_C(0x3b01b7),3); push(s,UINT32_C(0x8fb),16); }
case UINT32_C(0x3b01ba): { /* push 0x338 */ tick(s,UINT32_C(0x3b01ba),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b01bd): { /* push 0x28f6 */ tick(s,UINT32_C(0x3b01bd),3); push(s,UINT32_C(0x28f6),16); }
case UINT32_C(0x3b01c0): { /* push ds */ tick(s,UINT32_C(0x3b01c0),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b01c1): { /* push 0x2713 */ tick(s,UINT32_C(0x3b01c1),3); push(s,UINT32_C(0x2713),16); }
case UINT32_C(0x3b01c4): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b01c4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b01c7): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b01c7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b01ca): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x3b01ca),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b01cf): { /* add sp, 0x10 */ tick(s,UINT32_C(0x3b01cf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01d2): { /* mov byte ptr [0x26f0], 0 */ tick(s,UINT32_C(0x3b01d2),5); wr(s,(sb(s,3)+((UINT32_C(0x26f0))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b01d7): { /* mov es, word ptr [0x6ed2] */ tick(s,UINT32_C(0x3b01d7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed2))&65535u)),16)); }
case UINT32_C(0x3b01db): { /* cmp byte ptr es:[0x3407], 0 */ tick(s,UINT32_C(0x3b01db),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3407))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b01e1): { /* je 0x3b020f */ tick(s,UINT32_C(0x3b01e1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b020f))&65535u));return;} }
case UINT32_C(0x3b01e3): { /* mov ax, 0x6490 */ tick(s,UINT32_C(0x3b01e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6490)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01e6): { /* mov cx, ds */ tick(s,UINT32_C(0x3b01e6),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01e8): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b01e8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b01eb): { /* jne 0x3b01f2 */ tick(s,UINT32_C(0x3b01eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b01f2))&65535u));return;} }
case UINT32_C(0x3b01ed): { /* cmp cx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b01ed),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b01f0): { /* je 0x3b020f */ tick(s,UINT32_C(0x3b01f0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b020f))&65535u));return;} }
case UINT32_C(0x3b01f2): { /* mov es, word ptr [0x6ed4] */ tick(s,UINT32_C(0x3b01f2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed4))&65535u)),16)); }
case UINT32_C(0x3b01f6): { /* mov ax, word ptr es:[0x3442] */ tick(s,UINT32_C(0x3b01f6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3442))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b01fa): { /* mov es, word ptr [0x6ed6] */ tick(s,UINT32_C(0x3b01fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed6))&65535u)),16)); }
case UINT32_C(0x3b01fe): { /* inc word ptr es:[0x3440] */ tick(s,UINT32_C(0x3b01fe),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),v,16); }
case UINT32_C(0x3b0203): { /* cmp word ptr es:[0x3440], ax */ tick(s,UINT32_C(0x3b0203),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0208): { /* jbe 0x3b020f */ tick(s,UINT32_C(0x3b0208),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b020f))&65535u));return;} }
case UINT32_C(0x3b020a): { /* lcall 0x218, 0xa72 */ tick(s,UINT32_C(0x3b020a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xa72);push(s,s->seg[CS],16);push(s,UINT32_C(0x20f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b020f): { /* sub ax, ax */ tick(s,UINT32_C(0x3b020f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0211): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3b0211),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0214): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3b0214),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0217): { /* mov es, word ptr [0x6ed8] */ tick(s,UINT32_C(0x3b0217),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed8))&65535u)),16)); }
case UINT32_C(0x3b021b): { /* mov ax, word ptr es:[6] */ tick(s,UINT32_C(0x3b021b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b021f): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3b021f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0222): { /* mov ax, 0x34a0 */ tick(s,UINT32_C(0x3b0222),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x34a0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0225): { /* mov cx, 0x338 */ tick(s,UINT32_C(0x3b0225),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x338)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0228): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3b0228),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b022b): { /* mov word ptr [bp - 0x10], cx */ tick(s,UINT32_C(0x3b022b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b022e): { /* cmp byte ptr [bp + 0xe], 0 */ tick(s,UINT32_C(0x3b022e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0232): { /* je 0x3b02b2 */ tick(s,UINT32_C(0x3b0232),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b02b2))&65535u));return;} }
case UINT32_C(0x3b0234): { /* mov es, cx */ tick(s,UINT32_C(0x3b0234),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b0236): { /* mov bx, ax */ tick(s,UINT32_C(0x3b0236),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0238): { /* mov byte ptr es:[bx], 0x22 */ tick(s,UINT32_C(0x3b0238),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x22),8); }
case UINT32_C(0x3b023c): { /* mov es, word ptr [0x6eda] */ tick(s,UINT32_C(0x3b023c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eda))&65535u)),16)); }
case UINT32_C(0x3b0240): { /* mov byte ptr es:[0x34a1], 0 */ tick(s,UINT32_C(0x3b0240),6); wr(s,(sb(s,0)+((UINT32_C(0x34a1))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b0246): { /* push 0x338 */ tick(s,UINT32_C(0x3b0246),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b0249): { /* push 0x2d54 */ tick(s,UINT32_C(0x3b0249),3); push(s,UINT32_C(0x2d54),16); }
case UINT32_C(0x3b024c): { /* push es */ tick(s,UINT32_C(0x3b024c),1); push(s,s->seg[0],16); }
case UINT32_C(0x3b024d): { /* push 0x34a1 */ tick(s,UINT32_C(0x3b024d),3); push(s,UINT32_C(0x34a1),16); }
case UINT32_C(0x3b0250): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3b0250),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x255),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0255): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0255),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0258): { /* push 0x338 */ tick(s,UINT32_C(0x3b0258),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b025b): { /* push 0x2d54 */ tick(s,UINT32_C(0x3b025b),3); push(s,UINT32_C(0x2d54),16); }
case UINT32_C(0x3b025e): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3b025e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x263),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0263): { /* add sp, 4 */ tick(s,UINT32_C(0x3b0263),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0266): { /* mov bx, ax */ tick(s,UINT32_C(0x3b0266),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0268): { /* add bx, 0x34a1 */ tick(s,UINT32_C(0x3b0268),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x34a1),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b026c): { /* mov es, word ptr [0x6eda] */ tick(s,UINT32_C(0x3b026c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eda))&65535u)),16)); }
case UINT32_C(0x3b0270): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b0270),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0273): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0273),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0276): { /* mov byte ptr es:[bx], 0x22 */ tick(s,UINT32_C(0x3b0276),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x22),8); }
case UINT32_C(0x3b027a): { /* inc bx */ tick(s,UINT32_C(0x3b027a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b027b): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b027b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b027e): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b027e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0281): { /* mov byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x3b0281),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2c),8); }
case UINT32_C(0x3b0285): { /* inc bx */ tick(s,UINT32_C(0x3b0285),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0286): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b0286),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0289): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0289),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b028c): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b028c),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b0290): { /* inc bx */ tick(s,UINT32_C(0x3b0290),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0291): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b0291),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0294): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0294),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0297): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b0297),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b029b): { /* push ds */ tick(s,UINT32_C(0x3b029b),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b029c): { /* push 0x271f */ tick(s,UINT32_C(0x3b029c),3); push(s,UINT32_C(0x271f),16); }
case UINT32_C(0x3b029f): { /* push es */ tick(s,UINT32_C(0x3b029f),1); push(s,s->seg[0],16); }
case UINT32_C(0x3b02a0): { /* push bx */ tick(s,UINT32_C(0x3b02a0),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b02a1): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3b02a1),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b02a6): { /* add sp, 8 */ tick(s,UINT32_C(0x3b02a6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b02a9): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b02a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b02ac): { /* add ax, 5 */ tick(s,UINT32_C(0x3b02ac),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b02af): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3b02af),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b02b2): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b02b2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b02b5): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b02b5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b02b8): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3b02b8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b02bb): { /* mov es, word ptr [0x6ed8] */ tick(s,UINT32_C(0x3b02bb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed8))&65535u)),16)); }
case UINT32_C(0x3b02bf): { /* push word ptr es:[6] */ tick(s,UINT32_C(0x3b02bf),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x6))&65535u)),16),16); }
case UINT32_C(0x3b02c4): { /* lcall 0x230, 0x1ea */ tick(s,UINT32_C(0x3b02c4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1ea);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b02c9): { /* add sp, 8 */ tick(s,UINT32_C(0x3b02c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b02cc): { /* add word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3b02cc),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b02cf): { /* mov si, 1 */ tick(s,UINT32_C(0x3b02cf),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b02d2): { /* mov di, si */ tick(s,UINT32_C(0x3b02d2),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b02d4): { /* mov word ptr [bp - 4], 8 */ tick(s,UINT32_C(0x3b02d4),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),16); }
case UINT32_C(0x3b02d9): { /* mov word ptr [bp - 2], 0x338 */ tick(s,UINT32_C(0x3b02d9),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x3b02de): { /* jmp 0x3b02e5 */ if(rd(s,UINT32_C(0x3b02de),16)==0x9090){record_tick(s,UINT32_C(0x3b02de));record_tick(s,UINT32_C(0x3b02df));s->ip=UINT32_C(0x3b02e0);return;}tick(s,UINT32_C(0x3b02de),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b02e5))&65535u));return; }
case UINT32_C(0x3b02e0): { /* inc di */ tick(s,UINT32_C(0x3b02e0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b02e1): { /* add word ptr [bp - 4], 2 */ tick(s,UINT32_C(0x3b02e1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b02e5): { /* cmp di, 4 */ tick(s,UINT32_C(0x3b02e5),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b02e8): { /* jge 0x3b031a */ tick(s,UINT32_C(0x3b02e8),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b031a))&65535u));return;} }
case UINT32_C(0x3b02ea): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3b02ea),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b02ed): { /* cmp word ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b02ed),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b02f1): { /* je 0x3b0317 */ tick(s,UINT32_C(0x3b02f1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0317))&65535u));return;} }
case UINT32_C(0x3b02f3): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b02f3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b02f6): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b02f6),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b02f9): { /* mov byte ptr es:[bx], 0x2e */ tick(s,UINT32_C(0x3b02f9),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2e),8); }
case UINT32_C(0x3b02fd): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b02fd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0300): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0300),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0303): { /* push 0x2710 */ tick(s,UINT32_C(0x3b0303),3); push(s,UINT32_C(0x2710),16); }
case UINT32_C(0x3b0306): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3b0306),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0309): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x3b0309),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b030c): { /* lcall 0x230, 0x1ea */ tick(s,UINT32_C(0x3b030c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1ea);push(s,s->seg[CS],16);push(s,UINT32_C(0x311),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0311): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0311),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0314): { /* add word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3b0314),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0317): { /* jmp 0x3b02e0 */ if(rd(s,UINT32_C(0x3b0317),16)==0x9090){record_tick(s,UINT32_C(0x3b0317));record_tick(s,UINT32_C(0x3b0318));s->ip=UINT32_C(0x3b0319);return;}tick(s,UINT32_C(0x3b0317),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b02e0))&65535u));return; }
case UINT32_C(0x3b0319): { /* nop  */ tick(s,UINT32_C(0x3b0319),1);  }
case UINT32_C(0x3b031a): { /* cmp byte ptr [bp + 0xe], 0 */ tick(s,UINT32_C(0x3b031a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b031e): { /* je 0x3b0352 */ tick(s,UINT32_C(0x3b031e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0352))&65535u));return;} }
case UINT32_C(0x3b0320): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0320),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0323): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0323),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0326): { /* mov byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x3b0326),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3b),8); }
case UINT32_C(0x3b032a): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b032a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b032d): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b032d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0330): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b0330),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b0334): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0334),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0337): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b0337),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
s->ip=UINT32_C(0x3b033b);return;
case UINT32_C(0x3b0338): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x3b0338),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b033b): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b033b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b033e): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b033e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x3b0341);return;
case UINT32_C(0x3b0340): { /* push es */ tick(s,UINT32_C(0x3b0340),1); push(s,s->seg[0],16); }
case UINT32_C(0x3b0341): { /* push 0x338 */ tick(s,UINT32_C(0x3b0341),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b0344): { /* push 0x34a0 */ tick(s,UINT32_C(0x3b0344),3); push(s,UINT32_C(0x34a0),16); }
case UINT32_C(0x3b0347): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x3b0347),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0x34c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b034c): { /* add sp, 8 */ tick(s,UINT32_C(0x3b034c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b034f): { /* jmp 0x3b08cc */ tick(s,UINT32_C(0x3b034f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b08cc))&65535u));return; }
case UINT32_C(0x3b0352): { /* mov es, word ptr [0x6edc] */ tick(s,UINT32_C(0x3b0352),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6edc))&65535u)),16)); }
case UINT32_C(0x3b0356): { /* mov si, word ptr es:[0x33ce] */ tick(s,UINT32_C(0x3b0356),5); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x33ce))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b035b): { /* sub si, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b035b),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b035e): { /* add si, 0x34a0 */ tick(s,UINT32_C(0x3b035e),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x34a0),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0362): { /* jmp 0x3b0365 */ if(rd(s,UINT32_C(0x3b0362),16)==0x9090){record_tick(s,UINT32_C(0x3b0362));record_tick(s,UINT32_C(0x3b0363));s->ip=UINT32_C(0x3b0364);return;}tick(s,UINT32_C(0x3b0362),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0365))&65535u));return; }
case UINT32_C(0x3b0364): { /* dec si */ tick(s,UINT32_C(0x3b0364),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0365): { /* or si, si */ tick(s,UINT32_C(0x3b0365),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0367): { /* jle 0x3b0376 */ tick(s,UINT32_C(0x3b0367),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0376))&65535u));return;} }
case UINT32_C(0x3b0369): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0369),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b036c): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b036c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b036f): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b036f),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b0373): { /* jmp 0x3b0364 */ if(rd(s,UINT32_C(0x3b0373),16)==0x9090){record_tick(s,UINT32_C(0x3b0373));record_tick(s,UINT32_C(0x3b0374));s->ip=UINT32_C(0x3b0375);return;}tick(s,UINT32_C(0x3b0373),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0364))&65535u));return; }
case UINT32_C(0x3b0375): { /* nop  */ tick(s,UINT32_C(0x3b0375),1);  }
case UINT32_C(0x3b0376): { /* mov word ptr [bp - 0xe], 0x33d4 */ tick(s,UINT32_C(0x3b0376),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x33d4),16); }
case UINT32_C(0x3b037b): { /* mov word ptr [bp - 0xc], 0x340 */ tick(s,UINT32_C(0x3b037b),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x340),16); }
case UINT32_C(0x3b0380): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b0380),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0383): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b0383),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0387): { /* je 0x3b039a */ tick(s,UINT32_C(0x3b0387),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b039a))&65535u));return;} }
case UINT32_C(0x3b0389): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3b0389),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b038c): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b038c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b038f): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3b038f),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0392): { /* inc word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b0392),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0395): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0395),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0398): { /* jmp 0x3b0380 */ if(rd(s,UINT32_C(0x3b0398),16)==0x9090){record_tick(s,UINT32_C(0x3b0398));record_tick(s,UINT32_C(0x3b0399));s->ip=UINT32_C(0x3b039a);return;}tick(s,UINT32_C(0x3b0398),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0380))&65535u));return; }
case UINT32_C(0x3b039a): { /* mov es, word ptr [0x6ede] */ tick(s,UINT32_C(0x3b039a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ede))&65535u)),16)); }
case UINT32_C(0x3b039e): { /* cmp byte ptr es:[0x8fa], 0x3e */ tick(s,UINT32_C(0x3b039e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b03a4): { /* je 0x3b03de */ tick(s,UINT32_C(0x3b03a4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b03de))&65535u));return;} }
case UINT32_C(0x3b03a6): { /* cmp byte ptr es:[0x8fa], 2 */ tick(s,UINT32_C(0x3b03a6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b03ac): { /* je 0x3b03de */ tick(s,UINT32_C(0x3b03ac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b03de))&65535u));return;} }
case UINT32_C(0x3b03ae): { /* cmp byte ptr es:[0x8fa], 3 */ tick(s,UINT32_C(0x3b03ae),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b03b4): { /* je 0x3b03de */ tick(s,UINT32_C(0x3b03b4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b03de))&65535u));return;} }
case UINT32_C(0x3b03b6): { /* cmp byte ptr es:[0x8fa], 4 */ tick(s,UINT32_C(0x3b03b6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b03bc): { /* je 0x3b03de */ tick(s,UINT32_C(0x3b03bc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b03de))&65535u));return;} }
case UINT32_C(0x3b03be): { /* cmp byte ptr es:[0x8fa], 0xc */ tick(s,UINT32_C(0x3b03be),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b03c4): { /* je 0x3b03de */ tick(s,UINT32_C(0x3b03c4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b03de))&65535u));return;} }
case UINT32_C(0x3b03c6): { /* cmp byte ptr es:[0x8fa], 5 */ tick(s,UINT32_C(0x3b03c6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b03cc): { /* je 0x3b03de */ tick(s,UINT32_C(0x3b03cc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b03de))&65535u));return;} }
case UINT32_C(0x3b03ce): { /* cmp byte ptr es:[0x8fa], 0x27 */ tick(s,UINT32_C(0x3b03ce),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b03d4): { /* je 0x3b03de */ tick(s,UINT32_C(0x3b03d4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b03de))&65535u));return;} }
case UINT32_C(0x3b03d6): { /* cmp byte ptr es:[0x8fa], 0x42 */ tick(s,UINT32_C(0x3b03d6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x42),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b03dc): { /* jne 0x3b0408 */ tick(s,UINT32_C(0x3b03dc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0408))&65535u));return;} }
case UINT32_C(0x3b03de): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b03de),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b03e1): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b03e1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b03e4): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3b03e4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b03e7): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3b03e7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b03ea): { /* push cs */ tick(s,UINT32_C(0x3b03ea),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b03eb): { /* call 0x3b0002 */ tick(s,UINT32_C(0x3b03eb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0002))&65535u));push(s,UINT32_C(0x3ee),16);s->ip=target;return; }
case UINT32_C(0x3b03ee): { /* add sp, 8 */ tick(s,UINT32_C(0x3b03ee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b03f1): { /* add word ptr [bp - 0x12], 8 */ tick(s,UINT32_C(0x3b03f1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b03f5): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b03f5),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b03f8): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b03f8),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b03fc): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x3b03fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b03ff): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3b03ff),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0402): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0402),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0405): { /* jmp 0x3b041e */ if(rd(s,UINT32_C(0x3b0405),16)==0x9090){record_tick(s,UINT32_C(0x3b0405));record_tick(s,UINT32_C(0x3b0406));s->ip=UINT32_C(0x3b0407);return;}tick(s,UINT32_C(0x3b0405),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b041e))&65535u));return; }
case UINT32_C(0x3b0407): { /* nop  */ tick(s,UINT32_C(0x3b0407),1);  }
case UINT32_C(0x3b0408): { /* sub si, si */ tick(s,UINT32_C(0x3b0408),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b040a): { /* jmp 0x3b040d */ if(rd(s,UINT32_C(0x3b040a),16)==0x9090){record_tick(s,UINT32_C(0x3b040a));record_tick(s,UINT32_C(0x3b040b));s->ip=UINT32_C(0x3b040c);return;}tick(s,UINT32_C(0x3b040a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b040d))&65535u));return; }
case UINT32_C(0x3b040c): { /* inc si */ tick(s,UINT32_C(0x3b040c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b040d): { /* cmp si, 9 */ tick(s,UINT32_C(0x3b040d),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0410): { /* jge 0x3b041e */ tick(s,UINT32_C(0x3b0410),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b041e))&65535u));return;} }
case UINT32_C(0x3b0412): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0412),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0415): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0415),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0418): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b0418),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b041c): { /* jmp 0x3b040c */ if(rd(s,UINT32_C(0x3b041c),16)==0x9090){record_tick(s,UINT32_C(0x3b041c));record_tick(s,UINT32_C(0x3b041d));s->ip=UINT32_C(0x3b041e);return;}tick(s,UINT32_C(0x3b041c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b040c))&65535u));return; }
case UINT32_C(0x3b041e): { /* mov es, word ptr [0x6ede] */ tick(s,UINT32_C(0x3b041e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ede))&65535u)),16)); }
case UINT32_C(0x3b0422): { /* cmp byte ptr es:[0x8fa], 5 */ tick(s,UINT32_C(0x3b0422),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0428): { /* je 0x3b042d */ tick(s,UINT32_C(0x3b0428),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b042d))&65535u));return;} }
case UINT32_C(0x3b042a): { /* jmp 0x3b0536 */ tick(s,UINT32_C(0x3b042a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0536))&65535u));return; }
case UINT32_C(0x3b042d): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b042d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0430): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0430),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0433): { /* mov byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x3b0433),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3d),8); }
case UINT32_C(0x3b0437): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0437),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b043a): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b043a),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b043d): { /* mov byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x3b043d),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3d),8); }
case UINT32_C(0x3b0441): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b0441),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0444): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0444),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0447): { /* mov es, word ptr [0x6ee0] */ tick(s,UINT32_C(0x3b0447),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ee0))&65535u)),16)); }
case UINT32_C(0x3b044b): { /* push word ptr es:[0x1660] */ tick(s,UINT32_C(0x3b044b),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1660))&65535u)),16),16); }
case UINT32_C(0x3b0450): { /* push word ptr es:[0x165e] */ tick(s,UINT32_C(0x3b0450),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x165e))&65535u)),16),16); }
case UINT32_C(0x3b0455): { /* push cs */ tick(s,UINT32_C(0x3b0455),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0456): { /* call 0x3b0002 */ tick(s,UINT32_C(0x3b0456),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0002))&65535u));push(s,UINT32_C(0x459),16);s->ip=target;return; }
case UINT32_C(0x3b0459): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0459),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b045c): { /* add word ptr [bp - 0x12], 8 */ tick(s,UINT32_C(0x3b045c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0460): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0460),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0463): { /* mov byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x3b0463),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3d),8); }
case UINT32_C(0x3b0467): { /* inc bx */ tick(s,UINT32_C(0x3b0467),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0468): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b0468),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b046b): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b046b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b046e): { /* mov byte ptr es:[bx], 0x6f */ tick(s,UINT32_C(0x3b046e),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6f),8); }
case UINT32_C(0x3b0472): { /* inc bx */ tick(s,UINT32_C(0x3b0472),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0473): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b0473),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0476): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0476),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0479): { /* mov byte ptr es:[bx], 0x66 */ tick(s,UINT32_C(0x3b0479),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x66),8); }
case UINT32_C(0x3b047d): { /* inc bx */ tick(s,UINT32_C(0x3b047d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b047e): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b047e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0481): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0481),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0484): { /* mov byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x3b0484),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3d),8); }
case UINT32_C(0x3b0488): { /* inc bx */ tick(s,UINT32_C(0x3b0488),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0489): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b0489),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b048c): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b048c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b048f): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b048f),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
s->ip=UINT32_C(0x3b0493);return;
case UINT32_C(0x3b0490): { /* mov byte ptr [bx], 0x20 */ tick(s,UINT32_C(0x3b0490),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b0493): { /* inc bx */ tick(s,UINT32_C(0x3b0493),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0494): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b0494),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0497): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0497),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b049a): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b049a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b049e): { /* inc bx */ tick(s,UINT32_C(0x3b049e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b049f): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b049f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b04a2): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b04a2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b04a5): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b04a5),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b04a9): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x3b04a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04ac): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3b04ac),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b04af): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b04af),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b04b2): { /* mov bx, ax */ tick(s,UINT32_C(0x3b04b2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04b4): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b04b4),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b04b8): { /* inc bx */ tick(s,UINT32_C(0x3b04b8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04b9): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b04b9),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b04bc): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b04bc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b04bf): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b04bf),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b04c3): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b04c3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b04c6): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b04c6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b04c9): { /* push 0x338 */ tick(s,UINT32_C(0x3b04c9),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b04cc): { /* push 0x490 */ tick(s,UINT32_C(0x3b04cc),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3b04cf): { /* push cs */ tick(s,UINT32_C(0x3b04cf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b04d0): { /* call 0x3b009e */ tick(s,UINT32_C(0x3b04d0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b009e))&65535u));push(s,UINT32_C(0x4d3),16);s->ip=target;return; }
case UINT32_C(0x3b04d3): { /* add sp, 8 */ tick(s,UINT32_C(0x3b04d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04d6): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3b04d6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b04d9): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3b04d9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b04dc): { /* mov es, word ptr [0x6ed2] */ tick(s,UINT32_C(0x3b04dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed2))&65535u)),16)); }
case UINT32_C(0x3b04e0): { /* cmp byte ptr es:[0x3407], 0 */ tick(s,UINT32_C(0x3b04e0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3407))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b04e6): { /* je 0x3b0507 */ tick(s,UINT32_C(0x3b04e6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0507))&65535u));return;} }
case UINT32_C(0x3b04e8): { /* mov es, word ptr [0x6ed4] */ tick(s,UINT32_C(0x3b04e8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed4))&65535u)),16)); }
case UINT32_C(0x3b04ec): { /* mov ax, word ptr es:[0x3442] */ tick(s,UINT32_C(0x3b04ec),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3442))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04f0): { /* mov es, word ptr [0x6ed6] */ tick(s,UINT32_C(0x3b04f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed6))&65535u)),16)); }
case UINT32_C(0x3b04f4): { /* mov cx, word ptr es:[0x3440] */ tick(s,UINT32_C(0x3b04f4),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b04f9): { /* inc word ptr es:[0x3440] */ tick(s,UINT32_C(0x3b04f9),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),v,16); }
case UINT32_C(0x3b04fe): { /* cmp cx, ax */ tick(s,UINT32_C(0x3b04fe),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0500): { /* jb 0x3b0507 */ tick(s,UINT32_C(0x3b0500),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0507))&65535u));return;} }
case UINT32_C(0x3b0502): { /* lcall 0x218, 0xa72 */ tick(s,UINT32_C(0x3b0502),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xa72);push(s,s->seg[CS],16);push(s,UINT32_C(0x507),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0507): { /* mov word ptr [bp - 0x12], 0x34a0 */ tick(s,UINT32_C(0x3b0507),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x34a0),16); }
case UINT32_C(0x3b050c): { /* mov word ptr [bp - 0x10], 0x338 */ tick(s,UINT32_C(0x3b050c),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x3b0511): { /* mov word ptr [bp - 0xe], 0x33de */ tick(s,UINT32_C(0x3b0511),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x33de),16); }
case UINT32_C(0x3b0516): { /* mov word ptr [bp - 0xc], 0x340 */ tick(s,UINT32_C(0x3b0516),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x340),16); }
case UINT32_C(0x3b051b): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b051b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b051e): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b051e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0522): { /* je 0x3b0536 */ tick(s,UINT32_C(0x3b0522),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0536))&65535u));return;} }
case UINT32_C(0x3b0524): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3b0524),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0527): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0527),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b052a): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3b052a),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b052d): { /* inc word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b052d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0530): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0530),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0533): { /* jmp 0x3b051b */ if(rd(s,UINT32_C(0x3b0533),16)==0x9090){record_tick(s,UINT32_C(0x3b0533));record_tick(s,UINT32_C(0x3b0534));s->ip=UINT32_C(0x3b0535);return;}tick(s,UINT32_C(0x3b0533),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b051b))&65535u));return; }
case UINT32_C(0x3b0535): { /* nop  */ tick(s,UINT32_C(0x3b0535),1);  }
case UINT32_C(0x3b0536): { /* mov es, word ptr [0x6ee2] */ tick(s,UINT32_C(0x3b0536),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ee2))&65535u)),16)); }
case UINT32_C(0x3b053a): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x3b053a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b053e): { /* mov dx, word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x3b053e),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0543): { /* or dx, dx */ tick(s,UINT32_C(0x3b0543),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0545): { /* jne 0x3b054c */ tick(s,UINT32_C(0x3b0545),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b054c))&65535u));return;} }
case UINT32_C(0x3b0547): { /* cmp ax, 6 */ tick(s,UINT32_C(0x3b0547),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b054a): { /* jbe 0x3b0551 */ tick(s,UINT32_C(0x3b054a),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0551))&65535u));return;} }
case UINT32_C(0x3b054c): { /* sub dx, dx */ tick(s,UINT32_C(0x3b054c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b054e): { /* mov ax, 6 */ tick(s,UINT32_C(0x3b054e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0551): { /* mov di, ax */ tick(s,UINT32_C(0x3b0551),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0553): { /* sub si, si */ tick(s,UINT32_C(0x3b0553),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0555): { /* cmp di, si */ tick(s,UINT32_C(0x3b0555),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0557): { /* jle 0x3b0592 */ tick(s,UINT32_C(0x3b0557),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0592))&65535u));return;} }
case UINT32_C(0x3b0559): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b0559),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b055c): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b055c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b055f): { /* mov es, word ptr [0x6ee4] */ tick(s,UINT32_C(0x3b055f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ee4))&65535u)),16)); }
case UINT32_C(0x3b0563): { /* mov al, byte ptr es:[si + 0x93c] */ tick(s,UINT32_C(0x3b0563),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0568): { /* sub ah, ah */ tick(s,UINT32_C(0x3b0568),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b056a): { /* push ax */ tick(s,UINT32_C(0x3b056a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b056b): { /* push cs */ tick(s,UINT32_C(0x3b056b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b056c): { /* call 0x3b0058 */ tick(s,UINT32_C(0x3b056c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0058))&65535u));push(s,UINT32_C(0x56f),16);s->ip=target;return; }
case UINT32_C(0x3b056f): { /* add sp, 6 */ tick(s,UINT32_C(0x3b056f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0572): { /* add word ptr [bp - 0x12], 2 */ tick(s,UINT32_C(0x3b0572),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0576): { /* mov word ptr [bp - 0x16], si */ tick(s,UINT32_C(0x3b0576),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0579): { /* inc si */ tick(s,UINT32_C(0x3b0579),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b057a): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3b057a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b057d): { /* mov cx, 2 */ tick(s,UINT32_C(0x3b057d),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0580): { /* cdq  */ tick(s,UINT32_C(0x3b0580),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0581): { /* idiv cx */ tick(s,UINT32_C(0x3b0581),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x3b0583): { /* dec dx */ tick(s,UINT32_C(0x3b0583),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0584): { /* jne 0x3b0590 */ tick(s,UINT32_C(0x3b0584),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0590))&65535u));return;} }
case UINT32_C(0x3b0586): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0586),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0589): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0589),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b058c): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b058c),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b0590): { /* jmp 0x3b0555 */ if(rd(s,UINT32_C(0x3b0590),16)==0x9090){record_tick(s,UINT32_C(0x3b0590));record_tick(s,UINT32_C(0x3b0591));s->ip=UINT32_C(0x3b0592);return;}tick(s,UINT32_C(0x3b0590),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0555))&65535u));return; }
case UINT32_C(0x3b0592): { /* cmp si, 6 */ tick(s,UINT32_C(0x3b0592),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0595): { /* jge 0x3b05c8 */ tick(s,UINT32_C(0x3b0595),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b05c8))&65535u));return;} }
case UINT32_C(0x3b0597): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0597),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b059a): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b059a),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b059d): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b059d),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b05a1): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b05a1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b05a4): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b05a4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b05a7): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b05a7),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b05ab): { /* mov word ptr [bp - 0x16], si */ tick(s,UINT32_C(0x3b05ab),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b05ae): { /* inc si */ tick(s,UINT32_C(0x3b05ae),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05af): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x3b05af),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05b2): { /* mov cx, 2 */ tick(s,UINT32_C(0x3b05b2),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05b5): { /* cdq  */ tick(s,UINT32_C(0x3b05b5),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05b6): { /* idiv cx */ tick(s,UINT32_C(0x3b05b6),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x3b05b8): { /* dec dx */ tick(s,UINT32_C(0x3b05b8),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b05b9): { /* jne 0x3b05c5 */ tick(s,UINT32_C(0x3b05b9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b05c5))&65535u));return;} }
case UINT32_C(0x3b05bb): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b05bb),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b05be): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b05be),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b05c1): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b05c1),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b05c5): { /* jmp 0x3b0592 */ if(rd(s,UINT32_C(0x3b05c5),16)==0x9090){record_tick(s,UINT32_C(0x3b05c5));record_tick(s,UINT32_C(0x3b05c6));s->ip=UINT32_C(0x3b05c7);return;}tick(s,UINT32_C(0x3b05c5),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0592))&65535u));return; }
case UINT32_C(0x3b05c7): { /* nop  */ tick(s,UINT32_C(0x3b05c7),1);  }
case UINT32_C(0x3b05c8): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b05c8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b05cb): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b05cb),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b05ce): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b05ce),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b05d2): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b05d2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b05d5): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b05d5),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b05d9): { /* mov es, word ptr [0x6ee6] */ tick(s,UINT32_C(0x3b05d9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ee6))&65535u)),16)); }
case UINT32_C(0x3b05dd): { /* cmp byte ptr es:[0xa41], 0 */ tick(s,UINT32_C(0x3b05dd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa41))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b05e3): { /* je 0x3b05ee */ tick(s,UINT32_C(0x3b05e3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b05ee))&65535u));return;} }
case UINT32_C(0x3b05e5): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b05e5),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b05e8): { /* mov byte ptr es:[bx], 0x43 */ tick(s,UINT32_C(0x3b05e8),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x43),8); }
case UINT32_C(0x3b05ec): { /* jmp 0x3b0617 */ if(rd(s,UINT32_C(0x3b05ec),16)==0x9090){record_tick(s,UINT32_C(0x3b05ec));record_tick(s,UINT32_C(0x3b05ed));s->ip=UINT32_C(0x3b05ee);return;}tick(s,UINT32_C(0x3b05ec),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0617))&65535u));return; }
case UINT32_C(0x3b05ee): { /* mov es, word ptr [0x6ee8] */ tick(s,UINT32_C(0x3b05ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ee8))&65535u)),16)); }
case UINT32_C(0x3b05f2): { /* cmp byte ptr es:[0x46], 0 */ tick(s,UINT32_C(0x3b05f2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x46))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b05f8): { /* je 0x3b0604 */ tick(s,UINT32_C(0x3b05f8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0604))&65535u));return;} }
case UINT32_C(0x3b05fa): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b05fa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b05fd): { /* mov byte ptr es:[bx], 0x45 */ tick(s,UINT32_C(0x3b05fd),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x45),8); }
case UINT32_C(0x3b0601): { /* jmp 0x3b0617 */ if(rd(s,UINT32_C(0x3b0601),16)==0x9090){record_tick(s,UINT32_C(0x3b0601));record_tick(s,UINT32_C(0x3b0602));s->ip=UINT32_C(0x3b0603);return;}tick(s,UINT32_C(0x3b0601),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0617))&65535u));return; }
case UINT32_C(0x3b0603): { /* nop  */ tick(s,UINT32_C(0x3b0603),1);  }
case UINT32_C(0x3b0604): { /* mov es, word ptr [0x6eea] */ tick(s,UINT32_C(0x3b0604),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eea))&65535u)),16)); }
case UINT32_C(0x3b0608): { /* cmp byte ptr es:[0x33ee], 0 */ tick(s,UINT32_C(0x3b0608),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b060e): { /* je 0x3b0617 */ tick(s,UINT32_C(0x3b060e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0617))&65535u));return;} }
case UINT32_C(0x3b0610): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0610),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0613): { /* mov byte ptr es:[bx], 0x52 */ tick(s,UINT32_C(0x3b0613),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x52),8); }
case UINT32_C(0x3b0617): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0617),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b061a): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b061a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b061d): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b061d),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b0621): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x3b0621),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0624): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3b0624),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0627): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0627),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b062a): { /* mov es, word ptr [0x6ede] */ tick(s,UINT32_C(0x3b062a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ede))&65535u)),16)); }
case UINT32_C(0x3b062e): { /* cmp byte ptr es:[0x8fa], 5 */ tick(s,UINT32_C(0x3b062e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0634): { /* je 0x3b065a */ tick(s,UINT32_C(0x3b0634),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b065a))&65535u));return;} }
case UINT32_C(0x3b0636): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0636),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0639): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b0639),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b063d): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b063d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0640): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0640),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0643): { /* push 0x338 */ tick(s,UINT32_C(0x3b0643),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b0646): { /* push 0x490 */ tick(s,UINT32_C(0x3b0646),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3b0649): { /* push cs */ tick(s,UINT32_C(0x3b0649),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b064a): { /* call 0x3b009e */ tick(s,UINT32_C(0x3b064a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b009e))&65535u));push(s,UINT32_C(0x64d),16);s->ip=target;return; }
case UINT32_C(0x3b064d): { /* add sp, 8 */ tick(s,UINT32_C(0x3b064d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0650): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3b0650),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0653): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3b0653),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0656): { /* jmp 0x3b06ed */ tick(s,UINT32_C(0x3b0656),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b06ed))&65535u));return; }
case UINT32_C(0x3b0659): { /* nop  */ tick(s,UINT32_C(0x3b0659),1);  }
case UINT32_C(0x3b065a): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b065a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b065d): { /* or ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b065d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0660): { /* je 0x3b06c8 */ tick(s,UINT32_C(0x3b0660),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b06c8))&65535u));return;} }
case UINT32_C(0x3b0662): { /* mov word ptr [bp - 0xe], 0x33de */ tick(s,UINT32_C(0x3b0662),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x33de),16); }
case UINT32_C(0x3b0667): { /* mov word ptr [bp - 0xc], 0x340 */ tick(s,UINT32_C(0x3b0667),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x340),16); }
case UINT32_C(0x3b066c): { /* mov word ptr [bp - 0x12], 0x34a0 */ tick(s,UINT32_C(0x3b066c),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x34a0),16); }
case UINT32_C(0x3b0671): { /* mov word ptr [bp - 0x10], 0x338 */ tick(s,UINT32_C(0x3b0671),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x3b0676): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b0676),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0679): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b0679),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b067d): { /* je 0x3b0690 */ tick(s,UINT32_C(0x3b067d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0690))&65535u));return;} }
case UINT32_C(0x3b067f): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3b067f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0682): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0682),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0685): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3b0685),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0688): { /* inc word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b0688),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b068b): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b068b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b068e): { /* jmp 0x3b0676 */ if(rd(s,UINT32_C(0x3b068e),16)==0x9090){record_tick(s,UINT32_C(0x3b068e));record_tick(s,UINT32_C(0x3b068f));s->ip=UINT32_C(0x3b0690);return;}tick(s,UINT32_C(0x3b068e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0676))&65535u));return; }
case UINT32_C(0x3b0690): { /* sub si, si */ tick(s,UINT32_C(0x3b0690),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0692): { /* jmp 0x3b0695 */ if(rd(s,UINT32_C(0x3b0692),16)==0x9090){record_tick(s,UINT32_C(0x3b0692));record_tick(s,UINT32_C(0x3b0693));s->ip=UINT32_C(0x3b0694);return;}tick(s,UINT32_C(0x3b0692),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0695))&65535u));return; }
case UINT32_C(0x3b0694): { /* inc si */ tick(s,UINT32_C(0x3b0694),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0695): { /* cmp si, 0x12 */ tick(s,UINT32_C(0x3b0695),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0698): { /* jge 0x3b06a6 */ tick(s,UINT32_C(0x3b0698),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b06a6))&65535u));return;} }
case UINT32_C(0x3b069a): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b069a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b069d): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b069d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b06a0): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b06a0),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b06a4): { /* jmp 0x3b0694 */ if(rd(s,UINT32_C(0x3b06a4),16)==0x9090){record_tick(s,UINT32_C(0x3b06a4));record_tick(s,UINT32_C(0x3b06a5));s->ip=UINT32_C(0x3b06a6);return;}tick(s,UINT32_C(0x3b06a4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0694))&65535u));return; }
case UINT32_C(0x3b06a6): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b06a6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b06a9): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b06a9),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b06ad): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b06ad),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b06b0): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b06b0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b06b3): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3b06b3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b06b6): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3b06b6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b06b9): { /* push cs */ tick(s,UINT32_C(0x3b06b9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b06ba): { /* call 0x3b009e */ tick(s,UINT32_C(0x3b06ba),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b009e))&65535u));push(s,UINT32_C(0x6bd),16);s->ip=target;return; }
case UINT32_C(0x3b06bd): { /* add sp, 8 */ tick(s,UINT32_C(0x3b06bd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b06c0): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3b06c0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b06c3): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3b06c3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b06c6): { /* jmp 0x3b065a */ if(rd(s,UINT32_C(0x3b06c6),16)==0x9090){record_tick(s,UINT32_C(0x3b06c6));record_tick(s,UINT32_C(0x3b06c7));s->ip=UINT32_C(0x3b06c8);return;}tick(s,UINT32_C(0x3b06c6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b065a))&65535u));return; }
case UINT32_C(0x3b06c8): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b06c8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b06cb): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b06cb),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b06ce): { /* mov byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x3b06ce),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x3b06d2): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b06d2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b06d5): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b06d5),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b06d9): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b06d9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b06dc): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b06dc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b06df): { /* push 0x338 */ tick(s,UINT32_C(0x3b06df),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b06e2): { /* push 0x34a0 */ tick(s,UINT32_C(0x3b06e2),3); push(s,UINT32_C(0x34a0),16); }
case UINT32_C(0x3b06e5): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x3b06e5),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0x6ea),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b06ea): { /* add sp, 8 */ tick(s,UINT32_C(0x3b06ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b06ed): { /* mov es, word ptr [0x6ed2] */ tick(s,UINT32_C(0x3b06ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed2))&65535u)),16)); }
case UINT32_C(0x3b06f1): { /* cmp byte ptr es:[0x3407], 0 */ tick(s,UINT32_C(0x3b06f1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3407))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b06f7): { /* jne 0x3b06fc */ tick(s,UINT32_C(0x3b06f7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b06fc))&65535u));return;} }
case UINT32_C(0x3b06f9): { /* jmp 0x3b085e */ tick(s,UINT32_C(0x3b06f9),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b085e))&65535u));return; }
case UINT32_C(0x3b06fc): { /* mov es, word ptr [0x6ede] */ tick(s,UINT32_C(0x3b06fc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ede))&65535u)),16)); }
case UINT32_C(0x3b0700): { /* cmp byte ptr es:[0x8fa], 0x3e */ tick(s,UINT32_C(0x3b0700),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0706): { /* je 0x3b0717 */ tick(s,UINT32_C(0x3b0706),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0717))&65535u));return;} }
case UINT32_C(0x3b0708): { /* mov es, word ptr [0x6eec] */ tick(s,UINT32_C(0x3b0708),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eec))&65535u)),16)); }
case UINT32_C(0x3b070c): { /* cmp byte ptr es:[0x340b], 0 */ tick(s,UINT32_C(0x3b070c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x340b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0712): { /* jne 0x3b0717 */ tick(s,UINT32_C(0x3b0712),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0717))&65535u));return;} }
case UINT32_C(0x3b0714): { /* jmp 0x3b085e */ tick(s,UINT32_C(0x3b0714),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b085e))&65535u));return; }
case UINT32_C(0x3b0717): { /* mov es, word ptr [0x6ee2] */ tick(s,UINT32_C(0x3b0717),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ee2))&65535u)),16)); }
case UINT32_C(0x3b071b): { /* mov di, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x3b071b),5); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0720): { /* sub di, 6 */ tick(s,UINT32_C(0x3b0720),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0723): { /* or di, di */ tick(s,UINT32_C(0x3b0723),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0725): { /* jg 0x3b072a */ tick(s,UINT32_C(0x3b0725),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3b072a))&65535u));return;} }
case UINT32_C(0x3b0727): { /* jmp 0x3b085e */ tick(s,UINT32_C(0x3b0727),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b085e))&65535u));return; }
case UINT32_C(0x3b072a): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x3b072a),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3b072f): { /* mov es, word ptr [0x6ed4] */ tick(s,UINT32_C(0x3b072f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed4))&65535u)),16)); }
case UINT32_C(0x3b0733): { /* mov ax, word ptr es:[0x3442] */ tick(s,UINT32_C(0x3b0733),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3442))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0737): { /* mov es, word ptr [0x6ed6] */ tick(s,UINT32_C(0x3b0737),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed6))&65535u)),16)); }
case UINT32_C(0x3b073b): { /* mov cx, word ptr es:[0x3440] */ tick(s,UINT32_C(0x3b073b),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0740): { /* inc word ptr es:[0x3440] */ tick(s,UINT32_C(0x3b0740),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),v,16); }
case UINT32_C(0x3b0745): { /* cmp cx, ax */ tick(s,UINT32_C(0x3b0745),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0747): { /* jbe 0x3b074e */ tick(s,UINT32_C(0x3b0747),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b074e))&65535u));return;} }
case UINT32_C(0x3b0749): { /* lcall 0x218, 0xa72 */ tick(s,UINT32_C(0x3b0749),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xa72);push(s,s->seg[CS],16);push(s,UINT32_C(0x74e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b074e): { /* mov word ptr [bp - 0x12], 0x34a0 */ tick(s,UINT32_C(0x3b074e),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x34a0),16); }
case UINT32_C(0x3b0753): { /* mov word ptr [bp - 0x10], 0x338 */ tick(s,UINT32_C(0x3b0753),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x3b0758): { /* mov word ptr [bp - 0xe], 0x33de */ tick(s,UINT32_C(0x3b0758),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x33de),16); }
case UINT32_C(0x3b075d): { /* mov word ptr [bp - 0xc], 0x340 */ tick(s,UINT32_C(0x3b075d),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x340),16); }
case UINT32_C(0x3b0762): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b0762),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0765): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b0765),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0769): { /* je 0x3b077c */ tick(s,UINT32_C(0x3b0769),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b077c))&65535u));return;} }
case UINT32_C(0x3b076b): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3b076b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b076e): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b076e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0771): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3b0771),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0774): { /* inc word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b0774),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0777): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0777),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b077a): { /* jmp 0x3b0762 */ if(rd(s,UINT32_C(0x3b077a),16)==0x9090){record_tick(s,UINT32_C(0x3b077a));record_tick(s,UINT32_C(0x3b077b));s->ip=UINT32_C(0x3b077c);return;}tick(s,UINT32_C(0x3b077a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0762))&65535u));return; }
case UINT32_C(0x3b077c): { /* mov ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x3b077c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b077f): { /* inc word ptr [bp - 0x14] */ tick(s,UINT32_C(0x3b077f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0782): { /* cmp ax, 6 */ tick(s,UINT32_C(0x3b0782),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0785): { /* jge 0x3b07ea */ tick(s,UINT32_C(0x3b0785),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b07ea))&65535u));return;} }
case UINT32_C(0x3b0787): { /* mov ax, si */ tick(s,UINT32_C(0x3b0787),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0789): { /* cdq  */ tick(s,UINT32_C(0x3b0789),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b078a): { /* mov es, word ptr [0x6ee2] */ tick(s,UINT32_C(0x3b078a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ee2))&65535u)),16)); }
case UINT32_C(0x3b078e): { /* cmp word ptr es:[0x2e1a], dx */ tick(s,UINT32_C(0x3b078e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0793): { /* jb 0x3b07be */ tick(s,UINT32_C(0x3b0793),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b07be))&65535u));return;} }
case UINT32_C(0x3b0795): { /* ja 0x3b079e */ tick(s,UINT32_C(0x3b0795),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b079e))&65535u));return;} }
case UINT32_C(0x3b0797): { /* cmp word ptr es:[0x2e18], ax */ tick(s,UINT32_C(0x3b0797),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b079c): { /* jbe 0x3b07be */ tick(s,UINT32_C(0x3b079c),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b07be))&65535u));return;} }
case UINT32_C(0x3b079e): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b079e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b07a1): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b07a1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b07a4): { /* mov es, word ptr [0x6ee4] */ tick(s,UINT32_C(0x3b07a4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ee4))&65535u)),16)); }
case UINT32_C(0x3b07a8): { /* mov al, byte ptr es:[si + 0x93c] */ tick(s,UINT32_C(0x3b07a8),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b07ad): { /* sub ah, ah */ tick(s,UINT32_C(0x3b07ad),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b07af): { /* push ax */ tick(s,UINT32_C(0x3b07af),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b07b0): { /* push cs */ tick(s,UINT32_C(0x3b07b0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b07b1): { /* call 0x3b0058 */ tick(s,UINT32_C(0x3b07b1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b0058))&65535u));push(s,UINT32_C(0x7b4),16);s->ip=target;return; }
case UINT32_C(0x3b07b4): { /* add sp, 6 */ tick(s,UINT32_C(0x3b07b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07b7): { /* add word ptr [bp - 0x12], 2 */ tick(s,UINT32_C(0x3b07b7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b07bb): { /* jmp 0x3b07d2 */ if(rd(s,UINT32_C(0x3b07bb),16)==0x9090){record_tick(s,UINT32_C(0x3b07bb));record_tick(s,UINT32_C(0x3b07bc));s->ip=UINT32_C(0x3b07bd);return;}tick(s,UINT32_C(0x3b07bb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b07d2))&65535u));return; }
case UINT32_C(0x3b07bd): { /* nop  */ tick(s,UINT32_C(0x3b07bd),1);  }
case UINT32_C(0x3b07be): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b07be),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b07c1): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b07c1),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b07c4): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b07c4),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b07c8): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b07c8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b07cb): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b07cb),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b07ce): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b07ce),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b07d2): { /* mov ax, si */ tick(s,UINT32_C(0x3b07d2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07d4): { /* inc si */ tick(s,UINT32_C(0x3b07d4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07d5): { /* mov cx, 2 */ tick(s,UINT32_C(0x3b07d5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07d8): { /* cdq  */ tick(s,UINT32_C(0x3b07d8),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07d9): { /* idiv cx */ tick(s,UINT32_C(0x3b07d9),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x3b07db): { /* dec dx */ tick(s,UINT32_C(0x3b07db),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07dc): { /* jne 0x3b07e8 */ tick(s,UINT32_C(0x3b07dc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b07e8))&65535u));return;} }
case UINT32_C(0x3b07de): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b07de),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b07e1): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b07e1),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b07e4): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b07e4),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b07e8): { /* jmp 0x3b077c */ if(rd(s,UINT32_C(0x3b07e8),16)==0x9090){record_tick(s,UINT32_C(0x3b07e8));record_tick(s,UINT32_C(0x3b07e9));s->ip=UINT32_C(0x3b07ea);return;}tick(s,UINT32_C(0x3b07e8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b077c))&65535u));return; }
case UINT32_C(0x3b07ea): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b07ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07ed): { /* or ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b07ed),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b07f0): { /* je 0x3b0832 */ tick(s,UINT32_C(0x3b07f0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0832))&65535u));return;} }
case UINT32_C(0x3b07f2): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b07f2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b07f5): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b07f5),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b07f8): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b07f8),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b07fc): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b07fc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b07ff): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b07ff),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0802): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b0802),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b0806): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0806),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0809): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0809),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b080c): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b080c),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b0810): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0810),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0813): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b0813),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b0817): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0817),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b081a): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b081a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b081d): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3b081d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0820): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3b0820),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0823): { /* push cs */ tick(s,UINT32_C(0x3b0823),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b0824): { /* call 0x3b009e */ tick(s,UINT32_C(0x3b0824),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b009e))&65535u));push(s,UINT32_C(0x827),16);s->ip=target;return; }
case UINT32_C(0x3b0827): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0827),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b082a): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3b082a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b082d): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3b082d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0830): { /* jmp 0x3b0857 */ if(rd(s,UINT32_C(0x3b0830),16)==0x9090){record_tick(s,UINT32_C(0x3b0830));record_tick(s,UINT32_C(0x3b0831));s->ip=UINT32_C(0x3b0832);return;}tick(s,UINT32_C(0x3b0830),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0857))&65535u));return; }
case UINT32_C(0x3b0832): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0832),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0835): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0835),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0838): { /* mov byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x3b0838),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x3b083c): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b083c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b083f): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b083f),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b0843): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0843),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0846): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0846),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0849): { /* push 0x338 */ tick(s,UINT32_C(0x3b0849),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b084c): { /* push 0x34a0 */ tick(s,UINT32_C(0x3b084c),3); push(s,UINT32_C(0x34a0),16); }
case UINT32_C(0x3b084f): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x3b084f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0x854),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0854): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0854),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0857): { /* sub di, 6 */ tick(s,UINT32_C(0x3b0857),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b085a): { /* jmp 0x3b0723 */ tick(s,UINT32_C(0x3b085a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0723))&65535u));return; }
case UINT32_C(0x3b085d): { /* nop  */ tick(s,UINT32_C(0x3b085d),1);  }
case UINT32_C(0x3b085e): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b085e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0861): { /* or ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b0861),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0864): { /* je 0x3b08cc */ tick(s,UINT32_C(0x3b0864),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b08cc))&65535u));return;} }
case UINT32_C(0x3b0866): { /* mov word ptr [bp - 0xe], 0x33de */ tick(s,UINT32_C(0x3b0866),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x33de),16); }
case UINT32_C(0x3b086b): { /* mov word ptr [bp - 0xc], 0x340 */ tick(s,UINT32_C(0x3b086b),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x340),16); }
case UINT32_C(0x3b0870): { /* mov word ptr [bp - 0x12], 0x34a0 */ tick(s,UINT32_C(0x3b0870),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x34a0),16); }
case UINT32_C(0x3b0875): { /* mov word ptr [bp - 0x10], 0x338 */ tick(s,UINT32_C(0x3b0875),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x3b087a): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b087a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b087d): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b087d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0881): { /* je 0x3b0894 */ tick(s,UINT32_C(0x3b0881),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0894))&65535u));return;} }
case UINT32_C(0x3b0883): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3b0883),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0886): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0886),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0889): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3b0889),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b088c): { /* inc word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3b088c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b088f): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b088f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0892): { /* jmp 0x3b087a */ if(rd(s,UINT32_C(0x3b0892),16)==0x9090){record_tick(s,UINT32_C(0x3b0892));record_tick(s,UINT32_C(0x3b0893));s->ip=UINT32_C(0x3b0894);return;}tick(s,UINT32_C(0x3b0892),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b087a))&65535u));return; }
case UINT32_C(0x3b0894): { /* sub si, si */ tick(s,UINT32_C(0x3b0894),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0896): { /* jmp 0x3b0899 */ if(rd(s,UINT32_C(0x3b0896),16)==0x9090){record_tick(s,UINT32_C(0x3b0896));record_tick(s,UINT32_C(0x3b0897));s->ip=UINT32_C(0x3b0898);return;}tick(s,UINT32_C(0x3b0896),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0899))&65535u));return; }
case UINT32_C(0x3b0898): { /* inc si */ tick(s,UINT32_C(0x3b0898),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0899): { /* cmp si, 0x12 */ tick(s,UINT32_C(0x3b0899),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b089c): { /* jge 0x3b08aa */ tick(s,UINT32_C(0x3b089c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b08aa))&65535u));return;} }
case UINT32_C(0x3b089e): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b089e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b08a1): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b08a1),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b08a4): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b08a4),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b08a8): { /* jmp 0x3b0898 */ if(rd(s,UINT32_C(0x3b08a8),16)==0x9090){record_tick(s,UINT32_C(0x3b08a8));record_tick(s,UINT32_C(0x3b08a9));s->ip=UINT32_C(0x3b08aa);return;}tick(s,UINT32_C(0x3b08a8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0898))&65535u));return; }
case UINT32_C(0x3b08aa): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b08aa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b08ad): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b08ad),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b08b1): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b08b1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b08b4): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b08b4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b08b7): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3b08b7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b08ba): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3b08ba),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b08bd): { /* push cs */ tick(s,UINT32_C(0x3b08bd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3b08be): { /* call 0x3b009e */ tick(s,UINT32_C(0x3b08be),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3b009e))&65535u));push(s,UINT32_C(0x8c1),16);s->ip=target;return; }
case UINT32_C(0x3b08c1): { /* add sp, 8 */ tick(s,UINT32_C(0x3b08c1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08c4): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3b08c4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b08c7): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3b08c7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b08ca): { /* jmp 0x3b085e */ if(rd(s,UINT32_C(0x3b08ca),16)==0x9090){record_tick(s,UINT32_C(0x3b08ca));record_tick(s,UINT32_C(0x3b08cb));s->ip=UINT32_C(0x3b08cc);return;}tick(s,UINT32_C(0x3b08ca),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b085e))&65535u));return; }
case UINT32_C(0x3b08cc): { /* mov es, word ptr [0x6eee] */ tick(s,UINT32_C(0x3b08cc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eee))&65535u)),16)); }
case UINT32_C(0x3b08d0): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x3b08d0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b08d6): { /* jne 0x3b08db */ tick(s,UINT32_C(0x3b08d6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b08db))&65535u));return;} }
case UINT32_C(0x3b08d8): { /* jmp 0x3b0a08 */ tick(s,UINT32_C(0x3b08d8),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0a08))&65535u));return; }
case UINT32_C(0x3b08db): { /* mov es, word ptr [0x6ed2] */ tick(s,UINT32_C(0x3b08db),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed2))&65535u)),16)); }
case UINT32_C(0x3b08df): { /* cmp byte ptr es:[0x3407], 0 */ tick(s,UINT32_C(0x3b08df),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3407))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b08e5): { /* je 0x3b0915 */ tick(s,UINT32_C(0x3b08e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0915))&65535u));return;} }
case UINT32_C(0x3b08e7): { /* mov ax, 0x6490 */ tick(s,UINT32_C(0x3b08e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6490)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08ea): { /* mov cx, ds */ tick(s,UINT32_C(0x3b08ea),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08ec): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b08ec),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b08ef): { /* jne 0x3b08f6 */ tick(s,UINT32_C(0x3b08ef),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b08f6))&65535u));return;} }
case UINT32_C(0x3b08f1): { /* cmp cx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b08f1),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b08f4): { /* je 0x3b0915 */ tick(s,UINT32_C(0x3b08f4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0915))&65535u));return;} }
case UINT32_C(0x3b08f6): { /* mov es, word ptr [0x6ed4] */ tick(s,UINT32_C(0x3b08f6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed4))&65535u)),16)); }
case UINT32_C(0x3b08fa): { /* mov ax, word ptr es:[0x3442] */ tick(s,UINT32_C(0x3b08fa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3442))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3b08fe);return;
case UINT32_C(0x3b08fb): { /* mov ax, word ptr [0x3442] */ tick(s,UINT32_C(0x3b08fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3442))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b08fe): { /* mov es, word ptr [0x6ed6] */ tick(s,UINT32_C(0x3b08fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed6))&65535u)),16)); }
case UINT32_C(0x3b0902): { /* mov cx, word ptr es:[0x3440] */ tick(s,UINT32_C(0x3b0902),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0907): { /* inc word ptr es:[0x3440] */ tick(s,UINT32_C(0x3b0907),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),v,16); }
case UINT32_C(0x3b090c): { /* cmp cx, ax */ tick(s,UINT32_C(0x3b090c),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b090e): { /* jbe 0x3b0915 */ tick(s,UINT32_C(0x3b090e),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0915))&65535u));return;} }
case UINT32_C(0x3b0910): { /* lcall 0x218, 0xa72 */ tick(s,UINT32_C(0x3b0910),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xa72);push(s,s->seg[CS],16);push(s,UINT32_C(0x915),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0915): { /* push ds */ tick(s,UINT32_C(0x3b0915),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b0916): { /* push 0x2702 */ tick(s,UINT32_C(0x3b0916),3); push(s,UINT32_C(0x2702),16); }
case UINT32_C(0x3b0919): { /* push 0x338 */ tick(s,UINT32_C(0x3b0919),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b091c): { /* push 0x34a0 */ tick(s,UINT32_C(0x3b091c),3); push(s,UINT32_C(0x34a0),16); }
case UINT32_C(0x3b091f): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3b091f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x924),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0924): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0924),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0927): { /* mov ax, word ptr [0x270e] */ tick(s,UINT32_C(0x3b0927),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x270e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b092a): { /* add ax, 0x34a0 */ tick(s,UINT32_C(0x3b092a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x34a0),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b092d): { /* mov cx, 0x338 */ tick(s,UINT32_C(0x3b092d),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x338)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0930): { /* push cx */ tick(s,UINT32_C(0x3b0930),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0931): { /* push ax */ tick(s,UINT32_C(0x3b0931),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0932): { /* mov es, word ptr [0x6eee] */ tick(s,UINT32_C(0x3b0932),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eee))&65535u)),16)); }
case UINT32_C(0x3b0936): { /* mov bx, word ptr es:[0x96] */ tick(s,UINT32_C(0x3b0936),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b093b): { /* mov dx, bx */ tick(s,UINT32_C(0x3b093b),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b093d): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b093d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b093f): { /* add bx, dx */ tick(s,UINT32_C(0x3b093f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0941): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0941),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0943): { /* mov es, word ptr [0x6ef0] */ tick(s,UINT32_C(0x3b0943),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef0))&65535u)),16)); }
case UINT32_C(0x3b0947): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x3b0947),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b094c): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x3b094c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b094f): { /* mov word ptr [bp - 0x18], cx */ tick(s,UINT32_C(0x3b094f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0952): { /* lcall 0x1e0, 0x1e8 */ tick(s,UINT32_C(0x3b0952),5); uint32_t selector=UINT32_C(0x1e0),offset=UINT32_C(0x1e8);push(s,s->seg[CS],16);push(s,UINT32_C(0x957),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0957): { /* add sp, 6 */ tick(s,UINT32_C(0x3b0957),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b095a): { /* mov bx, ax */ tick(s,UINT32_C(0x3b095a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b095c): { /* add bx, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3b095c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b095f): { /* mov es, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3b095f),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3b0962): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b0962),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0965): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0965),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0968): { /* mov byte ptr es:[bx], 0x29 */ tick(s,UINT32_C(0x3b0968),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x29),8); }
case UINT32_C(0x3b096c): { /* inc bx */ tick(s,UINT32_C(0x3b096c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b096d): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b096d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0970): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0970),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0973): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b0973),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b0977): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x3b0977),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b097a): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3b097a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b097d): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b097d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0980): { /* mov es, word ptr [0x6eee] */ tick(s,UINT32_C(0x3b0980),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eee))&65535u)),16)); }
case UINT32_C(0x3b0984): { /* mov bx, word ptr es:[0x96] */ tick(s,UINT32_C(0x3b0984),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0989): { /* mov ax, bx */ tick(s,UINT32_C(0x3b0989),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b098b): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b098b),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b098d): { /* add bx, ax */ tick(s,UINT32_C(0x3b098d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b098f): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b098f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0991): { /* mov es, word ptr [0x6ef0] */ tick(s,UINT32_C(0x3b0991),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef0))&65535u)),16)); }
case UINT32_C(0x3b0995): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3b0995),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b099a): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3b099a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b099f): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b099f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b09a2): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b09a2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b09a5): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3b09a5),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x9aa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b09aa): { /* add sp, 8 */ tick(s,UINT32_C(0x3b09aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09ad): { /* mov es, word ptr [0x6eee] */ tick(s,UINT32_C(0x3b09ad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eee))&65535u)),16)); }
case UINT32_C(0x3b09b1): { /* mov bx, word ptr es:[0x96] */ tick(s,UINT32_C(0x3b09b1),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09b6): { /* mov ax, bx */ tick(s,UINT32_C(0x3b09b6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09b8): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b09b8),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09ba): { /* add bx, ax */ tick(s,UINT32_C(0x3b09ba),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09bc): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b09bc),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09be): { /* mov es, word ptr [0x6ef0] */ tick(s,UINT32_C(0x3b09be),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef0))&65535u)),16)); }
case UINT32_C(0x3b09c2): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3b09c2),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b09c7): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3b09c7),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b09cc): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3b09cc),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x9d1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b09d1): { /* add sp, 4 */ tick(s,UINT32_C(0x3b09d1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09d4): { /* add word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3b09d4),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b09d7): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b09d7),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b09da): { /* mov byte ptr es:[bx], 0x2e */ tick(s,UINT32_C(0x3b09da),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2e),8); }
case UINT32_C(0x3b09de): { /* inc bx */ tick(s,UINT32_C(0x3b09de),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09df): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b09df),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b09e2): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b09e2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b09e5): { /* mov byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x3b09e5),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x3b09e9): { /* inc bx */ tick(s,UINT32_C(0x3b09e9),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b09ea): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b09ea),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b09ed): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b09ed),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b09f0): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b09f0),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b09f4): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b09f4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b09f7): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b09f7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b09fa): { /* push 0x338 */ tick(s,UINT32_C(0x3b09fa),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b09fd): { /* push 0x34a0 */ tick(s,UINT32_C(0x3b09fd),3); push(s,UINT32_C(0x34a0),16); }
case UINT32_C(0x3b0a00): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x3b0a00),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0xa05),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0a05): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0a05),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a08): { /* sub di, di */ tick(s,UINT32_C(0x3b0a08),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a0a): { /* mov es, word ptr [0x6ef2] */ tick(s,UINT32_C(0x3b0a0a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef2))&65535u)),16)); }
case UINT32_C(0x3b0a0e): { /* mov bx, di */ tick(s,UINT32_C(0x3b0a0e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a10): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0a10),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a12): { /* cmp word ptr es:[bx + 0x3182], 0 */ tick(s,UINT32_C(0x3b0a12),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3182) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0a18): { /* jne 0x3b0a1d */ tick(s,UINT32_C(0x3b0a18),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0a1d))&65535u));return;} }
case UINT32_C(0x3b0a1a): { /* jmp 0x3b0b58 */ tick(s,UINT32_C(0x3b0a1a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0b58))&65535u));return; }
case UINT32_C(0x3b0a1d): { /* mov es, word ptr [0x6ed2] */ tick(s,UINT32_C(0x3b0a1d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed2))&65535u)),16)); }
case UINT32_C(0x3b0a21): { /* cmp byte ptr es:[0x3407], 0 */ tick(s,UINT32_C(0x3b0a21),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3407))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0a27): { /* je 0x3b0a57 */ tick(s,UINT32_C(0x3b0a27),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0a57))&65535u));return;} }
case UINT32_C(0x3b0a29): { /* mov ax, 0x6490 */ tick(s,UINT32_C(0x3b0a29),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6490)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a2c): { /* mov cx, ds */ tick(s,UINT32_C(0x3b0a2c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a2e): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0a2e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0a31): { /* jne 0x3b0a38 */ tick(s,UINT32_C(0x3b0a31),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0a38))&65535u));return;} }
case UINT32_C(0x3b0a33): { /* cmp cx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0a33),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0a36): { /* je 0x3b0a57 */ tick(s,UINT32_C(0x3b0a36),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0a57))&65535u));return;} }
case UINT32_C(0x3b0a38): { /* mov es, word ptr [0x6ed4] */ tick(s,UINT32_C(0x3b0a38),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed4))&65535u)),16)); }
case UINT32_C(0x3b0a3c): { /* mov ax, word ptr es:[0x3442] */ tick(s,UINT32_C(0x3b0a3c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3442))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a40): { /* mov es, word ptr [0x6ed6] */ tick(s,UINT32_C(0x3b0a40),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed6))&65535u)),16)); }
case UINT32_C(0x3b0a44): { /* mov cx, word ptr es:[0x3440] */ tick(s,UINT32_C(0x3b0a44),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a49): { /* inc word ptr es:[0x3440] */ tick(s,UINT32_C(0x3b0a49),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3440))&65535u)),v,16); }
case UINT32_C(0x3b0a4e): { /* cmp cx, ax */ tick(s,UINT32_C(0x3b0a4e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0a50): { /* jbe 0x3b0a57 */ tick(s,UINT32_C(0x3b0a50),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0a57))&65535u));return;} }
case UINT32_C(0x3b0a52): { /* lcall 0x218, 0xa72 */ tick(s,UINT32_C(0x3b0a52),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xa72);push(s,s->seg[CS],16);push(s,UINT32_C(0xa57),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0a57): { /* push ds */ tick(s,UINT32_C(0x3b0a57),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b0a58): { /* push 0x26f2 */ tick(s,UINT32_C(0x3b0a58),3); push(s,UINT32_C(0x26f2),16); }
case UINT32_C(0x3b0a5b): { /* push 0x338 */ tick(s,UINT32_C(0x3b0a5b),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b0a5e): { /* push 0x34a0 */ tick(s,UINT32_C(0x3b0a5e),3); push(s,UINT32_C(0x34a0),16); }
case UINT32_C(0x3b0a61): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3b0a61),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0xa66),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0a66): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0a66),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a69): { /* mov ax, word ptr [0x2700] */ tick(s,UINT32_C(0x3b0a69),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2700))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a6c): { /* add ax, 0x34a0 */ tick(s,UINT32_C(0x3b0a6c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x34a0),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a6f): { /* mov cx, 0x338 */ tick(s,UINT32_C(0x3b0a6f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x338)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a72): { /* push cx */ tick(s,UINT32_C(0x3b0a72),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0a73): { /* push ax */ tick(s,UINT32_C(0x3b0a73),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0a74): { /* mov es, word ptr [0x6ef2] */ tick(s,UINT32_C(0x3b0a74),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef2))&65535u)),16)); }
case UINT32_C(0x3b0a78): { /* mov bx, di */ tick(s,UINT32_C(0x3b0a78),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a7a): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0a7a),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a7c): { /* lea dx, [bx + 0x3182] */ tick(s,UINT32_C(0x3b0a7c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3182) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a80): { /* mov bx, dx */ tick(s,UINT32_C(0x3b0a80),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a82): { /* mov bx, word ptr es:[bx] */ tick(s,UINT32_C(0x3b0a82),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a85): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x3b0a85),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0a88): { /* mov word ptr [bp - 0x18], cx */ tick(s,UINT32_C(0x3b0a88),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0a8b): { /* mov ax, bx */ tick(s,UINT32_C(0x3b0a8b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a8d): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0a8d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a8f): { /* add bx, ax */ tick(s,UINT32_C(0x3b0a8f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a91): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0a91),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a93): { /* mov ax, es */ tick(s,UINT32_C(0x3b0a93),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0a95): { /* mov es, word ptr [0x6ef0] */ tick(s,UINT32_C(0x3b0a95),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef0))&65535u)),16)); }
case UINT32_C(0x3b0a99): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x3b0a99),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0a9e): { /* mov word ptr [bp - 0x1e], dx */ tick(s,UINT32_C(0x3b0a9e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0aa1): { /* mov word ptr [bp - 0x1c], ax */ tick(s,UINT32_C(0x3b0aa1),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0aa4): { /* lcall 0x1e0, 0x1e8 */ tick(s,UINT32_C(0x3b0aa4),5); uint32_t selector=UINT32_C(0x1e0),offset=UINT32_C(0x1e8);push(s,s->seg[CS],16);push(s,UINT32_C(0xaa9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0aa9): { /* add sp, 6 */ tick(s,UINT32_C(0x3b0aa9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0aac): { /* mov bx, ax */ tick(s,UINT32_C(0x3b0aac),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0aae): { /* add bx, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3b0aae),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ab1): { /* mov es, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x3b0ab1),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3b0ab4): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b0ab4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0ab7): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0ab7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0aba): { /* mov byte ptr es:[bx], 0x29 */ tick(s,UINT32_C(0x3b0aba),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x29),8); }
case UINT32_C(0x3b0abe): { /* inc bx */ tick(s,UINT32_C(0x3b0abe),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0abf): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b0abf),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0ac2): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0ac2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0ac5): { /* mov byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x3b0ac5),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3b0ac9): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x3b0ac9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0acc): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3b0acc),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0acf): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0acf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0ad2): { /* les bx, ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3b0ad2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0ad5): { /* mov bx, word ptr es:[bx] */ tick(s,UINT32_C(0x3b0ad5),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ad8): { /* mov ax, bx */ tick(s,UINT32_C(0x3b0ad8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ada): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0ada),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0adc): { /* add bx, ax */ tick(s,UINT32_C(0x3b0adc),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ade): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0ade),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ae0): { /* mov es, word ptr [0x6ef0] */ tick(s,UINT32_C(0x3b0ae0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef0))&65535u)),16)); }
case UINT32_C(0x3b0ae4): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3b0ae4),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0ae9): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3b0ae9),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0aee): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b0aee),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0af1): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0af1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0af4): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3b0af4),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0xaf9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0af9): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0af9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0afc): { /* les bx, ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3b0afc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0aff): { /* mov bx, word ptr es:[bx] */ tick(s,UINT32_C(0x3b0aff),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b02): { /* mov ax, bx */ tick(s,UINT32_C(0x3b0b02),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b04): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0b04),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b06): { /* add bx, ax */ tick(s,UINT32_C(0x3b0b06),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b08): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0b08),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b0a): { /* mov es, word ptr [0x6ef0] */ tick(s,UINT32_C(0x3b0b0a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef0))&65535u)),16)); }
case UINT32_C(0x3b0b0e): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3b0b0e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0b13): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3b0b13),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0b18): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3b0b18),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xb1d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0b1d): { /* add sp, 4 */ tick(s,UINT32_C(0x3b0b1d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b20): { /* add word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3b0b20),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0b23): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3b0b23),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0b26): { /* mov byte ptr es:[bx], 0x2e */ tick(s,UINT32_C(0x3b0b26),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2e),8); }
case UINT32_C(0x3b0b2a): { /* inc bx */ tick(s,UINT32_C(0x3b0b2a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b2b): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b0b2b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0b2e): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0b2e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0b31): { /* mov byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x3b0b31),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x3b0b35): { /* inc bx */ tick(s,UINT32_C(0x3b0b35),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b36): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3b0b36),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0b39): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3b0b39),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3b0b3c): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3b0b3c),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b0b40): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3b0b40),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0b43): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3b0b43),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0b46): { /* push 0x338 */ tick(s,UINT32_C(0x3b0b46),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b0b49): { /* push 0x34a0 */ tick(s,UINT32_C(0x3b0b49),3); push(s,UINT32_C(0x34a0),16); }
case UINT32_C(0x3b0b4c): { /* lcall 0x290, 0x1582 */ tick(s,UINT32_C(0x3b0b4c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1582);push(s,s->seg[CS],16);push(s,UINT32_C(0xb51),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0b51): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0b51),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b54): { /* inc di */ tick(s,UINT32_C(0x3b0b54),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b55): { /* jmp 0x3b0a0a */ tick(s,UINT32_C(0x3b0b55),3); s->ip=(sb(s,CS)+((UINT32_C(0x3b0a0a))&65535u));return; }
case UINT32_C(0x3b0b58): { /* pop ds */ tick(s,UINT32_C(0x3b0b58),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3b0b59): { /* pop si */ tick(s,UINT32_C(0x3b0b59),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b5a): { /* pop di */ tick(s,UINT32_C(0x3b0b5a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b5b): { /* leave  */ tick(s,UINT32_C(0x3b0b5b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b5c): { /* retf  */ tick(s,UINT32_C(0x3b0b5c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0b5d): { /* pop ds */ tick(s,UINT32_C(0x3b0b5d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3b0b5e): { /* pop si */ tick(s,UINT32_C(0x3b0b5e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b5f): { /* pop di */ tick(s,UINT32_C(0x3b0b5f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b60): { /* leave  */ tick(s,UINT32_C(0x3b0b60),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b61): { /* retf  */ tick(s,UINT32_C(0x3b0b61),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0b62): { /* push bp */ tick(s,UINT32_C(0x3b0b62),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0b63): { /* mov bp, sp */ tick(s,UINT32_C(0x3b0b63),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b65): { /* push ds */ tick(s,UINT32_C(0x3b0b65),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b0b66): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3b0b66),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b69): { /* mov ds, ax */ tick(s,UINT32_C(0x3b0b69),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b0b6b): { /* cmp byte ptr [0x26f0], 0 */ tick(s,UINT32_C(0x3b0b6b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x26f0))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0b70): { /* je 0x3b0ba5 */ tick(s,UINT32_C(0x3b0b70),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0ba5))&65535u));return;} }
case UINT32_C(0x3b0b72): { /* mov al, byte ptr [0x648f] */ tick(s,UINT32_C(0x3b0b72),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x648f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0b75): { /* sub ah, ah */ tick(s,UINT32_C(0x3b0b75),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b0b77): { /* push ax */ tick(s,UINT32_C(0x3b0b77),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0b78): { /* lcall 0x290, 0x141e */ tick(s,UINT32_C(0x3b0b78),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x141e);push(s,s->seg[CS],16);push(s,UINT32_C(0xb7d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0b7d): { /* add sp, 2 */ tick(s,UINT32_C(0x3b0b7d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b80): { /* or ax, ax */ tick(s,UINT32_C(0x3b0b80),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0b82): { /* je 0x3b0ba0 */ tick(s,UINT32_C(0x3b0b82),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0ba0))&65535u));return;} }
case UINT32_C(0x3b0b84): { /* push 0x338 */ tick(s,UINT32_C(0x3b0b84),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b0b87): { /* push 0x8fb */ tick(s,UINT32_C(0x3b0b87),3); push(s,UINT32_C(0x8fb),16); }
case UINT32_C(0x3b0b8a): { /* push 0x338 */ tick(s,UINT32_C(0x3b0b8a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b0b8d): { /* push 0x28f6 */ tick(s,UINT32_C(0x3b0b8d),3); push(s,UINT32_C(0x28f6),16); }
case UINT32_C(0x3b0b90): { /* push ds */ tick(s,UINT32_C(0x3b0b90),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b0b91): { /* push 0x2725 */ tick(s,UINT32_C(0x3b0b91),3); push(s,UINT32_C(0x2725),16); }
case UINT32_C(0x3b0b94): { /* push ds */ tick(s,UINT32_C(0x3b0b94),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b0b95): { /* push 0x6490 */ tick(s,UINT32_C(0x3b0b95),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x3b0b98): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x3b0b98),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0xb9d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0b9d): { /* add sp, 0x10 */ tick(s,UINT32_C(0x3b0b9d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ba0): { /* mov byte ptr [0x26f0], 0 */ tick(s,UINT32_C(0x3b0ba0),5); wr(s,(sb(s,3)+((UINT32_C(0x26f0))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3b0ba5): { /* mov es, word ptr [0x6ef0] */ tick(s,UINT32_C(0x3b0ba5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef0))&65535u)),16)); }
case UINT32_C(0x3b0ba9): { /* mov bl, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3b0ba9),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0bac): { /* sub bh, bh */ tick(s,UINT32_C(0x3b0bac),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b0bae): { /* mov ax, bx */ tick(s,UINT32_C(0x3b0bae),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bb0): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0bb0),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bb2): { /* add bx, ax */ tick(s,UINT32_C(0x3b0bb2),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bb4): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0bb4),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bb6): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3b0bb6),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0bbb): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3b0bbb),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0bc0): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x3b0bc0),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0bc5): { /* push ds */ tick(s,UINT32_C(0x3b0bc5),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b0bc6): { /* push 0x2731 */ tick(s,UINT32_C(0x3b0bc6),3); push(s,UINT32_C(0x2731),16); }
case UINT32_C(0x3b0bc9): { /* push ds */ tick(s,UINT32_C(0x3b0bc9),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b0bca): { /* push 0x6490 */ tick(s,UINT32_C(0x3b0bca),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x3b0bcd): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x3b0bcd),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0xbd2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0bd2): { /* add sp, 0xe */ tick(s,UINT32_C(0x3b0bd2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bd5): { /* mov es, word ptr [0x6ed2] */ tick(s,UINT32_C(0x3b0bd5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ed2))&65535u)),16)); }
case UINT32_C(0x3b0bd9): { /* cmp byte ptr es:[0x3407], 0 */ tick(s,UINT32_C(0x3b0bd9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3407))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0bdf): { /* je 0x3b0c3b */ tick(s,UINT32_C(0x3b0bdf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0c3b))&65535u));return;} }
case UINT32_C(0x3b0be1): { /* mov es, word ptr [0x6ef4] */ tick(s,UINT32_C(0x3b0be1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef4))&65535u)),16)); }
case UINT32_C(0x3b0be5): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x3b0be5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3b0beb): { /* je 0x3b0c3b */ tick(s,UINT32_C(0x3b0beb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0c3b))&65535u));return;} }
case UINT32_C(0x3b0bed): { /* mov es, word ptr [0x6ef6] */ tick(s,UINT32_C(0x3b0bed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef6))&65535u)),16)); }
case UINT32_C(0x3b0bf1): { /* mov ax, word ptr es:[0x28d6] */ tick(s,UINT32_C(0x3b0bf1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bf5): { /* or ax, word ptr es:[0x28d4] */ tick(s,UINT32_C(0x3b0bf5),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0bfa): { /* jne 0x3b0c01 */ tick(s,UINT32_C(0x3b0bfa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0c01))&65535u));return;} }
case UINT32_C(0x3b0bfc): { /* lcall 0x220, 0x91c */ tick(s,UINT32_C(0x3b0bfc),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0x91c);push(s,s->seg[CS],16);push(s,UINT32_C(0xc01),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0c01): { /* mov es, word ptr [0x6ef0] */ tick(s,UINT32_C(0x3b0c01),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef0))&65535u)),16)); }
case UINT32_C(0x3b0c05): { /* mov bl, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3b0c05),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0c08): { /* sub bh, bh */ tick(s,UINT32_C(0x3b0c08),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3b0c0a): { /* mov ax, bx */ tick(s,UINT32_C(0x3b0c0a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c0c): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0c0c),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c0e): { /* add bx, ax */ tick(s,UINT32_C(0x3b0c0e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c10): { /* shl bx, 1 */ tick(s,UINT32_C(0x3b0c10),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c12): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3b0c12),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0c17): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3b0c17),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0c1c): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x3b0c1c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3b0c21): { /* push ds */ tick(s,UINT32_C(0x3b0c21),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b0c22): { /* push 0x2746 */ tick(s,UINT32_C(0x3b0c22),3); push(s,UINT32_C(0x2746),16); }
case UINT32_C(0x3b0c25): { /* mov es, word ptr [0x6ef6] */ tick(s,UINT32_C(0x3b0c25),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef6))&65535u)),16)); }
case UINT32_C(0x3b0c29): { /* push word ptr es:[0x28d6] */ tick(s,UINT32_C(0x3b0c29),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),16),16); }
case UINT32_C(0x3b0c2e): { /* push word ptr es:[0x28d4] */ tick(s,UINT32_C(0x3b0c2e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),16),16); }
case UINT32_C(0x3b0c33): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x3b0c33),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0xc38),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0c38): { /* add sp, 0xe */ tick(s,UINT32_C(0x3b0c38),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c3b): { /* pop ds */ tick(s,UINT32_C(0x3b0c3b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3b0c3c): { /* leave  */ tick(s,UINT32_C(0x3b0c3c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c3d): { /* retf  */ tick(s,UINT32_C(0x3b0c3d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0c3e): { /* pop ds */ tick(s,UINT32_C(0x3b0c3e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3b0c3f): { /* leave  */ tick(s,UINT32_C(0x3b0c3f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c40): { /* retf  */ tick(s,UINT32_C(0x3b0c40),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0c41): { /* nop  */ tick(s,UINT32_C(0x3b0c41),1);  }
case UINT32_C(0x3b0c42): { /* enter 0x10, 0 */ tick(s,UINT32_C(0x3b0c42),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-16); }
case UINT32_C(0x3b0c46): { /* push di */ tick(s,UINT32_C(0x3b0c46),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c47): { /* push si */ tick(s,UINT32_C(0x3b0c47),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c48): { /* push ds */ tick(s,UINT32_C(0x3b0c48),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b0c49): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3b0c49),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c4c): { /* mov ds, ax */ tick(s,UINT32_C(0x3b0c4c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b0c4e): { /* push 0x338 */ tick(s,UINT32_C(0x3b0c4e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b0c51): { /* push 0x2d54 */ tick(s,UINT32_C(0x3b0c51),3); push(s,UINT32_C(0x2d54),16); }
case UINT32_C(0x3b0c54): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3b0c54),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xc59),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0c59): { /* add sp, 4 */ tick(s,UINT32_C(0x3b0c59),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c5c): { /* add ax, 5 */ tick(s,UINT32_C(0x3b0c5c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c5f): { /* push ax */ tick(s,UINT32_C(0x3b0c5f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c60): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x3b0c60),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0xc65),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0c65): { /* add sp, 2 */ tick(s,UINT32_C(0x3b0c65),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c68): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3b0c68),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c6b): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3b0c6b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c6e): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b0c6e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c71): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3b0c71),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c74): { /* push 0x338 */ tick(s,UINT32_C(0x3b0c74),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b0c77): { /* push 0x2d54 */ tick(s,UINT32_C(0x3b0c77),3); push(s,UINT32_C(0x2d54),16); }
case UINT32_C(0x3b0c7a): { /* mov cx, ax */ tick(s,UINT32_C(0x3b0c7a),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c7c): { /* mov bx, dx */ tick(s,UINT32_C(0x3b0c7c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c7e): { /* add ax, 4 */ tick(s,UINT32_C(0x3b0c7e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c81): { /* push dx */ tick(s,UINT32_C(0x3b0c81),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c82): { /* push ax */ tick(s,UINT32_C(0x3b0c82),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c83): { /* mov word ptr [bp - 0x10], cx */ tick(s,UINT32_C(0x3b0c83),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c86): { /* mov word ptr [bp - 0xe], bx */ tick(s,UINT32_C(0x3b0c86),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c89): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3b0c89),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0xc8e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0c8e): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0c8e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c91): { /* mov ax, word ptr [0x275c] */ tick(s,UINT32_C(0x3b0c91),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x275c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c94): { /* mov dx, word ptr [0x275e] */ tick(s,UINT32_C(0x3b0c94),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x275e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0c98): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x3b0c98),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0c9b): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x3b0c9b),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0c9e): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x3b0c9e),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0ca2): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3b0ca2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ca5): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3b0ca5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0ca8): { /* mov word ptr [0x275c], ax */ tick(s,UINT32_C(0x3b0ca8),3); wr(s,(sb(s,3)+((UINT32_C(0x275c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0cab): { /* mov word ptr [0x275e], dx */ tick(s,UINT32_C(0x3b0cab),4); wr(s,(sb(s,3)+((UINT32_C(0x275e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0caf): { /* mov es, word ptr [0x6ef8] */ tick(s,UINT32_C(0x3b0caf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef8))&65535u)),16)); }
case UINT32_C(0x3b0cb3): { /* mov ax, word ptr es:[0x40] */ tick(s,UINT32_C(0x3b0cb3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0cb7): { /* mov es, word ptr [0x6efa] */ tick(s,UINT32_C(0x3b0cb7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6efa))&65535u)),16)); }
case UINT32_C(0x3b0cbb): { /* cmp word ptr es:[0x28dc], ax */ tick(s,UINT32_C(0x3b0cbb),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28dc))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0cc0): { /* jae 0x3b0cc7 */ tick(s,UINT32_C(0x3b0cc0),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3b0cc7))&65535u));return;} }
case UINT32_C(0x3b0cc2): { /* lcall 0x228, 0xae2 */ tick(s,UINT32_C(0x3b0cc2),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xae2);push(s,s->seg[CS],16);push(s,UINT32_C(0xcc7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0cc7): { /* mov word ptr [bp - 0xc], 0x2d54 */ tick(s,UINT32_C(0x3b0cc7),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2d54),16); }
case UINT32_C(0x3b0ccc): { /* mov word ptr [bp - 0xa], 0x338 */ tick(s,UINT32_C(0x3b0ccc),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x3b0cd1): { /* lcall 0x230, 0x3f8 */ tick(s,UINT32_C(0x3b0cd1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3f8);push(s,s->seg[CS],16);push(s,UINT32_C(0xcd6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0cd6): { /* mov di, ax */ tick(s,UINT32_C(0x3b0cd6),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0cd8): { /* sub si, si */ tick(s,UINT32_C(0x3b0cd8),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0cda): { /* jmp 0x3b0cdd */ if(rd(s,UINT32_C(0x3b0cda),16)==0x9090){record_tick(s,UINT32_C(0x3b0cda));record_tick(s,UINT32_C(0x3b0cdb));s->ip=UINT32_C(0x3b0cdc);return;}tick(s,UINT32_C(0x3b0cda),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0cdd))&65535u));return; }
case UINT32_C(0x3b0cdc): { /* inc si */ tick(s,UINT32_C(0x3b0cdc),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0cdd): { /* cmp di, si */ tick(s,UINT32_C(0x3b0cdd),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3b0cdf): { /* jl 0x3b0d02 */ tick(s,UINT32_C(0x3b0cdf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3b0d02))&65535u));return;} }
case UINT32_C(0x3b0ce1): { /* mov es, word ptr [0x6ef8] */ tick(s,UINT32_C(0x3b0ce1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef8))&65535u)),16)); }
case UINT32_C(0x3b0ce5): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x3b0ce5),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0cea): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3b0cea),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3b0ced): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x3b0ced),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0cf0): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3b0cf0),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3b0cf3): { /* mov es, word ptr [0x6ef8] */ tick(s,UINT32_C(0x3b0cf3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ef8))&65535u)),16)); }
case UINT32_C(0x3b0cf7): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x3b0cf7),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x3b0cfc): { /* inc word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3b0cfc),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3b0cff): { /* jmp 0x3b0cdc */ if(rd(s,UINT32_C(0x3b0cff),16)==0x9090){record_tick(s,UINT32_C(0x3b0cff));record_tick(s,UINT32_C(0x3b0d00));s->ip=UINT32_C(0x3b0d01);return;}tick(s,UINT32_C(0x3b0cff),2); s->ip=(sb(s,CS)+((UINT32_C(0x3b0cdc))&65535u));return; }
case UINT32_C(0x3b0d01): { /* nop  */ tick(s,UINT32_C(0x3b0d01),1);  }
case UINT32_C(0x3b0d02): { /* pop ds */ tick(s,UINT32_C(0x3b0d02),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3b0d03): { /* pop si */ tick(s,UINT32_C(0x3b0d03),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d04): { /* pop di */ tick(s,UINT32_C(0x3b0d04),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d05): { /* leave  */ tick(s,UINT32_C(0x3b0d05),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d06): { /* retf  */ tick(s,UINT32_C(0x3b0d06),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0d07): { /* pop ds */ tick(s,UINT32_C(0x3b0d07),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3b0d08): { /* pop si */ tick(s,UINT32_C(0x3b0d08),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d09): { /* pop di */ tick(s,UINT32_C(0x3b0d09),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d0a): { /* leave  */ tick(s,UINT32_C(0x3b0d0a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d0b): { /* retf  */ tick(s,UINT32_C(0x3b0d0b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0d0c): { /* enter 4, 0 */ tick(s,UINT32_C(0x3b0d0c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x3b0d10): { /* push ds */ tick(s,UINT32_C(0x3b0d10),1); push(s,s->seg[3],16); }
case UINT32_C(0x3b0d11): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3b0d11),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d14): { /* mov ds, ax */ tick(s,UINT32_C(0x3b0d14),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3b0d16): { /* mov ax, word ptr [0x275c] */ tick(s,UINT32_C(0x3b0d16),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x275c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d19): { /* mov dx, word ptr [0x275e] */ tick(s,UINT32_C(0x3b0d19),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x275e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d1d): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3b0d1d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0d20): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3b0d20),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0d23): { /* add ax, 4 */ tick(s,UINT32_C(0x3b0d23),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d26): { /* push dx */ tick(s,UINT32_C(0x3b0d26),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0d27): { /* push ax */ tick(s,UINT32_C(0x3b0d27),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0d28): { /* push 0x338 */ tick(s,UINT32_C(0x3b0d28),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3b0d2b): { /* push 0x2d54 */ tick(s,UINT32_C(0x3b0d2b),3); push(s,UINT32_C(0x2d54),16); }
case UINT32_C(0x3b0d2e): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3b0d2e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0xd33),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3b0d33): { /* add sp, 8 */ tick(s,UINT32_C(0x3b0d33),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d36): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3b0d36),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3b0d39): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3b0d39),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d3c): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3b0d3c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d40): { /* mov word ptr [0x275c], ax */ tick(s,UINT32_C(0x3b0d40),3); wr(s,(sb(s,3)+((UINT32_C(0x275c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0d43): { /* mov word ptr [0x275e], dx */ tick(s,UINT32_C(0x3b0d43),4); wr(s,(sb(s,3)+((UINT32_C(0x275e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3b0d47): { /* pop ds */ tick(s,UINT32_C(0x3b0d47),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3b0d48): { /* leave  */ tick(s,UINT32_C(0x3b0d48),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d49): { /* retf  */ tick(s,UINT32_C(0x3b0d49),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0d4a): { /* pop ds */ tick(s,UINT32_C(0x3b0d4a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3b0d4b): { /* leave  */ tick(s,UINT32_C(0x3b0d4b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3b0d4c): { /* retf  */ tick(s,UINT32_C(0x3b0d4c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3b0d4d): { /* nop  */ tick(s,UINT32_C(0x3b0d4d),1);  }
case UINT32_C(0x3b0d4e): { /* enter 0x52, 0 */ tick(s,UINT32_C(0x3b0d4e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-82); }
s->ip=UINT32_C(0x3b0d52);return;
default: fail(s,"untranslated instruction address"); }}
