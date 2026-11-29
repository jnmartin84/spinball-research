static void page_232(CPU *s) { switch(s->ip) {
case UINT32_C(0x232000): { /* pop di */ tick(s,UINT32_C(0x232000),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232001): { /* leave  */ tick(s,UINT32_C(0x232001),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232002): { /* retf  */ tick(s,UINT32_C(0x232002),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x232003): { /* nop  */ tick(s,UINT32_C(0x232003),1);  }
case UINT32_C(0x232004): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232004),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232007): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x232007),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23200b): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23200b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x23200f): { /* mov byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x23200f),4); wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232013): { /* pop ds */ tick(s,UINT32_C(0x232013),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x232014): { /* pop si */ tick(s,UINT32_C(0x232014),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232015): { /* pop di */ tick(s,UINT32_C(0x232015),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232016): { /* leave  */ tick(s,UINT32_C(0x232016),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232017): { /* retf  */ tick(s,UINT32_C(0x232017),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x232018): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232018),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23201b): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x23201b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23201f): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x23201f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232022): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232022),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232026): { /* mov byte ptr es:[0x93f], 0 */ tick(s,UINT32_C(0x232026),6); wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x23202c): { /* mov byte ptr [bp - 6], 1 */ tick(s,UINT32_C(0x23202c),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x232030): { /* jmp 0x232035 */ if(rd(s,UINT32_C(0x232030),16)==0x9090){record_tick(s,UINT32_C(0x232030));record_tick(s,UINT32_C(0x232031));s->ip=UINT32_C(0x232032);return;}tick(s,UINT32_C(0x232030),2); s->ip=(sb(s,CS)+((UINT32_C(0x232035))&65535u));return; }
case UINT32_C(0x232032): { /* inc byte ptr [bp - 6] */ tick(s,UINT32_C(0x232032),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x232035): { /* cmp byte ptr [bp - 6], 8 */ tick(s,UINT32_C(0x232035),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x232039): { /* ja 0x232050 */ tick(s,UINT32_C(0x232039),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x232050))&65535u));return;} }
case UINT32_C(0x23203b): { /* shl byte ptr es:[0x93f], 1 */ tick(s,UINT32_C(0x23203b),5); uint32_t v=shift(s,0,rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x232040): { /* mov al, byte ptr [bp - 8] */ tick(s,UINT32_C(0x232040),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232043): { /* and al, 1 */ tick(s,UINT32_C(0x232043),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232045): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x232045),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x23204a): { /* shr byte ptr [bp - 8], 1 */ tick(s,UINT32_C(0x23204a),3); uint32_t v=shift(s,1,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x23204d): { /* jmp 0x232032 */ if(rd(s,UINT32_C(0x23204d),16)==0x9090){record_tick(s,UINT32_C(0x23204d));record_tick(s,UINT32_C(0x23204e));s->ip=UINT32_C(0x23204f);return;}tick(s,UINT32_C(0x23204d),2); s->ip=(sb(s,CS)+((UINT32_C(0x232032))&65535u));return; }
case UINT32_C(0x23204f): { /* nop  */ tick(s,UINT32_C(0x23204f),1);  }
case UINT32_C(0x232050): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232050),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232053): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x232053),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232057): { /* shr ax, 6 */ tick(s,UINT32_C(0x232057),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x6),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23205a): { /* and al, 0x1c */ tick(s,UINT32_C(0x23205a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23205c): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23205c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232060): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x232060),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x232065): { /* pop ds */ tick(s,UINT32_C(0x232065),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x232066): { /* pop si */ tick(s,UINT32_C(0x232066),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232067): { /* pop di */ tick(s,UINT32_C(0x232067),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232068): { /* leave  */ tick(s,UINT32_C(0x232068),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232069): { /* retf  */ tick(s,UINT32_C(0x232069),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x23206a): { /* pop ds */ tick(s,UINT32_C(0x23206a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x23206b): { /* pop si */ tick(s,UINT32_C(0x23206b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23206c): { /* pop di */ tick(s,UINT32_C(0x23206c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23206d): { /* leave  */ tick(s,UINT32_C(0x23206d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23206e): { /* retf  */ tick(s,UINT32_C(0x23206e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x23206f): { /* nop  */ tick(s,UINT32_C(0x23206f),1);  }
case UINT32_C(0x232070): { /* cmp ax, 0x58 */ tick(s,UINT32_C(0x232070),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x58),v=alu(s,2,a,b,16); }
case UINT32_C(0x232073): { /* jbe 0x232078 */ tick(s,UINT32_C(0x232073),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x232078))&65535u));return;} }
case UINT32_C(0x232075): { /* jmp 0x232134 */ tick(s,UINT32_C(0x232075),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x232078): { /* shl ax, 1 */ tick(s,UINT32_C(0x232078),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23207a): { /* xchg bx, ax */ tick(s,UINT32_C(0x23207a),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23207b): { /* jmp word ptr cs:[bx + 0x2082] */ tick(s,UINT32_C(0x23207b),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x2082) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x232080): { /* nop  */ tick(s,UINT32_C(0x232080),1);  }
case UINT32_C(0x232081): { /* nop  */ tick(s,UINT32_C(0x232081),1);  }
case UINT32_C(0x232082): { /* inc sp */ tick(s,UINT32_C(0x232082),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[4] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232083): { /* or bx, word ptr [si + 0xb] */ tick(s,UINT32_C(0x232083),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232086): { /* inc sp */ tick(s,UINT32_C(0x232086),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[4] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232087): { /* or bx, word ptr [si + 0xb] */ tick(s,UINT32_C(0x232087),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23208a): { /* inc sp */ tick(s,UINT32_C(0x23208a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[4] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23208b): { /* or bx, word ptr [si + 0xb] */ tick(s,UINT32_C(0x23208b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23208e): { /* xor al, 0x21 */ tick(s,UINT32_C(0x23208e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232090): { /* pop sp */ tick(s,UINT32_C(0x232090),1); uint32_t v=pop(s,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232091): { /* adc byte ptr [si], dh */ tick(s,UINT32_C(0x232091),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x232093): { /* and word ptr [si], si */ tick(s,UINT32_C(0x232093),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x232095): { /* and word ptr [si], si */ tick(s,UINT32_C(0x232095),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x232097): { /* and word ptr [si + 0xb], ax */ tick(s,UINT32_C(0x232097),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xb) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x23209a): { /* pop sp */ tick(s,UINT32_C(0x23209a),1); uint32_t v=pop(s,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23209b): { /* or di, word ptr [si] */ tick(s,UINT32_C(0x23209b),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23209d): { /* pop ss */ tick(s,UINT32_C(0x23209d),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x23209e): { /* loopne 0x2320b1 */ tick(s,UINT32_C(0x23209e),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(!(s->flags&ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2320b1))&65535u));return;} }
case UINT32_C(0x2320a0): { /* loopne 0x2320b3 */ tick(s,UINT32_C(0x2320a0),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(!(s->flags&ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2320b3))&65535u));return;} }
case UINT32_C(0x2320a2): { /* xchg si, ax */ tick(s,UINT32_C(0x2320a2),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2320a3): { /* sbb word ptr [si], si */ tick(s,UINT32_C(0x2320a3),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2320a5): { /* and word ptr [si + 0x12], sp */ tick(s,UINT32_C(0x2320a5),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x12) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x12) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2320a8): { /* je 0x2320b5 */ tick(s,UINT32_C(0x2320a8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2320b5))&65535u));return;} }
case UINT32_C(0x2320aa): { /* add al, 0x13 */ tick(s,UINT32_C(0x2320aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2320ac): { /* dec sp */ tick(s,UINT32_C(0x2320ac),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[4] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2320ad): { /* adc dx, sp */ tick(s,UINT32_C(0x2320ad),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2320af): { /* or ax, sp */ tick(s,UINT32_C(0x2320af),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2320b1): { /* or bp, ax */ tick(s,UINT32_C(0x2320b1),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2320b3): { /* or sp, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2320b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2320b6);return;
case UINT32_C(0x2320b5): { /* or al, 0xc6 */ tick(s,UINT32_C(0x2320b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc6),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2320b7): { /* or al, 4 */ tick(s,UINT32_C(0x2320b7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2320b9): { /* sbb ax, 0xc90 */ tick(s,UINT32_C(0x2320b9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc90),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2320bc): { /* mov dh, 0xc */ tick(s,UINT32_C(0x2320bc),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xc)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2320be): { /* in al, dx */ tick(s,UINT32_C(0x2320be),1); fail(s,"unsupported in"); }
case UINT32_C(0x2320bf): { /* adc ax, word ptr [si] */ tick(s,UINT32_C(0x2320bf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2320c1): { /* adc byte ptr [si - 0x57e1], al */ tick(s,UINT32_C(0x2320c1),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffa81f) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffa81f) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2320c5): { /* pop ds */ tick(s,UINT32_C(0x2320c5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2320c6): { /* mov ss, word ptr [di] */ tick(s,UINT32_C(0x2320c6),2); s->seg[2]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x2320c8): { /* mov ss, word ptr [di] */ tick(s,UINT32_C(0x2320c8),2); s->seg[2]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x2320ca): { /* into  */ tick(s,UINT32_C(0x2320ca),1); fail(s,"unsupported into"); }
case UINT32_C(0x2320cb): { /* adc al, 0x1c */ tick(s,UINT32_C(0x2320cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2320cd): { /* adc si, ax */ tick(s,UINT32_C(0x2320cd),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2320cf): { /* push cs */ tick(s,UINT32_C(0x2320cf),1); push(s,s->seg[1],16); }
case UINT32_C(0x2320d0): { /* or byte ptr [bx], cl */ tick(s,UINT32_C(0x2320d0),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2320d2): { /* mov byte ptr [bx], cl */ tick(s,UINT32_C(0x2320d2),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2320d4): { /* xor al, 0x21 */ tick(s,UINT32_C(0x2320d4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2320d6): { /* adc byte ptr ss:[bx + si + 0x20], dl */ tick(s,UINT32_C(0x2320d6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2320da): { /* add al, 0x20 */ tick(s,UINT32_C(0x2320da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2320dc): { /* sbb byte ptr [bx + si], ah */ tick(s,UINT32_C(0x2320dc),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2320de): { /* ljmp 0xc40c:0xf1d */ tick(s,UINT32_C(0x2320de),5); uint32_t selector=UINT32_C(0xc40c),offset=UINT32_C(0xf1d);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232134): { /* pop ds */ tick(s,UINT32_C(0x232134),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x232135): { /* pop si */ tick(s,UINT32_C(0x232135),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232136): { /* pop di */ tick(s,UINT32_C(0x232136),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232137): { /* leave  */ tick(s,UINT32_C(0x232137),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232138): { /* retf  */ tick(s,UINT32_C(0x232138),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x232139): { /* nop  */ tick(s,UINT32_C(0x232139),1);  }
case UINT32_C(0x23213a): { /* enter 0xe, 0 */ tick(s,UINT32_C(0x23213a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-14); }
case UINT32_C(0x23213e): { /* push si */ tick(s,UINT32_C(0x23213e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23213f): { /* push ds */ tick(s,UINT32_C(0x23213f),1); push(s,s->seg[3],16); }
case UINT32_C(0x232140): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x232140),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232143): { /* mov ds, ax */ tick(s,UINT32_C(0x232143),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x232145): { /* sub al, al */ tick(s,UINT32_C(0x232145),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232147): { /* mov byte ptr [bp - 4], al */ tick(s,UINT32_C(0x232147),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23214a): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x23214a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23214d): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23214d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232150): { /* cmp byte ptr es:[bx + 1], al */ tick(s,UINT32_C(0x232150),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x232154): { /* jne 0x23219c */ tick(s,UINT32_C(0x232154),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23219c))&65535u));return;} }
case UINT32_C(0x232156): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x232156),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232159): { /* and ax, 0x3f */ tick(s,UINT32_C(0x232159),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23215c): { /* cmp ax, 2 */ tick(s,UINT32_C(0x23215c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x23215f): { /* jne 0x232174 */ tick(s,UINT32_C(0x23215f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232174))&65535u));return;} }
case UINT32_C(0x232161): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x232161),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232164): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x232164),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232167): { /* push es */ tick(s,UINT32_C(0x232167),1); push(s,s->seg[0],16); }
case UINT32_C(0x232168): { /* push bx */ tick(s,UINT32_C(0x232168),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232169): { /* lcall 0x1b8, 6 */ tick(s,UINT32_C(0x232169),5); uint32_t selector=UINT32_C(0x1b8),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x216e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23216e): { /* add sp, 8 */ tick(s,UINT32_C(0x23216e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232171): { /* jmp 0x23217e */ if(rd(s,UINT32_C(0x232171),16)==0x9090){record_tick(s,UINT32_C(0x232171));record_tick(s,UINT32_C(0x232172));s->ip=UINT32_C(0x232173);return;}tick(s,UINT32_C(0x232171),2); s->ip=(sb(s,CS)+((UINT32_C(0x23217e))&65535u));return; }
case UINT32_C(0x232173): { /* nop  */ tick(s,UINT32_C(0x232173),1);  }
case UINT32_C(0x232174): { /* push es */ tick(s,UINT32_C(0x232174),1); push(s,s->seg[0],16); }
case UINT32_C(0x232175): { /* push bx */ tick(s,UINT32_C(0x232175),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232176): { /* lcall 0x1b8, 0x3d0 */ tick(s,UINT32_C(0x232176),5); uint32_t selector=UINT32_C(0x1b8),offset=UINT32_C(0x3d0);push(s,s->seg[CS],16);push(s,UINT32_C(0x217b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23217b): { /* add sp, 4 */ tick(s,UINT32_C(0x23217b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23217e): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23217e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232181): { /* cmp byte ptr es:[bx + 1], 0 */ tick(s,UINT32_C(0x232181),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x232186): { /* jne 0x232198 */ tick(s,UINT32_C(0x232186),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232198))&65535u));return;} }
case UINT32_C(0x232188): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x232188),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x23218c): { /* mov word ptr es:[0x96], 0x1e */ tick(s,UINT32_C(0x23218c),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x1e),16); }
case UINT32_C(0x232193): { /* pop ds */ tick(s,UINT32_C(0x232193),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x232194): { /* pop si */ tick(s,UINT32_C(0x232194),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232195): { /* leave  */ tick(s,UINT32_C(0x232195),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232196): { /* retf  */ tick(s,UINT32_C(0x232196),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x232197): { /* nop  */ tick(s,UINT32_C(0x232197),1);  }
case UINT32_C(0x232198): { /* jmp 0x232290 */ tick(s,UINT32_C(0x232198),3); s->ip=(sb(s,CS)+((UINT32_C(0x232290))&65535u));return; }
case UINT32_C(0x23219b): { /* nop  */ tick(s,UINT32_C(0x23219b),1);  }
case UINT32_C(0x23219c): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x23219c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2321a0): { /* sub ah, ah */ tick(s,UINT32_C(0x2321a0),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2321a2): { /* jmp 0x232278 */ tick(s,UINT32_C(0x2321a2),3); s->ip=(sb(s,CS)+((UINT32_C(0x232278))&65535u));return; }
case UINT32_C(0x2321a5): { /* nop  */ tick(s,UINT32_C(0x2321a5),1);  }
case UINT32_C(0x2321a6): { /* mov es, word ptr [0x6bca] */ tick(s,UINT32_C(0x2321a6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bca))&65535u)),16)); }
case UINT32_C(0x2321aa): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2321aa),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2321b0): { /* jne 0x2321bc */ tick(s,UINT32_C(0x2321b0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2321bc))&65535u));return;} }
case UINT32_C(0x2321b2): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2321b2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2321b5): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x2321b5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2321ba): { /* jne 0x2321d2 */ tick(s,UINT32_C(0x2321ba),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2321d2))&65535u));return;} }
case UINT32_C(0x2321bc): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2321bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2321bf): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2321bf),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2321c2): { /* add ax, 8 */ tick(s,UINT32_C(0x2321c2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2321c5): { /* push dx */ tick(s,UINT32_C(0x2321c5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2321c6): { /* push ax */ tick(s,UINT32_C(0x2321c6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2321c7): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2321c7),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x21cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2321cc): { /* add sp, 4 */ tick(s,UINT32_C(0x2321cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2321cf): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x2321cf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2321d2): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2321d2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2321d5): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x2321d5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2321da): { /* jne 0x2321e3 */ tick(s,UINT32_C(0x2321da),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2321e3))&65535u));return;} }
case UINT32_C(0x2321dc): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x2321dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2321df): { /* mov byte ptr es:[bx + 6], al */ tick(s,UINT32_C(0x2321df),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2321e3): { /* jmp 0x232290 */ tick(s,UINT32_C(0x2321e3),3); s->ip=(sb(s,CS)+((UINT32_C(0x232290))&65535u));return; }
case UINT32_C(0x2321e6): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2321e6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2321e9): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x2321e9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2321ee): { /* je 0x232207 */ tick(s,UINT32_C(0x2321ee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232207))&65535u));return;} }
case UINT32_C(0x2321f0): { /* mov es, word ptr [0x6bca] */ tick(s,UINT32_C(0x2321f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bca))&65535u)),16)); }
case UINT32_C(0x2321f4): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2321f4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2321fa): { /* je 0x23221b */ tick(s,UINT32_C(0x2321fa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23221b))&65535u));return;} }
case UINT32_C(0x2321fc): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2321fc),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x2321ff): { /* cmp byte ptr es:[bx + 0x4ba], 1 */ tick(s,UINT32_C(0x2321ff),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x232205): { /* je 0x23221b */ tick(s,UINT32_C(0x232205),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23221b))&65535u));return;} }
case UINT32_C(0x232207): { /* mov ax, bx */ tick(s,UINT32_C(0x232207),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232209): { /* mov dx, es */ tick(s,UINT32_C(0x232209),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23220b): { /* add ax, 8 */ tick(s,UINT32_C(0x23220b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23220e): { /* push dx */ tick(s,UINT32_C(0x23220e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23220f): { /* push ax */ tick(s,UINT32_C(0x23220f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232210): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x232210),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2215),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232215): { /* add sp, 4 */ tick(s,UINT32_C(0x232215),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232218): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x232218),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23221b): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23221b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23221e): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x23221e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x232223): { /* jne 0x23222c */ tick(s,UINT32_C(0x232223),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23222c))&65535u));return;} }
case UINT32_C(0x232225): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x232225),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232228): { /* mov byte ptr es:[bx + 6], al */ tick(s,UINT32_C(0x232228),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23222c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23222c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23222f): { /* cmp byte ptr es:[bx + 7], 0x1e */ tick(s,UINT32_C(0x23222f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x232234): { /* je 0x23224d */ tick(s,UINT32_C(0x232234),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23224d))&65535u));return;} }
case UINT32_C(0x232236): { /* mov es, word ptr [0x6bca] */ tick(s,UINT32_C(0x232236),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bca))&65535u)),16)); }
case UINT32_C(0x23223a): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x23223a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x232240): { /* je 0x232261 */ tick(s,UINT32_C(0x232240),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232261))&65535u));return;} }
case UINT32_C(0x232242): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232242),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x232245): { /* cmp byte ptr es:[bx + 0x4bb], 1 */ tick(s,UINT32_C(0x232245),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x23224b): { /* je 0x232261 */ tick(s,UINT32_C(0x23224b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232261))&65535u));return;} }
case UINT32_C(0x23224d): { /* mov ax, bx */ tick(s,UINT32_C(0x23224d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23224f): { /* mov dx, es */ tick(s,UINT32_C(0x23224f),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232251): { /* add ax, 0x260 */ tick(s,UINT32_C(0x232251),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x260),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232254): { /* push dx */ tick(s,UINT32_C(0x232254),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232255): { /* push ax */ tick(s,UINT32_C(0x232255),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232256): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x232256),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x225b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23225b): { /* add sp, 4 */ tick(s,UINT32_C(0x23225b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23225e): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x23225e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232261): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232261),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232264): { /* cmp byte ptr es:[bx + 7], 0x1e */ tick(s,UINT32_C(0x232264),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x232269): { /* jne 0x232272 */ tick(s,UINT32_C(0x232269),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232272))&65535u));return;} }
case UINT32_C(0x23226b): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x23226b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23226e): { /* mov byte ptr es:[bx + 7], al */ tick(s,UINT32_C(0x23226e),4); wr(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232272): { /* jmp 0x232290 */ if(rd(s,UINT32_C(0x232272),16)==0x9090){record_tick(s,UINT32_C(0x232272));record_tick(s,UINT32_C(0x232273));s->ip=UINT32_C(0x232274);return;}tick(s,UINT32_C(0x232272),2); s->ip=(sb(s,CS)+((UINT32_C(0x232290))&65535u));return; }
case UINT32_C(0x232274): { /* jmp 0x232290 */ if(rd(s,UINT32_C(0x232274),16)==0x9090){record_tick(s,UINT32_C(0x232274));record_tick(s,UINT32_C(0x232275));s->ip=UINT32_C(0x232276);return;}tick(s,UINT32_C(0x232274),2); s->ip=(sb(s,CS)+((UINT32_C(0x232290))&65535u));return; }
case UINT32_C(0x232276): { /* jmp 0x232290 */ if(rd(s,UINT32_C(0x232276),16)==0x9090){record_tick(s,UINT32_C(0x232276));record_tick(s,UINT32_C(0x232277));s->ip=UINT32_C(0x232278);return;}tick(s,UINT32_C(0x232276),2); s->ip=(sb(s,CS)+((UINT32_C(0x232290))&65535u));return; }
case UINT32_C(0x232278): { /* sub ax, 6 */ tick(s,UINT32_C(0x232278),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23227b): { /* jl 0x232274 */ tick(s,UINT32_C(0x23227b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x232274))&65535u));return;} }
case UINT32_C(0x23227d): { /* sub ax, 6 */ tick(s,UINT32_C(0x23227d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232280): { /* jg 0x232285 */ tick(s,UINT32_C(0x232280),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x232285))&65535u));return;} }
case UINT32_C(0x232282): { /* jmp 0x2321a6 */ tick(s,UINT32_C(0x232282),3); s->ip=(sb(s,CS)+((UINT32_C(0x2321a6))&65535u));return; }
case UINT32_C(0x232285): { /* dec ax */ tick(s,UINT32_C(0x232285),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232286): { /* jl 0x232274 */ tick(s,UINT32_C(0x232286),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x232274))&65535u));return;} }
case UINT32_C(0x232288): { /* dec ax */ tick(s,UINT32_C(0x232288),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232289): { /* jg 0x23228e */ tick(s,UINT32_C(0x232289),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x23228e))&65535u));return;} }
case UINT32_C(0x23228b): { /* jmp 0x2321e6 */ tick(s,UINT32_C(0x23228b),3); s->ip=(sb(s,CS)+((UINT32_C(0x2321e6))&65535u));return; }
case UINT32_C(0x23228e): { /* jmp 0x232274 */ if(rd(s,UINT32_C(0x23228e),16)==0x9090){record_tick(s,UINT32_C(0x23228e));record_tick(s,UINT32_C(0x23228f));s->ip=UINT32_C(0x232290);return;}tick(s,UINT32_C(0x23228e),2); s->ip=(sb(s,CS)+((UINT32_C(0x232274))&65535u));return; }
case UINT32_C(0x232290): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232290),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232293): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x232293),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232297): { /* sub ah, ah */ tick(s,UINT32_C(0x232297),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232299): { /* jmp 0x233d52 */ tick(s,UINT32_C(0x232299),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d52))&65535u));return; }
case UINT32_C(0x23229c): { /* mov byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x23229c),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2322a0): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2322a0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2322a3): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x2322a3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2322a7): { /* and al, 7 */ tick(s,UINT32_C(0x2322a7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2322a9): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x2322a9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2322ac): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x2322ac),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x2322af): { /* nop  */ tick(s,UINT32_C(0x2322af),1);  }
case UINT32_C(0x2322b0): { /* mov byte ptr [bp - 4], 1 */ tick(s,UINT32_C(0x2322b0),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2322b4): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2322b4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2322b7): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x2322b7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2322bb): { /* and al, 7 */ tick(s,UINT32_C(0x2322bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2322bd): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x2322bd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2322c0): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x2322c0),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x2322c3): { /* nop  */ tick(s,UINT32_C(0x2322c3),1);  }
case UINT32_C(0x2322c4): { /* mov byte ptr [bp - 4], 2 */ tick(s,UINT32_C(0x2322c4),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x2322c8): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2322c8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2322cb): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x2322cb),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2322cf): { /* and al, 7 */ tick(s,UINT32_C(0x2322cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2322d1): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x2322d1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2322d4): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x2322d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x2322d7): { /* nop  */ tick(s,UINT32_C(0x2322d7),1);  }
case UINT32_C(0x2322d8): { /* mov byte ptr [bp - 4], 3 */ tick(s,UINT32_C(0x2322d8),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x2322dc): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2322dc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2322df): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x2322df),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2322e3): { /* and al, 7 */ tick(s,UINT32_C(0x2322e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2322e5): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x2322e5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2322e8): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x2322e8),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x2322eb): { /* nop  */ tick(s,UINT32_C(0x2322eb),1);  }
case UINT32_C(0x2322ec): { /* mov byte ptr [bp - 4], 4 */ tick(s,UINT32_C(0x2322ec),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),8); }
case UINT32_C(0x2322f0): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2322f0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2322f3): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x2322f3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2322f7): { /* and al, 7 */ tick(s,UINT32_C(0x2322f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2322f9): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x2322f9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2322fc): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x2322fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x2322ff): { /* nop  */ tick(s,UINT32_C(0x2322ff),1);  }
case UINT32_C(0x232300): { /* mov byte ptr [bp - 4], 5 */ tick(s,UINT32_C(0x232300),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x5),8); }
case UINT32_C(0x232304): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232304),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232307): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x232307),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23230b): { /* and al, 7 */ tick(s,UINT32_C(0x23230b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23230d): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x23230d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232310): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x232310),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x232315): { /* je 0x23233c */ tick(s,UINT32_C(0x232315),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23233c))&65535u));return;} }
case UINT32_C(0x232317): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x232317),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x23231c): { /* je 0x23233c */ tick(s,UINT32_C(0x23231c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23233c))&65535u));return;} }
case UINT32_C(0x23231e): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23231e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232322): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x232322),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x232328): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232328),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x23232b): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x23232b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23232f): { /* sub ah, ah */ tick(s,UINT32_C(0x23232f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232331): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x232331),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x232335): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x232335),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232339): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x232339),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x23233c): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23233c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232340): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x232340),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x232346): { /* cmp byte ptr [bp - 2], 2 */ tick(s,UINT32_C(0x232346),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x23234a): { /* jb 0x23235e */ tick(s,UINT32_C(0x23234a),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x23235e))&65535u));return;} }
case UINT32_C(0x23234c): { /* cmp byte ptr [bp - 2], 5 */ tick(s,UINT32_C(0x23234c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x232350): { /* ja 0x23235e */ tick(s,UINT32_C(0x232350),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x23235e))&65535u));return;} }
case UINT32_C(0x232352): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x232352),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232355): { /* sub ah, ah */ tick(s,UINT32_C(0x232355),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232357): { /* dec ax */ tick(s,UINT32_C(0x232357),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232358): { /* mov word ptr [0x72dc], ax */ tick(s,UINT32_C(0x232358),3); wr(s,(sb(s,3)+((UINT32_C(0x72dc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23235b): { /* jmp 0x232364 */ if(rd(s,UINT32_C(0x23235b),16)==0x9090){record_tick(s,UINT32_C(0x23235b));record_tick(s,UINT32_C(0x23235c));s->ip=UINT32_C(0x23235d);return;}tick(s,UINT32_C(0x23235b),2); s->ip=(sb(s,CS)+((UINT32_C(0x232364))&65535u));return; }
case UINT32_C(0x23235d): { /* nop  */ tick(s,UINT32_C(0x23235d),1);  }
case UINT32_C(0x23235e): { /* mov word ptr [0x72dc], 0 */ tick(s,UINT32_C(0x23235e),6); wr(s,(sb(s,3)+((UINT32_C(0x72dc))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x232364): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232364),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232367): { /* push bx */ tick(s,UINT32_C(0x232367),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232368): { /* push 0 */ tick(s,UINT32_C(0x232368),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23236a): { /* push 2 */ tick(s,UINT32_C(0x23236a),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x23236c): { /* push 0 */ tick(s,UINT32_C(0x23236c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23236e): { /* push 0 */ tick(s,UINT32_C(0x23236e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232370): { /* push 0 */ tick(s,UINT32_C(0x232370),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232372): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232372),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232376): { /* sub ah, ah */ tick(s,UINT32_C(0x232376),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232378): { /* dec ax */ tick(s,UINT32_C(0x232378),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232379): { /* dec ax */ tick(s,UINT32_C(0x232379),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23237a): { /* push ax */ tick(s,UINT32_C(0x23237a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23237b): { /* push cs */ tick(s,UINT32_C(0x23237b),1); push(s,s->seg[1],16); }
case UINT32_C(0x23237c): { /* call 0x23000a */ tick(s,UINT32_C(0x23237c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x237f),16);s->ip=target;return; }
case UINT32_C(0x23237f): { /* add sp, 0x10 */ tick(s,UINT32_C(0x23237f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232382): { /* mov word ptr [0x72dc], 0 */ tick(s,UINT32_C(0x232382),6); wr(s,(sb(s,3)+((UINT32_C(0x72dc))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x232388): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232388),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23238b): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23238b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23238e): { /* push 1 */ tick(s,UINT32_C(0x23238e),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x232390): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232390),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232393): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x232393),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232397): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x232397),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23239b): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23239b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23239f): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23239f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2323a3): { /* sub ah, ah */ tick(s,UINT32_C(0x2323a3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2323a5): { /* dec ax */ tick(s,UINT32_C(0x2323a5),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2323a6): { /* dec ax */ tick(s,UINT32_C(0x2323a6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2323a7): { /* push ax */ tick(s,UINT32_C(0x2323a7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2323a8): { /* push 2 */ tick(s,UINT32_C(0x2323a8),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2323aa): { /* push cs */ tick(s,UINT32_C(0x2323aa),1); push(s,s->seg[1],16); }
case UINT32_C(0x2323ab): { /* call 0x2301c6 */ tick(s,UINT32_C(0x2323ab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x23ae),16);s->ip=target;return; }
case UINT32_C(0x2323ae): { /* add sp, 0xe */ tick(s,UINT32_C(0x2323ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2323b1): { /* or al, al */ tick(s,UINT32_C(0x2323b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2323b3): { /* je 0x2323b8 */ tick(s,UINT32_C(0x2323b3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2323b8))&65535u));return;} }
case UINT32_C(0x2323b5): { /* jmp 0x2323f5 */ if(rd(s,UINT32_C(0x2323b5),16)==0x9090){record_tick(s,UINT32_C(0x2323b5));record_tick(s,UINT32_C(0x2323b6));s->ip=UINT32_C(0x2323b7);return;}tick(s,UINT32_C(0x2323b5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2323f5))&65535u));return; }
case UINT32_C(0x2323b7): { /* nop  */ tick(s,UINT32_C(0x2323b7),1);  }
case UINT32_C(0x2323b8): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2323b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2323bb): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2323bb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2323be): { /* add ax, 8 */ tick(s,UINT32_C(0x2323be),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2323c1): { /* push dx */ tick(s,UINT32_C(0x2323c1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2323c2): { /* push ax */ tick(s,UINT32_C(0x2323c2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2323c3): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2323c3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x23c8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2323c8): { /* add sp, 4 */ tick(s,UINT32_C(0x2323c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2323cb): { /* or al, al */ tick(s,UINT32_C(0x2323cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2323cd): { /* jne 0x2323dc */ tick(s,UINT32_C(0x2323cd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2323dc))&65535u));return;} }
case UINT32_C(0x2323cf): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x2323cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x2323d3): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x2323d3),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2323d9): { /* jmp 0x2323f5 */ if(rd(s,UINT32_C(0x2323d9),16)==0x9090){record_tick(s,UINT32_C(0x2323d9));record_tick(s,UINT32_C(0x2323da));s->ip=UINT32_C(0x2323db);return;}tick(s,UINT32_C(0x2323d9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2323f5))&65535u));return; }
case UINT32_C(0x2323db): { /* nop  */ tick(s,UINT32_C(0x2323db),1);  }
case UINT32_C(0x2323dc): { /* push 0 */ tick(s,UINT32_C(0x2323dc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2323de): { /* push 0 */ tick(s,UINT32_C(0x2323de),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2323e0): { /* push 0x7fff */ tick(s,UINT32_C(0x2323e0),3); push(s,UINT32_C(0x7fff),16); }
case UINT32_C(0x2323e3): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2323e3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2323e6): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2323e6),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2323ea): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2323ea),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2323ee): { /* push cs */ tick(s,UINT32_C(0x2323ee),1); push(s,s->seg[1],16); }
case UINT32_C(0x2323ef): { /* call 0x2302de */ tick(s,UINT32_C(0x2323ef),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2302de))&65535u));push(s,UINT32_C(0x23f2),16);s->ip=target;return; }
case UINT32_C(0x2323f2): { /* add sp, 0xa */ tick(s,UINT32_C(0x2323f2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2323f5): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x2323f5),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x2323f8): { /* mov byte ptr [bp - 4], 6 */ tick(s,UINT32_C(0x2323f8),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x2323fc): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2323fc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2323ff): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x2323ff),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232403): { /* and al, 7 */ tick(s,UINT32_C(0x232403),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232405): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x232405),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232408): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x232408),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23240c): { /* and ax, 0x180 */ tick(s,UINT32_C(0x23240c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x180),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23240f): { /* cmp ax, 0x180 */ tick(s,UINT32_C(0x23240f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x180),v=alu(s,2,a,b,16); }
case UINT32_C(0x232412): { /* jne 0x23242c */ tick(s,UINT32_C(0x232412),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23242c))&65535u));return;} }
case UINT32_C(0x232414): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232414),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232418): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232418),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23241d): { /* sub bh, bh */ tick(s,UINT32_C(0x23241d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23241f): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23241f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232423): { /* mov byte ptr es:[bx + 0x93c], 8 */ tick(s,UINT32_C(0x232423),6); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x232429): { /* jmp 0x232440 */ if(rd(s,UINT32_C(0x232429),16)==0x9090){record_tick(s,UINT32_C(0x232429));record_tick(s,UINT32_C(0x23242a));s->ip=UINT32_C(0x23242b);return;}tick(s,UINT32_C(0x232429),2); s->ip=(sb(s,CS)+((UINT32_C(0x232440))&65535u));return; }
case UINT32_C(0x23242b): { /* nop  */ tick(s,UINT32_C(0x23242b),1);  }
case UINT32_C(0x23242c): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23242c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232430): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232430),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232435): { /* sub bh, bh */ tick(s,UINT32_C(0x232435),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232437): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232437),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x23243b): { /* mov byte ptr es:[bx + 0x93c], bh */ tick(s,UINT32_C(0x23243b),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x232440): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232440),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232443): { /* mov al, byte ptr es:[bx + 4] */ tick(s,UINT32_C(0x232443),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232447): { /* shl al, 4 */ tick(s,UINT32_C(0x232447),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23244a): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23244a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23244e): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23244e),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232453): { /* sub bh, bh */ tick(s,UINT32_C(0x232453),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232455): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232455),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232459): { /* or byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x232459),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x23245e): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23245e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232462): { /* inc byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232462),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x232467): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232467),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23246c): { /* mov ax, bx */ tick(s,UINT32_C(0x23246c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23246e): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23246e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232472): { /* mov byte ptr es:[bx + 0x93c], bh */ tick(s,UINT32_C(0x232472),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x232477): { /* inc al */ tick(s,UINT32_C(0x232477),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232479): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232479),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23247d): { /* mov byte ptr es:[0x2d4f], al */ tick(s,UINT32_C(0x23247d),4); wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232481): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232481),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232484): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x232484),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x232489): { /* je 0x2324a4 */ tick(s,UINT32_C(0x232489),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2324a4))&65535u));return;} }
case UINT32_C(0x23248b): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x23248b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x232490): { /* je 0x2324a4 */ tick(s,UINT32_C(0x232490),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2324a4))&65535u));return;} }
case UINT32_C(0x232492): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x232492),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232496): { /* sub ah, ah */ tick(s,UINT32_C(0x232496),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232498): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x232498),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x23249c): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x23249c),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2324a0): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x2324a0),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x2324a3): { /* nop  */ tick(s,UINT32_C(0x2324a3),1);  }
case UINT32_C(0x2324a4): { /* cmp byte ptr [bp - 2], 2 */ tick(s,UINT32_C(0x2324a4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2324a8): { /* jb 0x2324bc */ tick(s,UINT32_C(0x2324a8),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2324bc))&65535u));return;} }
case UINT32_C(0x2324aa): { /* cmp byte ptr [bp - 2], 5 */ tick(s,UINT32_C(0x2324aa),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x2324ae): { /* ja 0x2324bc */ tick(s,UINT32_C(0x2324ae),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2324bc))&65535u));return;} }
case UINT32_C(0x2324b0): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x2324b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2324b3): { /* sub ah, ah */ tick(s,UINT32_C(0x2324b3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2324b5): { /* dec ax */ tick(s,UINT32_C(0x2324b5),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2324b6): { /* mov word ptr [0x72dc], ax */ tick(s,UINT32_C(0x2324b6),3); wr(s,(sb(s,3)+((UINT32_C(0x72dc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2324b9): { /* jmp 0x2324c2 */ if(rd(s,UINT32_C(0x2324b9),16)==0x9090){record_tick(s,UINT32_C(0x2324b9));record_tick(s,UINT32_C(0x2324ba));s->ip=UINT32_C(0x2324bb);return;}tick(s,UINT32_C(0x2324b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2324c2))&65535u));return; }
case UINT32_C(0x2324bb): { /* nop  */ tick(s,UINT32_C(0x2324bb),1);  }
case UINT32_C(0x2324bc): { /* mov word ptr [0x72dc], 0 */ tick(s,UINT32_C(0x2324bc),6); wr(s,(sb(s,3)+((UINT32_C(0x72dc))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2324c2): { /* push es */ tick(s,UINT32_C(0x2324c2),1); push(s,s->seg[0],16); }
case UINT32_C(0x2324c3): { /* push bx */ tick(s,UINT32_C(0x2324c3),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2324c4): { /* push 0 */ tick(s,UINT32_C(0x2324c4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2324c6): { /* push 1 */ tick(s,UINT32_C(0x2324c6),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2324c8): { /* push 0 */ tick(s,UINT32_C(0x2324c8),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2324ca): { /* push 0 */ tick(s,UINT32_C(0x2324ca),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2324cc): { /* push 0 */ tick(s,UINT32_C(0x2324cc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2324ce): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2324ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2324d2): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2324d2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2324d6): { /* sub ah, ah */ tick(s,UINT32_C(0x2324d6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2324d8): { /* dec ax */ tick(s,UINT32_C(0x2324d8),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2324d9): { /* push ax */ tick(s,UINT32_C(0x2324d9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2324da): { /* push cs */ tick(s,UINT32_C(0x2324da),1); push(s,s->seg[1],16); }
case UINT32_C(0x2324db): { /* call 0x23000a */ tick(s,UINT32_C(0x2324db),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x24de),16);s->ip=target;return; }
case UINT32_C(0x2324de): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2324de),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2324e1): { /* mov word ptr [0x72dc], 0 */ tick(s,UINT32_C(0x2324e1),6); wr(s,(sb(s,3)+((UINT32_C(0x72dc))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2324e7): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2324e7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2324ea): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2324ea),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2324ed): { /* push 1 */ tick(s,UINT32_C(0x2324ed),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2324ef): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2324ef),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2324f2): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2324f2),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2324f6): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2324f6),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2324fa): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2324fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2324fe): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2324fe),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232502): { /* sub ah, ah */ tick(s,UINT32_C(0x232502),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232504): { /* dec ax */ tick(s,UINT32_C(0x232504),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232505): { /* push ax */ tick(s,UINT32_C(0x232505),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232506): { /* push 1 */ tick(s,UINT32_C(0x232506),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x232508): { /* push cs */ tick(s,UINT32_C(0x232508),1); push(s,s->seg[1],16); }
case UINT32_C(0x232509): { /* call 0x2301c6 */ tick(s,UINT32_C(0x232509),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x250c),16);s->ip=target;return; }
case UINT32_C(0x23250c): { /* add sp, 0xe */ tick(s,UINT32_C(0x23250c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23250f): { /* or al, al */ tick(s,UINT32_C(0x23250f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232511): { /* je 0x232516 */ tick(s,UINT32_C(0x232511),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232516))&65535u));return;} }
case UINT32_C(0x232513): { /* jmp 0x232552 */ if(rd(s,UINT32_C(0x232513),16)==0x9090){record_tick(s,UINT32_C(0x232513));record_tick(s,UINT32_C(0x232514));s->ip=UINT32_C(0x232515);return;}tick(s,UINT32_C(0x232513),2); s->ip=(sb(s,CS)+((UINT32_C(0x232552))&65535u));return; }
case UINT32_C(0x232515): { /* nop  */ tick(s,UINT32_C(0x232515),1);  }
case UINT32_C(0x232516): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232516),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232519): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232519),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23251c): { /* add ax, 8 */ tick(s,UINT32_C(0x23251c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23251f): { /* push dx */ tick(s,UINT32_C(0x23251f),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232520): { /* push ax */ tick(s,UINT32_C(0x232520),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232521): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x232521),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2526),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232526): { /* add sp, 4 */ tick(s,UINT32_C(0x232526),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232529): { /* or al, al */ tick(s,UINT32_C(0x232529),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23252b): { /* jne 0x23253a */ tick(s,UINT32_C(0x23252b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23253a))&65535u));return;} }
case UINT32_C(0x23252d): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x23252d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x232531): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x232531),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x232537): { /* jmp 0x232552 */ if(rd(s,UINT32_C(0x232537),16)==0x9090){record_tick(s,UINT32_C(0x232537));record_tick(s,UINT32_C(0x232538));s->ip=UINT32_C(0x232539);return;}tick(s,UINT32_C(0x232537),2); s->ip=(sb(s,CS)+((UINT32_C(0x232552))&65535u));return; }
case UINT32_C(0x232539): { /* nop  */ tick(s,UINT32_C(0x232539),1);  }
case UINT32_C(0x23253a): { /* push 0 */ tick(s,UINT32_C(0x23253a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23253c): { /* push 0 */ tick(s,UINT32_C(0x23253c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23253e): { /* push 0x7f */ tick(s,UINT32_C(0x23253e),2); push(s,UINT32_C(0x7f),16); }
case UINT32_C(0x232540): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232540),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232543): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x232543),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232547): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x232547),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23254b): { /* push cs */ tick(s,UINT32_C(0x23254b),1); push(s,s->seg[1],16); }
case UINT32_C(0x23254c): { /* call 0x2302de */ tick(s,UINT32_C(0x23254c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2302de))&65535u));push(s,UINT32_C(0x254f),16);s->ip=target;return; }
case UINT32_C(0x23254f): { /* add sp, 0xa */ tick(s,UINT32_C(0x23254f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232552): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x232552),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x232555): { /* nop  */ tick(s,UINT32_C(0x232555),1);  }
case UINT32_C(0x232556): { /* mov byte ptr [bp - 4], 7 */ tick(s,UINT32_C(0x232556),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x23255a): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x23255a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x23255e): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23255e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232561): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232561),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232564): { /* push cs */ tick(s,UINT32_C(0x232564),1); push(s,s->seg[1],16); }
case UINT32_C(0x232565): { /* call 0x230296 */ tick(s,UINT32_C(0x232565),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x230296))&65535u));push(s,UINT32_C(0x2568),16);s->ip=target;return; }
case UINT32_C(0x232568): { /* add sp, 4 */ tick(s,UINT32_C(0x232568),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23256b): { /* or al, al */ tick(s,UINT32_C(0x23256b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23256d): { /* je 0x23257c */ tick(s,UINT32_C(0x23256d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23257c))&65535u));return;} }
case UINT32_C(0x23256f): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23256f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232573): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x232573),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x232579): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x232579),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x23257c): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23257c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23257f): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23257f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232582): { /* push 0 */ tick(s,UINT32_C(0x232582),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232584): { /* push 2 */ tick(s,UINT32_C(0x232584),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x232586): { /* push 0 */ tick(s,UINT32_C(0x232586),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232588): { /* push 0 */ tick(s,UINT32_C(0x232588),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23258a): { /* push 0 */ tick(s,UINT32_C(0x23258a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23258c): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23258c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232590): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x232590),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x232596): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232596),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23259a): { /* sub ah, ah */ tick(s,UINT32_C(0x23259a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23259c): { /* dec ax */ tick(s,UINT32_C(0x23259c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23259d): { /* dec ax */ tick(s,UINT32_C(0x23259d),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23259e): { /* push ax */ tick(s,UINT32_C(0x23259e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23259f): { /* push cs */ tick(s,UINT32_C(0x23259f),1); push(s,s->seg[1],16); }
case UINT32_C(0x2325a0): { /* call 0x23000a */ tick(s,UINT32_C(0x2325a0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x25a3),16);s->ip=target;return; }
case UINT32_C(0x2325a3): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2325a3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2325a6): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2325a6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2325a9): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2325a9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2325ac): { /* push 1 */ tick(s,UINT32_C(0x2325ac),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2325ae): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2325ae),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2325b1): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2325b1),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2325b5): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2325b5),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2325b9): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2325b9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2325bd): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2325bd),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2325c1): { /* sub ah, ah */ tick(s,UINT32_C(0x2325c1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2325c3): { /* dec ax */ tick(s,UINT32_C(0x2325c3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2325c4): { /* dec ax */ tick(s,UINT32_C(0x2325c4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2325c5): { /* push ax */ tick(s,UINT32_C(0x2325c5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2325c6): { /* push 2 */ tick(s,UINT32_C(0x2325c6),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2325c8): { /* push cs */ tick(s,UINT32_C(0x2325c8),1); push(s,s->seg[1],16); }
case UINT32_C(0x2325c9): { /* call 0x2301c6 */ tick(s,UINT32_C(0x2325c9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x25cc),16);s->ip=target;return; }
case UINT32_C(0x2325cc): { /* add sp, 0xe */ tick(s,UINT32_C(0x2325cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2325cf): { /* or al, al */ tick(s,UINT32_C(0x2325cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2325d1): { /* je 0x2325d6 */ tick(s,UINT32_C(0x2325d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2325d6))&65535u));return;} }
case UINT32_C(0x2325d3): { /* jmp 0x232613 */ if(rd(s,UINT32_C(0x2325d3),16)==0x9090){record_tick(s,UINT32_C(0x2325d3));record_tick(s,UINT32_C(0x2325d4));s->ip=UINT32_C(0x2325d5);return;}tick(s,UINT32_C(0x2325d3),2); s->ip=(sb(s,CS)+((UINT32_C(0x232613))&65535u));return; }
case UINT32_C(0x2325d5): { /* nop  */ tick(s,UINT32_C(0x2325d5),1);  }
case UINT32_C(0x2325d6): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2325d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2325d9): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2325d9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2325dc): { /* add ax, 8 */ tick(s,UINT32_C(0x2325dc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2325df): { /* push dx */ tick(s,UINT32_C(0x2325df),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2325e0): { /* push ax */ tick(s,UINT32_C(0x2325e0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2325e1): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2325e1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x25e6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2325e6): { /* add sp, 4 */ tick(s,UINT32_C(0x2325e6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2325e9): { /* or al, al */ tick(s,UINT32_C(0x2325e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2325eb): { /* jne 0x2325fa */ tick(s,UINT32_C(0x2325eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2325fa))&65535u));return;} }
case UINT32_C(0x2325ed): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x2325ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x2325f1): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x2325f1),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2325f7): { /* jmp 0x232613 */ if(rd(s,UINT32_C(0x2325f7),16)==0x9090){record_tick(s,UINT32_C(0x2325f7));record_tick(s,UINT32_C(0x2325f8));s->ip=UINT32_C(0x2325f9);return;}tick(s,UINT32_C(0x2325f7),2); s->ip=(sb(s,CS)+((UINT32_C(0x232613))&65535u));return; }
case UINT32_C(0x2325f9): { /* nop  */ tick(s,UINT32_C(0x2325f9),1);  }
case UINT32_C(0x2325fa): { /* push 1 */ tick(s,UINT32_C(0x2325fa),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2325fc): { /* push 0 */ tick(s,UINT32_C(0x2325fc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2325fe): { /* push 0x7fff */ tick(s,UINT32_C(0x2325fe),3); push(s,UINT32_C(0x7fff),16); }
case UINT32_C(0x232601): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232601),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232604): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x232604),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232608): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x232608),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23260c): { /* push cs */ tick(s,UINT32_C(0x23260c),1); push(s,s->seg[1],16); }
case UINT32_C(0x23260d): { /* call 0x2302de */ tick(s,UINT32_C(0x23260d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2302de))&65535u));push(s,UINT32_C(0x2610),16);s->ip=target;return; }
case UINT32_C(0x232610): { /* add sp, 0xa */ tick(s,UINT32_C(0x232610),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232613): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x232613),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x232616): { /* mov byte ptr [bp - 4], 7 */ tick(s,UINT32_C(0x232616),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x23261a): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x23261a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x23261e): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23261e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232621): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232621),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232624): { /* push cs */ tick(s,UINT32_C(0x232624),1); push(s,s->seg[1],16); }
case UINT32_C(0x232625): { /* call 0x230296 */ tick(s,UINT32_C(0x232625),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x230296))&65535u));push(s,UINT32_C(0x2628),16);s->ip=target;return; }
case UINT32_C(0x232628): { /* add sp, 4 */ tick(s,UINT32_C(0x232628),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23262b): { /* or al, al */ tick(s,UINT32_C(0x23262b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23262d): { /* je 0x23263c */ tick(s,UINT32_C(0x23262d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23263c))&65535u));return;} }
case UINT32_C(0x23262f): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23262f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232633): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x232633),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x232639): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x232639),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x23263c): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23263c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23263f): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23263f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232642): { /* push 0 */ tick(s,UINT32_C(0x232642),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232644): { /* push 4 */ tick(s,UINT32_C(0x232644),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x232646): { /* push 0 */ tick(s,UINT32_C(0x232646),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232648): { /* push 0 */ tick(s,UINT32_C(0x232648),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23264a): { /* push 0 */ tick(s,UINT32_C(0x23264a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23264c): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23264c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232650): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x232650),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x232656): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232656),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23265a): { /* sub ah, ah */ tick(s,UINT32_C(0x23265a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23265c): { /* sub ax, 4 */ tick(s,UINT32_C(0x23265c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23265f): { /* push ax */ tick(s,UINT32_C(0x23265f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232660): { /* push cs */ tick(s,UINT32_C(0x232660),1); push(s,s->seg[1],16); }
case UINT32_C(0x232661): { /* call 0x23000a */ tick(s,UINT32_C(0x232661),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x2664),16);s->ip=target;return; }
case UINT32_C(0x232664): { /* add sp, 0x10 */ tick(s,UINT32_C(0x232664),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232667): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232667),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23266a): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23266a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x23266d);return;
case UINT32_C(0x23266b): { /* jbe 0x232677 */ tick(s,UINT32_C(0x23266b),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x232677))&65535u));return;} }
case UINT32_C(0x23266d): { /* push 1 */ tick(s,UINT32_C(0x23266d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x23266f): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23266f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232672): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x232672),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232676): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x232676),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x23267a);return;
case UINT32_C(0x232677): { /* push word ptr [bx + 0x18] */ tick(s,UINT32_C(0x232677),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23267a): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23267a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23267e): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23267e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232682): { /* sub ah, ah */ tick(s,UINT32_C(0x232682),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232684): { /* sub ax, 4 */ tick(s,UINT32_C(0x232684),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232687): { /* push ax */ tick(s,UINT32_C(0x232687),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232688): { /* push 4 */ tick(s,UINT32_C(0x232688),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x23268a): { /* push cs */ tick(s,UINT32_C(0x23268a),1); push(s,s->seg[1],16); }
case UINT32_C(0x23268b): { /* call 0x2301c6 */ tick(s,UINT32_C(0x23268b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x268e),16);s->ip=target;return; }
case UINT32_C(0x23268e): { /* add sp, 0xe */ tick(s,UINT32_C(0x23268e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232691): { /* or al, al */ tick(s,UINT32_C(0x232691),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232693): { /* je 0x232698 */ tick(s,UINT32_C(0x232693),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232698))&65535u));return;} }
case UINT32_C(0x232695): { /* jmp 0x2326b9 */ if(rd(s,UINT32_C(0x232695),16)==0x9090){record_tick(s,UINT32_C(0x232695));record_tick(s,UINT32_C(0x232696));s->ip=UINT32_C(0x232697);return;}tick(s,UINT32_C(0x232695),2); s->ip=(sb(s,CS)+((UINT32_C(0x2326b9))&65535u));return; }
case UINT32_C(0x232697): { /* nop  */ tick(s,UINT32_C(0x232697),1);  }
case UINT32_C(0x232698): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232698),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23269b): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23269b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23269e): { /* add ax, 8 */ tick(s,UINT32_C(0x23269e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2326a1): { /* push dx */ tick(s,UINT32_C(0x2326a1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2326a2): { /* push ax */ tick(s,UINT32_C(0x2326a2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2326a3): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2326a3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x26a8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2326a8): { /* add sp, 4 */ tick(s,UINT32_C(0x2326a8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2326ab): { /* or al, al */ tick(s,UINT32_C(0x2326ab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2326ad): { /* jne 0x2326b9 */ tick(s,UINT32_C(0x2326ad),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2326b9))&65535u));return;} }
case UINT32_C(0x2326af): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x2326af),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x2326b3): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x2326b3),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2326b9): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x2326b9),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x2326bc): { /* mov byte ptr [bp - 4], 7 */ tick(s,UINT32_C(0x2326bc),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x2326c0): { /* mov byte ptr [bp - 2], 2 */ tick(s,UINT32_C(0x2326c0),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x2326c4): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2326c4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2326c7): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2326c7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2326ca): { /* push cs */ tick(s,UINT32_C(0x2326ca),1); push(s,s->seg[1],16); }
case UINT32_C(0x2326cb): { /* call 0x230296 */ tick(s,UINT32_C(0x2326cb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x230296))&65535u));push(s,UINT32_C(0x26ce),16);s->ip=target;return; }
case UINT32_C(0x2326ce): { /* add sp, 4 */ tick(s,UINT32_C(0x2326ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2326d1): { /* or al, al */ tick(s,UINT32_C(0x2326d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2326d3): { /* je 0x2326e2 */ tick(s,UINT32_C(0x2326d3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2326e2))&65535u));return;} }
case UINT32_C(0x2326d5): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2326d5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2326d9): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2326d9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2326df): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x2326df),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x2326e2): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2326e2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2326e5): { /* cmp byte ptr es:[bx + 0x4ba], 1 */ tick(s,UINT32_C(0x2326e5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2326eb): { /* jne 0x232705 */ tick(s,UINT32_C(0x2326eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232705))&65535u));return;} }
case UINT32_C(0x2326ed): { /* sub ax, ax */ tick(s,UINT32_C(0x2326ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2326ef): { /* mov word ptr es:[bx + 0x1a], ax */ tick(s,UINT32_C(0x2326ef),4); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2326f3): { /* mov word ptr es:[bx + 0x18], ax */ tick(s,UINT32_C(0x2326f3),4); wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2326f7): { /* mov byte ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x2326f7),5); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2326fc): { /* mov word ptr es:[bx + 0x16], ax */ tick(s,UINT32_C(0x2326fc),4); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232700): { /* mov byte ptr es:[bx + 0x20], 8 */ tick(s,UINT32_C(0x232700),5); wr(s,(sb(s,0)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x232705): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232705),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232708): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x232708),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23270d): { /* jne 0x232758 */ tick(s,UINT32_C(0x23270d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232758))&65535u));return;} }
case UINT32_C(0x23270f): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x23270f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232712): { /* push es */ tick(s,UINT32_C(0x232712),1); push(s,s->seg[0],16); }
case UINT32_C(0x232713): { /* push ax */ tick(s,UINT32_C(0x232713),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232714): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x232714),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2719),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232719): { /* add sp, 4 */ tick(s,UINT32_C(0x232719),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23271c): { /* or al, al */ tick(s,UINT32_C(0x23271c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23271e): { /* je 0x232758 */ tick(s,UINT32_C(0x23271e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232758))&65535u));return;} }
case UINT32_C(0x232720): { /* mov es, word ptr [0x6bde] */ tick(s,UINT32_C(0x232720),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bde))&65535u)),16)); }
case UINT32_C(0x232724): { /* cmp byte ptr es:[0x3420], 0 */ tick(s,UINT32_C(0x232724),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23272a): { /* jne 0x232758 */ tick(s,UINT32_C(0x23272a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232758))&65535u));return;} }
case UINT32_C(0x23272c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23272c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23272f): { /* cmp word ptr es:[bx + 2], 0x1b */ tick(s,UINT32_C(0x23272f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1b),v=alu(s,2,a,b,16); }
case UINT32_C(0x232734): { /* jne 0x232758 */ tick(s,UINT32_C(0x232734),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232758))&65535u));return;} }
case UINT32_C(0x232736): { /* push 0 */ tick(s,UINT32_C(0x232736),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232738): { /* push 0 */ tick(s,UINT32_C(0x232738),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23273a): { /* push 0x7fff */ tick(s,UINT32_C(0x23273a),3); push(s,UINT32_C(0x7fff),16); }
case UINT32_C(0x23273d): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x23273d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232741): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x232741),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232745): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x232745),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232748): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x232748),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23274b): { /* push dx */ tick(s,UINT32_C(0x23274b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23274c): { /* push ax */ tick(s,UINT32_C(0x23274c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23274d): { /* push cs */ tick(s,UINT32_C(0x23274d),1); push(s,s->seg[1],16); }
case UINT32_C(0x23274e): { /* call 0x2302de */ tick(s,UINT32_C(0x23274e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2302de))&65535u));push(s,UINT32_C(0x2751),16);s->ip=target;return; }
case UINT32_C(0x232751): { /* add sp, 0xa */ tick(s,UINT32_C(0x232751),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232754): { /* jmp 0x232813 */ tick(s,UINT32_C(0x232754),3); s->ip=(sb(s,CS)+((UINT32_C(0x232813))&65535u));return; }
case UINT32_C(0x232757): { /* nop  */ tick(s,UINT32_C(0x232757),1);  }
case UINT32_C(0x232758): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232758),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23275b): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x23275b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23275f): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x23275f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232763): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232763),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232767): { /* mov cl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232767),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23276c): { /* sub ch, ch */ tick(s,UINT32_C(0x23276c),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23276e): { /* sub ax, cx */ tick(s,UINT32_C(0x23276e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232770): { /* sbb dx, 0 */ tick(s,UINT32_C(0x232770),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232773): { /* mov es, word ptr [0x6bdc] */ tick(s,UINT32_C(0x232773),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bdc))&65535u)),16)); }
case UINT32_C(0x232777): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x232777),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23277c): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x23277c),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232781): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x232781),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232784): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x232784),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232787): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232787),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23278a): { /* push bx */ tick(s,UINT32_C(0x23278a),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23278b): { /* push 1 */ tick(s,UINT32_C(0x23278b),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x23278d): { /* push 2 */ tick(s,UINT32_C(0x23278d),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x23278f): { /* push 0 */ tick(s,UINT32_C(0x23278f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232791): { /* push 0 */ tick(s,UINT32_C(0x232791),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232793): { /* push 1 */ tick(s,UINT32_C(0x232793),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x232795): { /* push cx */ tick(s,UINT32_C(0x232795),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232796): { /* push cs */ tick(s,UINT32_C(0x232796),1); push(s,s->seg[1],16); }
case UINT32_C(0x232797): { /* call 0x23000a */ tick(s,UINT32_C(0x232797),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x279a),16);s->ip=target;return; }
case UINT32_C(0x23279a): { /* add sp, 0x10 */ tick(s,UINT32_C(0x23279a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23279d): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23279d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2327a0): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x2327a0),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2327a5): { /* jne 0x2327b4 */ tick(s,UINT32_C(0x2327a5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2327b4))&65535u));return;} }
case UINT32_C(0x2327a7): { /* mov es, word ptr [0x6bba] */ tick(s,UINT32_C(0x2327a7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bba))&65535u)),16)); }
case UINT32_C(0x2327ab): { /* mov byte ptr es:[0xa41], 1 */ tick(s,UINT32_C(0x2327ab),6); wr(s,(sb(s,0)+((UINT32_C(0xa41))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2327b1): { /* jmp 0x232813 */ if(rd(s,UINT32_C(0x2327b1),16)==0x9090){record_tick(s,UINT32_C(0x2327b1));record_tick(s,UINT32_C(0x2327b2));s->ip=UINT32_C(0x2327b3);return;}tick(s,UINT32_C(0x2327b1),2); s->ip=(sb(s,CS)+((UINT32_C(0x232813))&65535u));return; }
case UINT32_C(0x2327b3): { /* nop  */ tick(s,UINT32_C(0x2327b3),1);  }
case UINT32_C(0x2327b4): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x2327b4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x2327b9): { /* jne 0x2327c8 */ tick(s,UINT32_C(0x2327b9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2327c8))&65535u));return;} }
case UINT32_C(0x2327bb): { /* mov es, word ptr [0x6bbc] */ tick(s,UINT32_C(0x2327bb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbc))&65535u)),16)); }
case UINT32_C(0x2327bf): { /* mov byte ptr es:[0x46], 1 */ tick(s,UINT32_C(0x2327bf),6); wr(s,(sb(s,0)+((UINT32_C(0x46))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2327c5): { /* jmp 0x232813 */ if(rd(s,UINT32_C(0x2327c5),16)==0x9090){record_tick(s,UINT32_C(0x2327c5));record_tick(s,UINT32_C(0x2327c6));s->ip=UINT32_C(0x2327c7);return;}tick(s,UINT32_C(0x2327c5),2); s->ip=(sb(s,CS)+((UINT32_C(0x232813))&65535u));return; }
case UINT32_C(0x2327c7): { /* nop  */ tick(s,UINT32_C(0x2327c7),1);  }
case UINT32_C(0x2327c8): { /* mov ax, bx */ tick(s,UINT32_C(0x2327c8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2327ca): { /* mov dx, es */ tick(s,UINT32_C(0x2327ca),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2327cc): { /* add ax, 8 */ tick(s,UINT32_C(0x2327cc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2327cf): { /* push dx */ tick(s,UINT32_C(0x2327cf),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2327d0): { /* push ax */ tick(s,UINT32_C(0x2327d0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2327d1): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x2327d1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x27d6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2327d6): { /* add sp, 4 */ tick(s,UINT32_C(0x2327d6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2327d9): { /* or al, al */ tick(s,UINT32_C(0x2327d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2327db): { /* jne 0x2327ea */ tick(s,UINT32_C(0x2327db),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2327ea))&65535u));return;} }
case UINT32_C(0x2327dd): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x2327dd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x2327e1): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x2327e1),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2327e7): { /* jmp 0x232813 */ if(rd(s,UINT32_C(0x2327e7),16)==0x9090){record_tick(s,UINT32_C(0x2327e7));record_tick(s,UINT32_C(0x2327e8));s->ip=UINT32_C(0x2327e9);return;}tick(s,UINT32_C(0x2327e7),2); s->ip=(sb(s,CS)+((UINT32_C(0x232813))&65535u));return; }
case UINT32_C(0x2327e9): { /* nop  */ tick(s,UINT32_C(0x2327e9),1);  }
case UINT32_C(0x2327ea): { /* cmp word ptr [bp - 8], -1 */ tick(s,UINT32_C(0x2327ea),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2327ee): { /* jl 0x232808 */ tick(s,UINT32_C(0x2327ee),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x232808))&65535u));return;} }
case UINT32_C(0x2327f0): { /* jg 0x2327f9 */ tick(s,UINT32_C(0x2327f0),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2327f9))&65535u));return;} }
case UINT32_C(0x2327f2): { /* cmp word ptr [bp - 0xa], 0x8000 */ tick(s,UINT32_C(0x2327f2),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x2327f7): { /* jb 0x232808 */ tick(s,UINT32_C(0x2327f7),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x232808))&65535u));return;} }
case UINT32_C(0x2327f9): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x2327f9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2327fd): { /* jl 0x232813 */ tick(s,UINT32_C(0x2327fd),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x232813))&65535u));return;} }
case UINT32_C(0x2327ff): { /* jg 0x232808 */ tick(s,UINT32_C(0x2327ff),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x232808))&65535u));return;} }
case UINT32_C(0x232801): { /* cmp word ptr [bp - 0xa], 0x7fff */ tick(s,UINT32_C(0x232801),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x232806): { /* jbe 0x232813 */ tick(s,UINT32_C(0x232806),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x232813))&65535u));return;} }
case UINT32_C(0x232808): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x232808),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x23280c): { /* mov word ptr es:[0x96], 0x66 */ tick(s,UINT32_C(0x23280c),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x66),16); }
case UINT32_C(0x232813): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x232813),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232816): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x232816),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232819): { /* mov al, ah */ tick(s,UINT32_C(0x232819),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23281b): { /* mov ah, dl */ tick(s,UINT32_C(0x23281b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23281d): { /* mov dl, dh */ tick(s,UINT32_C(0x23281d),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23281f): { /* sub dh, dh */ tick(s,UINT32_C(0x23281f),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232821): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232821),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232825): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232825),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23282a): { /* sub bh, bh */ tick(s,UINT32_C(0x23282a),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23282c): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23282c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232830): { /* mov byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x232830),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232835): { /* mov al, byte ptr [bp - 0xa] */ tick(s,UINT32_C(0x232835),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232838): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232838),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23283c): { /* inc byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23283c),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x232841): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232841),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232846): { /* mov cx, bx */ tick(s,UINT32_C(0x232846),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232848): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232848),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x23284c): { /* mov byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x23284c),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232851): { /* inc cl */ tick(s,UINT32_C(0x232851),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232853): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232853),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232857): { /* mov byte ptr es:[0x2d4f], cl */ tick(s,UINT32_C(0x232857),5); wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23285c): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x23285c),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x23285f): { /* nop  */ tick(s,UINT32_C(0x23285f),1);  }
case UINT32_C(0x232860): { /* mov byte ptr [bp - 4], 7 */ tick(s,UINT32_C(0x232860),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x232864): { /* mov byte ptr [bp - 2], 3 */ tick(s,UINT32_C(0x232864),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x232868): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232868),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23286b): { /* cmp byte ptr es:[bx + 0x4ba], 1 */ tick(s,UINT32_C(0x23286b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x232871): { /* jne 0x23288b */ tick(s,UINT32_C(0x232871),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23288b))&65535u));return;} }
case UINT32_C(0x232873): { /* sub ax, ax */ tick(s,UINT32_C(0x232873),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232875): { /* mov word ptr es:[bx + 0x1a], ax */ tick(s,UINT32_C(0x232875),4); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232879): { /* mov word ptr es:[bx + 0x18], ax */ tick(s,UINT32_C(0x232879),4); wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23287d): { /* mov byte ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x23287d),5); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x232882): { /* mov word ptr es:[bx + 0x16], ax */ tick(s,UINT32_C(0x232882),4); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232886): { /* mov byte ptr es:[bx + 0x20], 8 */ tick(s,UINT32_C(0x232886),5); wr(s,(sb(s,0)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x23288b): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23288b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23288e): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x23288e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232892): { /* and ax, 0x180 */ tick(s,UINT32_C(0x232892),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x180),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232895): { /* cmp ax, 0x180 */ tick(s,UINT32_C(0x232895),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x180),v=alu(s,2,a,b,16); }
case UINT32_C(0x232898): { /* jne 0x2328b2 */ tick(s,UINT32_C(0x232898),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2328b2))&65535u));return;} }
case UINT32_C(0x23289a): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23289a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23289e): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23289e),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2328a3): { /* sub bh, bh */ tick(s,UINT32_C(0x2328a3),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2328a5): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2328a5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2328a9): { /* mov byte ptr es:[bx + 0x93c], 8 */ tick(s,UINT32_C(0x2328a9),6); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x2328af): { /* jmp 0x2328c6 */ if(rd(s,UINT32_C(0x2328af),16)==0x9090){record_tick(s,UINT32_C(0x2328af));record_tick(s,UINT32_C(0x2328b0));s->ip=UINT32_C(0x2328b1);return;}tick(s,UINT32_C(0x2328af),2); s->ip=(sb(s,CS)+((UINT32_C(0x2328c6))&65535u));return; }
case UINT32_C(0x2328b1): { /* nop  */ tick(s,UINT32_C(0x2328b1),1);  }
case UINT32_C(0x2328b2): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2328b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2328b6): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2328b6),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2328bb): { /* sub bh, bh */ tick(s,UINT32_C(0x2328bb),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2328bd): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2328bd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2328c1): { /* mov byte ptr es:[bx + 0x93c], bh */ tick(s,UINT32_C(0x2328c1),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2328c6): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2328c6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2328c9): { /* mov al, byte ptr es:[bx + 4] */ tick(s,UINT32_C(0x2328c9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2328cd): { /* shl al, 4 */ tick(s,UINT32_C(0x2328cd),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2328d0): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2328d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2328d4): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2328d4),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2328d9): { /* sub bh, bh */ tick(s,UINT32_C(0x2328d9),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2328db): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2328db),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2328df): { /* or byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x2328df),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2328e4): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2328e4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2328e8): { /* inc byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2328e8),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2328ed): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2328ed),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2328f2): { /* mov ax, bx */ tick(s,UINT32_C(0x2328f2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2328f4): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2328f4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2328f8): { /* mov byte ptr es:[bx + 0x93c], bh */ tick(s,UINT32_C(0x2328f8),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2328fd): { /* inc al */ tick(s,UINT32_C(0x2328fd),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2328ff): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2328ff),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232903): { /* mov byte ptr es:[0x2d4f], al */ tick(s,UINT32_C(0x232903),4); wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232907): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232907),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23290a): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x23290a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23290f): { /* jne 0x23296c */ tick(s,UINT32_C(0x23290f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23296c))&65535u));return;} }
case UINT32_C(0x232911): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x232911),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232914): { /* push es */ tick(s,UINT32_C(0x232914),1); push(s,s->seg[0],16); }
case UINT32_C(0x232915): { /* push ax */ tick(s,UINT32_C(0x232915),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232916): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x232916),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x291b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23291b): { /* add sp, 4 */ tick(s,UINT32_C(0x23291b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23291e): { /* or al, al */ tick(s,UINT32_C(0x23291e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232920): { /* je 0x23296c */ tick(s,UINT32_C(0x232920),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23296c))&65535u));return;} }
case UINT32_C(0x232922): { /* mov es, word ptr [0x6bde] */ tick(s,UINT32_C(0x232922),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bde))&65535u)),16)); }
case UINT32_C(0x232926): { /* cmp byte ptr es:[0x3420], 0 */ tick(s,UINT32_C(0x232926),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23292c): { /* jne 0x23296c */ tick(s,UINT32_C(0x23292c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23296c))&65535u));return;} }
case UINT32_C(0x23292e): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23292e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232931): { /* cmp word ptr es:[bx + 2], 0x1b */ tick(s,UINT32_C(0x232931),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1b),v=alu(s,2,a,b,16); }
case UINT32_C(0x232936): { /* jne 0x23296c */ tick(s,UINT32_C(0x232936),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23296c))&65535u));return;} }
case UINT32_C(0x232938): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x232938),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23293c): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x23293c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232940): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x232940),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232943): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x232943),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232946): { /* cmp dx, -1 */ tick(s,UINT32_C(0x232946),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x232949): { /* jl 0x23295d */ tick(s,UINT32_C(0x232949),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x23295d))&65535u));return;} }
case UINT32_C(0x23294b): { /* jg 0x232952 */ tick(s,UINT32_C(0x23294b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x232952))&65535u));return;} }
case UINT32_C(0x23294d): { /* cmp ax, 0xff80 */ tick(s,UINT32_C(0x23294d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x232950): { /* jb 0x23295d */ tick(s,UINT32_C(0x232950),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x23295d))&65535u));return;} }
case UINT32_C(0x232952): { /* or dx, dx */ tick(s,UINT32_C(0x232952),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232954): { /* jl 0x232968 */ tick(s,UINT32_C(0x232954),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x232968))&65535u));return;} }
case UINT32_C(0x232956): { /* jg 0x23295d */ tick(s,UINT32_C(0x232956),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x23295d))&65535u));return;} }
case UINT32_C(0x232958): { /* cmp ax, 0x7f */ tick(s,UINT32_C(0x232958),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x23295b): { /* jbe 0x232968 */ tick(s,UINT32_C(0x23295b),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x232968))&65535u));return;} }
case UINT32_C(0x23295d): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x23295d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x232961): { /* mov word ptr es:[0x96], 0x66 */ tick(s,UINT32_C(0x232961),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x66),16); }
case UINT32_C(0x232968): { /* jmp 0x232acd */ tick(s,UINT32_C(0x232968),3); s->ip=(sb(s,CS)+((UINT32_C(0x232acd))&65535u));return; }
case UINT32_C(0x23296b): { /* nop  */ tick(s,UINT32_C(0x23296b),1);  }
case UINT32_C(0x23296c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23296c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23296f): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x23296f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232973): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x232973),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232977): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232977),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23297b): { /* mov cl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23297b),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232980): { /* sub ch, ch */ tick(s,UINT32_C(0x232980),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232982): { /* sub ax, cx */ tick(s,UINT32_C(0x232982),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232984): { /* sbb dx, 0 */ tick(s,UINT32_C(0x232984),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232987): { /* mov es, word ptr [0x6bdc] */ tick(s,UINT32_C(0x232987),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bdc))&65535u)),16)); }
case UINT32_C(0x23298b): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x23298b),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232990): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x232990),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232995): { /* add ax, 2 */ tick(s,UINT32_C(0x232995),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232998): { /* adc dx, 0 */ tick(s,UINT32_C(0x232998),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23299b): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x23299b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23299e): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x23299e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2329a1): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2329a1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2329a4): { /* push bx */ tick(s,UINT32_C(0x2329a4),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2329a5): { /* push 1 */ tick(s,UINT32_C(0x2329a5),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2329a7): { /* push 1 */ tick(s,UINT32_C(0x2329a7),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2329a9): { /* push 0 */ tick(s,UINT32_C(0x2329a9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2329ab): { /* push 0 */ tick(s,UINT32_C(0x2329ab),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2329ad): { /* push 1 */ tick(s,UINT32_C(0x2329ad),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2329af): { /* dec cx */ tick(s,UINT32_C(0x2329af),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2329b0): { /* push cx */ tick(s,UINT32_C(0x2329b0),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2329b1): { /* push cs */ tick(s,UINT32_C(0x2329b1),1); push(s,s->seg[1],16); }
case UINT32_C(0x2329b2): { /* call 0x23000a */ tick(s,UINT32_C(0x2329b2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x29b5),16);s->ip=target;return; }
case UINT32_C(0x2329b5): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2329b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2329b8): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2329b8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2329bb): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x2329bb),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2329c0): { /* je 0x2329dd */ tick(s,UINT32_C(0x2329c0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2329dd))&65535u));return;} }
case UINT32_C(0x2329c2): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x2329c2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2329c5): { /* push es */ tick(s,UINT32_C(0x2329c5),1); push(s,s->seg[0],16); }
case UINT32_C(0x2329c6): { /* push ax */ tick(s,UINT32_C(0x2329c6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2329c7): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x2329c7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x29cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2329cc): { /* add sp, 4 */ tick(s,UINT32_C(0x2329cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2329cf): { /* or al, al */ tick(s,UINT32_C(0x2329cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2329d1): { /* je 0x2329dd */ tick(s,UINT32_C(0x2329d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2329dd))&65535u));return;} }
case UINT32_C(0x2329d3): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2329d3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2329d6): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x2329d6),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x2329db): { /* jne 0x232a59 */ tick(s,UINT32_C(0x2329db),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232a59))&65535u));return;} }
case UINT32_C(0x2329dd): { /* mov word ptr [bp - 0xa], 1 */ tick(s,UINT32_C(0x2329dd),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2329e2): { /* mov si, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2329e2),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2329e5): { /* mov ax, si */ tick(s,UINT32_C(0x2329e5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2329e7): { /* shl si, 1 */ tick(s,UINT32_C(0x2329e7),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2329e9): { /* add si, ax */ tick(s,UINT32_C(0x2329e9),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2329eb): { /* shl si, 2 */ tick(s,UINT32_C(0x2329eb),3); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2329ee): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2329ee),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2329f1): { /* cmp byte ptr es:[bx + si + 8], 8 */ tick(s,UINT32_C(0x2329f1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2329f6): { /* je 0x2329fe */ tick(s,UINT32_C(0x2329f6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2329fe))&65535u));return;} }
case UINT32_C(0x2329f8): { /* inc word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2329f8),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2329fb): { /* jmp 0x2329e2 */ if(rd(s,UINT32_C(0x2329fb),16)==0x9090){record_tick(s,UINT32_C(0x2329fb));record_tick(s,UINT32_C(0x2329fc));s->ip=UINT32_C(0x2329fd);return;}tick(s,UINT32_C(0x2329fb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2329e2))&65535u));return; }
case UINT32_C(0x2329fd): { /* nop  */ tick(s,UINT32_C(0x2329fd),1);  }
case UINT32_C(0x2329fe): { /* mov bx, ax */ tick(s,UINT32_C(0x2329fe),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a00): { /* shl bx, 1 */ tick(s,UINT32_C(0x232a00),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a02): { /* add bx, ax */ tick(s,UINT32_C(0x232a02),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a04): { /* shl bx, 2 */ tick(s,UINT32_C(0x232a04),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a07): { /* add bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232a07),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a0a): { /* mov byte ptr es:[bx + 8], 0 */ tick(s,UINT32_C(0x232a0a),5); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x232a0f): { /* mov word ptr es:[bx + 0xc], 1 */ tick(s,UINT32_C(0x232a0f),6); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x232a15): { /* mov word ptr es:[bx + 0xe], 0 */ tick(s,UINT32_C(0x232a15),6); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x232a1b): { /* inc word ptr [bp - 0xa] */ tick(s,UINT32_C(0x232a1b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x232a1e): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x232a1e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a21): { /* mov ax, bx */ tick(s,UINT32_C(0x232a21),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a23): { /* shl bx, 1 */ tick(s,UINT32_C(0x232a23),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a25): { /* add bx, ax */ tick(s,UINT32_C(0x232a25),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a27): { /* shl bx, 2 */ tick(s,UINT32_C(0x232a27),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a2a): { /* add bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232a2a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a2d): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232a2d),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x232a30): { /* mov byte ptr es:[bx + 8], 0xc */ tick(s,UINT32_C(0x232a30),5); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x232a35): { /* mov word ptr es:[bx + 0xc], 1 */ tick(s,UINT32_C(0x232a35),6); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x232a3b): { /* mov word ptr es:[bx + 0xe], 0 */ tick(s,UINT32_C(0x232a3b),6); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x232a41): { /* mov si, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x232a41),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a44): { /* inc si */ tick(s,UINT32_C(0x232a44),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a45): { /* mov word ptr [bp - 0xa], si */ tick(s,UINT32_C(0x232a45),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232a48): { /* mov ax, si */ tick(s,UINT32_C(0x232a48),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a4a): { /* shl si, 1 */ tick(s,UINT32_C(0x232a4a),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a4c): { /* add si, ax */ tick(s,UINT32_C(0x232a4c),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a4e): { /* shl si, 2 */ tick(s,UINT32_C(0x232a4e),3); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a51): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232a51),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232a54): { /* mov byte ptr es:[bx + si + 8], 8 */ tick(s,UINT32_C(0x232a54),5); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x232a59): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232a59),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232a5c): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x232a5c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x232a61): { /* jne 0x232a70 */ tick(s,UINT32_C(0x232a61),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232a70))&65535u));return;} }
case UINT32_C(0x232a63): { /* mov es, word ptr [0x6bba] */ tick(s,UINT32_C(0x232a63),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bba))&65535u)),16)); }
case UINT32_C(0x232a67): { /* mov byte ptr es:[0xa41], 1 */ tick(s,UINT32_C(0x232a67),6); wr(s,(sb(s,0)+((UINT32_C(0xa41))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x232a6d): { /* jmp 0x232acd */ if(rd(s,UINT32_C(0x232a6d),16)==0x9090){record_tick(s,UINT32_C(0x232a6d));record_tick(s,UINT32_C(0x232a6e));s->ip=UINT32_C(0x232a6f);return;}tick(s,UINT32_C(0x232a6d),2); s->ip=(sb(s,CS)+((UINT32_C(0x232acd))&65535u));return; }
case UINT32_C(0x232a6f): { /* nop  */ tick(s,UINT32_C(0x232a6f),1);  }
case UINT32_C(0x232a70): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x232a70),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x232a75): { /* jne 0x232a84 */ tick(s,UINT32_C(0x232a75),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232a84))&65535u));return;} }
case UINT32_C(0x232a77): { /* mov es, word ptr [0x6bbc] */ tick(s,UINT32_C(0x232a77),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbc))&65535u)),16)); }
case UINT32_C(0x232a7b): { /* mov byte ptr es:[0x46], 1 */ tick(s,UINT32_C(0x232a7b),6); wr(s,(sb(s,0)+((UINT32_C(0x46))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x232a81): { /* jmp 0x232acd */ if(rd(s,UINT32_C(0x232a81),16)==0x9090){record_tick(s,UINT32_C(0x232a81));record_tick(s,UINT32_C(0x232a82));s->ip=UINT32_C(0x232a83);return;}tick(s,UINT32_C(0x232a81),2); s->ip=(sb(s,CS)+((UINT32_C(0x232acd))&65535u));return; }
case UINT32_C(0x232a83): { /* nop  */ tick(s,UINT32_C(0x232a83),1);  }
case UINT32_C(0x232a84): { /* mov ax, bx */ tick(s,UINT32_C(0x232a84),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a86): { /* mov dx, es */ tick(s,UINT32_C(0x232a86),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a88): { /* add ax, 8 */ tick(s,UINT32_C(0x232a88),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a8b): { /* push dx */ tick(s,UINT32_C(0x232a8b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232a8c): { /* push ax */ tick(s,UINT32_C(0x232a8c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232a8d): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x232a8d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a92),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232a92): { /* add sp, 4 */ tick(s,UINT32_C(0x232a92),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232a95): { /* or al, al */ tick(s,UINT32_C(0x232a95),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232a97): { /* jne 0x232aa6 */ tick(s,UINT32_C(0x232a97),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232aa6))&65535u));return;} }
case UINT32_C(0x232a99): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x232a99),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x232a9d): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x232a9d),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x232aa3): { /* jmp 0x232acd */ if(rd(s,UINT32_C(0x232aa3),16)==0x9090){record_tick(s,UINT32_C(0x232aa3));record_tick(s,UINT32_C(0x232aa4));s->ip=UINT32_C(0x232aa5);return;}tick(s,UINT32_C(0x232aa3),2); s->ip=(sb(s,CS)+((UINT32_C(0x232acd))&65535u));return; }
case UINT32_C(0x232aa5): { /* nop  */ tick(s,UINT32_C(0x232aa5),1);  }
case UINT32_C(0x232aa6): { /* cmp word ptr [bp - 0xc], -1 */ tick(s,UINT32_C(0x232aa6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x232aaa): { /* jl 0x232ac2 */ tick(s,UINT32_C(0x232aaa),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x232ac2))&65535u));return;} }
case UINT32_C(0x232aac): { /* jg 0x232ab4 */ tick(s,UINT32_C(0x232aac),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x232ab4))&65535u));return;} }
case UINT32_C(0x232aae): { /* cmp word ptr [bp - 0xe], -0x80 */ tick(s,UINT32_C(0x232aae),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x232ab2): { /* jb 0x232ac2 */ tick(s,UINT32_C(0x232ab2),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x232ac2))&65535u));return;} }
case UINT32_C(0x232ab4): { /* cmp word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x232ab4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x232ab8): { /* jl 0x232acd */ tick(s,UINT32_C(0x232ab8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x232acd))&65535u));return;} }
case UINT32_C(0x232aba): { /* jg 0x232ac2 */ tick(s,UINT32_C(0x232aba),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x232ac2))&65535u));return;} }
case UINT32_C(0x232abc): { /* cmp word ptr [bp - 0xe], 0x7f */ tick(s,UINT32_C(0x232abc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x232ac0): { /* jbe 0x232acd */ tick(s,UINT32_C(0x232ac0),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x232acd))&65535u));return;} }
case UINT32_C(0x232ac2): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x232ac2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x232ac6): { /* mov word ptr es:[0x96], 0x66 */ tick(s,UINT32_C(0x232ac6),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x66),16); }
case UINT32_C(0x232acd): { /* mov al, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x232acd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232ad0): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232ad0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232ad4): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232ad4),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232ad9): { /* sub bh, bh */ tick(s,UINT32_C(0x232ad9),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232adb): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232adb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232adf): { /* mov byte ptr es:[bx + 0x93b], al */ tick(s,UINT32_C(0x232adf),5); wr(s,(sb(s,0)+((UINT32_C(0x93b) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232ae4): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x232ae4),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x232ae7): { /* nop  */ tick(s,UINT32_C(0x232ae7),1);  }
case UINT32_C(0x232ae8): { /* mov byte ptr [bp - 4], 7 */ tick(s,UINT32_C(0x232ae8),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x232aec): { /* mov byte ptr [bp - 2], 4 */ tick(s,UINT32_C(0x232aec),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),8); }
case UINT32_C(0x232af0): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x232af0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x232af4): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x232af4),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232af9): { /* mov ax, bx */ tick(s,UINT32_C(0x232af9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232afb): { /* sub bh, bh */ tick(s,UINT32_C(0x232afb),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232afd): { /* mov es, word ptr [0x6bda] */ tick(s,UINT32_C(0x232afd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bda))&65535u)),16)); }
case UINT32_C(0x232b01): { /* mov cl, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x232b01),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232b06): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232b06),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232b0a): { /* add byte ptr es:[0x2d4f], cl */ tick(s,UINT32_C(0x232b0a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x232b0f): { /* or al, al */ tick(s,UINT32_C(0x232b0f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232b11): { /* jne 0x232b18 */ tick(s,UINT32_C(0x232b11),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232b18))&65535u));return;} }
case UINT32_C(0x232b13): { /* inc byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232b13),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x232b18): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232b18),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232b1b): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232b1b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232b1e): { /* push cs */ tick(s,UINT32_C(0x232b1e),1); push(s,s->seg[1],16); }
case UINT32_C(0x232b1f): { /* call 0x230296 */ tick(s,UINT32_C(0x232b1f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x230296))&65535u));push(s,UINT32_C(0x2b22),16);s->ip=target;return; }
case UINT32_C(0x232b22): { /* add sp, 4 */ tick(s,UINT32_C(0x232b22),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232b25): { /* or al, al */ tick(s,UINT32_C(0x232b25),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232b27): { /* je 0x232b2c */ tick(s,UINT32_C(0x232b27),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232b2c))&65535u));return;} }
case UINT32_C(0x232b29): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x232b29),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x232b2c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232b2c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232b2f): { /* cmp byte ptr es:[bx + 6], 0x60 */ tick(s,UINT32_C(0x232b2f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x60),v=alu(s,2,a,b,8); }
case UINT32_C(0x232b34): { /* jne 0x232b52 */ tick(s,UINT32_C(0x232b34),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232b52))&65535u));return;} }
case UINT32_C(0x232b36): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x232b36),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x232b3a): { /* cmp byte ptr es:[0x1782], 3 */ tick(s,UINT32_C(0x232b3a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x232b40): { /* jae 0x232b52 */ tick(s,UINT32_C(0x232b40),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x232b52))&65535u));return;} }
case UINT32_C(0x232b42): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x232b42),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x232b46): { /* mov word ptr es:[0x96], 0x64 */ tick(s,UINT32_C(0x232b46),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x64),16); }
case UINT32_C(0x232b4d): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x232b4d),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x232b50): { /* jmp 0x232bb8 */ if(rd(s,UINT32_C(0x232b50),16)==0x9090){record_tick(s,UINT32_C(0x232b50));record_tick(s,UINT32_C(0x232b51));s->ip=UINT32_C(0x232b52);return;}tick(s,UINT32_C(0x232b50),2); s->ip=(sb(s,CS)+((UINT32_C(0x232bb8))&65535u));return; }
case UINT32_C(0x232b52): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x232b52),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x232b56): { /* cmp byte ptr es:[0x1782], 3 */ tick(s,UINT32_C(0x232b56),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x232b5c): { /* jb 0x232bb8 */ tick(s,UINT32_C(0x232b5c),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x232bb8))&65535u));return;} }
case UINT32_C(0x232b5e): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232b5e),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x232b61): { /* cmp byte ptr es:[bx + 6], 0x60 */ tick(s,UINT32_C(0x232b61),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x60),v=alu(s,2,a,b,8); }
case UINT32_C(0x232b66): { /* je 0x232b78 */ tick(s,UINT32_C(0x232b66),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232b78))&65535u));return;} }
case UINT32_C(0x232b68): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x232b68),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x232b6c): { /* mov word ptr es:[0x96], 0x5f */ tick(s,UINT32_C(0x232b6c),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x5f),16); }
case UINT32_C(0x232b73): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x232b73),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x232b76): { /* jmp 0x232bb8 */ if(rd(s,UINT32_C(0x232b76),16)==0x9090){record_tick(s,UINT32_C(0x232b76));record_tick(s,UINT32_C(0x232b77));s->ip=UINT32_C(0x232b78);return;}tick(s,UINT32_C(0x232b76),2); s->ip=(sb(s,CS)+((UINT32_C(0x232bb8))&65535u));return; }
case UINT32_C(0x232b78): { /* cmp byte ptr es:[bx + 0x14], 0xa */ tick(s,UINT32_C(0x232b78),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x232b7d): { /* jne 0x232bb8 */ tick(s,UINT32_C(0x232b7d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232bb8))&65535u));return;} }
case UINT32_C(0x232b7f): { /* lcall 0x1c0, 0xc */ tick(s,UINT32_C(0x232b7f),5); uint32_t selector=UINT32_C(0x1c0),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b84),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232b84): { /* sub ah, ah */ tick(s,UINT32_C(0x232b84),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232b86): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x232b86),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x232b8a): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x232b8a),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232b8e): { /* cmp ax, 0x60 */ tick(s,UINT32_C(0x232b8e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x232b91): { /* je 0x232b96 */ tick(s,UINT32_C(0x232b91),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232b96))&65535u));return;} }
case UINT32_C(0x232b93): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x232b93),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x232b96): { /* mov word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x232b96),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x232b9d): { /* mov es, word ptr [0x6be0] */ tick(s,UINT32_C(0x232b9d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be0))&65535u)),16)); }
case UINT32_C(0x232ba1): { /* cmp word ptr es:[0x44], 0 */ tick(s,UINT32_C(0x232ba1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x44))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x232ba7): { /* je 0x232bb8 */ tick(s,UINT32_C(0x232ba7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232bb8))&65535u));return;} }
case UINT32_C(0x232ba9): { /* mov al, byte ptr es:[0x44] */ tick(s,UINT32_C(0x232ba9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x44))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232bad): { /* sub ah, ah */ tick(s,UINT32_C(0x232bad),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232baf): { /* push ax */ tick(s,UINT32_C(0x232baf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232bb0): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x232bb0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2bb5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232bb5): { /* add sp, 2 */ tick(s,UINT32_C(0x232bb5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232bb8): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x232bb8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x232bbc): { /* cmp byte ptr es:[0x1782], 0 */ tick(s,UINT32_C(0x232bbc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x232bc2): { /* je 0x232bc7 */ tick(s,UINT32_C(0x232bc2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232bc7))&65535u));return;} }
case UINT32_C(0x232bc4): { /* jmp 0x232c7e */ tick(s,UINT32_C(0x232bc4),3); s->ip=(sb(s,CS)+((UINT32_C(0x232c7e))&65535u));return; }
case UINT32_C(0x232bc7): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232bc7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232bcb): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232bcb),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232bd0): { /* sub bh, bh */ tick(s,UINT32_C(0x232bd0),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232bd2): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232bd2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232bd6): { /* mov byte ptr es:[bx + 0x93a], bh */ tick(s,UINT32_C(0x232bd6),5); wr(s,(sb(s,0)+((UINT32_C(0x93a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x232bdb): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232bdb),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232bde): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232bde),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232be1): { /* push 0 */ tick(s,UINT32_C(0x232be1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232be3): { /* push 1 */ tick(s,UINT32_C(0x232be3),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x232be5): { /* push 2 */ tick(s,UINT32_C(0x232be5),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x232be7): { /* push 0 */ tick(s,UINT32_C(0x232be7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232be9): { /* push 0 */ tick(s,UINT32_C(0x232be9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232beb): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232beb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232bef): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232bef),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232bf3): { /* sub ah, ah */ tick(s,UINT32_C(0x232bf3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232bf5): { /* dec ax */ tick(s,UINT32_C(0x232bf5),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232bf6): { /* push ax */ tick(s,UINT32_C(0x232bf6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232bf7): { /* push cs */ tick(s,UINT32_C(0x232bf7),1); push(s,s->seg[1],16); }
case UINT32_C(0x232bf8): { /* call 0x23000a */ tick(s,UINT32_C(0x232bf8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x2bfb),16);s->ip=target;return; }
case UINT32_C(0x232bfb): { /* add sp, 0x10 */ tick(s,UINT32_C(0x232bfb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232bfe): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232bfe),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232c01): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232c01),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232c04): { /* push 1 */ tick(s,UINT32_C(0x232c04),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x232c06): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232c06),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232c09): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x232c09),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232c0d): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x232c0d),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232c11): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232c11),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232c15): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232c15),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232c19): { /* sub ah, ah */ tick(s,UINT32_C(0x232c19),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232c1b): { /* dec ax */ tick(s,UINT32_C(0x232c1b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232c1c): { /* push ax */ tick(s,UINT32_C(0x232c1c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232c1d): { /* push 1 */ tick(s,UINT32_C(0x232c1d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x232c1f): { /* push cs */ tick(s,UINT32_C(0x232c1f),1); push(s,s->seg[1],16); }
case UINT32_C(0x232c20): { /* call 0x2301c6 */ tick(s,UINT32_C(0x232c20),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x2c23),16);s->ip=target;return; }
case UINT32_C(0x232c23): { /* add sp, 0xe */ tick(s,UINT32_C(0x232c23),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232c26): { /* or al, al */ tick(s,UINT32_C(0x232c26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232c28): { /* je 0x232c2c */ tick(s,UINT32_C(0x232c28),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232c2c))&65535u));return;} }
case UINT32_C(0x232c2a): { /* jmp 0x232c7a */ if(rd(s,UINT32_C(0x232c2a),16)==0x9090){record_tick(s,UINT32_C(0x232c2a));record_tick(s,UINT32_C(0x232c2b));s->ip=UINT32_C(0x232c2c);return;}tick(s,UINT32_C(0x232c2a),2); s->ip=(sb(s,CS)+((UINT32_C(0x232c7a))&65535u));return; }
case UINT32_C(0x232c2c): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232c2c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232c2f): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232c2f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232c32): { /* add ax, 8 */ tick(s,UINT32_C(0x232c32),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232c35): { /* push dx */ tick(s,UINT32_C(0x232c35),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232c36): { /* push ax */ tick(s,UINT32_C(0x232c36),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232c37): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x232c37),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c3c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232c3c): { /* add sp, 4 */ tick(s,UINT32_C(0x232c3c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232c3f): { /* or al, al */ tick(s,UINT32_C(0x232c3f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232c41): { /* jne 0x232c50 */ tick(s,UINT32_C(0x232c41),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232c50))&65535u));return;} }
case UINT32_C(0x232c43): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x232c43),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x232c47): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x232c47),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x232c4d): { /* jmp 0x232c7a */ if(rd(s,UINT32_C(0x232c4d),16)==0x9090){record_tick(s,UINT32_C(0x232c4d));record_tick(s,UINT32_C(0x232c4e));s->ip=UINT32_C(0x232c4f);return;}tick(s,UINT32_C(0x232c4d),2); s->ip=(sb(s,CS)+((UINT32_C(0x232c7a))&65535u));return; }
case UINT32_C(0x232c4f): { /* nop  */ tick(s,UINT32_C(0x232c4f),1);  }
case UINT32_C(0x232c50): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232c50),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232c53): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x232c53),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232c57): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x232c57),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232c5b): { /* mov cx, ax */ tick(s,UINT32_C(0x232c5b),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232c5d): { /* mov bx, dx */ tick(s,UINT32_C(0x232c5d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232c5f): { /* or al, 0xff */ tick(s,UINT32_C(0x232c5f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232c61): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x232c61),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x232c64): { /* jne 0x232c6a */ tick(s,UINT32_C(0x232c64),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232c6a))&65535u));return;} }
case UINT32_C(0x232c66): { /* cmp dx, ax */ tick(s,UINT32_C(0x232c66),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x232c68): { /* je 0x232c7a */ tick(s,UINT32_C(0x232c68),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232c7a))&65535u));return;} }
case UINT32_C(0x232c6a): { /* sub cl, cl */ tick(s,UINT32_C(0x232c6a),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232c6c): { /* or bx, cx */ tick(s,UINT32_C(0x232c6c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232c6e): { /* je 0x232c7a */ tick(s,UINT32_C(0x232c6e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232c7a))&65535u));return;} }
case UINT32_C(0x232c70): { /* push 0x65 */ tick(s,UINT32_C(0x232c70),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x232c72): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x232c72),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c77),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232c77): { /* add sp, 2 */ tick(s,UINT32_C(0x232c77),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232c7a): { /* jmp 0x232e1a */ tick(s,UINT32_C(0x232c7a),3); s->ip=(sb(s,CS)+((UINT32_C(0x232e1a))&65535u));return; }
case UINT32_C(0x232c7d): { /* nop  */ tick(s,UINT32_C(0x232c7d),1);  }
case UINT32_C(0x232c7e): { /* cmp byte ptr es:[0x1782], 1 */ tick(s,UINT32_C(0x232c7e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x232c84): { /* je 0x232c89 */ tick(s,UINT32_C(0x232c84),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232c89))&65535u));return;} }
case UINT32_C(0x232c86): { /* jmp 0x232d2e */ tick(s,UINT32_C(0x232c86),3); s->ip=(sb(s,CS)+((UINT32_C(0x232d2e))&65535u));return; }
case UINT32_C(0x232c89): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232c89),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232c8c): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232c8c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232c8f): { /* push 0 */ tick(s,UINT32_C(0x232c8f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232c91): { /* push 2 */ tick(s,UINT32_C(0x232c91),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x232c93): { /* push 2 */ tick(s,UINT32_C(0x232c93),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x232c95): { /* push 0 */ tick(s,UINT32_C(0x232c95),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232c97): { /* push 0 */ tick(s,UINT32_C(0x232c97),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232c99): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232c99),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232c9d): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232c9d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232ca1): { /* sub ah, ah */ tick(s,UINT32_C(0x232ca1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232ca3): { /* dec ax */ tick(s,UINT32_C(0x232ca3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232ca4): { /* dec ax */ tick(s,UINT32_C(0x232ca4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232ca5): { /* push ax */ tick(s,UINT32_C(0x232ca5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232ca6): { /* push cs */ tick(s,UINT32_C(0x232ca6),1); push(s,s->seg[1],16); }
case UINT32_C(0x232ca7): { /* call 0x23000a */ tick(s,UINT32_C(0x232ca7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x2caa),16);s->ip=target;return; }
case UINT32_C(0x232caa): { /* add sp, 0x10 */ tick(s,UINT32_C(0x232caa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232cad): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232cad),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232cb0): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232cb0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232cb3): { /* push 1 */ tick(s,UINT32_C(0x232cb3),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x232cb5): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232cb5),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232cb8): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x232cb8),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232cbc): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x232cbc),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232cc0): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232cc0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232cc4): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232cc4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232cc8): { /* sub ah, ah */ tick(s,UINT32_C(0x232cc8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232cca): { /* dec ax */ tick(s,UINT32_C(0x232cca),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232ccb): { /* dec ax */ tick(s,UINT32_C(0x232ccb),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232ccc): { /* push ax */ tick(s,UINT32_C(0x232ccc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232ccd): { /* push 2 */ tick(s,UINT32_C(0x232ccd),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x232ccf): { /* push cs */ tick(s,UINT32_C(0x232ccf),1); push(s,s->seg[1],16); }
case UINT32_C(0x232cd0): { /* call 0x2301c6 */ tick(s,UINT32_C(0x232cd0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x2cd3),16);s->ip=target;return; }
case UINT32_C(0x232cd3): { /* add sp, 0xe */ tick(s,UINT32_C(0x232cd3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232cd6): { /* or al, al */ tick(s,UINT32_C(0x232cd6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232cd8): { /* je 0x232cdc */ tick(s,UINT32_C(0x232cd8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232cdc))&65535u));return;} }
case UINT32_C(0x232cda): { /* jmp 0x232d2b */ if(rd(s,UINT32_C(0x232cda),16)==0x9090){record_tick(s,UINT32_C(0x232cda));record_tick(s,UINT32_C(0x232cdb));s->ip=UINT32_C(0x232cdc);return;}tick(s,UINT32_C(0x232cda),2); s->ip=(sb(s,CS)+((UINT32_C(0x232d2b))&65535u));return; }
case UINT32_C(0x232cdc): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232cdc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232cdf): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232cdf),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232ce2): { /* add ax, 8 */ tick(s,UINT32_C(0x232ce2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232ce5): { /* push dx */ tick(s,UINT32_C(0x232ce5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232ce6): { /* push ax */ tick(s,UINT32_C(0x232ce6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232ce7): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x232ce7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2cec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232cec): { /* add sp, 4 */ tick(s,UINT32_C(0x232cec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232cef): { /* or al, al */ tick(s,UINT32_C(0x232cef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232cf1): { /* jne 0x232d00 */ tick(s,UINT32_C(0x232cf1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232d00))&65535u));return;} }
case UINT32_C(0x232cf3): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x232cf3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x232cf7): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x232cf7),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x232cfd): { /* jmp 0x232d2b */ if(rd(s,UINT32_C(0x232cfd),16)==0x9090){record_tick(s,UINT32_C(0x232cfd));record_tick(s,UINT32_C(0x232cfe));s->ip=UINT32_C(0x232cff);return;}tick(s,UINT32_C(0x232cfd),2); s->ip=(sb(s,CS)+((UINT32_C(0x232d2b))&65535u));return; }
case UINT32_C(0x232cff): { /* nop  */ tick(s,UINT32_C(0x232cff),1);  }
case UINT32_C(0x232d00): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232d00),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232d03): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x232d03),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232d07): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x232d07),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232d0b): { /* mov cx, ax */ tick(s,UINT32_C(0x232d0b),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232d0d): { /* mov bx, dx */ tick(s,UINT32_C(0x232d0d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232d0f): { /* or ax, 0xffff */ tick(s,UINT32_C(0x232d0f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232d12): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x232d12),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x232d15): { /* jne 0x232d1b */ tick(s,UINT32_C(0x232d15),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232d1b))&65535u));return;} }
case UINT32_C(0x232d17): { /* cmp dx, ax */ tick(s,UINT32_C(0x232d17),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x232d19): { /* je 0x232d2b */ tick(s,UINT32_C(0x232d19),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232d2b))&65535u));return;} }
case UINT32_C(0x232d1b): { /* test bx, 0xffff */ tick(s,UINT32_C(0x232d1b),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,4,a,b,16); }
case UINT32_C(0x232d1f): { /* je 0x232d2b */ tick(s,UINT32_C(0x232d1f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232d2b))&65535u));return;} }
case UINT32_C(0x232d21): { /* push 0x65 */ tick(s,UINT32_C(0x232d21),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x232d23): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x232d23),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d28),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232d28): { /* add sp, 2 */ tick(s,UINT32_C(0x232d28),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232d2b): { /* jmp 0x232e1a */ tick(s,UINT32_C(0x232d2b),3); s->ip=(sb(s,CS)+((UINT32_C(0x232e1a))&65535u));return; }
case UINT32_C(0x232d2e): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x232d2e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x232d34): { /* je 0x232d39 */ tick(s,UINT32_C(0x232d34),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232d39))&65535u));return;} }
case UINT32_C(0x232d36): { /* jmp 0x232dc4 */ tick(s,UINT32_C(0x232d36),3); s->ip=(sb(s,CS)+((UINT32_C(0x232dc4))&65535u));return; }
case UINT32_C(0x232d39): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232d39),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232d3c): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232d3c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232d3f): { /* push 0 */ tick(s,UINT32_C(0x232d3f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232d41): { /* push 4 */ tick(s,UINT32_C(0x232d41),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x232d43): { /* push 2 */ tick(s,UINT32_C(0x232d43),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x232d45): { /* push 0 */ tick(s,UINT32_C(0x232d45),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232d47): { /* push 0 */ tick(s,UINT32_C(0x232d47),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x232d49): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232d49),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232d4d): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232d4d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232d51): { /* sub ah, ah */ tick(s,UINT32_C(0x232d51),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232d53): { /* sub ax, 4 */ tick(s,UINT32_C(0x232d53),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232d56): { /* push ax */ tick(s,UINT32_C(0x232d56),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232d57): { /* push cs */ tick(s,UINT32_C(0x232d57),1); push(s,s->seg[1],16); }
case UINT32_C(0x232d58): { /* call 0x23000a */ tick(s,UINT32_C(0x232d58),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x2d5b),16);s->ip=target;return; }
case UINT32_C(0x232d5b): { /* add sp, 0x10 */ tick(s,UINT32_C(0x232d5b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232d5e): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232d5e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232d61): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232d61),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232d64): { /* push 1 */ tick(s,UINT32_C(0x232d64),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x232d66): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232d66),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232d69): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x232d69),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232d6d): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x232d6d),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x232d71): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232d71),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232d75): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232d75),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232d79): { /* sub ah, ah */ tick(s,UINT32_C(0x232d79),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232d7b): { /* sub ax, 4 */ tick(s,UINT32_C(0x232d7b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232d7e): { /* push ax */ tick(s,UINT32_C(0x232d7e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232d7f): { /* push 4 */ tick(s,UINT32_C(0x232d7f),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x232d81): { /* push cs */ tick(s,UINT32_C(0x232d81),1); push(s,s->seg[1],16); }
case UINT32_C(0x232d82): { /* call 0x2301c6 */ tick(s,UINT32_C(0x232d82),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x2d85),16);s->ip=target;return; }
case UINT32_C(0x232d85): { /* add sp, 0xe */ tick(s,UINT32_C(0x232d85),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232d88): { /* or al, al */ tick(s,UINT32_C(0x232d88),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232d8a): { /* je 0x232d90 */ tick(s,UINT32_C(0x232d8a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232d90))&65535u));return;} }
case UINT32_C(0x232d8c): { /* jmp 0x232dc2 */ if(rd(s,UINT32_C(0x232d8c),16)==0x9090){record_tick(s,UINT32_C(0x232d8c));record_tick(s,UINT32_C(0x232d8d));s->ip=UINT32_C(0x232d8e);return;}tick(s,UINT32_C(0x232d8c),2); s->ip=(sb(s,CS)+((UINT32_C(0x232dc2))&65535u));return; }
case UINT32_C(0x232d8e): { /* nop  */ tick(s,UINT32_C(0x232d8e),1);  }
case UINT32_C(0x232d8f): { /* nop  */ tick(s,UINT32_C(0x232d8f),1);  }
case UINT32_C(0x232d90): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x232d90),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232d93): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x232d93),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232d96): { /* add ax, 8 */ tick(s,UINT32_C(0x232d96),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232d99): { /* push dx */ tick(s,UINT32_C(0x232d99),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232d9a): { /* push ax */ tick(s,UINT32_C(0x232d9a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232d9b): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x232d9b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2da0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232da0): { /* add sp, 4 */ tick(s,UINT32_C(0x232da0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232da3): { /* or al, al */ tick(s,UINT32_C(0x232da3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232da5): { /* jne 0x232db4 */ tick(s,UINT32_C(0x232da5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232db4))&65535u));return;} }
case UINT32_C(0x232da7): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x232da7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x232dab): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x232dab),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x232db1): { /* jmp 0x232dc2 */ if(rd(s,UINT32_C(0x232db1),16)==0x9090){record_tick(s,UINT32_C(0x232db1));record_tick(s,UINT32_C(0x232db2));s->ip=UINT32_C(0x232db3);return;}tick(s,UINT32_C(0x232db1),2); s->ip=(sb(s,CS)+((UINT32_C(0x232dc2))&65535u));return; }
case UINT32_C(0x232db3): { /* nop  */ tick(s,UINT32_C(0x232db3),1);  }
case UINT32_C(0x232db4): { /* jmp 0x232dc2 */ if(rd(s,UINT32_C(0x232db4),16)==0x9090){record_tick(s,UINT32_C(0x232db4));record_tick(s,UINT32_C(0x232db5));s->ip=UINT32_C(0x232db6);return;}tick(s,UINT32_C(0x232db4),2); s->ip=(sb(s,CS)+((UINT32_C(0x232dc2))&65535u));return; }
case UINT32_C(0x232db6): { /* jmp 0x232dc2 */ if(rd(s,UINT32_C(0x232db6),16)==0x9090){record_tick(s,UINT32_C(0x232db6));record_tick(s,UINT32_C(0x232db7));s->ip=UINT32_C(0x232db8);return;}tick(s,UINT32_C(0x232db6),2); s->ip=(sb(s,CS)+((UINT32_C(0x232dc2))&65535u));return; }
case UINT32_C(0x232db8): { /* push 0x65 */ tick(s,UINT32_C(0x232db8),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x232dba): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x232dba),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2dbf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232dbf): { /* add sp, 2 */ tick(s,UINT32_C(0x232dbf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232dc2): { /* jmp 0x232e1a */ if(rd(s,UINT32_C(0x232dc2),16)==0x9090){record_tick(s,UINT32_C(0x232dc2));record_tick(s,UINT32_C(0x232dc3));s->ip=UINT32_C(0x232dc4);return;}tick(s,UINT32_C(0x232dc2),2); s->ip=(sb(s,CS)+((UINT32_C(0x232e1a))&65535u));return; }
case UINT32_C(0x232dc4): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x232dc4),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x232dc8): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232dc8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232dcc): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232dcc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232dd0): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x232dd0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x232dd4): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x232dd4),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232dd9): { /* sub bh, bh */ tick(s,UINT32_C(0x232dd9),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232ddb): { /* mov es, word ptr [0x6bda] */ tick(s,UINT32_C(0x232ddb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bda))&65535u)),16)); }
case UINT32_C(0x232ddf): { /* sub al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x232ddf),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232de4): { /* mov byte ptr [bp - 0xe], al */ tick(s,UINT32_C(0x232de4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232de7): { /* jmp 0x232df0 */ if(rd(s,UINT32_C(0x232de7),16)==0x9090){record_tick(s,UINT32_C(0x232de7));record_tick(s,UINT32_C(0x232de8));s->ip=UINT32_C(0x232de9);return;}tick(s,UINT32_C(0x232de7),2); s->ip=(sb(s,CS)+((UINT32_C(0x232df0))&65535u));return; }
case UINT32_C(0x232de9): { /* nop  */ tick(s,UINT32_C(0x232de9),1);  }
case UINT32_C(0x232dea): { /* inc byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x232dea),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x232ded): { /* inc byte ptr [bp - 0xa] */ tick(s,UINT32_C(0x232ded),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x232df0): { /* mov al, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x232df0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232df3): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232df3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232df7): { /* cmp byte ptr es:[0x2d4f], al */ tick(s,UINT32_C(0x232df7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x232dfc): { /* jbe 0x232e1a */ tick(s,UINT32_C(0x232dfc),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x232e1a))&65535u));return;} }
case UINT32_C(0x232dfe): { /* mov es, word ptr [0x6be2] */ tick(s,UINT32_C(0x232dfe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be2))&65535u)),16)); }
case UINT32_C(0x232e02): { /* mov bl, byte ptr [bp - 0xa] */ tick(s,UINT32_C(0x232e02),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232e05): { /* sub bh, bh */ tick(s,UINT32_C(0x232e05),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232e07): { /* mov cl, byte ptr es:[bx + 0x28e6] */ tick(s,UINT32_C(0x232e07),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28e6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232e0c): { /* mov bl, al */ tick(s,UINT32_C(0x232e0c),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232e0e): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232e0e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232e12): { /* mov byte ptr es:[bx + 0x93c], cl */ tick(s,UINT32_C(0x232e12),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232e17): { /* jmp 0x232dea */ if(rd(s,UINT32_C(0x232e17),16)==0x9090){record_tick(s,UINT32_C(0x232e17));record_tick(s,UINT32_C(0x232e18));s->ip=UINT32_C(0x232e19);return;}tick(s,UINT32_C(0x232e17),2); s->ip=(sb(s,CS)+((UINT32_C(0x232dea))&65535u));return; }
case UINT32_C(0x232e19): { /* nop  */ tick(s,UINT32_C(0x232e19),1);  }
case UINT32_C(0x232e1a): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x232e1a),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x232e1d): { /* nop  */ tick(s,UINT32_C(0x232e1d),1);  }
case UINT32_C(0x232e1e): { /* mov byte ptr [bp - 4], 7 */ tick(s,UINT32_C(0x232e1e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x232e22): { /* mov byte ptr [bp - 2], 3 */ tick(s,UINT32_C(0x232e22),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x232e26): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232e26),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232e29): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x232e29),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232e2d): { /* and ax, 0x180 */ tick(s,UINT32_C(0x232e2d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x180),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232e30): { /* cmp ax, 0x180 */ tick(s,UINT32_C(0x232e30),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x180),v=alu(s,2,a,b,16); }
case UINT32_C(0x232e33): { /* jne 0x232e4c */ tick(s,UINT32_C(0x232e33),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232e4c))&65535u));return;} }
case UINT32_C(0x232e35): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232e35),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232e39): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232e39),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232e3e): { /* sub bh, bh */ tick(s,UINT32_C(0x232e3e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232e40): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232e40),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232e44): { /* mov byte ptr es:[bx + 0x93c], 9 */ tick(s,UINT32_C(0x232e44),6); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x232e4a): { /* jmp 0x232e61 */ if(rd(s,UINT32_C(0x232e4a),16)==0x9090){record_tick(s,UINT32_C(0x232e4a));record_tick(s,UINT32_C(0x232e4b));s->ip=UINT32_C(0x232e4c);return;}tick(s,UINT32_C(0x232e4a),2); s->ip=(sb(s,CS)+((UINT32_C(0x232e61))&65535u));return; }
case UINT32_C(0x232e4c): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232e4c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232e50): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232e50),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232e55): { /* sub bh, bh */ tick(s,UINT32_C(0x232e55),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232e57): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232e57),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232e5b): { /* mov byte ptr es:[bx + 0x93c], 1 */ tick(s,UINT32_C(0x232e5b),6); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x232e61): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232e61),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232e64): { /* mov al, byte ptr es:[bx + 4] */ tick(s,UINT32_C(0x232e64),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232e68): { /* shl al, 4 */ tick(s,UINT32_C(0x232e68),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232e6b): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232e6b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232e6f): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232e6f),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232e74): { /* sub bh, bh */ tick(s,UINT32_C(0x232e74),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232e76): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232e76),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232e7a): { /* or byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x232e7a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x232e7f): { /* les si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232e7f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232e82): { /* mov al, byte ptr es:[si + 5] */ tick(s,UINT32_C(0x232e82),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x5) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232e86): { /* and al, 6 */ tick(s,UINT32_C(0x232e86),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232e88): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232e88),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232e8c): { /* or byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x232e8c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x232e91): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232e91),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232e95): { /* inc byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232e95),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x232e9a): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232e9a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232e9d): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x232e9d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232ea1): { /* and al, 0xc0 */ tick(s,UINT32_C(0x232ea1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232ea3): { /* shl al, 1 */ tick(s,UINT32_C(0x232ea3),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232ea5): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x232ea5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x232ea9): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232ea9),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232eae): { /* mov cx, bx */ tick(s,UINT32_C(0x232eae),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232eb0): { /* sub bh, bh */ tick(s,UINT32_C(0x232eb0),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232eb2): { /* mov dx, es */ tick(s,UINT32_C(0x232eb2),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232eb4): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232eb4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232eb8): { /* mov byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x232eb8),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232ebd): { /* les si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232ebd),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232ec0): { /* mov al, byte ptr es:[si + 4] */ tick(s,UINT32_C(0x232ec0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232ec4): { /* and al, 0x40 */ tick(s,UINT32_C(0x232ec4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232ec6): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232ec6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232eca): { /* or byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x232eca),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x232ecf): { /* mov byte ptr [bp - 0xe], cl */ tick(s,UINT32_C(0x232ecf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x232ed2): { /* mov es, dx */ tick(s,UINT32_C(0x232ed2),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x232ed4): { /* inc byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x232ed4),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x232ed9): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232ed9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232edc): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x232edc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x232ee1): { /* je 0x232eea */ tick(s,UINT32_C(0x232ee1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232eea))&65535u));return;} }
case UINT32_C(0x232ee3): { /* cmp byte ptr es:[bx + 7], 0x1e */ tick(s,UINT32_C(0x232ee3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x232ee8): { /* jne 0x232ef8 */ tick(s,UINT32_C(0x232ee8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232ef8))&65535u));return;} }
case UINT32_C(0x232eea): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x232eea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x232eee): { /* mov word ptr es:[0x96], 0x1e */ tick(s,UINT32_C(0x232eee),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x1e),16); }
case UINT32_C(0x232ef5): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x232ef5),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x232ef8): { /* cmp byte ptr es:[bx + 0x4ba], 1 */ tick(s,UINT32_C(0x232ef8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x232efe): { /* jne 0x232f12 */ tick(s,UINT32_C(0x232efe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232f12))&65535u));return;} }
case UINT32_C(0x232f00): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x232f00),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x232f04): { /* mov bl, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x232f04),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232f07): { /* sub bh, bh */ tick(s,UINT32_C(0x232f07),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x232f09): { /* or byte ptr es:[bx + 0x93c], 0x10 */ tick(s,UINT32_C(0x232f09),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x232f0f): { /* jmp 0x2334bf */ tick(s,UINT32_C(0x232f0f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2334bf))&65535u));return; }
case UINT32_C(0x232f12): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x232f12),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x232f17): { /* jne 0x232f40 */ tick(s,UINT32_C(0x232f17),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232f40))&65535u));return;} }
case UINT32_C(0x232f19): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x232f19),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232f1c): { /* push es */ tick(s,UINT32_C(0x232f1c),1); push(s,s->seg[0],16); }
case UINT32_C(0x232f1d): { /* push ax */ tick(s,UINT32_C(0x232f1d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232f1e): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x232f1e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f23),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232f23): { /* add sp, 4 */ tick(s,UINT32_C(0x232f23),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232f26): { /* or al, al */ tick(s,UINT32_C(0x232f26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232f28): { /* je 0x232f40 */ tick(s,UINT32_C(0x232f28),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232f40))&65535u));return;} }
case UINT32_C(0x232f2a): { /* mov es, word ptr [0x6bde] */ tick(s,UINT32_C(0x232f2a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bde))&65535u)),16)); }
case UINT32_C(0x232f2e): { /* cmp byte ptr es:[0x3420], 0 */ tick(s,UINT32_C(0x232f2e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x232f34): { /* jne 0x232f40 */ tick(s,UINT32_C(0x232f34),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232f40))&65535u));return;} }
case UINT32_C(0x232f36): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232f36),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232f39): { /* test byte ptr es:[bx + 2], 0x40 */ tick(s,UINT32_C(0x232f39),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x232f3e): { /* je 0x232f4d */ tick(s,UINT32_C(0x232f3e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232f4d))&65535u));return;} }
case UINT32_C(0x232f40): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232f40),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232f43): { /* test byte ptr es:[bx + 2], 0x40 */ tick(s,UINT32_C(0x232f43),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x232f48): { /* jne 0x232f4d */ tick(s,UINT32_C(0x232f48),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232f4d))&65535u));return;} }
case UINT32_C(0x232f4a): { /* jmp 0x2331ec */ tick(s,UINT32_C(0x232f4a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2331ec))&65535u));return; }
case UINT32_C(0x232f4d): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x232f4d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232f51): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x232f51),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232f55): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x232f55),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232f58): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x232f58),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232f5b): { /* cmp byte ptr es:[bx + 0x4ba], 0 */ tick(s,UINT32_C(0x232f5b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x232f61): { /* je 0x232f66 */ tick(s,UINT32_C(0x232f61),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232f66))&65535u));return;} }
case UINT32_C(0x232f63): { /* jmp 0x233039 */ tick(s,UINT32_C(0x232f63),3); s->ip=(sb(s,CS)+((UINT32_C(0x233039))&65535u));return; }
case UINT32_C(0x232f66): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x232f66),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x232f6b): { /* je 0x232f85 */ tick(s,UINT32_C(0x232f6b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232f85))&65535u));return;} }
case UINT32_C(0x232f6d): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x232f6d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x232f72): { /* je 0x232f85 */ tick(s,UINT32_C(0x232f72),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232f85))&65535u));return;} }
case UINT32_C(0x232f74): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x232f74),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232f77): { /* push es */ tick(s,UINT32_C(0x232f77),1); push(s,s->seg[0],16); }
case UINT32_C(0x232f78): { /* push ax */ tick(s,UINT32_C(0x232f78),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x232f79): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x232f79),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f7e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x232f7e): { /* add sp, 4 */ tick(s,UINT32_C(0x232f7e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232f81): { /* or al, al */ tick(s,UINT32_C(0x232f81),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x232f83): { /* jne 0x232fb4 */ tick(s,UINT32_C(0x232f83),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232fb4))&65535u));return;} }
case UINT32_C(0x232f85): { /* mov es, word ptr [0x6be4] */ tick(s,UINT32_C(0x232f85),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be4))&65535u)),16)); }
case UINT32_C(0x232f89): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x232f89),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x232f8f): { /* je 0x232fa8 */ tick(s,UINT32_C(0x232f8f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232fa8))&65535u));return;} }
case UINT32_C(0x232f91): { /* mov es, word ptr [0x6be6] */ tick(s,UINT32_C(0x232f91),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be6))&65535u)),16)); }
case UINT32_C(0x232f95): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x232f95),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x232f9b): { /* je 0x232fa8 */ tick(s,UINT32_C(0x232f9b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232fa8))&65535u));return;} }
case UINT32_C(0x232f9d): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232f9d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232fa0): { /* mov byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x232fa0),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x232fa6): { /* jmp 0x232fb1 */ if(rd(s,UINT32_C(0x232fa6),16)==0x9090){record_tick(s,UINT32_C(0x232fa6));record_tick(s,UINT32_C(0x232fa7));s->ip=UINT32_C(0x232fa8);return;}tick(s,UINT32_C(0x232fa6),2); s->ip=(sb(s,CS)+((UINT32_C(0x232fb1))&65535u));return; }
case UINT32_C(0x232fa8): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232fa8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232fab): { /* mov byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x232fab),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x232fb1): { /* jmp 0x233039 */ tick(s,UINT32_C(0x232fb1),3); s->ip=(sb(s,CS)+((UINT32_C(0x233039))&65535u));return; }
case UINT32_C(0x232fb4): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232fb4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232fb7): { /* cmp byte ptr es:[bx + 0x4bc], 2 */ tick(s,UINT32_C(0x232fb7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x232fbd): { /* je 0x232ff2 */ tick(s,UINT32_C(0x232fbd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232ff2))&65535u));return;} }
case UINT32_C(0x232fbf): { /* test byte ptr es:[bx + 2], 0x40 */ tick(s,UINT32_C(0x232fbf),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x232fc4): { /* jne 0x232ff2 */ tick(s,UINT32_C(0x232fc4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232ff2))&65535u));return;} }
case UINT32_C(0x232fc6): { /* test byte ptr es:[bx + 4], 0x40 */ tick(s,UINT32_C(0x232fc6),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x232fcb): { /* jne 0x232ff2 */ tick(s,UINT32_C(0x232fcb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x232ff2))&65535u));return;} }
case UINT32_C(0x232fcd): { /* cmp word ptr [bp - 8], -1 */ tick(s,UINT32_C(0x232fcd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x232fd1): { /* jl 0x232ff2 */ tick(s,UINT32_C(0x232fd1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x232ff2))&65535u));return;} }
case UINT32_C(0x232fd3): { /* jg 0x232fdb */ tick(s,UINT32_C(0x232fd3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x232fdb))&65535u));return;} }
case UINT32_C(0x232fd5): { /* cmp word ptr [bp - 0xa], -0x80 */ tick(s,UINT32_C(0x232fd5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x232fd9): { /* jb 0x232ff2 */ tick(s,UINT32_C(0x232fd9),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x232ff2))&65535u));return;} }
case UINT32_C(0x232fdb): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x232fdb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x232fdf): { /* jg 0x232ff2 */ tick(s,UINT32_C(0x232fdf),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x232ff2))&65535u));return;} }
case UINT32_C(0x232fe1): { /* jl 0x232fe9 */ tick(s,UINT32_C(0x232fe1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x232fe9))&65535u));return;} }
case UINT32_C(0x232fe3): { /* cmp word ptr [bp - 0xa], 0x7f */ tick(s,UINT32_C(0x232fe3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x232fe7): { /* ja 0x232ff2 */ tick(s,UINT32_C(0x232fe7),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x232ff2))&65535u));return;} }
case UINT32_C(0x232fe9): { /* mov byte ptr es:[bx + 0x4ba], 0 */ tick(s,UINT32_C(0x232fe9),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x232fef): { /* jmp 0x233039 */ if(rd(s,UINT32_C(0x232fef),16)==0x9090){record_tick(s,UINT32_C(0x232fef));record_tick(s,UINT32_C(0x232ff0));s->ip=UINT32_C(0x232ff1);return;}tick(s,UINT32_C(0x232fef),2); s->ip=(sb(s,CS)+((UINT32_C(0x233039))&65535u));return; }
case UINT32_C(0x232ff1): { /* nop  */ tick(s,UINT32_C(0x232ff1),1);  }
case UINT32_C(0x232ff2): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x232ff2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232ff5): { /* or ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x232ff5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x232ff8): { /* jne 0x233006 */ tick(s,UINT32_C(0x232ff8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233006))&65535u));return;} }
case UINT32_C(0x232ffa): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x232ffa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x232ffd): { /* mov byte ptr es:[bx + 0x4ba], 1 */ tick(s,UINT32_C(0x232ffd),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
s->ip=UINT32_C(0x233003);return;
default: fail(s,"untranslated instruction address"); }}
