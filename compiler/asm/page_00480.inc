static void page_480(CPU *s) { switch(s->ip) {
case UINT32_C(0x480000): { /* sbb ax, ax */ tick(s,UINT32_C(0x480000),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x480002);return;
case UINT32_C(0x480001): { /* sal bh, 0xd8 */ tick(s,UINT32_C(0x480001),3); uint32_t v=shift(s,0,((s->r[3] >> 8) & UINT32_C(0xff)),UINT32_C(0xd8),8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x480004);return;
case UINT32_C(0x480002): { /* neg ax */ tick(s,UINT32_C(0x480002),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480004): { /* pop ds */ tick(s,UINT32_C(0x480004),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x480005): { /* leave  */ tick(s,UINT32_C(0x480005),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480006): { /* retf  */ tick(s,UINT32_C(0x480006),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x480007): { /* pop ds */ tick(s,UINT32_C(0x480007),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x480008): { /* leave  */ tick(s,UINT32_C(0x480008),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480009): { /* retf  */ tick(s,UINT32_C(0x480009),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x48000a): { /* enter 4, 0 */ tick(s,UINT32_C(0x48000a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x48000e): { /* push si */ tick(s,UINT32_C(0x48000e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x48000f): { /* push ds */ tick(s,UINT32_C(0x48000f),1); push(s,s->seg[3],16); }
case UINT32_C(0x480010): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x480010),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480013): { /* mov ds, ax */ tick(s,UINT32_C(0x480013),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x480015): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x480015),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x48001a): { /* jmp 0x48001f */ if(rd(s,UINT32_C(0x48001a),16)==0x9090){record_tick(s,UINT32_C(0x48001a));record_tick(s,UINT32_C(0x48001b));s->ip=UINT32_C(0x48001c);return;}tick(s,UINT32_C(0x48001a),2); s->ip=(sb(s,CS)+((UINT32_C(0x48001f))&65535u));return; }
case UINT32_C(0x48001c): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x48001c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x48001f): { /* cmp word ptr [bp - 4], 0x15 */ tick(s,UINT32_C(0x48001f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x480023): { /* jge 0x480056 */ tick(s,UINT32_C(0x480023),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x480056))&65535u));return;} }
case UINT32_C(0x480025): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x480025),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480028): { /* mov ax, bx */ tick(s,UINT32_C(0x480028),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48002a): { /* shl bx, 1 */ tick(s,UINT32_C(0x48002a),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48002c): { /* add bx, ax */ tick(s,UINT32_C(0x48002c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48002e): { /* shl bx, 1 */ tick(s,UINT32_C(0x48002e),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480030): { /* push word ptr [bx + 0x34ec] */ tick(s,UINT32_C(0x480030),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x34ec) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x480034);return;
case UINT32_C(0x480031): { /* mov bh, 0xec */ tick(s,UINT32_C(0x480031),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xec)) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x480033);return;
case UINT32_C(0x480032): { /* in al, dx */ tick(s,UINT32_C(0x480032),1); fail(s,"unsupported in"); }
case UINT32_C(0x480033): { /* xor al, 0xff */ tick(s,UINT32_C(0x480033),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x480035);return;
case UINT32_C(0x480034): { /* push word ptr [bx + 0x34ea] */ tick(s,UINT32_C(0x480034),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x34ea) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x480038);return;
case UINT32_C(0x480035): { /* mov bh, 0xea */ tick(s,UINT32_C(0x480035),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xea)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x480037): { /* xor al, 0xff */ tick(s,UINT32_C(0x480037),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x480039);return;
case UINT32_C(0x480038): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x480038),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x48003b);return;
case UINT32_C(0x480039): { /* jbe 0x480043 */ tick(s,UINT32_C(0x480039),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x480043))&65535u));return;} }
case UINT32_C(0x48003b): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x48003b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x48003e): { /* mov si, bx */ tick(s,UINT32_C(0x48003e),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480040): { /* lcall 0x228, 0x167e */ tick(s,UINT32_C(0x480040),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x167e);push(s,s->seg[CS],16);push(s,UINT32_C(0x45),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480041): { /* jle 0x480059 */ tick(s,UINT32_C(0x480041),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x480059))&65535u));return;} }
case UINT32_C(0x480043): { /* sub byte ptr [bp + si], al */ tick(s,UINT32_C(0x480043),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x480045): { /* add sp, 8 */ tick(s,UINT32_C(0x480045),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480048): { /* or ax, ax */ tick(s,UINT32_C(0x480048),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48004a): { /* jne 0x480054 */ tick(s,UINT32_C(0x48004a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480054))&65535u));return;} }
case UINT32_C(0x48004c): { /* mov ax, word ptr [si + 0x34ee] */ tick(s,UINT32_C(0x48004c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34ee) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480050): { /* pop ds */ tick(s,UINT32_C(0x480050),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x480051): { /* pop si */ tick(s,UINT32_C(0x480051),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480052): { /* leave  */ tick(s,UINT32_C(0x480052),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480053): { /* retf  */ tick(s,UINT32_C(0x480053),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x480054): { /* jmp 0x48001c */ if(rd(s,UINT32_C(0x480054),16)==0x9090){record_tick(s,UINT32_C(0x480054));record_tick(s,UINT32_C(0x480055));s->ip=UINT32_C(0x480056);return;}tick(s,UINT32_C(0x480054),2); s->ip=(sb(s,CS)+((UINT32_C(0x48001c))&65535u));return; }
case UINT32_C(0x480056): { /* cmp word ptr [bp - 4], 0x15 */ tick(s,UINT32_C(0x480056),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x48005a);return;
case UINT32_C(0x480059): { /* adc ax, 0x875 */ tick(s,UINT32_C(0x480059),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x875),v=alu(s,1,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x48005c);return;
case UINT32_C(0x48005a): { /* jne 0x480064 */ tick(s,UINT32_C(0x48005a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480064))&65535u));return;} }
case UINT32_C(0x48005c): { /* mov ax, 0x81 */ tick(s,UINT32_C(0x48005c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x81)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48005f): { /* pop ds */ tick(s,UINT32_C(0x48005f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x480060): { /* pop si */ tick(s,UINT32_C(0x480060),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480061): { /* leave  */ tick(s,UINT32_C(0x480061),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480062): { /* retf  */ tick(s,UINT32_C(0x480062),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x480063): { /* nop  */ tick(s,UINT32_C(0x480063),1);  }
case UINT32_C(0x480064): { /* pop ds */ tick(s,UINT32_C(0x480064),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x480065): { /* pop si */ tick(s,UINT32_C(0x480065),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480066): { /* leave  */ tick(s,UINT32_C(0x480066),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480067): { /* retf  */ tick(s,UINT32_C(0x480067),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x480068): { /* enter 2, 0 */ tick(s,UINT32_C(0x480068),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x48006c): { /* push ds */ tick(s,UINT32_C(0x48006c),1); push(s,s->seg[3],16); }
case UINT32_C(0x48006d): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x48006d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480070): { /* mov ds, ax */ tick(s,UINT32_C(0x480070),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x480072);return;
case UINT32_C(0x480071): { /* fmul dword ptr [bp + di + 0x646] */ tick(s,UINT32_C(0x480071),4); s->fp[s->top]=s->fp[s->top] * fp_load(s,(sb(s,2)+((UINT32_C(0x646) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),4); }
s->ip=UINT32_C(0x480075);return;
case UINT32_C(0x480072): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x480072),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480075): { /* jmp 0x480214 */ tick(s,UINT32_C(0x480075),3); s->ip=(sb(s,CS)+((UINT32_C(0x480214))&65535u));return; }
case UINT32_C(0x480078): { /* push 0 */ tick(s,UINT32_C(0x480078),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x48007a): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x48007a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x48007d): { /* lcall 0x168, 4 */ tick(s,UINT32_C(0x48007d),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0x82),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480081): { /* add word ptr [bp + di + 0x4c4], ax */ tick(s,UINT32_C(0x480081),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x480085);return;
case UINT32_C(0x480082): { /* add sp, 4 */ tick(s,UINT32_C(0x480082),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480085): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x480085),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480088): { /* mov es, word ptr [0x7086] */ tick(s,UINT32_C(0x480088),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7086))&65535u)),16)); }
s->ip=UINT32_C(0x48008c);return;
case UINT32_C(0x48008a): { /* xchg byte ptr [bx + si + 0x26], dh */ tick(s,UINT32_C(0x48008a),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff));wr(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((a) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x48008d);return;
case UINT32_C(0x48008c): { /* mov word ptr es:[0x28d8], ax */ tick(s,UINT32_C(0x48008c),4); wr(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x480090);return;
case UINT32_C(0x48008d): { /* mov word ptr [0x28d8], ax */ tick(s,UINT32_C(0x48008d),3); wr(s,(sb(s,3)+((UINT32_C(0x28d8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480090): { /* jmp 0x48026e */ tick(s,UINT32_C(0x480090),3); s->ip=(sb(s,CS)+((UINT32_C(0x48026e))&65535u));return; }
case UINT32_C(0x480093): { /* nop  */ tick(s,UINT32_C(0x480093),1);  }
case UINT32_C(0x480094): { /* mov es, word ptr [0x7088] */ tick(s,UINT32_C(0x480094),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7088))&65535u)),16)); }
case UINT32_C(0x480098): { /* mov byte ptr es:[0x3431], 0 */ tick(s,UINT32_C(0x480098),6); wr(s,(sb(s,0)+((UINT32_C(0x3431))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x48009e): { /* push 0 */ tick(s,UINT32_C(0x48009e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4800a0): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4800a0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4800a3): { /* lcall 0x168, 4 */ tick(s,UINT32_C(0x4800a3),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0xa8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4800a8): { /* add sp, 4 */ tick(s,UINT32_C(0x4800a8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4800ab): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4800ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4800ae): { /* mov es, word ptr [0x7086] */ tick(s,UINT32_C(0x4800ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7086))&65535u)),16)); }
case UINT32_C(0x4800b2): { /* mov word ptr es:[0x28d8], ax */ tick(s,UINT32_C(0x4800b2),4); wr(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4800b6): { /* jmp 0x48026e */ tick(s,UINT32_C(0x4800b6),3); s->ip=(sb(s,CS)+((UINT32_C(0x48026e))&65535u));return; }
case UINT32_C(0x4800b9): { /* nop  */ tick(s,UINT32_C(0x4800b9),1);  }
case UINT32_C(0x4800ba): { /* mov es, word ptr [0x708a] */ tick(s,UINT32_C(0x4800ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708a))&65535u)),16)); }
case UINT32_C(0x4800be): { /* mov byte ptr es:[0x3430], 0 */ tick(s,UINT32_C(0x4800be),6); wr(s,(sb(s,0)+((UINT32_C(0x3430))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4800c4): { /* mov es, word ptr [0x7088] */ tick(s,UINT32_C(0x4800c4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7088))&65535u)),16)); }
case UINT32_C(0x4800c8): { /* cmp byte ptr es:[0x3431], 0 */ tick(s,UINT32_C(0x4800c8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3431))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4800ce): { /* je 0x4800d6 */ tick(s,UINT32_C(0x4800ce),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4800d6))&65535u));return;} }
case UINT32_C(0x4800d0): { /* mov ax, 0x71 */ tick(s,UINT32_C(0x4800d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x71)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4800d3): { /* jmp 0x480274 */ tick(s,UINT32_C(0x4800d3),3); s->ip=(sb(s,CS)+((UINT32_C(0x480274))&65535u));return; }
case UINT32_C(0x4800d6): { /* push 0 */ tick(s,UINT32_C(0x4800d6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4800d8): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4800d8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4800db): { /* lcall 0x168, 4 */ tick(s,UINT32_C(0x4800db),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0xe0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4800e0): { /* add sp, 4 */ tick(s,UINT32_C(0x4800e0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4800e3): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4800e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4800e6): { /* mov es, word ptr [0x7086] */ tick(s,UINT32_C(0x4800e6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7086))&65535u)),16)); }
case UINT32_C(0x4800ea): { /* mov word ptr es:[0x28d8], ax */ tick(s,UINT32_C(0x4800ea),4); wr(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x4800ee);return;
case UINT32_C(0x4800ec): { /* fsubr dword ptr [bx + si] */ tick(s,UINT32_C(0x4800ec),2); s->fp[s->top]=fp_load(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),4) - s->fp[s->top]; }
case UINT32_C(0x4800ee): { /* push ax */ tick(s,UINT32_C(0x4800ee),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4800ef): { /* lcall 0x228, 0x1722 */ tick(s,UINT32_C(0x4800ef),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1722);push(s,s->seg[CS],16);push(s,UINT32_C(0xf4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4800f4): { /* add sp, 2 */ tick(s,UINT32_C(0x4800f4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4800f7): { /* or ax, ax */ tick(s,UINT32_C(0x4800f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4800f9): { /* jne 0x480102 */ tick(s,UINT32_C(0x4800f9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480102))&65535u));return;} }
case UINT32_C(0x4800fb): { /* mov ax, 0x72 */ tick(s,UINT32_C(0x4800fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x72)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4800fe): { /* jmp 0x480274 */ tick(s,UINT32_C(0x4800fe),3); s->ip=(sb(s,CS)+((UINT32_C(0x480274))&65535u));return; }
case UINT32_C(0x480101): { /* nop  */ tick(s,UINT32_C(0x480101),1);  }
case UINT32_C(0x480102): { /* jmp 0x48026e */ tick(s,UINT32_C(0x480102),3); s->ip=(sb(s,CS)+((UINT32_C(0x48026e))&65535u));return; }
case UINT32_C(0x480105): { /* nop  */ tick(s,UINT32_C(0x480105),1);  }
case UINT32_C(0x480106): { /* mov es, word ptr [0x7088] */ tick(s,UINT32_C(0x480106),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7088))&65535u)),16)); }
case UINT32_C(0x48010a): { /* cmp byte ptr es:[0x3431], 0 */ tick(s,UINT32_C(0x48010a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3431))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x480110): { /* je 0x480118 */ tick(s,UINT32_C(0x480110),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480118))&65535u));return;} }
case UINT32_C(0x480112): { /* mov ax, 0x71 */ tick(s,UINT32_C(0x480112),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x71)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480115): { /* jmp 0x480274 */ tick(s,UINT32_C(0x480115),3); s->ip=(sb(s,CS)+((UINT32_C(0x480274))&65535u));return; }
case UINT32_C(0x480118): { /* mov es, word ptr [0x7086] */ tick(s,UINT32_C(0x480118),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7086))&65535u)),16)); }
case UINT32_C(0x48011c): { /* cmp word ptr es:[0x28d8], 0x10 */ tick(s,UINT32_C(0x48011c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x480122): { /* jne 0x48012a */ tick(s,UINT32_C(0x480122),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48012a))&65535u));return;} }
case UINT32_C(0x480124): { /* mov ax, 0x8a */ tick(s,UINT32_C(0x480124),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8a)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480127): { /* jmp 0x480274 */ tick(s,UINT32_C(0x480127),3); s->ip=(sb(s,CS)+((UINT32_C(0x480274))&65535u));return; }
case UINT32_C(0x48012a): { /* push 0 */ tick(s,UINT32_C(0x48012a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x48012c): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x48012c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x48012f): { /* lcall 0x168, 4 */ tick(s,UINT32_C(0x48012f),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0x134),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480134): { /* add sp, 4 */ tick(s,UINT32_C(0x480134),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480137): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x480137),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48013a): { /* mov es, word ptr [0x7086] */ tick(s,UINT32_C(0x48013a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7086))&65535u)),16)); }
case UINT32_C(0x48013e): { /* mov word ptr es:[0x28d8], ax */ tick(s,UINT32_C(0x48013e),4); wr(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480142): { /* push ax */ tick(s,UINT32_C(0x480142),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480143): { /* lcall 0x228, 0x1722 */ tick(s,UINT32_C(0x480143),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1722);push(s,s->seg[CS],16);push(s,UINT32_C(0x148),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480148): { /* add sp, 2 */ tick(s,UINT32_C(0x480148),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48014b): { /* or ax, ax */ tick(s,UINT32_C(0x48014b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48014d): { /* jne 0x480156 */ tick(s,UINT32_C(0x48014d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480156))&65535u));return;} }
case UINT32_C(0x48014f): { /* mov ax, 0x72 */ tick(s,UINT32_C(0x48014f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x72)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480152): { /* jmp 0x480274 */ tick(s,UINT32_C(0x480152),3); s->ip=(sb(s,CS)+((UINT32_C(0x480274))&65535u));return; }
case UINT32_C(0x480155): { /* nop  */ tick(s,UINT32_C(0x480155),1);  }
case UINT32_C(0x480156): { /* jmp 0x48026e */ tick(s,UINT32_C(0x480156),3); s->ip=(sb(s,CS)+((UINT32_C(0x48026e))&65535u));return; }
case UINT32_C(0x480159): { /* nop  */ tick(s,UINT32_C(0x480159),1);  }
case UINT32_C(0x48015a): { /* mov es, word ptr [0x7086] */ tick(s,UINT32_C(0x48015a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7086))&65535u)),16)); }
case UINT32_C(0x48015e): { /* cmp word ptr es:[0x28d8], 8 */ tick(s,UINT32_C(0x48015e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x480164): { /* jne 0x48016c */ tick(s,UINT32_C(0x480164),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48016c))&65535u));return;} }
case UINT32_C(0x480166): { /* mov ax, 0x8a */ tick(s,UINT32_C(0x480166),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8a)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480169): { /* jmp 0x480274 */ tick(s,UINT32_C(0x480169),3); s->ip=(sb(s,CS)+((UINT32_C(0x480274))&65535u));return; }
case UINT32_C(0x48016c): { /* push 0 */ tick(s,UINT32_C(0x48016c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x48016e): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x48016e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x480171): { /* lcall 0x168, 4 */ tick(s,UINT32_C(0x480171),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0x176),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480176): { /* add sp, 4 */ tick(s,UINT32_C(0x480176),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480179): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x480179),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48017c): { /* mov es, word ptr [0x7086] */ tick(s,UINT32_C(0x48017c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7086))&65535u)),16)); }
case UINT32_C(0x480180): { /* mov word ptr es:[0x28d8], ax */ tick(s,UINT32_C(0x480180),4); wr(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480184): { /* push ax */ tick(s,UINT32_C(0x480184),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480185): { /* lcall 0x228, 0x1722 */ tick(s,UINT32_C(0x480185),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1722);push(s,s->seg[CS],16);push(s,UINT32_C(0x18a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x48018a): { /* add sp, 2 */ tick(s,UINT32_C(0x48018a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48018d): { /* or ax, ax */ tick(s,UINT32_C(0x48018d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48018f): { /* jne 0x480198 */ tick(s,UINT32_C(0x48018f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480198))&65535u));return;} }
case UINT32_C(0x480191): { /* mov ax, 0x72 */ tick(s,UINT32_C(0x480191),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x72)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480194): { /* jmp 0x480274 */ tick(s,UINT32_C(0x480194),3); s->ip=(sb(s,CS)+((UINT32_C(0x480274))&65535u));return; }
case UINT32_C(0x480197): { /* nop  */ tick(s,UINT32_C(0x480197),1);  }
case UINT32_C(0x480198): { /* jmp 0x48026e */ tick(s,UINT32_C(0x480198),3); s->ip=(sb(s,CS)+((UINT32_C(0x48026e))&65535u));return; }
case UINT32_C(0x48019b): { /* nop  */ tick(s,UINT32_C(0x48019b),1);  }
case UINT32_C(0x48019c): { /* mov es, word ptr [0x7086] */ tick(s,UINT32_C(0x48019c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7086))&65535u)),16)); }
case UINT32_C(0x4801a0): { /* cmp word ptr es:[0x28d8], 8 */ tick(s,UINT32_C(0x4801a0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x4801a6): { /* je 0x4801b9 */ tick(s,UINT32_C(0x4801a6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4801b9))&65535u));return;} }
case UINT32_C(0x4801a8): { /* cmp word ptr es:[0x28d8], 0x80 */ tick(s,UINT32_C(0x4801a8),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x80),v=alu(s,2,a,b,16); }
case UINT32_C(0x4801af): { /* je 0x4801b9 */ tick(s,UINT32_C(0x4801af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4801b9))&65535u));return;} }
case UINT32_C(0x4801b1): { /* cmp word ptr es:[0x28d8], 0x60 */ tick(s,UINT32_C(0x4801b1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x4801b7): { /* jne 0x4801c2 */ tick(s,UINT32_C(0x4801b7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4801c2))&65535u));return;} }
case UINT32_C(0x4801b9): { /* mov ax, 0x71 */ tick(s,UINT32_C(0x4801b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x71)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4801bc): { /* pop ds */ tick(s,UINT32_C(0x4801bc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4801bd): { /* leave  */ tick(s,UINT32_C(0x4801bd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4801be): { /* retf  */ tick(s,UINT32_C(0x4801be),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4801bf): { /* jmp 0x4801e2 */ if(rd(s,UINT32_C(0x4801bf),16)==0x9090){record_tick(s,UINT32_C(0x4801bf));record_tick(s,UINT32_C(0x4801c0));s->ip=UINT32_C(0x4801c1);return;}tick(s,UINT32_C(0x4801bf),2); s->ip=(sb(s,CS)+((UINT32_C(0x4801e2))&65535u));return; }
case UINT32_C(0x4801c1): { /* nop  */ tick(s,UINT32_C(0x4801c1),1);  }
case UINT32_C(0x4801c2): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4801c2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4801c5): { /* lcall 0x228, 0x1722 */ tick(s,UINT32_C(0x4801c5),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1722);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ca),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4801ca): { /* add sp, 2 */ tick(s,UINT32_C(0x4801ca),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4801cd): { /* or ax, ax */ tick(s,UINT32_C(0x4801cd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4801cf): { /* jne 0x4801d8 */ tick(s,UINT32_C(0x4801cf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4801d8))&65535u));return;} }
case UINT32_C(0x4801d1): { /* mov ax, 0x72 */ tick(s,UINT32_C(0x4801d1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x72)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4801d4): { /* pop ds */ tick(s,UINT32_C(0x4801d4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4801d5): { /* leave  */ tick(s,UINT32_C(0x4801d5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4801d6): { /* retf  */ tick(s,UINT32_C(0x4801d6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4801d7): { /* nop  */ tick(s,UINT32_C(0x4801d7),1);  }
case UINT32_C(0x4801d8): { /* mov es, word ptr [0x7088] */ tick(s,UINT32_C(0x4801d8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7088))&65535u)),16)); }
case UINT32_C(0x4801dc): { /* mov byte ptr es:[0x3431], 1 */ tick(s,UINT32_C(0x4801dc),6); wr(s,(sb(s,0)+((UINT32_C(0x3431))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4801e2): { /* jmp 0x48026e */ tick(s,UINT32_C(0x4801e2),3); s->ip=(sb(s,CS)+((UINT32_C(0x48026e))&65535u));return; }
case UINT32_C(0x4801e5): { /* nop  */ tick(s,UINT32_C(0x4801e5),1);  }
case UINT32_C(0x4801e6): { /* mov es, word ptr [0x7086] */ tick(s,UINT32_C(0x4801e6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7086))&65535u)),16)); }
case UINT32_C(0x4801ea): { /* cmp word ptr es:[0x28d8], 0x60 */ tick(s,UINT32_C(0x4801ea),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x60),v=alu(s,2,a,b,16); }
case UINT32_C(0x4801f0): { /* jne 0x4801fe */ tick(s,UINT32_C(0x4801f0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4801fe))&65535u));return;} }
case UINT32_C(0x4801f2): { /* cmp byte ptr [bp + 8], 1 */ tick(s,UINT32_C(0x4801f2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4801f6): { /* jne 0x4801fe */ tick(s,UINT32_C(0x4801f6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4801fe))&65535u));return;} }
case UINT32_C(0x4801f8): { /* mov ax, 0x71 */ tick(s,UINT32_C(0x4801f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x71)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4801fb): { /* pop ds */ tick(s,UINT32_C(0x4801fb),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4801fc): { /* leave  */ tick(s,UINT32_C(0x4801fc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4801fd): { /* retf  */ tick(s,UINT32_C(0x4801fd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4801fe): { /* mov al, byte ptr [bp + 8] */ tick(s,UINT32_C(0x4801fe),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480201): { /* mov es, word ptr [0x708a] */ tick(s,UINT32_C(0x480201),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708a))&65535u)),16)); }
case UINT32_C(0x480205): { /* mov byte ptr es:[0x3430], al */ tick(s,UINT32_C(0x480205),4); wr(s,(sb(s,0)+((UINT32_C(0x3430))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x480209): { /* jmp 0x48026e */ if(rd(s,UINT32_C(0x480209),16)==0x9090){record_tick(s,UINT32_C(0x480209));record_tick(s,UINT32_C(0x48020a));s->ip=UINT32_C(0x48020b);return;}tick(s,UINT32_C(0x480209),2); s->ip=(sb(s,CS)+((UINT32_C(0x48026e))&65535u));return; }
case UINT32_C(0x48020b): { /* nop  */ tick(s,UINT32_C(0x48020b),1);  }
case UINT32_C(0x48020c): { /* mov ax, 0x81 */ tick(s,UINT32_C(0x48020c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x81)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48020f): { /* pop ds */ tick(s,UINT32_C(0x48020f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x480210): { /* leave  */ tick(s,UINT32_C(0x480210),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480211): { /* retf  */ tick(s,UINT32_C(0x480211),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x480212): { /* jmp 0x48026e */ if(rd(s,UINT32_C(0x480212),16)==0x9090){record_tick(s,UINT32_C(0x480212));record_tick(s,UINT32_C(0x480213));s->ip=UINT32_C(0x480214);return;}tick(s,UINT32_C(0x480212),2); s->ip=(sb(s,CS)+((UINT32_C(0x48026e))&65535u));return; }
case UINT32_C(0x480214): { /* cmp ax, 0x20 */ tick(s,UINT32_C(0x480214),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x480217): { /* jne 0x48021c */ tick(s,UINT32_C(0x480217),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48021c))&65535u));return;} }
case UINT32_C(0x480219): { /* jmp 0x4800c4 */ tick(s,UINT32_C(0x480219),3); s->ip=(sb(s,CS)+((UINT32_C(0x4800c4))&65535u));return; }
case UINT32_C(0x48021c): { /* ja 0x48024c */ tick(s,UINT32_C(0x48021c),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x48024c))&65535u));return;} }
case UINT32_C(0x48021e): { /* dec ax */ tick(s,UINT32_C(0x48021e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48021f): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x48021f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x480222): { /* ja 0x48020c */ tick(s,UINT32_C(0x480222),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x48020c))&65535u));return;} }
case UINT32_C(0x480224): { /* shl ax, 1 */ tick(s,UINT32_C(0x480224),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480226): { /* xchg bx, ax */ tick(s,UINT32_C(0x480226),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480227): { /* jmp word ptr cs:[bx + 0x22c] */ tick(s,UINT32_C(0x480227),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x22c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x48022c): { /* js 0x48022e */ tick(s,UINT32_C(0x48022c),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x48022e))&65535u));return;} }
case UINT32_C(0x48022e): { /* js 0x480230 */ tick(s,UINT32_C(0x48022e),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x480230))&65535u));return;} }
case UINT32_C(0x480230): { /* or al, 2 */ tick(s,UINT32_C(0x480230),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480232): { /* js 0x480234 */ tick(s,UINT32_C(0x480232),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x480234))&65535u));return;} }
case UINT32_C(0x480234): { /* or al, 2 */ tick(s,UINT32_C(0x480234),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480236): { /* or al, 2 */ tick(s,UINT32_C(0x480236),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480238): { /* or al, 2 */ tick(s,UINT32_C(0x480238),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48023a): { /* push es */ tick(s,UINT32_C(0x48023a),1); push(s,s->seg[0],16); }
case UINT32_C(0x48023b): { /* add word ptr [si], cx */ tick(s,UINT32_C(0x48023b),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x48023d): { /* add cl, byte ptr [si] */ tick(s,UINT32_C(0x48023d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48023f): { /* add cl, byte ptr [si] */ tick(s,UINT32_C(0x48023f),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480241): { /* add cl, byte ptr [si] */ tick(s,UINT32_C(0x480241),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480243): { /* add cl, byte ptr [si] */ tick(s,UINT32_C(0x480243),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480245): { /* add cl, byte ptr [si] */ tick(s,UINT32_C(0x480245),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480247): { /* add cl, byte ptr [si] */ tick(s,UINT32_C(0x480247),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480249): { /* add bl, byte ptr [bp + si + 1] */ tick(s,UINT32_C(0x480249),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x1) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48024c): { /* sub ax, 0x60 */ tick(s,UINT32_C(0x48024c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x60),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48024f): { /* jne 0x480254 */ tick(s,UINT32_C(0x48024f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480254))&65535u));return;} }
case UINT32_C(0x480251): { /* jmp 0x4800ba */ tick(s,UINT32_C(0x480251),3); s->ip=(sb(s,CS)+((UINT32_C(0x4800ba))&65535u));return; }
case UINT32_C(0x480254): { /* sub ax, 0x20 */ tick(s,UINT32_C(0x480254),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480257): { /* jne 0x48025c */ tick(s,UINT32_C(0x480257),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48025c))&65535u));return;} }
case UINT32_C(0x480259): { /* jmp 0x480094 */ tick(s,UINT32_C(0x480259),3); s->ip=(sb(s,CS)+((UINT32_C(0x480094))&65535u));return; }
case UINT32_C(0x48025c): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x48025c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48025f): { /* jne 0x480264 */ tick(s,UINT32_C(0x48025f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480264))&65535u));return;} }
case UINT32_C(0x480261): { /* jmp 0x48019c */ tick(s,UINT32_C(0x480261),3); s->ip=(sb(s,CS)+((UINT32_C(0x48019c))&65535u));return; }
case UINT32_C(0x480264): { /* sub ax, 0x100 */ tick(s,UINT32_C(0x480264),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480267): { /* jne 0x48026c */ tick(s,UINT32_C(0x480267),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48026c))&65535u));return;} }
case UINT32_C(0x480269): { /* jmp 0x4801e6 */ tick(s,UINT32_C(0x480269),3); s->ip=(sb(s,CS)+((UINT32_C(0x4801e6))&65535u));return; }
case UINT32_C(0x48026c): { /* jmp 0x48020c */ if(rd(s,UINT32_C(0x48026c),16)==0x9090){record_tick(s,UINT32_C(0x48026c));record_tick(s,UINT32_C(0x48026d));s->ip=UINT32_C(0x48026e);return;}tick(s,UINT32_C(0x48026c),2); s->ip=(sb(s,CS)+((UINT32_C(0x48020c))&65535u));return; }
case UINT32_C(0x48026e): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x48026e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480271): { /* pop ds */ tick(s,UINT32_C(0x480271),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x480272): { /* leave  */ tick(s,UINT32_C(0x480272),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480273): { /* retf  */ tick(s,UINT32_C(0x480273),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x480274): { /* pop ds */ tick(s,UINT32_C(0x480274),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x480275): { /* leave  */ tick(s,UINT32_C(0x480275),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480276): { /* retf  */ tick(s,UINT32_C(0x480276),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x480277): { /* nop  */ tick(s,UINT32_C(0x480277),1);  }
case UINT32_C(0x480278): { /* push bp */ tick(s,UINT32_C(0x480278),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480279): { /* mov bp, sp */ tick(s,UINT32_C(0x480279),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48027b): { /* push ds */ tick(s,UINT32_C(0x48027b),1); push(s,s->seg[3],16); }
case UINT32_C(0x48027c): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x48027c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48027f): { /* mov ds, ax */ tick(s,UINT32_C(0x48027f),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x480281): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x480281),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480284): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x480284),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x480288): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x480288),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x48028d): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x48028d),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x480290): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x480290),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x480294): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x480294),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x480299): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x480299),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x48029c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x48029c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4802a1): { /* add sp, 2 */ tick(s,UINT32_C(0x4802a1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4802a4): { /* pop ds */ tick(s,UINT32_C(0x4802a4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4802a5): { /* leave  */ tick(s,UINT32_C(0x4802a5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4802a6): { /* retf  */ tick(s,UINT32_C(0x4802a6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4802a7): { /* nop  */ tick(s,UINT32_C(0x4802a7),1);  }
case UINT32_C(0x4802a8): { /* enter 0x20, 0 */ tick(s,UINT32_C(0x4802a8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-32); }
case UINT32_C(0x4802ac): { /* push si */ tick(s,UINT32_C(0x4802ac),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4802ad): { /* push ds */ tick(s,UINT32_C(0x4802ad),1); push(s,s->seg[3],16); }
case UINT32_C(0x4802ae): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4802ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4802b1): { /* mov ds, ax */ tick(s,UINT32_C(0x4802b1),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4802b3): { /* mov byte ptr [bp - 0x16], 1 */ tick(s,UINT32_C(0x4802b3),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4802b7): { /* sub al, al */ tick(s,UINT32_C(0x4802b7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4802b9): { /* mov byte ptr [bp - 0x1e], al */ tick(s,UINT32_C(0x4802b9),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4802bc): { /* mov byte ptr [bp - 0xe], al */ tick(s,UINT32_C(0x4802bc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4802bf): { /* mov es, word ptr [0x708e] */ tick(s,UINT32_C(0x4802bf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708e))&65535u)),16)); }
case UINT32_C(0x4802c3): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x4802c3),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4802c8): { /* cmp byte ptr es:[bx], 0x6e */ tick(s,UINT32_C(0x4802c8),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4802cc): { /* je 0x4802d4 */ tick(s,UINT32_C(0x4802cc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4802d4))&65535u));return;} }
case UINT32_C(0x4802ce): { /* cmp byte ptr es:[bx], 0x4e */ tick(s,UINT32_C(0x4802ce),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4802d2): { /* jne 0x4802f9 */ tick(s,UINT32_C(0x4802d2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4802f9))&65535u));return;} }
case UINT32_C(0x4802d4): { /* mov es, word ptr [0x708e] */ tick(s,UINT32_C(0x4802d4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708e))&65535u)),16)); }
case UINT32_C(0x4802d8): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x4802d8),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x4802dd): { /* cmp byte ptr es:[bx + 1], 0x6f */ tick(s,UINT32_C(0x4802dd),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4802e2): { /* je 0x4802eb */ tick(s,UINT32_C(0x4802e2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4802eb))&65535u));return;} }
case UINT32_C(0x4802e4): { /* cmp byte ptr es:[bx + 1], 0x4f */ tick(s,UINT32_C(0x4802e4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4802e9): { /* jne 0x4802f9 */ tick(s,UINT32_C(0x4802e9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4802f9))&65535u));return;} }
case UINT32_C(0x4802eb): { /* mov es, word ptr [0x708e] */ tick(s,UINT32_C(0x4802eb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708e))&65535u)),16)); }
case UINT32_C(0x4802ef): { /* add word ptr es:[0x2d50], 2 */ tick(s,UINT32_C(0x4802ef),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x4802f5): { /* mov byte ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x4802f5),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4802f9): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4802f9),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4802fe): { /* mov es, word ptr [0x708e] */ tick(s,UINT32_C(0x4802fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708e))&65535u)),16)); }
case UINT32_C(0x480302): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x480302),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x480307): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x480307),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48030b): { /* je 0x48034a */ tick(s,UINT32_C(0x48030b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48034a))&65535u));return;} }
case UINT32_C(0x48030d): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x48030d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480310): { /* cwde  */ tick(s,UINT32_C(0x480310),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480311): { /* push ax */ tick(s,UINT32_C(0x480311),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480312): { /* push ds */ tick(s,UINT32_C(0x480312),1); push(s,s->seg[3],16); }
case UINT32_C(0x480313): { /* push 0x3568 */ tick(s,UINT32_C(0x480313),3); push(s,UINT32_C(0x3568),16); }
case UINT32_C(0x480316): { /* lcall 0x290, 0x1c40 */ tick(s,UINT32_C(0x480316),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c40);push(s,s->seg[CS],16);push(s,UINT32_C(0x31b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x48031b): { /* add sp, 6 */ tick(s,UINT32_C(0x48031b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48031e): { /* or dx, ax */ tick(s,UINT32_C(0x48031e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480320): { /* jne 0x48034a */ tick(s,UINT32_C(0x480320),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48034a))&65535u));return;} }
case UINT32_C(0x480322): { /* cmp word ptr [bp - 2], 7 */ tick(s,UINT32_C(0x480322),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x480326): { /* ja 0x48034a */ tick(s,UINT32_C(0x480326),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x48034a))&65535u));return;} }
case UINT32_C(0x480328): { /* mov es, word ptr [0x708e] */ tick(s,UINT32_C(0x480328),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708e))&65535u)),16)); }
case UINT32_C(0x48032c): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x48032c),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480331): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x480331),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x480336): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x480336),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
s->ip=UINT32_C(0x48033b);return;
case UINT32_C(0x480338): { /* push es */ tick(s,UINT32_C(0x480338),1); push(s,s->seg[0],16); }
case UINT32_C(0x480339): { /* push dx */ tick(s,UINT32_C(0x480339),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x48033a): { /* sub ax, 0x8a26 */ tick(s,UINT32_C(0x48033a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8a26),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x48033d);return;
case UINT32_C(0x48033b): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x48033b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x48033e);return;
case UINT32_C(0x48033d): { /* pop es */ tick(s,UINT32_C(0x48033d),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x48033e): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x48033e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x480341);return;
case UINT32_C(0x480340): { /* dec byte ptr [bx + si - 0x1dbe] */ tick(s,UINT32_C(0x480340),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0xffffe242) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffe242) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x480344);return;
case UINT32_C(0x480341): { /* mov byte ptr [bp + si - 0x1e], al */ tick(s,UINT32_C(0x480341),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x480344): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x480344),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x480347): { /* jmp 0x4802fe */ if(rd(s,UINT32_C(0x480347),16)==0x9090){record_tick(s,UINT32_C(0x480347));record_tick(s,UINT32_C(0x480348));s->ip=UINT32_C(0x480349);return;}tick(s,UINT32_C(0x480347),2); s->ip=(sb(s,CS)+((UINT32_C(0x4802fe))&65535u));return; }
case UINT32_C(0x480349): { /* nop  */ tick(s,UINT32_C(0x480349),1);  }
case UINT32_C(0x48034a): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x48034a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48034d): { /* mov byte ptr [bp + si - 0x1e], 0 */ tick(s,UINT32_C(0x48034d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x480351): { /* lea ax, [bp - 0x1e] */ tick(s,UINT32_C(0x480351),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480354): { /* push ss */ tick(s,UINT32_C(0x480354),1); push(s,s->seg[2],16); }
case UINT32_C(0x480355): { /* push ax */ tick(s,UINT32_C(0x480355),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480356): { /* push cs */ tick(s,UINT32_C(0x480356),1); push(s,s->seg[1],16); }
case UINT32_C(0x480357): { /* call 0x48000a */ tick(s,UINT32_C(0x480357),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x48000a))&65535u));push(s,UINT32_C(0x35a),16);s->ip=target;return; }
case UINT32_C(0x48035a): { /* add sp, 4 */ tick(s,UINT32_C(0x48035a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48035d): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x48035d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480360): { /* cmp ax, 0x81 */ tick(s,UINT32_C(0x480360),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x81),v=alu(s,2,a,b,16); }
case UINT32_C(0x480363): { /* je 0x48037e */ tick(s,UINT32_C(0x480363),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48037e))&65535u));return;} }
case UINT32_C(0x480365): { /* cmp byte ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x480365),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x480369): { /* je 0x48036e */ tick(s,UINT32_C(0x480369),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48036e))&65535u));return;} }
case UINT32_C(0x48036b): { /* jmp 0x480452 */ tick(s,UINT32_C(0x48036b),3); s->ip=(sb(s,CS)+((UINT32_C(0x480452))&65535u));return; }
case UINT32_C(0x48036e): { /* cmp ax, 0x200 */ tick(s,UINT32_C(0x48036e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x200),v=alu(s,2,a,b,16); }
case UINT32_C(0x480371): { /* jne 0x480376 */ tick(s,UINT32_C(0x480371),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480376))&65535u));return;} }
case UINT32_C(0x480373): { /* jmp 0x480452 */ tick(s,UINT32_C(0x480373),3); s->ip=(sb(s,CS)+((UINT32_C(0x480452))&65535u));return; }
case UINT32_C(0x480376): { /* cmp ax, 0x100 */ tick(s,UINT32_C(0x480376),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x480379): { /* jne 0x48037e */ tick(s,UINT32_C(0x480379),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48037e))&65535u));return;} }
case UINT32_C(0x48037b): { /* jmp 0x480452 */ tick(s,UINT32_C(0x48037b),3); s->ip=(sb(s,CS)+((UINT32_C(0x480452))&65535u));return; }
case UINT32_C(0x48037e): { /* cmp ax, 0x81 */ tick(s,UINT32_C(0x48037e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x81),v=alu(s,2,a,b,16); }
case UINT32_C(0x480381): { /* jne 0x4803ea */ tick(s,UINT32_C(0x480381),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4803ea))&65535u));return;} }
case UINT32_C(0x480383): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x480383),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480386): { /* sub ah, ah */ tick(s,UINT32_C(0x480386),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x480388): { /* jmp 0x4803d6 */ if(rd(s,UINT32_C(0x480388),16)==0x9090){record_tick(s,UINT32_C(0x480388));record_tick(s,UINT32_C(0x480389));s->ip=UINT32_C(0x48038a);return;}tick(s,UINT32_C(0x480388),2); s->ip=(sb(s,CS)+((UINT32_C(0x4803d6))&65535u));return; }
case UINT32_C(0x48038a): { /* push ds */ tick(s,UINT32_C(0x48038a),1); push(s,s->seg[3],16); }
case UINT32_C(0x48038b): { /* push 0x356e */ tick(s,UINT32_C(0x48038b),3); push(s,UINT32_C(0x356e),16); }
case UINT32_C(0x48038e): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x48038e),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x393),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480393): { /* add sp, 4 */ tick(s,UINT32_C(0x480393),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480396): { /* jmp 0x4803e2 */ if(rd(s,UINT32_C(0x480396),16)==0x9090){record_tick(s,UINT32_C(0x480396));record_tick(s,UINT32_C(0x480397));s->ip=UINT32_C(0x480398);return;}tick(s,UINT32_C(0x480396),2); s->ip=(sb(s,CS)+((UINT32_C(0x4803e2))&65535u));return; }
case UINT32_C(0x480398): { /* push 0x81 */ tick(s,UINT32_C(0x480398),3); push(s,UINT32_C(0x81),16); }
case UINT32_C(0x48039b): { /* push 0x33 */ tick(s,UINT32_C(0x48039b),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x48039d): { /* push cs */ tick(s,UINT32_C(0x48039d),1); push(s,s->seg[1],16); }
case UINT32_C(0x48039e): { /* call 0x480278 */ tick(s,UINT32_C(0x48039e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480278))&65535u));push(s,UINT32_C(0x3a1),16);s->ip=target;return; }
case UINT32_C(0x4803a1): { /* add sp, 4 */ tick(s,UINT32_C(0x4803a1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4803a4): { /* jmp 0x4803e2 */ if(rd(s,UINT32_C(0x4803a4),16)==0x9090){record_tick(s,UINT32_C(0x4803a4));record_tick(s,UINT32_C(0x4803a5));s->ip=UINT32_C(0x4803a6);return;}tick(s,UINT32_C(0x4803a4),2); s->ip=(sb(s,CS)+((UINT32_C(0x4803e2))&65535u));return; }
case UINT32_C(0x4803a6): { /* push 0x40 */ tick(s,UINT32_C(0x4803a6),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x4803a8): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x4803a8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ad),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4803ad): { /* add sp, 2 */ tick(s,UINT32_C(0x4803ad),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4803b0): { /* mov es, word ptr [0x7090] */ tick(s,UINT32_C(0x4803b0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7090))&65535u)),16)); }
case UINT32_C(0x4803b4): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x4803b4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4803b8): { /* push ax */ tick(s,UINT32_C(0x4803b8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4803b9): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x4803b9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3be),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4803be): { /* add sp, 2 */ tick(s,UINT32_C(0x4803be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4803c1): { /* push 0x81 */ tick(s,UINT32_C(0x4803c1),3); push(s,UINT32_C(0x81),16); }
case UINT32_C(0x4803c4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x4803c4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4803c9): { /* add sp, 2 */ tick(s,UINT32_C(0x4803c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4803cc): { /* sub al, al */ tick(s,UINT32_C(0x4803cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4803ce): { /* jmp 0x480b32 */ tick(s,UINT32_C(0x4803ce),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b32))&65535u));return; }
case UINT32_C(0x4803d1): { /* jmp 0x4803e2 */ if(rd(s,UINT32_C(0x4803d1),16)==0x9090){record_tick(s,UINT32_C(0x4803d1));record_tick(s,UINT32_C(0x4803d2));s->ip=UINT32_C(0x4803d3);return;}tick(s,UINT32_C(0x4803d1),2); s->ip=(sb(s,CS)+((UINT32_C(0x4803e2))&65535u));return; }
case UINT32_C(0x4803d3): { /* jmp 0x4803e2 */ if(rd(s,UINT32_C(0x4803d3),16)==0x9090){record_tick(s,UINT32_C(0x4803d3));record_tick(s,UINT32_C(0x4803d4));s->ip=UINT32_C(0x4803d5);return;}tick(s,UINT32_C(0x4803d3),2); s->ip=(sb(s,CS)+((UINT32_C(0x4803e2))&65535u));return; }
case UINT32_C(0x4803d5): { /* nop  */ tick(s,UINT32_C(0x4803d5),1);  }
case UINT32_C(0x4803d6): { /* dec ax */ tick(s,UINT32_C(0x4803d6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4803d7): { /* je 0x48038a */ tick(s,UINT32_C(0x4803d7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48038a))&65535u));return;} }
case UINT32_C(0x4803d9): { /* dec ax */ tick(s,UINT32_C(0x4803d9),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4803da): { /* je 0x480398 */ tick(s,UINT32_C(0x4803da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480398))&65535u));return;} }
case UINT32_C(0x4803dc): { /* dec ax */ tick(s,UINT32_C(0x4803dc),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4803dd): { /* je 0x4803a6 */ tick(s,UINT32_C(0x4803dd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4803a6))&65535u));return;} }
case UINT32_C(0x4803df): { /* jmp 0x4803e2 */ if(rd(s,UINT32_C(0x4803df),16)==0x9090){record_tick(s,UINT32_C(0x4803df));record_tick(s,UINT32_C(0x4803e0));s->ip=UINT32_C(0x4803e1);return;}tick(s,UINT32_C(0x4803df),2); s->ip=(sb(s,CS)+((UINT32_C(0x4803e2))&65535u));return; }
case UINT32_C(0x4803e1): { /* nop  */ tick(s,UINT32_C(0x4803e1),1);  }
case UINT32_C(0x4803e2): { /* sub al, al */ tick(s,UINT32_C(0x4803e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4803e4): { /* jmp 0x480b32 */ tick(s,UINT32_C(0x4803e4),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b32))&65535u));return; }
case UINT32_C(0x4803e7): { /* jmp 0x48044e */ if(rd(s,UINT32_C(0x4803e7),16)==0x9090){record_tick(s,UINT32_C(0x4803e7));record_tick(s,UINT32_C(0x4803e8));s->ip=UINT32_C(0x4803e9);return;}tick(s,UINT32_C(0x4803e7),2); s->ip=(sb(s,CS)+((UINT32_C(0x48044e))&65535u));return; }
case UINT32_C(0x4803e9): { /* nop  */ tick(s,UINT32_C(0x4803e9),1);  }
case UINT32_C(0x4803ea): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x4803ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4803ed): { /* sub ah, ah */ tick(s,UINT32_C(0x4803ed),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4803ef): { /* jmp 0x48043c */ if(rd(s,UINT32_C(0x4803ef),16)==0x9090){record_tick(s,UINT32_C(0x4803ef));record_tick(s,UINT32_C(0x4803f0));s->ip=UINT32_C(0x4803f1);return;}tick(s,UINT32_C(0x4803ef),2); s->ip=(sb(s,CS)+((UINT32_C(0x48043c))&65535u));return; }
case UINT32_C(0x4803f1): { /* nop  */ tick(s,UINT32_C(0x4803f1),1);  }
case UINT32_C(0x4803f2): { /* push ds */ tick(s,UINT32_C(0x4803f2),1); push(s,s->seg[3],16); }
case UINT32_C(0x4803f3): { /* push 0x35ab */ tick(s,UINT32_C(0x4803f3),3); push(s,UINT32_C(0x35ab),16); }
case UINT32_C(0x4803f6): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x4803f6),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x3fb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4803fb): { /* add sp, 4 */ tick(s,UINT32_C(0x4803fb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4803fe): { /* jmp 0x480448 */ if(rd(s,UINT32_C(0x4803fe),16)==0x9090){record_tick(s,UINT32_C(0x4803fe));record_tick(s,UINT32_C(0x4803ff));s->ip=UINT32_C(0x480400);return;}tick(s,UINT32_C(0x4803fe),2); s->ip=(sb(s,CS)+((UINT32_C(0x480448))&65535u));return; }
case UINT32_C(0x480400): { /* push 0x38 */ tick(s,UINT32_C(0x480400),2); push(s,UINT32_C(0x38),16); }
case UINT32_C(0x480402): { /* push 0x33 */ tick(s,UINT32_C(0x480402),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x480404): { /* push cs */ tick(s,UINT32_C(0x480404),1); push(s,s->seg[1],16); }
case UINT32_C(0x480405): { /* call 0x480278 */ tick(s,UINT32_C(0x480405),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480278))&65535u));push(s,UINT32_C(0x408),16);s->ip=target;return; }
case UINT32_C(0x480408): { /* add sp, 4 */ tick(s,UINT32_C(0x480408),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48040b): { /* jmp 0x480448 */ if(rd(s,UINT32_C(0x48040b),16)==0x9090){record_tick(s,UINT32_C(0x48040b));record_tick(s,UINT32_C(0x48040c));s->ip=UINT32_C(0x48040d);return;}tick(s,UINT32_C(0x48040b),2); s->ip=(sb(s,CS)+((UINT32_C(0x480448))&65535u));return; }
case UINT32_C(0x48040d): { /* nop  */ tick(s,UINT32_C(0x48040d),1);  }
case UINT32_C(0x48040e): { /* push 0x40 */ tick(s,UINT32_C(0x48040e),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x480410): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x480410),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x415),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480415): { /* add sp, 2 */ tick(s,UINT32_C(0x480415),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480418): { /* mov es, word ptr [0x7090] */ tick(s,UINT32_C(0x480418),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7090))&65535u)),16)); }
case UINT32_C(0x48041c): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x48041c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480420): { /* push ax */ tick(s,UINT32_C(0x480420),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480421): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x480421),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x426),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480426): { /* add sp, 2 */ tick(s,UINT32_C(0x480426),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480429): { /* push 0x38 */ tick(s,UINT32_C(0x480429),2); push(s,UINT32_C(0x38),16); }
case UINT32_C(0x48042b): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x48042b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x430),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480430): { /* add sp, 2 */ tick(s,UINT32_C(0x480430),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480433): { /* sub al, al */ tick(s,UINT32_C(0x480433),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480435): { /* jmp 0x480b32 */ tick(s,UINT32_C(0x480435),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b32))&65535u));return; }
case UINT32_C(0x480438): { /* jmp 0x480448 */ if(rd(s,UINT32_C(0x480438),16)==0x9090){record_tick(s,UINT32_C(0x480438));record_tick(s,UINT32_C(0x480439));s->ip=UINT32_C(0x48043a);return;}tick(s,UINT32_C(0x480438),2); s->ip=(sb(s,CS)+((UINT32_C(0x480448))&65535u));return; }
case UINT32_C(0x48043a): { /* jmp 0x480448 */ if(rd(s,UINT32_C(0x48043a),16)==0x9090){record_tick(s,UINT32_C(0x48043a));record_tick(s,UINT32_C(0x48043b));s->ip=UINT32_C(0x48043c);return;}tick(s,UINT32_C(0x48043a),2); s->ip=(sb(s,CS)+((UINT32_C(0x480448))&65535u));return; }
case UINT32_C(0x48043c): { /* dec ax */ tick(s,UINT32_C(0x48043c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48043d): { /* je 0x4803f2 */ tick(s,UINT32_C(0x48043d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4803f2))&65535u));return;} }
case UINT32_C(0x48043f): { /* dec ax */ tick(s,UINT32_C(0x48043f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480440): { /* je 0x480400 */ tick(s,UINT32_C(0x480440),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480400))&65535u));return;} }
case UINT32_C(0x480442): { /* dec ax */ tick(s,UINT32_C(0x480442),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480443): { /* je 0x48040e */ tick(s,UINT32_C(0x480443),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48040e))&65535u));return;} }
case UINT32_C(0x480445): { /* jmp 0x480448 */ if(rd(s,UINT32_C(0x480445),16)==0x9090){record_tick(s,UINT32_C(0x480445));record_tick(s,UINT32_C(0x480446));s->ip=UINT32_C(0x480447);return;}tick(s,UINT32_C(0x480445),2); s->ip=(sb(s,CS)+((UINT32_C(0x480448))&65535u));return; }
case UINT32_C(0x480447): { /* nop  */ tick(s,UINT32_C(0x480447),1);  }
case UINT32_C(0x480448): { /* sub al, al */ tick(s,UINT32_C(0x480448),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48044a): { /* jmp 0x480b32 */ tick(s,UINT32_C(0x48044a),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b32))&65535u));return; }
case UINT32_C(0x48044d): { /* nop  */ tick(s,UINT32_C(0x48044d),1);  }
case UINT32_C(0x48044e): { /* jmp 0x480794 */ tick(s,UINT32_C(0x48044e),3); s->ip=(sb(s,CS)+((UINT32_C(0x480794))&65535u));return; }
case UINT32_C(0x480451): { /* nop  */ tick(s,UINT32_C(0x480451),1);  }
case UINT32_C(0x480452): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x480452),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480455): { /* sub ah, ah */ tick(s,UINT32_C(0x480455),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x480457): { /* jmp 0x480780 */ tick(s,UINT32_C(0x480457),3); s->ip=(sb(s,CS)+((UINT32_C(0x480780))&65535u));return; }
case UINT32_C(0x48045a): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x48045a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48045d): { /* push ax */ tick(s,UINT32_C(0x48045d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x48045e): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x48045e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x480461): { /* push cs */ tick(s,UINT32_C(0x480461),1); push(s,s->seg[1],16); }
case UINT32_C(0x480462): { /* call 0x480068 */ tick(s,UINT32_C(0x480462),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480068))&65535u));push(s,UINT32_C(0x465),16);s->ip=target;return; }
case UINT32_C(0x480465): { /* add sp, 4 */ tick(s,UINT32_C(0x480465),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480468): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x480468),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x48046b): { /* jmp 0x48049c */ if(rd(s,UINT32_C(0x48046b),16)==0x9090){record_tick(s,UINT32_C(0x48046b));record_tick(s,UINT32_C(0x48046c));s->ip=UINT32_C(0x48046d);return;}tick(s,UINT32_C(0x48046b),2); s->ip=(sb(s,CS)+((UINT32_C(0x48049c))&65535u));return; }
case UINT32_C(0x48046d): { /* nop  */ tick(s,UINT32_C(0x48046d),1);  }
case UINT32_C(0x48046e): { /* push ds */ tick(s,UINT32_C(0x48046e),1); push(s,s->seg[3],16); }
case UINT32_C(0x48046f): { /* push 0x35e8 */ tick(s,UINT32_C(0x48046f),3); push(s,UINT32_C(0x35e8),16); }
case UINT32_C(0x480472): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x480472),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x477),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480477): { /* add sp, 4 */ tick(s,UINT32_C(0x480477),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48047a): { /* jmp 0x4804b2 */ if(rd(s,UINT32_C(0x48047a),16)==0x9090){record_tick(s,UINT32_C(0x48047a));record_tick(s,UINT32_C(0x48047b));s->ip=UINT32_C(0x48047c);return;}tick(s,UINT32_C(0x48047a),2); s->ip=(sb(s,CS)+((UINT32_C(0x4804b2))&65535u));return; }
case UINT32_C(0x48047c): { /* push ds */ tick(s,UINT32_C(0x48047c),1); push(s,s->seg[3],16); }
case UINT32_C(0x48047d): { /* push 0x360c */ tick(s,UINT32_C(0x48047d),3); push(s,UINT32_C(0x360c),16); }
case UINT32_C(0x480480): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x480480),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x485),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480485): { /* add sp, 4 */ tick(s,UINT32_C(0x480485),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480488): { /* jmp 0x4804b2 */ if(rd(s,UINT32_C(0x480488),16)==0x9090){record_tick(s,UINT32_C(0x480488));record_tick(s,UINT32_C(0x480489));s->ip=UINT32_C(0x48048a);return;}tick(s,UINT32_C(0x480488),2); s->ip=(sb(s,CS)+((UINT32_C(0x4804b2))&65535u));return; }
case UINT32_C(0x48048a): { /* push ds */ tick(s,UINT32_C(0x48048a),1); push(s,s->seg[3],16); }
case UINT32_C(0x48048b): { /* push 0x363e */ tick(s,UINT32_C(0x48048b),3); push(s,UINT32_C(0x363e),16); }
case UINT32_C(0x48048e): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x48048e),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x493),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480493): { /* add sp, 4 */ tick(s,UINT32_C(0x480493),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480496): { /* jmp 0x4804b2 */ if(rd(s,UINT32_C(0x480496),16)==0x9090){record_tick(s,UINT32_C(0x480496));record_tick(s,UINT32_C(0x480497));s->ip=UINT32_C(0x480498);return;}tick(s,UINT32_C(0x480496),2); s->ip=(sb(s,CS)+((UINT32_C(0x4804b2))&65535u));return; }
case UINT32_C(0x480498): { /* jmp 0x4804b2 */ if(rd(s,UINT32_C(0x480498),16)==0x9090){record_tick(s,UINT32_C(0x480498));record_tick(s,UINT32_C(0x480499));s->ip=UINT32_C(0x48049a);return;}tick(s,UINT32_C(0x480498),2); s->ip=(sb(s,CS)+((UINT32_C(0x4804b2))&65535u));return; }
case UINT32_C(0x48049a): { /* jmp 0x4804b2 */ if(rd(s,UINT32_C(0x48049a),16)==0x9090){record_tick(s,UINT32_C(0x48049a));record_tick(s,UINT32_C(0x48049b));s->ip=UINT32_C(0x48049c);return;}tick(s,UINT32_C(0x48049a),2); s->ip=(sb(s,CS)+((UINT32_C(0x4804b2))&65535u));return; }
case UINT32_C(0x48049c): { /* cmp ax, 0x8a */ tick(s,UINT32_C(0x48049c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8a),v=alu(s,2,a,b,16); }
case UINT32_C(0x48049f): { /* je 0x48046e */ tick(s,UINT32_C(0x48049f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48046e))&65535u));return;} }
case UINT32_C(0x4804a1): { /* ja 0x4804b2 */ tick(s,UINT32_C(0x4804a1),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4804b2))&65535u));return;} }
case UINT32_C(0x4804a3): { /* sub al, 0x71 */ tick(s,UINT32_C(0x4804a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x71),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4804a5): { /* je 0x48047c */ tick(s,UINT32_C(0x4804a5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48047c))&65535u));return;} }
case UINT32_C(0x4804a7): { /* dec al */ tick(s,UINT32_C(0x4804a7),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4804a9): { /* je 0x480498 */ tick(s,UINT32_C(0x4804a9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480498))&65535u));return;} }
case UINT32_C(0x4804ab): { /* sub al, 0xf */ tick(s,UINT32_C(0x4804ab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4804ad): { /* je 0x48048a */ tick(s,UINT32_C(0x4804ad),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48048a))&65535u));return;} }
case UINT32_C(0x4804af): { /* jmp 0x4804b2 */ if(rd(s,UINT32_C(0x4804af),16)==0x9090){record_tick(s,UINT32_C(0x4804af));record_tick(s,UINT32_C(0x4804b0));s->ip=UINT32_C(0x4804b1);return;}tick(s,UINT32_C(0x4804af),2); s->ip=(sb(s,CS)+((UINT32_C(0x4804b2))&65535u));return; }
case UINT32_C(0x4804b1): { /* nop  */ tick(s,UINT32_C(0x4804b1),1);  }
case UINT32_C(0x4804b2): { /* jmp 0x480794 */ tick(s,UINT32_C(0x4804b2),3); s->ip=(sb(s,CS)+((UINT32_C(0x480794))&65535u));return; }
case UINT32_C(0x4804b5): { /* nop  */ tick(s,UINT32_C(0x4804b5),1);  }
case UINT32_C(0x4804b6): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x4804b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4804b9): { /* push ax */ tick(s,UINT32_C(0x4804b9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4804ba): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x4804ba),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4804bd): { /* push cs */ tick(s,UINT32_C(0x4804bd),1); push(s,s->seg[1],16); }
case UINT32_C(0x4804be): { /* call 0x480068 */ tick(s,UINT32_C(0x4804be),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480068))&65535u));push(s,UINT32_C(0x4c1),16);s->ip=target;return; }
case UINT32_C(0x4804c1): { /* add sp, 4 */ tick(s,UINT32_C(0x4804c1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4804c4): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x4804c4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4804c7): { /* jmp 0x4805e2 */ tick(s,UINT32_C(0x4804c7),3); s->ip=(sb(s,CS)+((UINT32_C(0x4805e2))&65535u));return; }
case UINT32_C(0x4804ca): { /* push 0x8a */ tick(s,UINT32_C(0x4804ca),3); push(s,UINT32_C(0x8a),16); }
case UINT32_C(0x4804cd): { /* push 0x33 */ tick(s,UINT32_C(0x4804cd),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x4804cf): { /* push cs */ tick(s,UINT32_C(0x4804cf),1); push(s,s->seg[1],16); }
case UINT32_C(0x4804d0): { /* call 0x480278 */ tick(s,UINT32_C(0x4804d0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480278))&65535u));push(s,UINT32_C(0x4d3),16);s->ip=target;return; }
case UINT32_C(0x4804d3): { /* add sp, 4 */ tick(s,UINT32_C(0x4804d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4804d6): { /* sub al, al */ tick(s,UINT32_C(0x4804d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4804d8): { /* jmp 0x480b32 */ tick(s,UINT32_C(0x4804d8),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b32))&65535u));return; }
case UINT32_C(0x4804db): { /* jmp 0x48061e */ tick(s,UINT32_C(0x4804db),3); s->ip=(sb(s,CS)+((UINT32_C(0x48061e))&65535u));return; }
case UINT32_C(0x4804de): { /* push 0x71 */ tick(s,UINT32_C(0x4804de),2); push(s,UINT32_C(0x71),16); }
case UINT32_C(0x4804e0): { /* push 0x33 */ tick(s,UINT32_C(0x4804e0),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x4804e2): { /* push cs */ tick(s,UINT32_C(0x4804e2),1); push(s,s->seg[1],16); }
case UINT32_C(0x4804e3): { /* call 0x480278 */ tick(s,UINT32_C(0x4804e3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480278))&65535u));push(s,UINT32_C(0x4e6),16);s->ip=target;return; }
case UINT32_C(0x4804e6): { /* add sp, 4 */ tick(s,UINT32_C(0x4804e6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4804e9): { /* sub al, al */ tick(s,UINT32_C(0x4804e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4804eb): { /* jmp 0x480b32 */ tick(s,UINT32_C(0x4804eb),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b32))&65535u));return; }
case UINT32_C(0x4804ee): { /* jmp 0x48061e */ tick(s,UINT32_C(0x4804ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x48061e))&65535u));return; }
case UINT32_C(0x4804f1): { /* nop  */ tick(s,UINT32_C(0x4804f1),1);  }
case UINT32_C(0x4804f2): { /* push 0x81 */ tick(s,UINT32_C(0x4804f2),3); push(s,UINT32_C(0x81),16); }
case UINT32_C(0x4804f5): { /* push 0x33 */ tick(s,UINT32_C(0x4804f5),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x4804f7): { /* push cs */ tick(s,UINT32_C(0x4804f7),1); push(s,s->seg[1],16); }
case UINT32_C(0x4804f8): { /* call 0x480278 */ tick(s,UINT32_C(0x4804f8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480278))&65535u));push(s,UINT32_C(0x4fb),16);s->ip=target;return; }
case UINT32_C(0x4804fb): { /* add sp, 4 */ tick(s,UINT32_C(0x4804fb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4804fe): { /* sub al, al */ tick(s,UINT32_C(0x4804fe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480500): { /* jmp 0x480b32 */ tick(s,UINT32_C(0x480500),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b32))&65535u));return; }
case UINT32_C(0x480503): { /* jmp 0x48061e */ tick(s,UINT32_C(0x480503),3); s->ip=(sb(s,CS)+((UINT32_C(0x48061e))&65535u));return; }
case UINT32_C(0x480506): { /* push 0x72 */ tick(s,UINT32_C(0x480506),2); push(s,UINT32_C(0x72),16); }
case UINT32_C(0x480508): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x480508),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x50d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x48050d): { /* add sp, 2 */ tick(s,UINT32_C(0x48050d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480510): { /* jmp 0x48061e */ tick(s,UINT32_C(0x480510),3); s->ip=(sb(s,CS)+((UINT32_C(0x48061e))&65535u));return; }
case UINT32_C(0x480513): { /* nop  */ tick(s,UINT32_C(0x480513),1);  }
case UINT32_C(0x480514): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x480514),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x480518): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x480518),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x48051d): { /* mov byte ptr es:[bx], 0x31 */ tick(s,UINT32_C(0x48051d),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x31),8); }
case UINT32_C(0x480521): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x480521),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x480525): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x480525),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x48052a): { /* mov es, word ptr [0x7086] */ tick(s,UINT32_C(0x48052a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7086))&65535u)),16)); }
case UINT32_C(0x48052e): { /* push 0 */ tick(s,UINT32_C(0x48052e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x480530): { /* push word ptr es:[0x28d8] */ tick(s,UINT32_C(0x480530),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),16); }
case UINT32_C(0x480535): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x480535),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x53a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x48053a): { /* add sp, 4 */ tick(s,UINT32_C(0x48053a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48053d): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x48053d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x480541): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x480541),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x480546): { /* mov byte ptr es:[bx], 0x32 */ tick(s,UINT32_C(0x480546),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x32),8); }
case UINT32_C(0x48054a): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x48054a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x48054e): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x48054e),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x480553): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x480553),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x480558): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x480558),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x48055c): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x48055c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x480560): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x480560),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x480565): { /* jmp 0x48061e */ tick(s,UINT32_C(0x480565),3); s->ip=(sb(s,CS)+((UINT32_C(0x48061e))&65535u));return; }
case UINT32_C(0x480568): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x480568),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x48056c): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x48056c),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x480571): { /* mov byte ptr es:[bx], 0x32 */ tick(s,UINT32_C(0x480571),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x32),8); }
case UINT32_C(0x480575): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x480575),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480578): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x480578),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x48057c): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x48057c),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x480581): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x480581),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x480586): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x480586),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x480589): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x480589),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x48058d): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x48058d),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x480592): { /* jmp 0x48061e */ tick(s,UINT32_C(0x480592),3); s->ip=(sb(s,CS)+((UINT32_C(0x48061e))&65535u));return; }
case UINT32_C(0x480595): { /* nop  */ tick(s,UINT32_C(0x480595),1);  }
case UINT32_C(0x480596): { /* cmp byte ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x480596),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48059a): { /* je 0x4805b2 */ tick(s,UINT32_C(0x48059a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4805b2))&65535u));return;} }
case UINT32_C(0x48059c): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x48059c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x4805a0): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x4805a0),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4805a5): { /* mov byte ptr es:[bx], 0x34 */ tick(s,UINT32_C(0x4805a5),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x34),8); }
case UINT32_C(0x4805a9): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x4805a9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x4805ad): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x4805ad),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x4805b2): { /* jmp 0x48061e */ if(rd(s,UINT32_C(0x4805b2),16)==0x9090){record_tick(s,UINT32_C(0x4805b2));record_tick(s,UINT32_C(0x4805b3));s->ip=UINT32_C(0x4805b4);return;}tick(s,UINT32_C(0x4805b2),2); s->ip=(sb(s,CS)+((UINT32_C(0x48061e))&65535u));return; }
case UINT32_C(0x4805b4): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x4805b4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x4805b8): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x4805b8),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4805bd): { /* mov byte ptr es:[bx], 0x31 */ tick(s,UINT32_C(0x4805bd),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x31),8); }
case UINT32_C(0x4805c1): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x4805c1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x4805c5): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x4805c5),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x4805ca): { /* mov es, word ptr [0x7086] */ tick(s,UINT32_C(0x4805ca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7086))&65535u)),16)); }
case UINT32_C(0x4805ce): { /* push 0 */ tick(s,UINT32_C(0x4805ce),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4805d0): { /* push word ptr es:[0x28d8] */ tick(s,UINT32_C(0x4805d0),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),16); }
case UINT32_C(0x4805d5): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x4805d5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x5da),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4805da): { /* add sp, 4 */ tick(s,UINT32_C(0x4805da),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4805dd): { /* jmp 0x48061e */ if(rd(s,UINT32_C(0x4805dd),16)==0x9090){record_tick(s,UINT32_C(0x4805dd));record_tick(s,UINT32_C(0x4805de));s->ip=UINT32_C(0x4805df);return;}tick(s,UINT32_C(0x4805dd),2); s->ip=(sb(s,CS)+((UINT32_C(0x48061e))&65535u));return; }
case UINT32_C(0x4805df): { /* jmp 0x48061e */ if(rd(s,UINT32_C(0x4805df),16)==0x9090){record_tick(s,UINT32_C(0x4805df));record_tick(s,UINT32_C(0x4805e0));s->ip=UINT32_C(0x4805e1);return;}tick(s,UINT32_C(0x4805df),2); s->ip=(sb(s,CS)+((UINT32_C(0x48061e))&65535u));return; }
case UINT32_C(0x4805e1): { /* nop  */ tick(s,UINT32_C(0x4805e1),1);  }
case UINT32_C(0x4805e2): { /* cmp ax, 0x81 */ tick(s,UINT32_C(0x4805e2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x81),v=alu(s,2,a,b,16); }
case UINT32_C(0x4805e5): { /* jne 0x4805ea */ tick(s,UINT32_C(0x4805e5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4805ea))&65535u));return;} }
case UINT32_C(0x4805e7): { /* jmp 0x4804f2 */ tick(s,UINT32_C(0x4805e7),3); s->ip=(sb(s,CS)+((UINT32_C(0x4804f2))&65535u));return; }
case UINT32_C(0x4805ea): { /* ja 0x480606 */ tick(s,UINT32_C(0x4805ea),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x480606))&65535u));return;} }
case UINT32_C(0x4805ec): { /* cmp ax, 0x72 */ tick(s,UINT32_C(0x4805ec),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x72),v=alu(s,2,a,b,16); }
case UINT32_C(0x4805ef): { /* jne 0x4805f4 */ tick(s,UINT32_C(0x4805ef),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4805f4))&65535u));return;} }
case UINT32_C(0x4805f1): { /* jmp 0x480506 */ tick(s,UINT32_C(0x4805f1),3); s->ip=(sb(s,CS)+((UINT32_C(0x480506))&65535u));return; }
case UINT32_C(0x4805f4): { /* ja 0x4805b4 */ tick(s,UINT32_C(0x4805f4),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4805b4))&65535u));return;} }
case UINT32_C(0x4805f6): { /* sub al, 0x60 */ tick(s,UINT32_C(0x4805f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x60),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4805f8): { /* jne 0x4805fd */ tick(s,UINT32_C(0x4805f8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4805fd))&65535u));return;} }
case UINT32_C(0x4805fa): { /* jmp 0x480514 */ tick(s,UINT32_C(0x4805fa),3); s->ip=(sb(s,CS)+((UINT32_C(0x480514))&65535u));return; }
case UINT32_C(0x4805fd): { /* sub al, 0x11 */ tick(s,UINT32_C(0x4805fd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x11),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4805ff): { /* jne 0x480604 */ tick(s,UINT32_C(0x4805ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480604))&65535u));return;} }
case UINT32_C(0x480601): { /* jmp 0x4804de */ tick(s,UINT32_C(0x480601),3); s->ip=(sb(s,CS)+((UINT32_C(0x4804de))&65535u));return; }
case UINT32_C(0x480604): { /* jmp 0x4805b4 */ if(rd(s,UINT32_C(0x480604),16)==0x9090){record_tick(s,UINT32_C(0x480604));record_tick(s,UINT32_C(0x480605));s->ip=UINT32_C(0x480606);return;}tick(s,UINT32_C(0x480604),2); s->ip=(sb(s,CS)+((UINT32_C(0x4805b4))&65535u));return; }
case UINT32_C(0x480606): { /* sub ax, 0x8a */ tick(s,UINT32_C(0x480606),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8a),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480609): { /* jne 0x48060e */ tick(s,UINT32_C(0x480609),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48060e))&65535u));return;} }
case UINT32_C(0x48060b): { /* jmp 0x4804ca */ tick(s,UINT32_C(0x48060b),3); s->ip=(sb(s,CS)+((UINT32_C(0x4804ca))&65535u));return; }
case UINT32_C(0x48060e): { /* sub ax, 0x76 */ tick(s,UINT32_C(0x48060e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480611): { /* je 0x480596 */ tick(s,UINT32_C(0x480611),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480596))&65535u));return;} }
case UINT32_C(0x480613): { /* sub ax, 0x100 */ tick(s,UINT32_C(0x480613),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480616): { /* jne 0x48061b */ tick(s,UINT32_C(0x480616),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48061b))&65535u));return;} }
case UINT32_C(0x480618): { /* jmp 0x480568 */ tick(s,UINT32_C(0x480618),3); s->ip=(sb(s,CS)+((UINT32_C(0x480568))&65535u));return; }
case UINT32_C(0x48061b): { /* jmp 0x4805b4 */ if(rd(s,UINT32_C(0x48061b),16)==0x9090){record_tick(s,UINT32_C(0x48061b));record_tick(s,UINT32_C(0x48061c));s->ip=UINT32_C(0x48061d);return;}tick(s,UINT32_C(0x48061b),2); s->ip=(sb(s,CS)+((UINT32_C(0x4805b4))&65535u));return; }
case UINT32_C(0x48061d): { /* nop  */ tick(s,UINT32_C(0x48061d),1);  }
case UINT32_C(0x48061e): { /* jmp 0x480794 */ tick(s,UINT32_C(0x48061e),3); s->ip=(sb(s,CS)+((UINT32_C(0x480794))&65535u));return; }
case UINT32_C(0x480621): { /* nop  */ tick(s,UINT32_C(0x480621),1);  }
case UINT32_C(0x480622): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x480622),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480625): { /* push ax */ tick(s,UINT32_C(0x480625),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480626): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x480626),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x480629): { /* push cs */ tick(s,UINT32_C(0x480629),1); push(s,s->seg[1],16); }
case UINT32_C(0x48062a): { /* call 0x480068 */ tick(s,UINT32_C(0x48062a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480068))&65535u));push(s,UINT32_C(0x62d),16);s->ip=target;return; }
case UINT32_C(0x48062d): { /* add sp, 4 */ tick(s,UINT32_C(0x48062d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480630): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x480630),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480633): { /* jmp 0x480754 */ tick(s,UINT32_C(0x480633),3); s->ip=(sb(s,CS)+((UINT32_C(0x480754))&65535u));return; }
case UINT32_C(0x480636): { /* push 0x40 */ tick(s,UINT32_C(0x480636),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x480638): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x480638),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x63d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x48063d): { /* add sp, 2 */ tick(s,UINT32_C(0x48063d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480640): { /* mov es, word ptr [0x7090] */ tick(s,UINT32_C(0x480640),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7090))&65535u)),16)); }
case UINT32_C(0x480644): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x480644),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480648): { /* push ax */ tick(s,UINT32_C(0x480648),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480649): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x480649),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x64e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x48064e): { /* add sp, 2 */ tick(s,UINT32_C(0x48064e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480651): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x480651),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x480654): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x480654),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x659),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480659): { /* add sp, 2 */ tick(s,UINT32_C(0x480659),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48065c): { /* sub al, al */ tick(s,UINT32_C(0x48065c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48065e): { /* jmp 0x480b32 */ tick(s,UINT32_C(0x48065e),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b32))&65535u));return; }
case UINT32_C(0x480661): { /* jmp 0x48077e */ tick(s,UINT32_C(0x480661),3); s->ip=(sb(s,CS)+((UINT32_C(0x48077e))&65535u));return; }
case UINT32_C(0x480664): { /* push 0x72 */ tick(s,UINT32_C(0x480664),2); push(s,UINT32_C(0x72),16); }
case UINT32_C(0x480666): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x480666),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x66b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x48066b): { /* add sp, 2 */ tick(s,UINT32_C(0x48066b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48066e): { /* jmp 0x48077e */ tick(s,UINT32_C(0x48066e),3); s->ip=(sb(s,CS)+((UINT32_C(0x48077e))&65535u));return; }
case UINT32_C(0x480671): { /* nop  */ tick(s,UINT32_C(0x480671),1);  }
case UINT32_C(0x480672): { /* push 0x31 */ tick(s,UINT32_C(0x480672),2); push(s,UINT32_C(0x31),16); }
case UINT32_C(0x480674): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x480674),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x679),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480679): { /* add sp, 2 */ tick(s,UINT32_C(0x480679),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48067c): { /* mov es, word ptr [0x7090] */ tick(s,UINT32_C(0x48067c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7090))&65535u)),16)); }
case UINT32_C(0x480680): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x480680),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x480686): { /* jne 0x48068a */ tick(s,UINT32_C(0x480686),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48068a))&65535u));return;} }
case UINT32_C(0x480688): { /* je 0x4806aa */ tick(s,UINT32_C(0x480688),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4806aa))&65535u));return;} }
case UINT32_C(0x48068a): { /* mov es, word ptr [0x7092] */ tick(s,UINT32_C(0x48068a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7092))&65535u)),16)); }
case UINT32_C(0x48068e): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x48068e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x480694): { /* je 0x4806a2 */ tick(s,UINT32_C(0x480694),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4806a2))&65535u));return;} }
case UINT32_C(0x480696): { /* mov es, word ptr [0x7094] */ tick(s,UINT32_C(0x480696),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7094))&65535u)),16)); }
case UINT32_C(0x48069a): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x48069a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4806a0): { /* je 0x4806aa */ tick(s,UINT32_C(0x4806a0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4806aa))&65535u));return;} }
case UINT32_C(0x4806a2): { /* mov word ptr [bp - 0x20], 1 */ tick(s,UINT32_C(0x4806a2),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x4806a7): { /* jmp 0x4806af */ if(rd(s,UINT32_C(0x4806a7),16)==0x9090){record_tick(s,UINT32_C(0x4806a7));record_tick(s,UINT32_C(0x4806a8));s->ip=UINT32_C(0x4806a9);return;}tick(s,UINT32_C(0x4806a7),2); s->ip=(sb(s,CS)+((UINT32_C(0x4806af))&65535u));return; }
case UINT32_C(0x4806a9): { /* nop  */ tick(s,UINT32_C(0x4806a9),1);  }
case UINT32_C(0x4806aa): { /* mov word ptr [bp - 0x20], 0 */ tick(s,UINT32_C(0x4806aa),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4806af): { /* mov al, byte ptr [bp - 0x20] */ tick(s,UINT32_C(0x4806af),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4806b2): { /* push ax */ tick(s,UINT32_C(0x4806b2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4806b3): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x4806b3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4806b8): { /* add sp, 2 */ tick(s,UINT32_C(0x4806b8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4806bb): { /* push 0 */ tick(s,UINT32_C(0x4806bb),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4806bd): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x4806bd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4806c0): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x4806c0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x6c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4806c5): { /* add sp, 4 */ tick(s,UINT32_C(0x4806c5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4806c8): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x4806c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x4806cc): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x4806cc),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4806d1): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x4806d1),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4806d5): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x4806d5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x4806d9): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x4806d9),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x4806de): { /* jmp 0x48077e */ tick(s,UINT32_C(0x4806de),3); s->ip=(sb(s,CS)+((UINT32_C(0x48077e))&65535u));return; }
case UINT32_C(0x4806e1): { /* nop  */ tick(s,UINT32_C(0x4806e1),1);  }
case UINT32_C(0x4806e2): { /* push 0x31 */ tick(s,UINT32_C(0x4806e2),2); push(s,UINT32_C(0x31),16); }
case UINT32_C(0x4806e4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x4806e4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x6e9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4806e9): { /* add sp, 2 */ tick(s,UINT32_C(0x4806e9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4806ec): { /* mov es, word ptr [0x7090] */ tick(s,UINT32_C(0x4806ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7090))&65535u)),16)); }
case UINT32_C(0x4806f0): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x4806f0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4806f6): { /* jne 0x4806fa */ tick(s,UINT32_C(0x4806f6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4806fa))&65535u));return;} }
case UINT32_C(0x4806f8): { /* je 0x48071a */ tick(s,UINT32_C(0x4806f8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48071a))&65535u));return;} }
case UINT32_C(0x4806fa): { /* mov es, word ptr [0x7092] */ tick(s,UINT32_C(0x4806fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7092))&65535u)),16)); }
case UINT32_C(0x4806fe): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x4806fe),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x480704): { /* je 0x480712 */ tick(s,UINT32_C(0x480704),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480712))&65535u));return;} }
case UINT32_C(0x480706): { /* mov es, word ptr [0x7094] */ tick(s,UINT32_C(0x480706),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7094))&65535u)),16)); }
case UINT32_C(0x48070a): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x48070a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x480710): { /* je 0x48071a */ tick(s,UINT32_C(0x480710),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48071a))&65535u));return;} }
case UINT32_C(0x480712): { /* mov word ptr [bp - 0x20], 1 */ tick(s,UINT32_C(0x480712),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x480717): { /* jmp 0x48071f */ if(rd(s,UINT32_C(0x480717),16)==0x9090){record_tick(s,UINT32_C(0x480717));record_tick(s,UINT32_C(0x480718));s->ip=UINT32_C(0x480719);return;}tick(s,UINT32_C(0x480717),2); s->ip=(sb(s,CS)+((UINT32_C(0x48071f))&65535u));return; }
case UINT32_C(0x480719): { /* nop  */ tick(s,UINT32_C(0x480719),1);  }
case UINT32_C(0x48071a): { /* mov word ptr [bp - 0x20], 0 */ tick(s,UINT32_C(0x48071a),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x48071f): { /* mov al, byte ptr [bp - 0x20] */ tick(s,UINT32_C(0x48071f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480722): { /* push ax */ tick(s,UINT32_C(0x480722),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480723): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x480723),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x728),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480728): { /* add sp, 2 */ tick(s,UINT32_C(0x480728),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48072b): { /* push 0 */ tick(s,UINT32_C(0x48072b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x48072d): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x48072d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x480730): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x480730),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0x735),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480735): { /* add sp, 4 */ tick(s,UINT32_C(0x480735),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480738): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x480738),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48073b): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x48073b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x48073f): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x48073f),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x480744): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x480744),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x480747): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x480747),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x48074b): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x48074b),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x480750): { /* jmp 0x48077e */ if(rd(s,UINT32_C(0x480750),16)==0x9090){record_tick(s,UINT32_C(0x480750));record_tick(s,UINT32_C(0x480751));s->ip=UINT32_C(0x480752);return;}tick(s,UINT32_C(0x480750),2); s->ip=(sb(s,CS)+((UINT32_C(0x48077e))&65535u));return; }
case UINT32_C(0x480752): { /* jmp 0x48077e */ if(rd(s,UINT32_C(0x480752),16)==0x9090){record_tick(s,UINT32_C(0x480752));record_tick(s,UINT32_C(0x480753));s->ip=UINT32_C(0x480754);return;}tick(s,UINT32_C(0x480752),2); s->ip=(sb(s,CS)+((UINT32_C(0x48077e))&65535u));return; }
case UINT32_C(0x480754): { /* cmp ax, 0x8a */ tick(s,UINT32_C(0x480754),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8a),v=alu(s,2,a,b,16); }
case UINT32_C(0x480757): { /* jne 0x48075c */ tick(s,UINT32_C(0x480757),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48075c))&65535u));return;} }
case UINT32_C(0x480759): { /* jmp 0x480636 */ tick(s,UINT32_C(0x480759),3); s->ip=(sb(s,CS)+((UINT32_C(0x480636))&65535u));return; }
case UINT32_C(0x48075c): { /* ja 0x4806e2 */ tick(s,UINT32_C(0x48075c),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4806e2))&65535u));return;} }
case UINT32_C(0x48075e): { /* sub al, 0x60 */ tick(s,UINT32_C(0x48075e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x60),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480760): { /* jne 0x480765 */ tick(s,UINT32_C(0x480760),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480765))&65535u));return;} }
case UINT32_C(0x480762): { /* jmp 0x480672 */ tick(s,UINT32_C(0x480762),3); s->ip=(sb(s,CS)+((UINT32_C(0x480672))&65535u));return; }
case UINT32_C(0x480765): { /* sub al, 0x11 */ tick(s,UINT32_C(0x480765),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x11),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480767): { /* jne 0x48076c */ tick(s,UINT32_C(0x480767),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48076c))&65535u));return;} }
case UINT32_C(0x480769): { /* jmp 0x480636 */ tick(s,UINT32_C(0x480769),3); s->ip=(sb(s,CS)+((UINT32_C(0x480636))&65535u));return; }
case UINT32_C(0x48076c): { /* dec al */ tick(s,UINT32_C(0x48076c),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48076e): { /* jne 0x480773 */ tick(s,UINT32_C(0x48076e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480773))&65535u));return;} }
case UINT32_C(0x480770): { /* jmp 0x480664 */ tick(s,UINT32_C(0x480770),3); s->ip=(sb(s,CS)+((UINT32_C(0x480664))&65535u));return; }
case UINT32_C(0x480773): { /* sub al, 0xf */ tick(s,UINT32_C(0x480773),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480775): { /* jne 0x48077a */ tick(s,UINT32_C(0x480775),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48077a))&65535u));return;} }
case UINT32_C(0x480777): { /* jmp 0x480636 */ tick(s,UINT32_C(0x480777),3); s->ip=(sb(s,CS)+((UINT32_C(0x480636))&65535u));return; }
case UINT32_C(0x48077a): { /* jmp 0x4806e2 */ tick(s,UINT32_C(0x48077a),3); s->ip=(sb(s,CS)+((UINT32_C(0x4806e2))&65535u));return; }
case UINT32_C(0x48077d): { /* nop  */ tick(s,UINT32_C(0x48077d),1);  }
case UINT32_C(0x48077e): { /* jmp 0x480794 */ if(rd(s,UINT32_C(0x48077e),16)==0x9090){record_tick(s,UINT32_C(0x48077e));record_tick(s,UINT32_C(0x48077f));s->ip=UINT32_C(0x480780);return;}tick(s,UINT32_C(0x48077e),2); s->ip=(sb(s,CS)+((UINT32_C(0x480794))&65535u));return; }
case UINT32_C(0x480780): { /* dec ax */ tick(s,UINT32_C(0x480780),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480781): { /* jne 0x480786 */ tick(s,UINT32_C(0x480781),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480786))&65535u));return;} }
case UINT32_C(0x480783): { /* jmp 0x48045a */ tick(s,UINT32_C(0x480783),3); s->ip=(sb(s,CS)+((UINT32_C(0x48045a))&65535u));return; }
case UINT32_C(0x480786): { /* dec ax */ tick(s,UINT32_C(0x480786),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480787): { /* jne 0x48078c */ tick(s,UINT32_C(0x480787),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48078c))&65535u));return;} }
case UINT32_C(0x480789): { /* jmp 0x4804b6 */ tick(s,UINT32_C(0x480789),3); s->ip=(sb(s,CS)+((UINT32_C(0x4804b6))&65535u));return; }
case UINT32_C(0x48078c): { /* dec ax */ tick(s,UINT32_C(0x48078c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48078d): { /* jne 0x480792 */ tick(s,UINT32_C(0x48078d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480792))&65535u));return;} }
case UINT32_C(0x48078f): { /* jmp 0x480622 */ tick(s,UINT32_C(0x48078f),3); s->ip=(sb(s,CS)+((UINT32_C(0x480622))&65535u));return; }
case UINT32_C(0x480792): { /* jmp 0x480794 */ if(rd(s,UINT32_C(0x480792),16)==0x9090){record_tick(s,UINT32_C(0x480792));record_tick(s,UINT32_C(0x480793));s->ip=UINT32_C(0x480794);return;}tick(s,UINT32_C(0x480792),2); s->ip=(sb(s,CS)+((UINT32_C(0x480794))&65535u));return; }
case UINT32_C(0x480794): { /* mov es, word ptr [0x708e] */ tick(s,UINT32_C(0x480794),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708e))&65535u)),16)); }
case UINT32_C(0x480798): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x480798),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x48079d): { /* cmp byte ptr es:[bx], 0x2f */ tick(s,UINT32_C(0x48079d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4807a1): { /* je 0x4807a6 */ tick(s,UINT32_C(0x4807a1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4807a6))&65535u));return;} }
case UINT32_C(0x4807a3): { /* jmp 0x480b04 */ tick(s,UINT32_C(0x4807a3),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b04))&65535u));return; }
case UINT32_C(0x4807a6): { /* mov byte ptr [bp - 0x16], 1 */ tick(s,UINT32_C(0x4807a6),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4807aa): { /* mov byte ptr [bp - 0xe], 0 */ tick(s,UINT32_C(0x4807aa),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4807ae): { /* mov es, word ptr [0x708e] */ tick(s,UINT32_C(0x4807ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708e))&65535u)),16)); }
case UINT32_C(0x4807b2): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x4807b2),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x4807b7): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x4807b7),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4807bc): { /* cmp byte ptr es:[bx], 0x6e */ tick(s,UINT32_C(0x4807bc),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4807c0): { /* je 0x4807c8 */ tick(s,UINT32_C(0x4807c0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4807c8))&65535u));return;} }
case UINT32_C(0x4807c2): { /* cmp byte ptr es:[bx], 0x4e */ tick(s,UINT32_C(0x4807c2),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4807c6): { /* jne 0x4807ed */ tick(s,UINT32_C(0x4807c6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4807ed))&65535u));return;} }
case UINT32_C(0x4807c8): { /* mov es, word ptr [0x708e] */ tick(s,UINT32_C(0x4807c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708e))&65535u)),16)); }
case UINT32_C(0x4807cc): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x4807cc),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x4807d1): { /* cmp byte ptr es:[bx + 1], 0x6f */ tick(s,UINT32_C(0x4807d1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4807d6): { /* je 0x4807df */ tick(s,UINT32_C(0x4807d6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4807df))&65535u));return;} }
case UINT32_C(0x4807d8): { /* cmp byte ptr es:[bx + 1], 0x4f */ tick(s,UINT32_C(0x4807d8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4807dd): { /* jne 0x4807ed */ tick(s,UINT32_C(0x4807dd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4807ed))&65535u));return;} }
case UINT32_C(0x4807df): { /* mov es, word ptr [0x708e] */ tick(s,UINT32_C(0x4807df),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708e))&65535u)),16)); }
case UINT32_C(0x4807e3): { /* add word ptr es:[0x2d50], 2 */ tick(s,UINT32_C(0x4807e3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x4807e9): { /* mov byte ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x4807e9),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4807ed): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4807ed),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4807f2): { /* mov es, word ptr [0x708e] */ tick(s,UINT32_C(0x4807f2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708e))&65535u)),16)); }
case UINT32_C(0x4807f6): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x4807f6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4807fb): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x4807fb),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4807ff): { /* je 0x48083e */ tick(s,UINT32_C(0x4807ff),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48083e))&65535u));return;} }
case UINT32_C(0x480801): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x480801),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480804): { /* cwde  */ tick(s,UINT32_C(0x480804),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480805): { /* push ax */ tick(s,UINT32_C(0x480805),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480806): { /* push ds */ tick(s,UINT32_C(0x480806),1); push(s,s->seg[3],16); }
case UINT32_C(0x480807): { /* push 0x367b */ tick(s,UINT32_C(0x480807),3); push(s,UINT32_C(0x367b),16); }
case UINT32_C(0x48080a): { /* lcall 0x290, 0x1c40 */ tick(s,UINT32_C(0x48080a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c40);push(s,s->seg[CS],16);push(s,UINT32_C(0x80f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x48080f): { /* add sp, 6 */ tick(s,UINT32_C(0x48080f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480812): { /* or dx, ax */ tick(s,UINT32_C(0x480812),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480814): { /* jne 0x48083e */ tick(s,UINT32_C(0x480814),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48083e))&65535u));return;} }
case UINT32_C(0x480816): { /* cmp word ptr [bp - 2], 7 */ tick(s,UINT32_C(0x480816),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x48081a): { /* ja 0x48083e */ tick(s,UINT32_C(0x48081a),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x48083e))&65535u));return;} }
case UINT32_C(0x48081c): { /* mov es, word ptr [0x708e] */ tick(s,UINT32_C(0x48081c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708e))&65535u)),16)); }
case UINT32_C(0x480820): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x480820),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480825): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x480825),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x48082a): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x48082a),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x48082f): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x48082f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480832): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x480832),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480835): { /* mov byte ptr [bp + si - 0xe], al */ tick(s,UINT32_C(0x480835),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x480838): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x480838),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x48083b): { /* jmp 0x4807f2 */ if(rd(s,UINT32_C(0x48083b),16)==0x9090){record_tick(s,UINT32_C(0x48083b));record_tick(s,UINT32_C(0x48083c));s->ip=UINT32_C(0x48083d);return;}tick(s,UINT32_C(0x48083b),2); s->ip=(sb(s,CS)+((UINT32_C(0x4807f2))&65535u));return; }
case UINT32_C(0x48083d): { /* nop  */ tick(s,UINT32_C(0x48083d),1);  }
case UINT32_C(0x48083e): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x48083e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480841): { /* mov byte ptr [bp + si - 0xe], 0 */ tick(s,UINT32_C(0x480841),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x480845): { /* lea ax, [bp - 0xe] */ tick(s,UINT32_C(0x480845),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480848): { /* push ss */ tick(s,UINT32_C(0x480848),1); push(s,s->seg[2],16); }
case UINT32_C(0x480849): { /* push ax */ tick(s,UINT32_C(0x480849),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x48084a): { /* push cs */ tick(s,UINT32_C(0x48084a),1); push(s,s->seg[1],16); }
case UINT32_C(0x48084b): { /* call 0x48000a */ tick(s,UINT32_C(0x48084b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x48000a))&65535u));push(s,UINT32_C(0x84e),16);s->ip=target;return; }
case UINT32_C(0x48084e): { /* add sp, 4 */ tick(s,UINT32_C(0x48084e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480851): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x480851),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480854): { /* cmp ax, 0x200 */ tick(s,UINT32_C(0x480854),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x200),v=alu(s,2,a,b,16); }
case UINT32_C(0x480857): { /* je 0x4808ca */ tick(s,UINT32_C(0x480857),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4808ca))&65535u));return;} }
case UINT32_C(0x480859): { /* cmp ax, 0x100 */ tick(s,UINT32_C(0x480859),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x48085c): { /* je 0x4808ca */ tick(s,UINT32_C(0x48085c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4808ca))&65535u));return;} }
case UINT32_C(0x48085e): { /* cmp ax, 0x81 */ tick(s,UINT32_C(0x48085e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x81),v=alu(s,2,a,b,16); }
case UINT32_C(0x480861): { /* jne 0x4808ca */ tick(s,UINT32_C(0x480861),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4808ca))&65535u));return;} }
case UINT32_C(0x480863): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x480863),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480866): { /* sub ah, ah */ tick(s,UINT32_C(0x480866),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x480868): { /* jmp 0x4808b6 */ if(rd(s,UINT32_C(0x480868),16)==0x9090){record_tick(s,UINT32_C(0x480868));record_tick(s,UINT32_C(0x480869));s->ip=UINT32_C(0x48086a);return;}tick(s,UINT32_C(0x480868),2); s->ip=(sb(s,CS)+((UINT32_C(0x4808b6))&65535u));return; }
case UINT32_C(0x48086a): { /* push ds */ tick(s,UINT32_C(0x48086a),1); push(s,s->seg[3],16); }
case UINT32_C(0x48086b): { /* push 0x3681 */ tick(s,UINT32_C(0x48086b),3); push(s,UINT32_C(0x3681),16); }
case UINT32_C(0x48086e): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x48086e),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x873),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480873): { /* add sp, 4 */ tick(s,UINT32_C(0x480873),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480876): { /* jmp 0x4808c2 */ if(rd(s,UINT32_C(0x480876),16)==0x9090){record_tick(s,UINT32_C(0x480876));record_tick(s,UINT32_C(0x480877));s->ip=UINT32_C(0x480878);return;}tick(s,UINT32_C(0x480876),2); s->ip=(sb(s,CS)+((UINT32_C(0x4808c2))&65535u));return; }
case UINT32_C(0x480878): { /* push 0x81 */ tick(s,UINT32_C(0x480878),3); push(s,UINT32_C(0x81),16); }
case UINT32_C(0x48087b): { /* push 0x33 */ tick(s,UINT32_C(0x48087b),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x48087d): { /* push cs */ tick(s,UINT32_C(0x48087d),1); push(s,s->seg[1],16); }
case UINT32_C(0x48087e): { /* call 0x480278 */ tick(s,UINT32_C(0x48087e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480278))&65535u));push(s,UINT32_C(0x881),16);s->ip=target;return; }
case UINT32_C(0x480881): { /* add sp, 4 */ tick(s,UINT32_C(0x480881),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480884): { /* jmp 0x4808c2 */ if(rd(s,UINT32_C(0x480884),16)==0x9090){record_tick(s,UINT32_C(0x480884));record_tick(s,UINT32_C(0x480885));s->ip=UINT32_C(0x480886);return;}tick(s,UINT32_C(0x480884),2); s->ip=(sb(s,CS)+((UINT32_C(0x4808c2))&65535u));return; }
case UINT32_C(0x480886): { /* push 0x40 */ tick(s,UINT32_C(0x480886),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x480888): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x480888),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x88d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x48088d): { /* add sp, 2 */ tick(s,UINT32_C(0x48088d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480890): { /* mov es, word ptr [0x7090] */ tick(s,UINT32_C(0x480890),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7090))&65535u)),16)); }
case UINT32_C(0x480894): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x480894),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480898): { /* push ax */ tick(s,UINT32_C(0x480898),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480899): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x480899),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x89e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x48089e): { /* add sp, 2 */ tick(s,UINT32_C(0x48089e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4808a1): { /* push 0x81 */ tick(s,UINT32_C(0x4808a1),3); push(s,UINT32_C(0x81),16); }
case UINT32_C(0x4808a4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x4808a4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x8a9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4808a9): { /* add sp, 2 */ tick(s,UINT32_C(0x4808a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4808ac): { /* sub al, al */ tick(s,UINT32_C(0x4808ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4808ae): { /* jmp 0x480b32 */ tick(s,UINT32_C(0x4808ae),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b32))&65535u));return; }
case UINT32_C(0x4808b1): { /* jmp 0x4808c2 */ if(rd(s,UINT32_C(0x4808b1),16)==0x9090){record_tick(s,UINT32_C(0x4808b1));record_tick(s,UINT32_C(0x4808b2));s->ip=UINT32_C(0x4808b3);return;}tick(s,UINT32_C(0x4808b1),2); s->ip=(sb(s,CS)+((UINT32_C(0x4808c2))&65535u));return; }
case UINT32_C(0x4808b3): { /* jmp 0x4808c2 */ if(rd(s,UINT32_C(0x4808b3),16)==0x9090){record_tick(s,UINT32_C(0x4808b3));record_tick(s,UINT32_C(0x4808b4));s->ip=UINT32_C(0x4808b5);return;}tick(s,UINT32_C(0x4808b3),2); s->ip=(sb(s,CS)+((UINT32_C(0x4808c2))&65535u));return; }
case UINT32_C(0x4808b5): { /* nop  */ tick(s,UINT32_C(0x4808b5),1);  }
case UINT32_C(0x4808b6): { /* dec ax */ tick(s,UINT32_C(0x4808b6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4808b7): { /* je 0x48086a */ tick(s,UINT32_C(0x4808b7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48086a))&65535u));return;} }
case UINT32_C(0x4808b9): { /* dec ax */ tick(s,UINT32_C(0x4808b9),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4808ba): { /* je 0x480878 */ tick(s,UINT32_C(0x4808ba),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480878))&65535u));return;} }
case UINT32_C(0x4808bc): { /* dec ax */ tick(s,UINT32_C(0x4808bc),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4808bd): { /* je 0x480886 */ tick(s,UINT32_C(0x4808bd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480886))&65535u));return;} }
case UINT32_C(0x4808bf): { /* jmp 0x4808c2 */ if(rd(s,UINT32_C(0x4808bf),16)==0x9090){record_tick(s,UINT32_C(0x4808bf));record_tick(s,UINT32_C(0x4808c0));s->ip=UINT32_C(0x4808c1);return;}tick(s,UINT32_C(0x4808bf),2); s->ip=(sb(s,CS)+((UINT32_C(0x4808c2))&65535u));return; }
case UINT32_C(0x4808c1): { /* nop  */ tick(s,UINT32_C(0x4808c1),1);  }
case UINT32_C(0x4808c2): { /* sub al, al */ tick(s,UINT32_C(0x4808c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4808c4): { /* jmp 0x480b32 */ tick(s,UINT32_C(0x4808c4),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b32))&65535u));return; }
case UINT32_C(0x4808c7): { /* jmp 0x480b00 */ tick(s,UINT32_C(0x4808c7),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b00))&65535u));return; }
case UINT32_C(0x4808ca): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x4808ca),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4808cd): { /* sub ah, ah */ tick(s,UINT32_C(0x4808cd),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4808cf): { /* jmp 0x480aec */ tick(s,UINT32_C(0x4808cf),3); s->ip=(sb(s,CS)+((UINT32_C(0x480aec))&65535u));return; }
case UINT32_C(0x4808d2): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x4808d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4808d5): { /* push ax */ tick(s,UINT32_C(0x4808d5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4808d6): { /* push word ptr [bp - 0x14] */ tick(s,UINT32_C(0x4808d6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4808d9): { /* push cs */ tick(s,UINT32_C(0x4808d9),1); push(s,s->seg[1],16); }
case UINT32_C(0x4808da): { /* call 0x480068 */ tick(s,UINT32_C(0x4808da),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480068))&65535u));push(s,UINT32_C(0x8dd),16);s->ip=target;return; }
case UINT32_C(0x4808dd): { /* add sp, 4 */ tick(s,UINT32_C(0x4808dd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4808e0): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x4808e0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4808e3): { /* jmp 0x480914 */ if(rd(s,UINT32_C(0x4808e3),16)==0x9090){record_tick(s,UINT32_C(0x4808e3));record_tick(s,UINT32_C(0x4808e4));s->ip=UINT32_C(0x4808e5);return;}tick(s,UINT32_C(0x4808e3),2); s->ip=(sb(s,CS)+((UINT32_C(0x480914))&65535u));return; }
case UINT32_C(0x4808e5): { /* nop  */ tick(s,UINT32_C(0x4808e5),1);  }
case UINT32_C(0x4808e6): { /* push ds */ tick(s,UINT32_C(0x4808e6),1); push(s,s->seg[3],16); }
case UINT32_C(0x4808e7): { /* push 0x36c1 */ tick(s,UINT32_C(0x4808e7),3); push(s,UINT32_C(0x36c1),16); }
case UINT32_C(0x4808ea): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x4808ea),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x8ef),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4808ef): { /* add sp, 4 */ tick(s,UINT32_C(0x4808ef),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4808f2): { /* jmp 0x48092a */ if(rd(s,UINT32_C(0x4808f2),16)==0x9090){record_tick(s,UINT32_C(0x4808f2));record_tick(s,UINT32_C(0x4808f3));s->ip=UINT32_C(0x4808f4);return;}tick(s,UINT32_C(0x4808f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x48092a))&65535u));return; }
case UINT32_C(0x4808f4): { /* push ds */ tick(s,UINT32_C(0x4808f4),1); push(s,s->seg[3],16); }
case UINT32_C(0x4808f5): { /* push 0x36e5 */ tick(s,UINT32_C(0x4808f5),3); push(s,UINT32_C(0x36e5),16); }
case UINT32_C(0x4808f8): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x4808f8),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x8fd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4808fd): { /* add sp, 4 */ tick(s,UINT32_C(0x4808fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480900): { /* jmp 0x48092a */ if(rd(s,UINT32_C(0x480900),16)==0x9090){record_tick(s,UINT32_C(0x480900));record_tick(s,UINT32_C(0x480901));s->ip=UINT32_C(0x480902);return;}tick(s,UINT32_C(0x480900),2); s->ip=(sb(s,CS)+((UINT32_C(0x48092a))&65535u));return; }
case UINT32_C(0x480902): { /* push ds */ tick(s,UINT32_C(0x480902),1); push(s,s->seg[3],16); }
case UINT32_C(0x480903): { /* push 0x3717 */ tick(s,UINT32_C(0x480903),3); push(s,UINT32_C(0x3717),16); }
case UINT32_C(0x480906): { /* lcall 0x228, 0x12c */ tick(s,UINT32_C(0x480906),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x12c);push(s,s->seg[CS],16);push(s,UINT32_C(0x90b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x48090b): { /* add sp, 4 */ tick(s,UINT32_C(0x48090b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48090e): { /* jmp 0x48092a */ if(rd(s,UINT32_C(0x48090e),16)==0x9090){record_tick(s,UINT32_C(0x48090e));record_tick(s,UINT32_C(0x48090f));s->ip=UINT32_C(0x480910);return;}tick(s,UINT32_C(0x48090e),2); s->ip=(sb(s,CS)+((UINT32_C(0x48092a))&65535u));return; }
case UINT32_C(0x480910): { /* jmp 0x48092a */ if(rd(s,UINT32_C(0x480910),16)==0x9090){record_tick(s,UINT32_C(0x480910));record_tick(s,UINT32_C(0x480911));s->ip=UINT32_C(0x480912);return;}tick(s,UINT32_C(0x480910),2); s->ip=(sb(s,CS)+((UINT32_C(0x48092a))&65535u));return; }
case UINT32_C(0x480912): { /* jmp 0x48092a */ if(rd(s,UINT32_C(0x480912),16)==0x9090){record_tick(s,UINT32_C(0x480912));record_tick(s,UINT32_C(0x480913));s->ip=UINT32_C(0x480914);return;}tick(s,UINT32_C(0x480912),2); s->ip=(sb(s,CS)+((UINT32_C(0x48092a))&65535u));return; }
case UINT32_C(0x480914): { /* cmp ax, 0x8a */ tick(s,UINT32_C(0x480914),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8a),v=alu(s,2,a,b,16); }
case UINT32_C(0x480917): { /* je 0x4808e6 */ tick(s,UINT32_C(0x480917),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4808e6))&65535u));return;} }
case UINT32_C(0x480919): { /* ja 0x48092a */ tick(s,UINT32_C(0x480919),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x48092a))&65535u));return;} }
case UINT32_C(0x48091b): { /* sub al, 0x71 */ tick(s,UINT32_C(0x48091b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x71),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48091d): { /* je 0x4808f4 */ tick(s,UINT32_C(0x48091d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4808f4))&65535u));return;} }
case UINT32_C(0x48091f): { /* dec al */ tick(s,UINT32_C(0x48091f),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480921): { /* je 0x480910 */ tick(s,UINT32_C(0x480921),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480910))&65535u));return;} }
case UINT32_C(0x480923): { /* sub al, 0xf */ tick(s,UINT32_C(0x480923),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480925): { /* je 0x480902 */ tick(s,UINT32_C(0x480925),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480902))&65535u));return;} }
case UINT32_C(0x480927): { /* jmp 0x48092a */ if(rd(s,UINT32_C(0x480927),16)==0x9090){record_tick(s,UINT32_C(0x480927));record_tick(s,UINT32_C(0x480928));s->ip=UINT32_C(0x480929);return;}tick(s,UINT32_C(0x480927),2); s->ip=(sb(s,CS)+((UINT32_C(0x48092a))&65535u));return; }
case UINT32_C(0x480929): { /* nop  */ tick(s,UINT32_C(0x480929),1);  }
case UINT32_C(0x48092a): { /* jmp 0x480b00 */ tick(s,UINT32_C(0x48092a),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b00))&65535u));return; }
case UINT32_C(0x48092d): { /* nop  */ tick(s,UINT32_C(0x48092d),1);  }
case UINT32_C(0x48092e): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x48092e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480931): { /* push ax */ tick(s,UINT32_C(0x480931),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480932): { /* push word ptr [bp - 0x14] */ tick(s,UINT32_C(0x480932),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x480935): { /* push cs */ tick(s,UINT32_C(0x480935),1); push(s,s->seg[1],16); }
case UINT32_C(0x480936): { /* call 0x480068 */ tick(s,UINT32_C(0x480936),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480068))&65535u));push(s,UINT32_C(0x939),16);s->ip=target;return; }
case UINT32_C(0x480939): { /* add sp, 4 */ tick(s,UINT32_C(0x480939),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48093c): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x48093c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x48093f): { /* jmp 0x4809da */ tick(s,UINT32_C(0x48093f),3); s->ip=(sb(s,CS)+((UINT32_C(0x4809da))&65535u));return; }
case UINT32_C(0x480942): { /* push 0x8a */ tick(s,UINT32_C(0x480942),3); push(s,UINT32_C(0x8a),16); }
case UINT32_C(0x480945): { /* push 0x33 */ tick(s,UINT32_C(0x480945),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x480947): { /* push cs */ tick(s,UINT32_C(0x480947),1); push(s,s->seg[1],16); }
case UINT32_C(0x480948): { /* call 0x480278 */ tick(s,UINT32_C(0x480948),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480278))&65535u));push(s,UINT32_C(0x94b),16);s->ip=target;return; }
case UINT32_C(0x48094b): { /* add sp, 4 */ tick(s,UINT32_C(0x48094b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48094e): { /* sub al, al */ tick(s,UINT32_C(0x48094e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480950): { /* pop ds */ tick(s,UINT32_C(0x480950),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x480951): { /* pop si */ tick(s,UINT32_C(0x480951),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480952): { /* leave  */ tick(s,UINT32_C(0x480952),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480953): { /* retf  */ tick(s,UINT32_C(0x480953),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x480954): { /* jmp 0x480a02 */ tick(s,UINT32_C(0x480954),3); s->ip=(sb(s,CS)+((UINT32_C(0x480a02))&65535u));return; }
case UINT32_C(0x480957): { /* nop  */ tick(s,UINT32_C(0x480957),1);  }
case UINT32_C(0x480958): { /* push 0x71 */ tick(s,UINT32_C(0x480958),2); push(s,UINT32_C(0x71),16); }
case UINT32_C(0x48095a): { /* push 0x33 */ tick(s,UINT32_C(0x48095a),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x48095c): { /* push cs */ tick(s,UINT32_C(0x48095c),1); push(s,s->seg[1],16); }
case UINT32_C(0x48095d): { /* call 0x480278 */ tick(s,UINT32_C(0x48095d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480278))&65535u));push(s,UINT32_C(0x960),16);s->ip=target;return; }
case UINT32_C(0x480960): { /* add sp, 4 */ tick(s,UINT32_C(0x480960),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480963): { /* sub al, al */ tick(s,UINT32_C(0x480963),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480965): { /* pop ds */ tick(s,UINT32_C(0x480965),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x480966): { /* pop si */ tick(s,UINT32_C(0x480966),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480967): { /* leave  */ tick(s,UINT32_C(0x480967),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480968): { /* retf  */ tick(s,UINT32_C(0x480968),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x480969): { /* jmp 0x480a02 */ tick(s,UINT32_C(0x480969),3); s->ip=(sb(s,CS)+((UINT32_C(0x480a02))&65535u));return; }
case UINT32_C(0x48096c): { /* push 0x81 */ tick(s,UINT32_C(0x48096c),3); push(s,UINT32_C(0x81),16); }
case UINT32_C(0x48096f): { /* push 0x33 */ tick(s,UINT32_C(0x48096f),2); push(s,UINT32_C(0x33),16); }
case UINT32_C(0x480971): { /* push cs */ tick(s,UINT32_C(0x480971),1); push(s,s->seg[1],16); }
case UINT32_C(0x480972): { /* call 0x480278 */ tick(s,UINT32_C(0x480972),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480278))&65535u));push(s,UINT32_C(0x975),16);s->ip=target;return; }
case UINT32_C(0x480975): { /* add sp, 4 */ tick(s,UINT32_C(0x480975),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480978): { /* sub al, al */ tick(s,UINT32_C(0x480978),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48097a): { /* pop ds */ tick(s,UINT32_C(0x48097a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x48097b): { /* pop si */ tick(s,UINT32_C(0x48097b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48097c): { /* leave  */ tick(s,UINT32_C(0x48097c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48097d): { /* retf  */ tick(s,UINT32_C(0x48097d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x48097e): { /* jmp 0x480a02 */ tick(s,UINT32_C(0x48097e),3); s->ip=(sb(s,CS)+((UINT32_C(0x480a02))&65535u));return; }
case UINT32_C(0x480981): { /* nop  */ tick(s,UINT32_C(0x480981),1);  }
case UINT32_C(0x480982): { /* push 0x72 */ tick(s,UINT32_C(0x480982),2); push(s,UINT32_C(0x72),16); }
case UINT32_C(0x480984): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x480984),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x989),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480989): { /* add sp, 2 */ tick(s,UINT32_C(0x480989),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x48098c): { /* jmp 0x480a02 */ if(rd(s,UINT32_C(0x48098c),16)==0x9090){record_tick(s,UINT32_C(0x48098c));record_tick(s,UINT32_C(0x48098d));s->ip=UINT32_C(0x48098e);return;}tick(s,UINT32_C(0x48098c),2); s->ip=(sb(s,CS)+((UINT32_C(0x480a02))&65535u));return; }
case UINT32_C(0x48098e): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x48098e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x480992): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x480992),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x480997): { /* mov byte ptr es:[bx], 0x32 */ tick(s,UINT32_C(0x480997),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x32),8); }
case UINT32_C(0x48099b): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x48099b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48099e): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x48099e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x4809a2): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x4809a2),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x4809a7): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x4809a7),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4809ac): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x4809ac),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4809af): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x4809af),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x4809b3): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x4809b3),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x4809b8): { /* jmp 0x480a02 */ if(rd(s,UINT32_C(0x4809b8),16)==0x9090){record_tick(s,UINT32_C(0x4809b8));record_tick(s,UINT32_C(0x4809b9));s->ip=UINT32_C(0x4809ba);return;}tick(s,UINT32_C(0x4809b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x480a02))&65535u));return; }
case UINT32_C(0x4809ba): { /* cmp byte ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x4809ba),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4809be): { /* je 0x4809d6 */ tick(s,UINT32_C(0x4809be),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4809d6))&65535u));return;} }
case UINT32_C(0x4809c0): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x4809c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x4809c4): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x4809c4),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4809c9): { /* mov byte ptr es:[bx], 0x34 */ tick(s,UINT32_C(0x4809c9),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x34),8); }
case UINT32_C(0x4809cd): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x4809cd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x4809d1): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x4809d1),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x4809d6): { /* jmp 0x480a02 */ if(rd(s,UINT32_C(0x4809d6),16)==0x9090){record_tick(s,UINT32_C(0x4809d6));record_tick(s,UINT32_C(0x4809d7));s->ip=UINT32_C(0x4809d8);return;}tick(s,UINT32_C(0x4809d6),2); s->ip=(sb(s,CS)+((UINT32_C(0x480a02))&65535u));return; }
case UINT32_C(0x4809d8): { /* jmp 0x480a02 */ if(rd(s,UINT32_C(0x4809d8),16)==0x9090){record_tick(s,UINT32_C(0x4809d8));record_tick(s,UINT32_C(0x4809d9));s->ip=UINT32_C(0x4809da);return;}tick(s,UINT32_C(0x4809d8),2); s->ip=(sb(s,CS)+((UINT32_C(0x480a02))&65535u));return; }
case UINT32_C(0x4809da): { /* cmp ax, 0x81 */ tick(s,UINT32_C(0x4809da),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x81),v=alu(s,2,a,b,16); }
case UINT32_C(0x4809dd): { /* je 0x48096c */ tick(s,UINT32_C(0x4809dd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48096c))&65535u));return;} }
case UINT32_C(0x4809df): { /* ja 0x4809ee */ tick(s,UINT32_C(0x4809df),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4809ee))&65535u));return;} }
case UINT32_C(0x4809e1): { /* sub ax, 0x71 */ tick(s,UINT32_C(0x4809e1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x71),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4809e4): { /* jne 0x4809e9 */ tick(s,UINT32_C(0x4809e4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4809e9))&65535u));return;} }
case UINT32_C(0x4809e6): { /* jmp 0x480958 */ tick(s,UINT32_C(0x4809e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x480958))&65535u));return; }
case UINT32_C(0x4809e9): { /* dec ax */ tick(s,UINT32_C(0x4809e9),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4809ea): { /* je 0x480982 */ tick(s,UINT32_C(0x4809ea),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480982))&65535u));return;} }
case UINT32_C(0x4809ec): { /* jmp 0x480a02 */ if(rd(s,UINT32_C(0x4809ec),16)==0x9090){record_tick(s,UINT32_C(0x4809ec));record_tick(s,UINT32_C(0x4809ed));s->ip=UINT32_C(0x4809ee);return;}tick(s,UINT32_C(0x4809ec),2); s->ip=(sb(s,CS)+((UINT32_C(0x480a02))&65535u));return; }
case UINT32_C(0x4809ee): { /* sub ax, 0x8a */ tick(s,UINT32_C(0x4809ee),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8a),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4809f1): { /* jne 0x4809f6 */ tick(s,UINT32_C(0x4809f1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4809f6))&65535u));return;} }
case UINT32_C(0x4809f3): { /* jmp 0x480942 */ tick(s,UINT32_C(0x4809f3),3); s->ip=(sb(s,CS)+((UINT32_C(0x480942))&65535u));return; }
case UINT32_C(0x4809f6): { /* sub ax, 0x76 */ tick(s,UINT32_C(0x4809f6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4809f9): { /* je 0x4809ba */ tick(s,UINT32_C(0x4809f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4809ba))&65535u));return;} }
case UINT32_C(0x4809fb): { /* sub ax, 0x100 */ tick(s,UINT32_C(0x4809fb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4809fe): { /* je 0x48098e */ tick(s,UINT32_C(0x4809fe),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x48098e))&65535u));return;} }
case UINT32_C(0x480a00): { /* jmp 0x480a02 */ if(rd(s,UINT32_C(0x480a00),16)==0x9090){record_tick(s,UINT32_C(0x480a00));record_tick(s,UINT32_C(0x480a01));s->ip=UINT32_C(0x480a02);return;}tick(s,UINT32_C(0x480a00),2); s->ip=(sb(s,CS)+((UINT32_C(0x480a02))&65535u));return; }
case UINT32_C(0x480a02): { /* jmp 0x480b00 */ tick(s,UINT32_C(0x480a02),3); s->ip=(sb(s,CS)+((UINT32_C(0x480b00))&65535u));return; }
case UINT32_C(0x480a05): { /* nop  */ tick(s,UINT32_C(0x480a05),1);  }
case UINT32_C(0x480a06): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x480a06),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480a09): { /* push ax */ tick(s,UINT32_C(0x480a09),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480a0a): { /* push word ptr [bp - 0x14] */ tick(s,UINT32_C(0x480a0a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x480a0d): { /* push cs */ tick(s,UINT32_C(0x480a0d),1); push(s,s->seg[1],16); }
case UINT32_C(0x480a0e): { /* call 0x480068 */ tick(s,UINT32_C(0x480a0e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x480068))&65535u));push(s,UINT32_C(0xa11),16);s->ip=target;return; }
case UINT32_C(0x480a11): { /* add sp, 4 */ tick(s,UINT32_C(0x480a11),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480a14): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x480a14),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480a17): { /* jmp 0x480ac8 */ tick(s,UINT32_C(0x480a17),3); s->ip=(sb(s,CS)+((UINT32_C(0x480ac8))&65535u));return; }
case UINT32_C(0x480a1a): { /* push 0x40 */ tick(s,UINT32_C(0x480a1a),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x480a1c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x480a1c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xa21),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480a21): { /* add sp, 2 */ tick(s,UINT32_C(0x480a21),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480a24): { /* mov es, word ptr [0x7090] */ tick(s,UINT32_C(0x480a24),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7090))&65535u)),16)); }
case UINT32_C(0x480a28): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x480a28),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480a2c): { /* push ax */ tick(s,UINT32_C(0x480a2c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480a2d): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x480a2d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xa32),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480a32): { /* add sp, 2 */ tick(s,UINT32_C(0x480a32),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480a35): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x480a35),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x480a38): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x480a38),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xa3d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480a3d): { /* add sp, 2 */ tick(s,UINT32_C(0x480a3d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480a40): { /* sub al, al */ tick(s,UINT32_C(0x480a40),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480a42): { /* pop ds */ tick(s,UINT32_C(0x480a42),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x480a43): { /* pop si */ tick(s,UINT32_C(0x480a43),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480a44): { /* leave  */ tick(s,UINT32_C(0x480a44),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480a45): { /* retf  */ tick(s,UINT32_C(0x480a45),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x480a46): { /* jmp 0x480aea */ tick(s,UINT32_C(0x480a46),3); s->ip=(sb(s,CS)+((UINT32_C(0x480aea))&65535u));return; }
case UINT32_C(0x480a49): { /* nop  */ tick(s,UINT32_C(0x480a49),1);  }
case UINT32_C(0x480a4a): { /* push 0x72 */ tick(s,UINT32_C(0x480a4a),2); push(s,UINT32_C(0x72),16); }
case UINT32_C(0x480a4c): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x480a4c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0xa51),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480a51): { /* add sp, 2 */ tick(s,UINT32_C(0x480a51),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480a54): { /* jmp 0x480aea */ tick(s,UINT32_C(0x480a54),3); s->ip=(sb(s,CS)+((UINT32_C(0x480aea))&65535u));return; }
case UINT32_C(0x480a57): { /* nop  */ tick(s,UINT32_C(0x480a57),1);  }
case UINT32_C(0x480a58): { /* push 0x31 */ tick(s,UINT32_C(0x480a58),2); push(s,UINT32_C(0x31),16); }
case UINT32_C(0x480a5a): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x480a5a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xa5f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480a5f): { /* add sp, 2 */ tick(s,UINT32_C(0x480a5f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480a62): { /* mov es, word ptr [0x7090] */ tick(s,UINT32_C(0x480a62),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7090))&65535u)),16)); }
case UINT32_C(0x480a66): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x480a66),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x480a6c): { /* jne 0x480a70 */ tick(s,UINT32_C(0x480a6c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480a70))&65535u));return;} }
case UINT32_C(0x480a6e): { /* je 0x480a90 */ tick(s,UINT32_C(0x480a6e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480a90))&65535u));return;} }
case UINT32_C(0x480a70): { /* mov es, word ptr [0x7092] */ tick(s,UINT32_C(0x480a70),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7092))&65535u)),16)); }
case UINT32_C(0x480a74): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x480a74),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x480a7a): { /* je 0x480a88 */ tick(s,UINT32_C(0x480a7a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480a88))&65535u));return;} }
case UINT32_C(0x480a7c): { /* mov es, word ptr [0x7094] */ tick(s,UINT32_C(0x480a7c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7094))&65535u)),16)); }
case UINT32_C(0x480a80): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x480a80),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x480a86): { /* je 0x480a90 */ tick(s,UINT32_C(0x480a86),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480a90))&65535u));return;} }
case UINT32_C(0x480a88): { /* mov word ptr [bp - 0x20], 1 */ tick(s,UINT32_C(0x480a88),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x480a8d): { /* jmp 0x480a95 */ if(rd(s,UINT32_C(0x480a8d),16)==0x9090){record_tick(s,UINT32_C(0x480a8d));record_tick(s,UINT32_C(0x480a8e));s->ip=UINT32_C(0x480a8f);return;}tick(s,UINT32_C(0x480a8d),2); s->ip=(sb(s,CS)+((UINT32_C(0x480a95))&65535u));return; }
case UINT32_C(0x480a8f): { /* nop  */ tick(s,UINT32_C(0x480a8f),1);  }
case UINT32_C(0x480a90): { /* mov word ptr [bp - 0x20], 0 */ tick(s,UINT32_C(0x480a90),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x480a95): { /* mov al, byte ptr [bp - 0x20] */ tick(s,UINT32_C(0x480a95),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480a98): { /* push ax */ tick(s,UINT32_C(0x480a98),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480a99): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x480a99),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xa9e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480a9e): { /* add sp, 2 */ tick(s,UINT32_C(0x480a9e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480aa1): { /* push 0 */ tick(s,UINT32_C(0x480aa1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x480aa3): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x480aa3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x480aa6): { /* lcall 0x230, 0x38c */ tick(s,UINT32_C(0x480aa6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x38c);push(s,s->seg[CS],16);push(s,UINT32_C(0xaab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480aab): { /* add sp, 4 */ tick(s,UINT32_C(0x480aab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480aae): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x480aae),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480ab1): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x480ab1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x480ab5): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x480ab5),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x480aba): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x480aba),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x480abd): { /* mov es, word ptr [0x708c] */ tick(s,UINT32_C(0x480abd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x708c))&65535u)),16)); }
case UINT32_C(0x480ac1): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x480ac1),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x480ac6): { /* jmp 0x480aea */ if(rd(s,UINT32_C(0x480ac6),16)==0x9090){record_tick(s,UINT32_C(0x480ac6));record_tick(s,UINT32_C(0x480ac7));s->ip=UINT32_C(0x480ac8);return;}tick(s,UINT32_C(0x480ac6),2); s->ip=(sb(s,CS)+((UINT32_C(0x480aea))&65535u));return; }
case UINT32_C(0x480ac8): { /* cmp ax, 0x8a */ tick(s,UINT32_C(0x480ac8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8a),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x480acb);return;
case UINT32_C(0x480aca): { /* add byte ptr [di + 3], dh */ tick(s,UINT32_C(0x480aca),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x480acd);return;
case UINT32_C(0x480acb): { /* jne 0x480ad0 */ tick(s,UINT32_C(0x480acb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480ad0))&65535u));return;} }
case UINT32_C(0x480acd): { /* jmp 0x480a1a */ tick(s,UINT32_C(0x480acd),3); s->ip=(sb(s,CS)+((UINT32_C(0x480a1a))&65535u));return; }
case UINT32_C(0x480ad0): { /* ja 0x480a58 */ tick(s,UINT32_C(0x480ad0),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x480a58))&65535u));return;} }
case UINT32_C(0x480ad2): { /* sub al, 0x71 */ tick(s,UINT32_C(0x480ad2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x71),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480ad4): { /* jne 0x480ad9 */ tick(s,UINT32_C(0x480ad4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480ad9))&65535u));return;} }
case UINT32_C(0x480ad6): { /* jmp 0x480a1a */ tick(s,UINT32_C(0x480ad6),3); s->ip=(sb(s,CS)+((UINT32_C(0x480a1a))&65535u));return; }
case UINT32_C(0x480ad9): { /* dec al */ tick(s,UINT32_C(0x480ad9),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480adb): { /* jne 0x480ae0 */ tick(s,UINT32_C(0x480adb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480ae0))&65535u));return;} }
case UINT32_C(0x480add): { /* jmp 0x480a4a */ tick(s,UINT32_C(0x480add),3); s->ip=(sb(s,CS)+((UINT32_C(0x480a4a))&65535u));return; }
case UINT32_C(0x480ae0): { /* sub al, 0xf */ tick(s,UINT32_C(0x480ae0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480ae2): { /* jne 0x480ae7 */ tick(s,UINT32_C(0x480ae2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480ae7))&65535u));return;} }
case UINT32_C(0x480ae4): { /* jmp 0x480a1a */ tick(s,UINT32_C(0x480ae4),3); s->ip=(sb(s,CS)+((UINT32_C(0x480a1a))&65535u));return; }
case UINT32_C(0x480ae7): { /* jmp 0x480a58 */ tick(s,UINT32_C(0x480ae7),3); s->ip=(sb(s,CS)+((UINT32_C(0x480a58))&65535u));return; }
case UINT32_C(0x480aea): { /* jmp 0x480b00 */ if(rd(s,UINT32_C(0x480aea),16)==0x9090){record_tick(s,UINT32_C(0x480aea));record_tick(s,UINT32_C(0x480aeb));s->ip=UINT32_C(0x480aec);return;}tick(s,UINT32_C(0x480aea),2); s->ip=(sb(s,CS)+((UINT32_C(0x480b00))&65535u));return; }
case UINT32_C(0x480aec): { /* dec ax */ tick(s,UINT32_C(0x480aec),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480aed): { /* jne 0x480af2 */ tick(s,UINT32_C(0x480aed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480af2))&65535u));return;} }
case UINT32_C(0x480aef): { /* jmp 0x4808d2 */ tick(s,UINT32_C(0x480aef),3); s->ip=(sb(s,CS)+((UINT32_C(0x4808d2))&65535u));return; }
case UINT32_C(0x480af2): { /* dec ax */ tick(s,UINT32_C(0x480af2),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480af3): { /* jne 0x480af8 */ tick(s,UINT32_C(0x480af3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480af8))&65535u));return;} }
case UINT32_C(0x480af5): { /* jmp 0x48092e */ tick(s,UINT32_C(0x480af5),3); s->ip=(sb(s,CS)+((UINT32_C(0x48092e))&65535u));return; }
case UINT32_C(0x480af8): { /* dec ax */ tick(s,UINT32_C(0x480af8),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480af9): { /* jne 0x480afe */ tick(s,UINT32_C(0x480af9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480afe))&65535u));return;} }
case UINT32_C(0x480afb): { /* jmp 0x480a06 */ tick(s,UINT32_C(0x480afb),3); s->ip=(sb(s,CS)+((UINT32_C(0x480a06))&65535u));return; }
case UINT32_C(0x480afe): { /* jmp 0x480b00 */ if(rd(s,UINT32_C(0x480afe),16)==0x9090){record_tick(s,UINT32_C(0x480afe));record_tick(s,UINT32_C(0x480aff));s->ip=UINT32_C(0x480b00);return;}tick(s,UINT32_C(0x480afe),2); s->ip=(sb(s,CS)+((UINT32_C(0x480b00))&65535u));return; }
case UINT32_C(0x480b00): { /* jmp 0x480794 */ tick(s,UINT32_C(0x480b00),3); s->ip=(sb(s,CS)+((UINT32_C(0x480794))&65535u));return; }
case UINT32_C(0x480b03): { /* nop  */ tick(s,UINT32_C(0x480b03),1);  }
case UINT32_C(0x480b04): { /* cmp word ptr [bp - 0x10], 0x81 */ tick(s,UINT32_C(0x480b04),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x81),v=alu(s,2,a,b,16); }
case UINT32_C(0x480b09): { /* je 0x480b2c */ tick(s,UINT32_C(0x480b09),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480b2c))&65535u));return;} }
case UINT32_C(0x480b0b): { /* cmp word ptr [bp - 0x10], 0x200 */ tick(s,UINT32_C(0x480b0b),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x200),v=alu(s,2,a,b,16); }
case UINT32_C(0x480b10): { /* je 0x480b2c */ tick(s,UINT32_C(0x480b10),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480b2c))&65535u));return;} }
case UINT32_C(0x480b12): { /* cmp word ptr [bp - 0x10], 0x100 */ tick(s,UINT32_C(0x480b12),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x480b17): { /* je 0x480b2c */ tick(s,UINT32_C(0x480b17),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x480b2c))&65535u));return;} }
case UINT32_C(0x480b19): { /* lea ax, [bp - 0x1e] */ tick(s,UINT32_C(0x480b19),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480b1c): { /* push ss */ tick(s,UINT32_C(0x480b1c),1); push(s,s->seg[2],16); }
case UINT32_C(0x480b1d): { /* push ax */ tick(s,UINT32_C(0x480b1d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x480b1e): { /* push 0x338 */ tick(s,UINT32_C(0x480b1e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x480b21): { /* push 0xaca */ tick(s,UINT32_C(0x480b21),3); push(s,UINT32_C(0xaca),16); }
case UINT32_C(0x480b24): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x480b24),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0xb29),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x480b29): { /* add sp, 8 */ tick(s,UINT32_C(0x480b29),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480b2c): { /* mov al, 1 */ tick(s,UINT32_C(0x480b2c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480b2e): { /* pop ds */ tick(s,UINT32_C(0x480b2e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x480b2f): { /* pop si */ tick(s,UINT32_C(0x480b2f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480b30): { /* leave  */ tick(s,UINT32_C(0x480b30),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480b31): { /* retf  */ tick(s,UINT32_C(0x480b31),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x480b32): { /* pop ds */ tick(s,UINT32_C(0x480b32),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x480b33): { /* pop si */ tick(s,UINT32_C(0x480b33),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480b34): { /* leave  */ tick(s,UINT32_C(0x480b34),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480b35): { /* retf  */ tick(s,UINT32_C(0x480b35),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x480b36): { /* push ds */ tick(s,UINT32_C(0x480b36),1); push(s,s->seg[3],16); }
case UINT32_C(0x480b37): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x480b37),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x480b3a): { /* mov ds, ax */ tick(s,UINT32_C(0x480b3a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x480b3c): { /* push 0x41 */ tick(s,UINT32_C(0x480b3c),2); push(s,UINT32_C(0x41),16); }
case UINT32_C(0x480b3e): { /* push ds */ tick(s,UINT32_C(0x480b3e),1); push(s,s->seg[3],16); }
case UINT32_C(0x480b3f): { /* push 0 */ tick(s,UINT32_C(0x480b3f),3); push(s,UINT32_C(0x0),16); }
s->ip=UINT32_C(0x480b42);return;
default: fail(s,"untranslated instruction address"); }}
