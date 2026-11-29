static void page_432(CPU *s) { switch(s->ip) {
case UINT32_C(0x432001): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x432001),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432003): { /* mov word ptr [si + 4], ax */ tick(s,UINT32_C(0x432003),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432006): { /* pop di */ tick(s,UINT32_C(0x432006),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432007): { /* pop si */ tick(s,UINT32_C(0x432007),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432008): { /* pop bp */ tick(s,UINT32_C(0x432008),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432009): { /* ret  */ tick(s,UINT32_C(0x432009),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43200a): { /* push bp */ tick(s,UINT32_C(0x43200a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43200b): { /* mov bp, sp */ tick(s,UINT32_C(0x43200b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43200d): { /* sub sp, 2 */ tick(s,UINT32_C(0x43200d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432010): { /* push di */ tick(s,UINT32_C(0x432010),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432011): { /* push si */ tick(s,UINT32_C(0x432011),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432012): { /* sub di, di */ tick(s,UINT32_C(0x432012),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432014): { /* cmp word ptr [bp + 6], di */ tick(s,UINT32_C(0x432014),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x432017): { /* jne 0x432022 */ tick(s,UINT32_C(0x432017),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432022))&65535u));return;} }
case UINT32_C(0x432019): { /* sub ax, ax */ tick(s,UINT32_C(0x432019),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43201b): { /* push ax */ tick(s,UINT32_C(0x43201b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43201c): { /* call 0x432086 */ tick(s,UINT32_C(0x43201c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432086))&65535u));push(s,UINT32_C(0x201f),16);s->ip=target;return; }
case UINT32_C(0x43201f): { /* jmp 0x432078 */ if(rd(s,UINT32_C(0x43201f),16)==0x9090){record_tick(s,UINT32_C(0x43201f));record_tick(s,UINT32_C(0x432020));s->ip=UINT32_C(0x432021);return;}tick(s,UINT32_C(0x43201f),2); s->ip=(sb(s,CS)+((UINT32_C(0x432078))&65535u));return; }
case UINT32_C(0x432021): { /* nop  */ tick(s,UINT32_C(0x432021),1);  }
case UINT32_C(0x432022): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x432022),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432025): { /* mov al, byte ptr [si + 6] */ tick(s,UINT32_C(0x432025),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432028): { /* mov cx, ax */ tick(s,UINT32_C(0x432028),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43202a): { /* and al, 3 */ tick(s,UINT32_C(0x43202a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43202c): { /* cmp al, 2 */ tick(s,UINT32_C(0x43202c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x43202e): { /* jne 0x43206c */ tick(s,UINT32_C(0x43202e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43206c))&65535u));return;} }
case UINT32_C(0x432030): { /* test cl, 8 */ tick(s,UINT32_C(0x432030),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x432033): { /* jne 0x432042 */ tick(s,UINT32_C(0x432033),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432042))&65535u));return;} }
case UINT32_C(0x432035): { /* mov bx, si */ tick(s,UINT32_C(0x432035),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432037): { /* sub bx, 0x4004 */ tick(s,UINT32_C(0x432037),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4004),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43203b): { /* test byte ptr [bx + 0x40a4], 1 */ tick(s,UINT32_C(0x43203b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x40a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x432040): { /* je 0x43206c */ tick(s,UINT32_C(0x432040),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43206c))&65535u));return;} }
case UINT32_C(0x432042): { /* mov ax, word ptr [si] */ tick(s,UINT32_C(0x432042),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432044): { /* sub ax, word ptr [si + 4] */ tick(s,UINT32_C(0x432044),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432047): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x432047),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43204a): { /* or ax, ax */ tick(s,UINT32_C(0x43204a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43204c): { /* jle 0x43206c */ tick(s,UINT32_C(0x43204c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x43206c))&65535u));return;} }
case UINT32_C(0x43204e): { /* push ax */ tick(s,UINT32_C(0x43204e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43204f): { /* push word ptr [si + 4] */ tick(s,UINT32_C(0x43204f),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x432052): { /* mov cl, byte ptr [si + 7] */ tick(s,UINT32_C(0x432052),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432055): { /* sub ch, ch */ tick(s,UINT32_C(0x432055),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432057): { /* push cx */ tick(s,UINT32_C(0x432057),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432058): { /* nop  */ tick(s,UINT32_C(0x432058),1);  }
case UINT32_C(0x432059): { /* push cs */ tick(s,UINT32_C(0x432059),1); push(s,s->seg[1],16); }
case UINT32_C(0x43205a): { /* call 0x430c92 */ tick(s,UINT32_C(0x43205a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430c92))&65535u));push(s,UINT32_C(0x205d),16);s->ip=target;return; }
case UINT32_C(0x43205d): { /* add sp, 6 */ tick(s,UINT32_C(0x43205d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432060): { /* cmp word ptr [bp - 2], ax */ tick(s,UINT32_C(0x432060),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x432063): { /* je 0x43206c */ tick(s,UINT32_C(0x432063),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43206c))&65535u));return;} }
case UINT32_C(0x432065): { /* or byte ptr [si + 6], 0x20 */ tick(s,UINT32_C(0x432065),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432069): { /* mov di, 0xffff */ tick(s,UINT32_C(0x432069),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43206c): { /* mov ax, word ptr [si + 4] */ tick(s,UINT32_C(0x43206c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43206f): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x43206f),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432071): { /* mov word ptr [si + 2], 0 */ tick(s,UINT32_C(0x432071),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x432076): { /* mov ax, di */ tick(s,UINT32_C(0x432076),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432078): { /* pop si */ tick(s,UINT32_C(0x432078),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432079): { /* pop di */ tick(s,UINT32_C(0x432079),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43207a): { /* mov sp, bp */ tick(s,UINT32_C(0x43207a),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43207c): { /* pop bp */ tick(s,UINT32_C(0x43207c),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43207d): { /* retf  */ tick(s,UINT32_C(0x43207d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43207e): { /* mov ax, 1 */ tick(s,UINT32_C(0x43207e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432081): { /* push ax */ tick(s,UINT32_C(0x432081),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432082): { /* call 0x432086 */ tick(s,UINT32_C(0x432082),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432086))&65535u));push(s,UINT32_C(0x2085),16);s->ip=target;return; }
case UINT32_C(0x432085): { /* retf  */ tick(s,UINT32_C(0x432085),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432086): { /* push bp */ tick(s,UINT32_C(0x432086),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432087): { /* mov bp, sp */ tick(s,UINT32_C(0x432087),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432089): { /* sub sp, 2 */ tick(s,UINT32_C(0x432089),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43208c): { /* push di */ tick(s,UINT32_C(0x43208c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43208d): { /* push si */ tick(s,UINT32_C(0x43208d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43208e): { /* mov si, 0x4004 */ tick(s,UINT32_C(0x43208e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4004)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432091): { /* sub di, di */ tick(s,UINT32_C(0x432091),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432093): { /* mov word ptr [bp - 2], di */ tick(s,UINT32_C(0x432093),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432096): { /* jmp 0x4320a0 */ if(rd(s,UINT32_C(0x432096),16)==0x9090){record_tick(s,UINT32_C(0x432096));record_tick(s,UINT32_C(0x432097));s->ip=UINT32_C(0x432098);return;}tick(s,UINT32_C(0x432096),2); s->ip=(sb(s,CS)+((UINT32_C(0x4320a0))&65535u));return; }
case UINT32_C(0x432098): { /* mov word ptr [bp - 2], 0xffff */ tick(s,UINT32_C(0x432098),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x43209d): { /* add si, 8 */ tick(s,UINT32_C(0x43209d),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320a0): { /* cmp word ptr [0x4144], si */ tick(s,UINT32_C(0x4320a0),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4144))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4320a4): { /* jb 0x4320bc */ tick(s,UINT32_C(0x4320a4),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4320bc))&65535u));return;} }
case UINT32_C(0x4320a6): { /* test byte ptr [si + 6], 0x83 */ tick(s,UINT32_C(0x4320a6),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x83),v=alu(s,4,a,b,8); }
case UINT32_C(0x4320aa): { /* je 0x43209d */ tick(s,UINT32_C(0x4320aa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43209d))&65535u));return;} }
case UINT32_C(0x4320ac): { /* push si */ tick(s,UINT32_C(0x4320ac),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4320ad): { /* nop  */ tick(s,UINT32_C(0x4320ad),1);  }
case UINT32_C(0x4320ae): { /* push cs */ tick(s,UINT32_C(0x4320ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x4320af): { /* call 0x43200a */ tick(s,UINT32_C(0x4320af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43200a))&65535u));push(s,UINT32_C(0x20b2),16);s->ip=target;return; }
case UINT32_C(0x4320b2): { /* add sp, 2 */ tick(s,UINT32_C(0x4320b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320b5): { /* inc ax */ tick(s,UINT32_C(0x4320b5),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320b6): { /* je 0x432098 */ tick(s,UINT32_C(0x4320b6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432098))&65535u));return;} }
case UINT32_C(0x4320b8): { /* inc di */ tick(s,UINT32_C(0x4320b8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320b9): { /* jmp 0x43209d */ if(rd(s,UINT32_C(0x4320b9),16)==0x9090){record_tick(s,UINT32_C(0x4320b9));record_tick(s,UINT32_C(0x4320ba));s->ip=UINT32_C(0x4320bb);return;}tick(s,UINT32_C(0x4320b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x43209d))&65535u));return; }
case UINT32_C(0x4320bb): { /* nop  */ tick(s,UINT32_C(0x4320bb),1);  }
case UINT32_C(0x4320bc): { /* cmp word ptr [bp + 4], 1 */ tick(s,UINT32_C(0x4320bc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x4320c0): { /* jne 0x4320c6 */ tick(s,UINT32_C(0x4320c0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4320c6))&65535u));return;} }
case UINT32_C(0x4320c2): { /* mov ax, di */ tick(s,UINT32_C(0x4320c2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320c4): { /* jmp 0x4320c9 */ if(rd(s,UINT32_C(0x4320c4),16)==0x9090){record_tick(s,UINT32_C(0x4320c4));record_tick(s,UINT32_C(0x4320c5));s->ip=UINT32_C(0x4320c6);return;}tick(s,UINT32_C(0x4320c4),2); s->ip=(sb(s,CS)+((UINT32_C(0x4320c9))&65535u));return; }
case UINT32_C(0x4320c6): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x4320c6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320c9): { /* pop si */ tick(s,UINT32_C(0x4320c9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320ca): { /* pop di */ tick(s,UINT32_C(0x4320ca),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320cb): { /* mov sp, bp */ tick(s,UINT32_C(0x4320cb),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320cd): { /* pop bp */ tick(s,UINT32_C(0x4320cd),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320ce): { /* ret 2 */ tick(s,UINT32_C(0x4320ce),3); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x4320d1): { /* nop  */ tick(s,UINT32_C(0x4320d1),1);  }
case UINT32_C(0x4320d2): { /* cmp word ptr [bx + di], sp */ tick(s,UINT32_C(0x4320d2),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4320d4): { /* inc sp */ tick(s,UINT32_C(0x4320d4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[4] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320d5): { /* and word ptr [bx + si + 0x21], bx */ tick(s,UINT32_C(0x4320d5),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x21) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x21) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x4320d8): { /* mov word ptr [bx + di], fs */ tick(s,UINT32_C(0x4320d8),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),s->seg[4],16); }
case UINT32_C(0x4320da): { /* mov ax, 0xc021 */ tick(s,UINT32_C(0x4320da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc021)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320dd): { /* and cx, bp */ tick(s,UINT32_C(0x4320dd),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320df): { /* and word ptr [bp + di], bx */ tick(s,UINT32_C(0x4320df),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x4320e1): { /* and dl, byte ptr [di - 0x75] */ tick(s,UINT32_C(0x4320e1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x4320e4);return;
case UINT32_C(0x4320e2): { /* push bp */ tick(s,UINT32_C(0x4320e2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4320e3): { /* mov bp, sp */ tick(s,UINT32_C(0x4320e3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4320e5);return;
case UINT32_C(0x4320e4): { /* in al, dx */ tick(s,UINT32_C(0x4320e4),1); fail(s,"unsupported in"); }
case UINT32_C(0x4320e5): { /* mov ax, 0x171 */ tick(s,UINT32_C(0x4320e5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x171)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320e8): { /* push cs */ tick(s,UINT32_C(0x4320e8),1); push(s,s->seg[1],16); }
case UINT32_C(0x4320e9): { /* call 0x431cfc */ tick(s,UINT32_C(0x4320e9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431cfc))&65535u));push(s,UINT32_C(0x20ec),16);s->ip=target;return; }
case UINT32_C(0x4320ec): { /* push si */ tick(s,UINT32_C(0x4320ec),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4320ed): { /* push di */ tick(s,UINT32_C(0x4320ed),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4320ee): { /* xor ax, ax */ tick(s,UINT32_C(0x4320ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320f0): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x4320f0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4320f3): { /* mov byte ptr [bp - 5], al */ tick(s,UINT32_C(0x4320f3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4320f6): { /* mov si, word ptr [bp + 8] */ tick(s,UINT32_C(0x4320f6),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4320f9): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x4320f9),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x4320fa): { /* mov word ptr [bp + 8], si */ tick(s,UINT32_C(0x4320fa),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4320fd): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x4320fd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x432100): { /* or al, al */ tick(s,UINT32_C(0x432100),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432102): { /* je 0x43210a */ tick(s,UINT32_C(0x432102),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43210a))&65535u));return;} }
case UINT32_C(0x432104): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x432104),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x432108): { /* jge 0x432110 */ tick(s,UINT32_C(0x432108),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x432110))&65535u));return;} }
case UINT32_C(0x43210a): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x43210a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43210d): { /* jmp 0x4325b3 */ tick(s,UINT32_C(0x43210d),3); s->ip=(sb(s,CS)+((UINT32_C(0x4325b3))&65535u));return; }
case UINT32_C(0x432110): { /* mov bx, 0x42a8 */ tick(s,UINT32_C(0x432110),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x42a8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432113): { /* sub al, 0x20 */ tick(s,UINT32_C(0x432113),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432115): { /* cmp al, 0x58 */ tick(s,UINT32_C(0x432115),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x432117): { /* ja 0x43211e */ tick(s,UINT32_C(0x432117),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x43211e))&65535u));return;} }
case UINT32_C(0x432119): { /* xlatb  */ tick(s,UINT32_C(0x432119),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&65535u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43211a): { /* and al, 0xf */ tick(s,UINT32_C(0x43211a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43211c): { /* jmp 0x432120 */ if(rd(s,UINT32_C(0x43211c),16)==0x9090){record_tick(s,UINT32_C(0x43211c));record_tick(s,UINT32_C(0x43211d));s->ip=UINT32_C(0x43211e);return;}tick(s,UINT32_C(0x43211c),2); s->ip=(sb(s,CS)+((UINT32_C(0x432120))&65535u));return; }
case UINT32_C(0x43211e): { /* mov al, 0 */ tick(s,UINT32_C(0x43211e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432120): { /* mov cl, 3 */ tick(s,UINT32_C(0x432120),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432122): { /* shl al, cl */ tick(s,UINT32_C(0x432122),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432124): { /* add al, byte ptr [bp - 5] */ tick(s,UINT32_C(0x432124),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432127): { /* xlatb  */ tick(s,UINT32_C(0x432127),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&65535u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432128): { /* inc cl */ tick(s,UINT32_C(0x432128),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43212a): { /* shr al, cl */ tick(s,UINT32_C(0x43212a),2); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43212c): { /* mov byte ptr [bp - 5], al */ tick(s,UINT32_C(0x43212c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43212f): { /* cwde  */ tick(s,UINT32_C(0x43212f),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432130): { /* mov bx, ax */ tick(s,UINT32_C(0x432130),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432132): { /* shl bx, 1 */ tick(s,UINT32_C(0x432132),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432134): { /* jmp word ptr cs:[bx + 0x20d2] */ tick(s,UINT32_C(0x432134),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x20d2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x432139): { /* mov dl, byte ptr [bp - 2] */ tick(s,UINT32_C(0x432139),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43213c): { /* mov cx, 1 */ tick(s,UINT32_C(0x43213c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43213f): { /* call 0x432566 */ tick(s,UINT32_C(0x43213f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432566))&65535u));push(s,UINT32_C(0x2142),16);s->ip=target;return; }
case UINT32_C(0x432142): { /* jmp 0x4320f6 */ if(rd(s,UINT32_C(0x432142),16)==0x9090){record_tick(s,UINT32_C(0x432142));record_tick(s,UINT32_C(0x432143));s->ip=UINT32_C(0x432144);return;}tick(s,UINT32_C(0x432142),2); s->ip=(sb(s,CS)+((UINT32_C(0x4320f6))&65535u));return; }
case UINT32_C(0x432144): { /* xor ax, ax */ tick(s,UINT32_C(0x432144),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432146): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x432146),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432149): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x432149),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43214c): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x43214c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43214f): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x43214f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432152): { /* dec ax */ tick(s,UINT32_C(0x432152),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432153): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x432153),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432156): { /* jmp 0x4320f6 */ if(rd(s,UINT32_C(0x432156),16)==0x9090){record_tick(s,UINT32_C(0x432156));record_tick(s,UINT32_C(0x432157));s->ip=UINT32_C(0x432158);return;}tick(s,UINT32_C(0x432156),2); s->ip=(sb(s,CS)+((UINT32_C(0x4320f6))&65535u));return; }
case UINT32_C(0x432158): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x432158),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43215b): { /* cmp al, 0x2d */ tick(s,UINT32_C(0x43215b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x43215d): { /* jne 0x432165 */ tick(s,UINT32_C(0x43215d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432165))&65535u));return;} }
case UINT32_C(0x43215f): { /* or byte ptr [bp - 4], 4 */ tick(s,UINT32_C(0x43215f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432163): { /* jmp 0x4320f6 */ if(rd(s,UINT32_C(0x432163),16)==0x9090){record_tick(s,UINT32_C(0x432163));record_tick(s,UINT32_C(0x432164));s->ip=UINT32_C(0x432165);return;}tick(s,UINT32_C(0x432163),2); s->ip=(sb(s,CS)+((UINT32_C(0x4320f6))&65535u));return; }
case UINT32_C(0x432165): { /* cmp al, 0x2b */ tick(s,UINT32_C(0x432165),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x432167): { /* jne 0x43216f */ tick(s,UINT32_C(0x432167),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43216f))&65535u));return;} }
case UINT32_C(0x432169): { /* or byte ptr [bp - 4], 1 */ tick(s,UINT32_C(0x432169),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x43216d): { /* jmp 0x4320f6 */ if(rd(s,UINT32_C(0x43216d),16)==0x9090){record_tick(s,UINT32_C(0x43216d));record_tick(s,UINT32_C(0x43216e));s->ip=UINT32_C(0x43216f);return;}tick(s,UINT32_C(0x43216d),2); s->ip=(sb(s,CS)+((UINT32_C(0x4320f6))&65535u));return; }
case UINT32_C(0x43216f): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x43216f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x432171): { /* jne 0x43217a */ tick(s,UINT32_C(0x432171),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43217a))&65535u));return;} }
case UINT32_C(0x432173): { /* or byte ptr [bp - 4], 2 */ tick(s,UINT32_C(0x432173),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432177): { /* jmp 0x4320f6 */ tick(s,UINT32_C(0x432177),3); s->ip=(sb(s,CS)+((UINT32_C(0x4320f6))&65535u));return; }
case UINT32_C(0x43217a): { /* cmp al, 0x23 */ tick(s,UINT32_C(0x43217a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x43217c): { /* jne 0x432185 */ tick(s,UINT32_C(0x43217c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432185))&65535u));return;} }
case UINT32_C(0x43217e): { /* or byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x43217e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432182): { /* jmp 0x4320f6 */ tick(s,UINT32_C(0x432182),3); s->ip=(sb(s,CS)+((UINT32_C(0x4320f6))&65535u));return; }
case UINT32_C(0x432185): { /* or byte ptr [bp - 4], 8 */ tick(s,UINT32_C(0x432185),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432189): { /* jmp 0x4320f6 */ tick(s,UINT32_C(0x432189),3); s->ip=(sb(s,CS)+((UINT32_C(0x4320f6))&65535u));return; }
case UINT32_C(0x43218c): { /* mov cl, byte ptr [bp - 2] */ tick(s,UINT32_C(0x43218c),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43218f): { /* cmp cl, 0x2a */ tick(s,UINT32_C(0x43218f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x432192): { /* jne 0x4321a3 */ tick(s,UINT32_C(0x432192),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4321a3))&65535u));return;} }
case UINT32_C(0x432194): { /* call 0x4324ed */ tick(s,UINT32_C(0x432194),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4324ed))&65535u));push(s,UINT32_C(0x2197),16);s->ip=target;return; }
case UINT32_C(0x432197): { /* or ax, ax */ tick(s,UINT32_C(0x432197),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432199): { /* jns 0x4321b2 */ tick(s,UINT32_C(0x432199),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x4321b2))&65535u));return;} }
case UINT32_C(0x43219b): { /* neg ax */ tick(s,UINT32_C(0x43219b),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43219d): { /* or byte ptr [bp - 4], 4 */ tick(s,UINT32_C(0x43219d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4321a1): { /* jmp 0x4321b2 */ if(rd(s,UINT32_C(0x4321a1),16)==0x9090){record_tick(s,UINT32_C(0x4321a1));record_tick(s,UINT32_C(0x4321a2));s->ip=UINT32_C(0x4321a3);return;}tick(s,UINT32_C(0x4321a1),2); s->ip=(sb(s,CS)+((UINT32_C(0x4321b2))&65535u));return; }
case UINT32_C(0x4321a3): { /* sub cl, 0x30 */ tick(s,UINT32_C(0x4321a3),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4321a6): { /* xor ch, ch */ tick(s,UINT32_C(0x4321a6),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4321a8): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4321a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4321ab): { /* mov bx, 0xa */ tick(s,UINT32_C(0x4321ab),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4321ae): { /* mul bx */ tick(s,UINT32_C(0x4321ae),2); multiply(s,s->r[EAX],((s->r[3] >> 0) & UINT32_C(0xffff)),16,0,1); }
case UINT32_C(0x4321b0): { /* add ax, cx */ tick(s,UINT32_C(0x4321b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4321b2): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x4321b2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4321b5): { /* jmp 0x4320f6 */ tick(s,UINT32_C(0x4321b5),3); s->ip=(sb(s,CS)+((UINT32_C(0x4320f6))&65535u));return; }
case UINT32_C(0x4321b8): { /* mov word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x4321b8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4321bd): { /* jmp 0x4320f6 */ tick(s,UINT32_C(0x4321bd),3); s->ip=(sb(s,CS)+((UINT32_C(0x4320f6))&65535u));return; }
case UINT32_C(0x4321c0): { /* mov cl, byte ptr [bp - 2] */ tick(s,UINT32_C(0x4321c0),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4321c3): { /* cmp cl, 0x2a */ tick(s,UINT32_C(0x4321c3),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4321c6): { /* jne 0x4321d4 */ tick(s,UINT32_C(0x4321c6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4321d4))&65535u));return;} }
case UINT32_C(0x4321c8): { /* call 0x4324ed */ tick(s,UINT32_C(0x4321c8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4324ed))&65535u));push(s,UINT32_C(0x21cb),16);s->ip=target;return; }
case UINT32_C(0x4321cb): { /* or ax, ax */ tick(s,UINT32_C(0x4321cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4321cd): { /* jns 0x4321e3 */ tick(s,UINT32_C(0x4321cd),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x4321e3))&65535u));return;} }
case UINT32_C(0x4321cf): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x4321cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4321d2): { /* jmp 0x4321e3 */ if(rd(s,UINT32_C(0x4321d2),16)==0x9090){record_tick(s,UINT32_C(0x4321d2));record_tick(s,UINT32_C(0x4321d3));s->ip=UINT32_C(0x4321d4);return;}tick(s,UINT32_C(0x4321d2),2); s->ip=(sb(s,CS)+((UINT32_C(0x4321e3))&65535u));return; }
case UINT32_C(0x4321d4): { /* sub cl, 0x30 */ tick(s,UINT32_C(0x4321d4),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4321d7): { /* xor ch, ch */ tick(s,UINT32_C(0x4321d7),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4321d9): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4321d9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4321dc): { /* mov bx, 0xa */ tick(s,UINT32_C(0x4321dc),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4321df): { /* mul bx */ tick(s,UINT32_C(0x4321df),2); multiply(s,s->r[EAX],((s->r[3] >> 0) & UINT32_C(0xffff)),16,0,1); }
case UINT32_C(0x4321e1): { /* add ax, cx */ tick(s,UINT32_C(0x4321e1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4321e3): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x4321e3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4321e6): { /* jmp 0x4320f6 */ tick(s,UINT32_C(0x4321e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x4320f6))&65535u));return; }
case UINT32_C(0x4321e9): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x4321e9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4321ec): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x4321ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4321ee): { /* jne 0x4321f6 */ tick(s,UINT32_C(0x4321ee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4321f6))&65535u));return;} }
case UINT32_C(0x4321f0): { /* or byte ptr [bp - 4], 0x10 */ tick(s,UINT32_C(0x4321f0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4321f4): { /* jmp 0x432218 */ if(rd(s,UINT32_C(0x4321f4),16)==0x9090){record_tick(s,UINT32_C(0x4321f4));record_tick(s,UINT32_C(0x4321f5));s->ip=UINT32_C(0x4321f6);return;}tick(s,UINT32_C(0x4321f4),2); s->ip=(sb(s,CS)+((UINT32_C(0x432218))&65535u));return; }
case UINT32_C(0x4321f6): { /* cmp al, 0x46 */ tick(s,UINT32_C(0x4321f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x4321f8): { /* jne 0x432200 */ tick(s,UINT32_C(0x4321f8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432200))&65535u));return;} }
case UINT32_C(0x4321fa): { /* or byte ptr [bp - 4], 0x20 */ tick(s,UINT32_C(0x4321fa),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4321fe): { /* jmp 0x432218 */ if(rd(s,UINT32_C(0x4321fe),16)==0x9090){record_tick(s,UINT32_C(0x4321fe));record_tick(s,UINT32_C(0x4321ff));s->ip=UINT32_C(0x432200);return;}tick(s,UINT32_C(0x4321fe),2); s->ip=(sb(s,CS)+((UINT32_C(0x432218))&65535u));return; }
case UINT32_C(0x432200): { /* cmp al, 0x4e */ tick(s,UINT32_C(0x432200),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x432202): { /* jne 0x43220a */ tick(s,UINT32_C(0x432202),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43220a))&65535u));return;} }
case UINT32_C(0x432204): { /* or byte ptr [bp - 3], 0x10 */ tick(s,UINT32_C(0x432204),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432208): { /* jmp 0x432218 */ if(rd(s,UINT32_C(0x432208),16)==0x9090){record_tick(s,UINT32_C(0x432208));record_tick(s,UINT32_C(0x432209));s->ip=UINT32_C(0x43220a);return;}tick(s,UINT32_C(0x432208),2); s->ip=(sb(s,CS)+((UINT32_C(0x432218))&65535u));return; }
case UINT32_C(0x43220a): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x43220a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x43220c): { /* jne 0x432214 */ tick(s,UINT32_C(0x43220c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432214))&65535u));return;} }
case UINT32_C(0x43220e): { /* or byte ptr [bp - 3], 4 */ tick(s,UINT32_C(0x43220e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432212): { /* jmp 0x432218 */ if(rd(s,UINT32_C(0x432212),16)==0x9090){record_tick(s,UINT32_C(0x432212));record_tick(s,UINT32_C(0x432213));s->ip=UINT32_C(0x432214);return;}tick(s,UINT32_C(0x432212),2); s->ip=(sb(s,CS)+((UINT32_C(0x432218))&65535u));return; }
case UINT32_C(0x432214): { /* or byte ptr [bp - 3], 8 */ tick(s,UINT32_C(0x432214),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432218): { /* jmp 0x4320f6 */ tick(s,UINT32_C(0x432218),3); s->ip=(sb(s,CS)+((UINT32_C(0x4320f6))&65535u));return; }
case UINT32_C(0x43221b): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x43221b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43221e): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x43221e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x432220): { /* jne 0x432225 */ tick(s,UINT32_C(0x432220),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432225))&65535u));return;} }
case UINT32_C(0x432222): { /* jmp 0x4323b3 */ tick(s,UINT32_C(0x432222),3); s->ip=(sb(s,CS)+((UINT32_C(0x4323b3))&65535u));return; }
case UINT32_C(0x432225): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x432225),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x432227): { /* jne 0x43222c */ tick(s,UINT32_C(0x432227),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43222c))&65535u));return;} }
case UINT32_C(0x432229): { /* jmp 0x4323b3 */ tick(s,UINT32_C(0x432229),3); s->ip=(sb(s,CS)+((UINT32_C(0x4323b3))&65535u));return; }
case UINT32_C(0x43222c): { /* cmp al, 0x75 */ tick(s,UINT32_C(0x43222c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x43222e): { /* jne 0x432233 */ tick(s,UINT32_C(0x43222e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432233))&65535u));return;} }
case UINT32_C(0x432230): { /* jmp 0x4323b7 */ tick(s,UINT32_C(0x432230),3); s->ip=(sb(s,CS)+((UINT32_C(0x4323b7))&65535u));return; }
case UINT32_C(0x432233): { /* cmp al, 0x58 */ tick(s,UINT32_C(0x432233),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x432235): { /* jne 0x43223a */ tick(s,UINT32_C(0x432235),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43223a))&65535u));return;} }
case UINT32_C(0x432237): { /* jmp 0x4323bd */ tick(s,UINT32_C(0x432237),3); s->ip=(sb(s,CS)+((UINT32_C(0x4323bd))&65535u));return; }
case UINT32_C(0x43223a): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x43223a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x43223c): { /* jne 0x432241 */ tick(s,UINT32_C(0x43223c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432241))&65535u));return;} }
case UINT32_C(0x43223e): { /* jmp 0x4323c3 */ tick(s,UINT32_C(0x43223e),3); s->ip=(sb(s,CS)+((UINT32_C(0x4323c3))&65535u));return; }
case UINT32_C(0x432241): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x432241),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x432243): { /* jne 0x432248 */ tick(s,UINT32_C(0x432243),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432248))&65535u));return;} }
case UINT32_C(0x432245): { /* jmp 0x4323e4 */ tick(s,UINT32_C(0x432245),3); s->ip=(sb(s,CS)+((UINT32_C(0x4323e4))&65535u));return; }
case UINT32_C(0x432248): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x432248),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x43224a): { /* je 0x432266 */ tick(s,UINT32_C(0x43224a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432266))&65535u));return;} }
case UINT32_C(0x43224c): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x43224c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x43224e): { /* je 0x432277 */ tick(s,UINT32_C(0x43224e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432277))&65535u));return;} }
case UINT32_C(0x432250): { /* cmp al, 0x6e */ tick(s,UINT32_C(0x432250),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x432252): { /* je 0x4322a5 */ tick(s,UINT32_C(0x432252),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4322a5))&65535u));return;} }
case UINT32_C(0x432254): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x432254),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x432256): { /* je 0x4322b8 */ tick(s,UINT32_C(0x432256),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4322b8))&65535u));return;} }
case UINT32_C(0x432258): { /* cmp al, 0x45 */ tick(s,UINT32_C(0x432258),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x43225a): { /* je 0x432263 */ tick(s,UINT32_C(0x43225a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432263))&65535u));return;} }
case UINT32_C(0x43225c): { /* cmp al, 0x47 */ tick(s,UINT32_C(0x43225c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x43225e): { /* je 0x432263 */ tick(s,UINT32_C(0x43225e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432263))&65535u));return;} }
case UINT32_C(0x432260): { /* jmp 0x43231e */ tick(s,UINT32_C(0x432260),3); s->ip=(sb(s,CS)+((UINT32_C(0x43231e))&65535u));return; }
case UINT32_C(0x432263): { /* jmp 0x43231b */ tick(s,UINT32_C(0x432263),3); s->ip=(sb(s,CS)+((UINT32_C(0x43231b))&65535u));return; }
case UINT32_C(0x432266): { /* call 0x4324ed */ tick(s,UINT32_C(0x432266),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4324ed))&65535u));push(s,UINT32_C(0x2269),16);s->ip=target;return; }
case UINT32_C(0x432269): { /* lea di, [bp - 0x171] */ tick(s,UINT32_C(0x432269),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe8f) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43226d): { /* push ss */ tick(s,UINT32_C(0x43226d),1); push(s,s->seg[2],16); }
case UINT32_C(0x43226e): { /* pop es */ tick(s,UINT32_C(0x43226e),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x43226f): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x43226f),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x432270): { /* dec di */ tick(s,UINT32_C(0x432270),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432271): { /* mov cx, 1 */ tick(s,UINT32_C(0x432271),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432274): { /* jmp 0x432462 */ tick(s,UINT32_C(0x432274),3); s->ip=(sb(s,CS)+((UINT32_C(0x432462))&65535u));return; }
case UINT32_C(0x432277): { /* call 0x432501 */ tick(s,UINT32_C(0x432277),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432501))&65535u));push(s,UINT32_C(0x227a),16);s->ip=target;return; }
case UINT32_C(0x43227a): { /* or di, di */ tick(s,UINT32_C(0x43227a),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43227c): { /* jne 0x432290 */ tick(s,UINT32_C(0x43227c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432290))&65535u));return;} }
case UINT32_C(0x43227e): { /* mov ax, es */ tick(s,UINT32_C(0x43227e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432280): { /* or ax, ax */ tick(s,UINT32_C(0x432280),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432282): { /* jne 0x432290 */ tick(s,UINT32_C(0x432282),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432290))&65535u));return;} }
case UINT32_C(0x432284): { /* push ds */ tick(s,UINT32_C(0x432284),1); push(s,s->seg[3],16); }
case UINT32_C(0x432285): { /* pop es */ tick(s,UINT32_C(0x432285),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x432286): { /* mov di, 0x4301 */ tick(s,UINT32_C(0x432286),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4301)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432289): { /* mov cx, word ptr [0x4307] */ tick(s,UINT32_C(0x432289),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4307))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43228d): { /* jmp 0x432462 */ tick(s,UINT32_C(0x43228d),3); s->ip=(sb(s,CS)+((UINT32_C(0x432462))&65535u));return; }
case UINT32_C(0x432290): { /* push di */ tick(s,UINT32_C(0x432290),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432291): { /* mov cx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x432291),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432294): { /* jcxz 0x43229d */ tick(s,UINT32_C(0x432294),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x43229d))&65535u));return;} }
case UINT32_C(0x432296): { /* xor al, al */ tick(s,UINT32_C(0x432296),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432298): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x432298),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x43229a): { /* jne 0x43229d */ tick(s,UINT32_C(0x43229a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43229d))&65535u));return;} }
case UINT32_C(0x43229c): { /* dec di */ tick(s,UINT32_C(0x43229c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43229d): { /* pop cx */ tick(s,UINT32_C(0x43229d),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43229e): { /* sub di, cx */ tick(s,UINT32_C(0x43229e),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322a0): { /* xchg di, cx */ tick(s,UINT32_C(0x4322a0),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff));s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322a2): { /* jmp 0x432462 */ tick(s,UINT32_C(0x4322a2),3); s->ip=(sb(s,CS)+((UINT32_C(0x432462))&65535u));return; }
case UINT32_C(0x4322a5): { /* call 0x432501 */ tick(s,UINT32_C(0x4322a5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432501))&65535u));push(s,UINT32_C(0x22a8),16);s->ip=target;return; }
case UINT32_C(0x4322a8): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x4322a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322ab): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x4322ab),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x4322ac): { /* test byte ptr [bp - 4], 0x10 */ tick(s,UINT32_C(0x4322ac),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4322b0): { /* je 0x4322b5 */ tick(s,UINT32_C(0x4322b0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4322b5))&65535u));return;} }
case UINT32_C(0x4322b2): { /* xor ax, ax */ tick(s,UINT32_C(0x4322b2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322b4): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x4322b4),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x4322b5): { /* jmp 0x4320f6 */ tick(s,UINT32_C(0x4322b5),3); s->ip=(sb(s,CS)+((UINT32_C(0x4320f6))&65535u));return; }
case UINT32_C(0x4322b8): { /* test byte ptr [bp - 4], 0x30 */ tick(s,UINT32_C(0x4322b8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,4,a,b,8); }
case UINT32_C(0x4322bc): { /* jne 0x4322c3 */ tick(s,UINT32_C(0x4322bc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4322c3))&65535u));return;} }
case UINT32_C(0x4322be): { /* call 0x4324ed */ tick(s,UINT32_C(0x4322be),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4324ed))&65535u));push(s,UINT32_C(0x22c1),16);s->ip=target;return; }
case UINT32_C(0x4322c1): { /* jmp 0x4322fc */ if(rd(s,UINT32_C(0x4322c1),16)==0x9090){record_tick(s,UINT32_C(0x4322c1));record_tick(s,UINT32_C(0x4322c2));s->ip=UINT32_C(0x4322c3);return;}tick(s,UINT32_C(0x4322c1),2); s->ip=(sb(s,CS)+((UINT32_C(0x4322fc))&65535u));return; }
case UINT32_C(0x4322c3): { /* call 0x4324f5 */ tick(s,UINT32_C(0x4322c3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4324f5))&65535u));push(s,UINT32_C(0x22c6),16);s->ip=target;return; }
case UINT32_C(0x4322c6): { /* test byte ptr [bp - 3], 0x18 */ tick(s,UINT32_C(0x4322c6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x18),v=alu(s,4,a,b,8); }
case UINT32_C(0x4322ca): { /* jne 0x4322fc */ tick(s,UINT32_C(0x4322ca),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4322fc))&65535u));return;} }
case UINT32_C(0x4322cc): { /* mov byte ptr [bp - 1], 7 */ tick(s,UINT32_C(0x4322cc),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x4322d0): { /* mov cx, 0x10 */ tick(s,UINT32_C(0x4322d0),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322d3): { /* push ss */ tick(s,UINT32_C(0x4322d3),1); push(s,s->seg[2],16); }
case UINT32_C(0x4322d4): { /* pop es */ tick(s,UINT32_C(0x4322d4),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4322d5): { /* push dx */ tick(s,UINT32_C(0x4322d5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4322d6): { /* xor dx, dx */ tick(s,UINT32_C(0x4322d6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322d8): { /* lea di, [bp - 0x169] */ tick(s,UINT32_C(0x4322d8),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe97) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322dc): { /* mov si, 4 */ tick(s,UINT32_C(0x4322dc),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322df): { /* call 0x432582 */ tick(s,UINT32_C(0x4322df),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432582))&65535u));push(s,UINT32_C(0x22e2),16);s->ip=target;return; }
case UINT32_C(0x4322e2): { /* mov cx, 0x10 */ tick(s,UINT32_C(0x4322e2),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322e5): { /* lea di, [bp - 0x16e] */ tick(s,UINT32_C(0x4322e5),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322e9): { /* pop ax */ tick(s,UINT32_C(0x4322e9),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322ea): { /* xor dx, dx */ tick(s,UINT32_C(0x4322ea),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322ec): { /* mov si, 4 */ tick(s,UINT32_C(0x4322ec),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322ef): { /* call 0x432582 */ tick(s,UINT32_C(0x4322ef),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432582))&65535u));push(s,UINT32_C(0x22f2),16);s->ip=target;return; }
case UINT32_C(0x4322f2): { /* mov byte ptr [bp - 0x16d], 0x3a */ tick(s,UINT32_C(0x4322f2),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffe93) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3a),8); }
case UINT32_C(0x4322f7): { /* mov cx, 9 */ tick(s,UINT32_C(0x4322f7),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x9)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4322fa): { /* jmp 0x432314 */ if(rd(s,UINT32_C(0x4322fa),16)==0x9090){record_tick(s,UINT32_C(0x4322fa));record_tick(s,UINT32_C(0x4322fb));s->ip=UINT32_C(0x4322fc);return;}tick(s,UINT32_C(0x4322fa),2); s->ip=(sb(s,CS)+((UINT32_C(0x432314))&65535u));return; }
case UINT32_C(0x4322fc): { /* mov byte ptr [bp - 1], 7 */ tick(s,UINT32_C(0x4322fc),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x432300): { /* mov cx, 0x10 */ tick(s,UINT32_C(0x432300),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432303): { /* push ss */ tick(s,UINT32_C(0x432303),1); push(s,s->seg[2],16); }
case UINT32_C(0x432304): { /* pop es */ tick(s,UINT32_C(0x432304),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x432305): { /* xor dx, dx */ tick(s,UINT32_C(0x432305),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432307): { /* lea di, [bp - 0x16e] */ tick(s,UINT32_C(0x432307),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43230b): { /* mov si, 4 */ tick(s,UINT32_C(0x43230b),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43230e): { /* call 0x432582 */ tick(s,UINT32_C(0x43230e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432582))&65535u));push(s,UINT32_C(0x2311),16);s->ip=target;return; }
case UINT32_C(0x432311): { /* mov cx, 4 */ tick(s,UINT32_C(0x432311),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432314): { /* lea di, [bp - 0x171] */ tick(s,UINT32_C(0x432314),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe8f) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432318): { /* jmp 0x432462 */ tick(s,UINT32_C(0x432318),3); s->ip=(sb(s,CS)+((UINT32_C(0x432462))&65535u));return; }
case UINT32_C(0x43231b): { /* inc word ptr [bp - 0x12] */ tick(s,UINT32_C(0x43231b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43231e): { /* or byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x43231e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432322): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x432322),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432325): { /* or al, 0x20 */ tick(s,UINT32_C(0x432325),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432327): { /* cwde  */ tick(s,UINT32_C(0x432327),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432328): { /* mov si, ax */ tick(s,UINT32_C(0x432328),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43232a): { /* cmp word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x43232a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x43232e): { /* jg 0x432343 */ tick(s,UINT32_C(0x43232e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x432343))&65535u));return;} }
case UINT32_C(0x432330): { /* je 0x432339 */ tick(s,UINT32_C(0x432330),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432339))&65535u));return;} }
case UINT32_C(0x432332): { /* mov word ptr [bp - 0xc], 6 */ tick(s,UINT32_C(0x432332),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),16); }
case UINT32_C(0x432337): { /* jmp 0x432343 */ if(rd(s,UINT32_C(0x432337),16)==0x9090){record_tick(s,UINT32_C(0x432337));record_tick(s,UINT32_C(0x432338));s->ip=UINT32_C(0x432339);return;}tick(s,UINT32_C(0x432337),2); s->ip=(sb(s,CS)+((UINT32_C(0x432343))&65535u));return; }
case UINT32_C(0x432339): { /* cmp ax, 0x67 */ tick(s,UINT32_C(0x432339),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x67),v=alu(s,2,a,b,16); }
case UINT32_C(0x43233c): { /* jne 0x432343 */ tick(s,UINT32_C(0x43233c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432343))&65535u));return;} }
case UINT32_C(0x43233e): { /* mov word ptr [bp - 0xc], 1 */ tick(s,UINT32_C(0x43233e),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x432343): { /* lea di, [bp - 0x171] */ tick(s,UINT32_C(0x432343),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe8f) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432347): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x432347),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43234a): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x43234a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43234d): { /* push si */ tick(s,UINT32_C(0x43234d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43234e): { /* push di */ tick(s,UINT32_C(0x43234e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43234f): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x43234f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x432352): { /* test byte ptr [bp - 3], 4 */ tick(s,UINT32_C(0x432352),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x432356): { /* je 0x432362 */ tick(s,UINT32_C(0x432356),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432362))&65535u));return;} }
case UINT32_C(0x432358): { /* lcall [0x431e] */ tick(s,UINT32_C(0x432358),4); uint32_t a=(sb(s,3)+((UINT32_C(0x431e))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x235c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43235c): { /* add word ptr [bp + 0xa], 0xa */ tick(s,UINT32_C(0x43235c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432360): { /* jmp 0x43236a */ if(rd(s,UINT32_C(0x432360),16)==0x9090){record_tick(s,UINT32_C(0x432360));record_tick(s,UINT32_C(0x432361));s->ip=UINT32_C(0x432362);return;}tick(s,UINT32_C(0x432360),2); s->ip=(sb(s,CS)+((UINT32_C(0x43236a))&65535u));return; }
case UINT32_C(0x432362): { /* lcall [0x430a] */ tick(s,UINT32_C(0x432362),4); uint32_t a=(sb(s,3)+((UINT32_C(0x430a))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x2366),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x432366): { /* add word ptr [bp + 0xa], 8 */ tick(s,UINT32_C(0x432366),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43236a): { /* add sp, 0xa */ tick(s,UINT32_C(0x43236a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43236d): { /* test byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x43236d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x432371): { /* je 0x432381 */ tick(s,UINT32_C(0x432371),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432381))&65535u));return;} }
case UINT32_C(0x432373): { /* cmp word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x432373),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x432377): { /* jne 0x432381 */ tick(s,UINT32_C(0x432377),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432381))&65535u));return;} }
case UINT32_C(0x432379): { /* push di */ tick(s,UINT32_C(0x432379),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43237a): { /* lcall [0x4316] */ tick(s,UINT32_C(0x43237a),4); uint32_t a=(sb(s,3)+((UINT32_C(0x4316))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x237e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43237e): { /* add sp, 2 */ tick(s,UINT32_C(0x43237e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432381): { /* cmp si, 0x67 */ tick(s,UINT32_C(0x432381),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x67),v=alu(s,2,a,b,16); }
case UINT32_C(0x432384): { /* jne 0x432395 */ tick(s,UINT32_C(0x432384),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432395))&65535u));return;} }
case UINT32_C(0x432386): { /* test word ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x432386),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x80),v=alu(s,4,a,b,16); }
case UINT32_C(0x43238b): { /* jne 0x432395 */ tick(s,UINT32_C(0x43238b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432395))&65535u));return;} }
case UINT32_C(0x43238d): { /* push di */ tick(s,UINT32_C(0x43238d),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43238e): { /* lcall [0x430e] */ tick(s,UINT32_C(0x43238e),4); uint32_t a=(sb(s,3)+((UINT32_C(0x430e))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x2392),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x432392): { /* add sp, 2 */ tick(s,UINT32_C(0x432392),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432395): { /* push ss */ tick(s,UINT32_C(0x432395),1); push(s,s->seg[2],16); }
case UINT32_C(0x432396): { /* pop es */ tick(s,UINT32_C(0x432396),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x432397): { /* cmp byte ptr es:[di], 0x2d */ tick(s,UINT32_C(0x432397),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x43239b): { /* jne 0x4323a2 */ tick(s,UINT32_C(0x43239b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4323a2))&65535u));return;} }
case UINT32_C(0x43239d): { /* inc di */ tick(s,UINT32_C(0x43239d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43239e): { /* or byte ptr [bp - 3], 1 */ tick(s,UINT32_C(0x43239e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4323a2): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x4323a2),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4323a5): { /* push di */ tick(s,UINT32_C(0x4323a5),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4323a6): { /* mov al, 0 */ tick(s,UINT32_C(0x4323a6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4323a8): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x4323a8),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x4323aa): { /* dec di */ tick(s,UINT32_C(0x4323aa),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4323ab): { /* pop cx */ tick(s,UINT32_C(0x4323ab),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4323ac): { /* sub di, cx */ tick(s,UINT32_C(0x4323ac),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4323ae): { /* xchg di, cx */ tick(s,UINT32_C(0x4323ae),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff));s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4323b0): { /* jmp 0x432462 */ tick(s,UINT32_C(0x4323b0),3); s->ip=(sb(s,CS)+((UINT32_C(0x432462))&65535u));return; }
case UINT32_C(0x4323b3): { /* or byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x4323b3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4323b7): { /* mov byte ptr [bp - 6], 0xa */ tick(s,UINT32_C(0x4323b7),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x4323bb): { /* jmp 0x4323f2 */ if(rd(s,UINT32_C(0x4323bb),16)==0x9090){record_tick(s,UINT32_C(0x4323bb));record_tick(s,UINT32_C(0x4323bc));s->ip=UINT32_C(0x4323bd);return;}tick(s,UINT32_C(0x4323bb),2); s->ip=(sb(s,CS)+((UINT32_C(0x4323f2))&65535u));return; }
case UINT32_C(0x4323bd): { /* mov byte ptr [bp - 1], 7 */ tick(s,UINT32_C(0x4323bd),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x4323c1): { /* jmp 0x4323c7 */ if(rd(s,UINT32_C(0x4323c1),16)==0x9090){record_tick(s,UINT32_C(0x4323c1));record_tick(s,UINT32_C(0x4323c2));s->ip=UINT32_C(0x4323c3);return;}tick(s,UINT32_C(0x4323c1),2); s->ip=(sb(s,CS)+((UINT32_C(0x4323c7))&65535u));return; }
case UINT32_C(0x4323c3): { /* mov byte ptr [bp - 1], 0x27 */ tick(s,UINT32_C(0x4323c3),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x27),8); }
case UINT32_C(0x4323c7): { /* test byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x4323c7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4323cb): { /* je 0x4323de */ tick(s,UINT32_C(0x4323cb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4323de))&65535u));return;} }
case UINT32_C(0x4323cd): { /* mov word ptr [bp - 0x10], 2 */ tick(s,UINT32_C(0x4323cd),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x4323d2): { /* mov byte ptr [bp - 0xe], 0x30 */ tick(s,UINT32_C(0x4323d2),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x30),8); }
case UINT32_C(0x4323d6): { /* mov dl, 0x51 */ tick(s,UINT32_C(0x4323d6),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x51)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4323d8): { /* add dl, byte ptr [bp - 1] */ tick(s,UINT32_C(0x4323d8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4323db): { /* mov byte ptr [bp - 0xd], dl */ tick(s,UINT32_C(0x4323db),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff3) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4323de): { /* mov byte ptr [bp - 6], 0x10 */ tick(s,UINT32_C(0x4323de),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x10),8); }
case UINT32_C(0x4323e2): { /* jmp 0x4323f2 */ if(rd(s,UINT32_C(0x4323e2),16)==0x9090){record_tick(s,UINT32_C(0x4323e2));record_tick(s,UINT32_C(0x4323e3));s->ip=UINT32_C(0x4323e4);return;}tick(s,UINT32_C(0x4323e2),2); s->ip=(sb(s,CS)+((UINT32_C(0x4323f2))&65535u));return; }
case UINT32_C(0x4323e4): { /* test byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x4323e4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4323e8): { /* je 0x4323ee */ tick(s,UINT32_C(0x4323e8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4323ee))&65535u));return;} }
case UINT32_C(0x4323ea): { /* or byte ptr [bp - 3], 2 */ tick(s,UINT32_C(0x4323ea),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4323ee): { /* mov byte ptr [bp - 6], 8 */ tick(s,UINT32_C(0x4323ee),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x4323f2): { /* test byte ptr [bp - 4], 0x10 */ tick(s,UINT32_C(0x4323f2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4323f6): { /* je 0x4323fd */ tick(s,UINT32_C(0x4323f6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4323fd))&65535u));return;} }
case UINT32_C(0x4323f8): { /* call 0x4324f5 */ tick(s,UINT32_C(0x4323f8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4324f5))&65535u));push(s,UINT32_C(0x23fb),16);s->ip=target;return; }
case UINT32_C(0x4323fb): { /* jmp 0x43240b */ if(rd(s,UINT32_C(0x4323fb),16)==0x9090){record_tick(s,UINT32_C(0x4323fb));record_tick(s,UINT32_C(0x4323fc));s->ip=UINT32_C(0x4323fd);return;}tick(s,UINT32_C(0x4323fb),2); s->ip=(sb(s,CS)+((UINT32_C(0x43240b))&65535u));return; }
case UINT32_C(0x4323fd): { /* call 0x4324ed */ tick(s,UINT32_C(0x4323fd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4324ed))&65535u));push(s,UINT32_C(0x2400),16);s->ip=target;return; }
case UINT32_C(0x432400): { /* test byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x432400),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x432404): { /* je 0x432409 */ tick(s,UINT32_C(0x432404),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432409))&65535u));return;} }
case UINT32_C(0x432406): { /* cdq  */ tick(s,UINT32_C(0x432406),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432407): { /* jmp 0x43240b */ if(rd(s,UINT32_C(0x432407),16)==0x9090){record_tick(s,UINT32_C(0x432407));record_tick(s,UINT32_C(0x432408));s->ip=UINT32_C(0x432409);return;}tick(s,UINT32_C(0x432407),2); s->ip=(sb(s,CS)+((UINT32_C(0x43240b))&65535u));return; }
case UINT32_C(0x432409): { /* xor dx, dx */ tick(s,UINT32_C(0x432409),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43240b): { /* test byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x43240b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x43240f): { /* je 0x432420 */ tick(s,UINT32_C(0x43240f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432420))&65535u));return;} }
case UINT32_C(0x432411): { /* or dx, dx */ tick(s,UINT32_C(0x432411),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432413): { /* jge 0x432420 */ tick(s,UINT32_C(0x432413),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x432420))&65535u));return;} }
case UINT32_C(0x432415): { /* or byte ptr [bp - 3], 1 */ tick(s,UINT32_C(0x432415),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432419): { /* neg ax */ tick(s,UINT32_C(0x432419),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43241b): { /* adc dx, 0 */ tick(s,UINT32_C(0x43241b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43241e): { /* neg dx */ tick(s,UINT32_C(0x43241e),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432420): { /* cmp word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x432420),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x432424): { /* jge 0x43242d */ tick(s,UINT32_C(0x432424),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x43242d))&65535u));return;} }
case UINT32_C(0x432426): { /* mov word ptr [bp - 0xc], 1 */ tick(s,UINT32_C(0x432426),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x43242b): { /* jmp 0x432431 */ if(rd(s,UINT32_C(0x43242b),16)==0x9090){record_tick(s,UINT32_C(0x43242b));record_tick(s,UINT32_C(0x43242c));s->ip=UINT32_C(0x43242d);return;}tick(s,UINT32_C(0x43242b),2); s->ip=(sb(s,CS)+((UINT32_C(0x432431))&65535u));return; }
case UINT32_C(0x43242d): { /* and byte ptr [bp - 4], 0xf7 */ tick(s,UINT32_C(0x43242d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432431): { /* mov bx, ax */ tick(s,UINT32_C(0x432431),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432433): { /* or bx, dx */ tick(s,UINT32_C(0x432433),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432435): { /* jne 0x43243c */ tick(s,UINT32_C(0x432435),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43243c))&65535u));return;} }
case UINT32_C(0x432437): { /* mov word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x432437),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x43243c): { /* lea di, [bp - 0x15] */ tick(s,UINT32_C(0x43243c),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffeb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43243f): { /* push ss */ tick(s,UINT32_C(0x43243f),1); push(s,s->seg[2],16); }
case UINT32_C(0x432440): { /* pop es */ tick(s,UINT32_C(0x432440),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x432441): { /* mov cl, byte ptr [bp - 6] */ tick(s,UINT32_C(0x432441),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432444): { /* xor ch, ch */ tick(s,UINT32_C(0x432444),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432446): { /* mov si, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x432446),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432449): { /* call 0x432582 */ tick(s,UINT32_C(0x432449),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432582))&65535u));push(s,UINT32_C(0x244c),16);s->ip=target;return; }
case UINT32_C(0x43244c): { /* test byte ptr [bp - 3], 2 */ tick(s,UINT32_C(0x43244c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x432450): { /* je 0x432460 */ tick(s,UINT32_C(0x432450),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432460))&65535u));return;} }
case UINT32_C(0x432452): { /* jcxz 0x43245a */ tick(s,UINT32_C(0x432452),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x43245a))&65535u));return;} }
case UINT32_C(0x432454): { /* cmp byte ptr es:[di], 0x30 */ tick(s,UINT32_C(0x432454),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x432458): { /* je 0x432460 */ tick(s,UINT32_C(0x432458),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432460))&65535u));return;} }
case UINT32_C(0x43245a): { /* dec di */ tick(s,UINT32_C(0x43245a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43245b): { /* mov byte ptr es:[di], 0x30 */ tick(s,UINT32_C(0x43245b),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x30),8); }
case UINT32_C(0x43245f): { /* inc cx */ tick(s,UINT32_C(0x43245f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432460): { /* jmp 0x432462 */ if(rd(s,UINT32_C(0x432460),16)==0x9090){record_tick(s,UINT32_C(0x432460));record_tick(s,UINT32_C(0x432461));s->ip=UINT32_C(0x432462);return;}tick(s,UINT32_C(0x432460),2); s->ip=(sb(s,CS)+((UINT32_C(0x432462))&65535u));return; }
case UINT32_C(0x432462): { /* test byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x432462),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x432466): { /* je 0x432499 */ tick(s,UINT32_C(0x432466),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432499))&65535u));return;} }
case UINT32_C(0x432468): { /* test byte ptr [bp - 3], 1 */ tick(s,UINT32_C(0x432468),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x43246c): { /* je 0x432479 */ tick(s,UINT32_C(0x43246c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432479))&65535u));return;} }
case UINT32_C(0x43246e): { /* mov byte ptr [bp - 0xe], 0x2d */ tick(s,UINT32_C(0x43246e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2d),8); }
case UINT32_C(0x432472): { /* mov word ptr [bp - 0x10], 1 */ tick(s,UINT32_C(0x432472),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x432477): { /* jmp 0x432499 */ if(rd(s,UINT32_C(0x432477),16)==0x9090){record_tick(s,UINT32_C(0x432477));record_tick(s,UINT32_C(0x432478));s->ip=UINT32_C(0x432479);return;}tick(s,UINT32_C(0x432477),2); s->ip=(sb(s,CS)+((UINT32_C(0x432499))&65535u));return; }
case UINT32_C(0x432479): { /* test byte ptr [bp - 4], 1 */ tick(s,UINT32_C(0x432479),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x43247d): { /* je 0x43248a */ tick(s,UINT32_C(0x43247d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43248a))&65535u));return;} }
case UINT32_C(0x43247f): { /* mov byte ptr [bp - 0xe], 0x2b */ tick(s,UINT32_C(0x43247f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2b),8); }
case UINT32_C(0x432483): { /* mov word ptr [bp - 0x10], 1 */ tick(s,UINT32_C(0x432483),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x432488): { /* jmp 0x432499 */ if(rd(s,UINT32_C(0x432488),16)==0x9090){record_tick(s,UINT32_C(0x432488));record_tick(s,UINT32_C(0x432489));s->ip=UINT32_C(0x43248a);return;}tick(s,UINT32_C(0x432488),2); s->ip=(sb(s,CS)+((UINT32_C(0x432499))&65535u));return; }
case UINT32_C(0x43248a): { /* test byte ptr [bp - 4], 2 */ tick(s,UINT32_C(0x43248a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x43248e): { /* je 0x432499 */ tick(s,UINT32_C(0x43248e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432499))&65535u));return;} }
case UINT32_C(0x432490): { /* mov byte ptr [bp - 0xe], 0x20 */ tick(s,UINT32_C(0x432490),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x432494): { /* mov word ptr [bp - 0x10], 1 */ tick(s,UINT32_C(0x432494),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x432499): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x432499),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43249c): { /* sub ax, cx */ tick(s,UINT32_C(0x43249c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43249e): { /* sub ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x43249e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324a1): { /* jge 0x4324a5 */ tick(s,UINT32_C(0x4324a1),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4324a5))&65535u));return;} }
case UINT32_C(0x4324a3): { /* xor ax, ax */ tick(s,UINT32_C(0x4324a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324a5): { /* push es */ tick(s,UINT32_C(0x4324a5),1); push(s,s->seg[0],16); }
case UINT32_C(0x4324a6): { /* push di */ tick(s,UINT32_C(0x4324a6),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4324a7): { /* push cx */ tick(s,UINT32_C(0x4324a7),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4324a8): { /* test byte ptr [bp - 4], 0xc */ tick(s,UINT32_C(0x4324a8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,4,a,b,8); }
case UINT32_C(0x4324ac): { /* jne 0x4324b5 */ tick(s,UINT32_C(0x4324ac),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4324b5))&65535u));return;} }
case UINT32_C(0x4324ae): { /* mov cx, ax */ tick(s,UINT32_C(0x4324ae),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324b0): { /* mov dl, 0x20 */ tick(s,UINT32_C(0x4324b0),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4324b2): { /* call 0x432566 */ tick(s,UINT32_C(0x4324b2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432566))&65535u));push(s,UINT32_C(0x24b5),16);s->ip=target;return; }
case UINT32_C(0x4324b5): { /* push ax */ tick(s,UINT32_C(0x4324b5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4324b6): { /* push ss */ tick(s,UINT32_C(0x4324b6),1); push(s,s->seg[2],16); }
case UINT32_C(0x4324b7): { /* pop es */ tick(s,UINT32_C(0x4324b7),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4324b8): { /* lea di, [bp - 0xe] */ tick(s,UINT32_C(0x4324b8),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324bb): { /* mov cx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x4324bb),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324be): { /* call 0x432548 */ tick(s,UINT32_C(0x4324be),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432548))&65535u));push(s,UINT32_C(0x24c1),16);s->ip=target;return; }
case UINT32_C(0x4324c1): { /* pop ax */ tick(s,UINT32_C(0x4324c1),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324c2): { /* test byte ptr [bp - 4], 8 */ tick(s,UINT32_C(0x4324c2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4324c6): { /* je 0x4324d5 */ tick(s,UINT32_C(0x4324c6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4324d5))&65535u));return;} }
case UINT32_C(0x4324c8): { /* test byte ptr [bp - 4], 4 */ tick(s,UINT32_C(0x4324c8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4324cc): { /* jne 0x4324d5 */ tick(s,UINT32_C(0x4324cc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4324d5))&65535u));return;} }
case UINT32_C(0x4324ce): { /* mov cx, ax */ tick(s,UINT32_C(0x4324ce),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324d0): { /* mov dl, 0x30 */ tick(s,UINT32_C(0x4324d0),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x30)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4324d2): { /* call 0x432566 */ tick(s,UINT32_C(0x4324d2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432566))&65535u));push(s,UINT32_C(0x24d5),16);s->ip=target;return; }
case UINT32_C(0x4324d5): { /* pop cx */ tick(s,UINT32_C(0x4324d5),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324d6): { /* pop di */ tick(s,UINT32_C(0x4324d6),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324d7): { /* pop es */ tick(s,UINT32_C(0x4324d7),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4324d8): { /* push ax */ tick(s,UINT32_C(0x4324d8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4324d9): { /* call 0x432548 */ tick(s,UINT32_C(0x4324d9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432548))&65535u));push(s,UINT32_C(0x24dc),16);s->ip=target;return; }
case UINT32_C(0x4324dc): { /* pop ax */ tick(s,UINT32_C(0x4324dc),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324dd): { /* test byte ptr [bp - 4], 4 */ tick(s,UINT32_C(0x4324dd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4324e1): { /* je 0x4324ea */ tick(s,UINT32_C(0x4324e1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4324ea))&65535u));return;} }
case UINT32_C(0x4324e3): { /* mov cx, ax */ tick(s,UINT32_C(0x4324e3),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324e5): { /* mov dl, 0x20 */ tick(s,UINT32_C(0x4324e5),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4324e7): { /* call 0x432566 */ tick(s,UINT32_C(0x4324e7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432566))&65535u));push(s,UINT32_C(0x24ea),16);s->ip=target;return; }
case UINT32_C(0x4324ea): { /* jmp 0x4320f6 */ tick(s,UINT32_C(0x4324ea),3); s->ip=(sb(s,CS)+((UINT32_C(0x4320f6))&65535u));return; }
case UINT32_C(0x4324ed): { /* mov si, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4324ed),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324f0): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x4324f0),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x4324f1): { /* mov word ptr [bp + 0xa], si */ tick(s,UINT32_C(0x4324f1),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4324f4): { /* ret  */ tick(s,UINT32_C(0x4324f4),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4324f5): { /* mov si, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4324f5),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324f8): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x4324f8),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x4324f9): { /* mov dx, ax */ tick(s,UINT32_C(0x4324f9),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324fb): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x4324fb),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x4324fc): { /* xchg dx, ax */ tick(s,UINT32_C(0x4324fc),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4324fd): { /* mov word ptr [bp + 0xa], si */ tick(s,UINT32_C(0x4324fd),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432500): { /* ret  */ tick(s,UINT32_C(0x432500),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432501): { /* test byte ptr [bp - 4], 0x20 */ tick(s,UINT32_C(0x432501),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x432505): { /* je 0x43250f */ tick(s,UINT32_C(0x432505),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43250f))&65535u));return;} }
case UINT32_C(0x432507): { /* call 0x4324f5 */ tick(s,UINT32_C(0x432507),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4324f5))&65535u));push(s,UINT32_C(0x250a),16);s->ip=target;return; }
case UINT32_C(0x43250a): { /* mov es, dx */ tick(s,UINT32_C(0x43250a),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43250c): { /* mov di, ax */ tick(s,UINT32_C(0x43250c),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43250e): { /* ret  */ tick(s,UINT32_C(0x43250e),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43250f): { /* call 0x4324ed */ tick(s,UINT32_C(0x43250f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4324ed))&65535u));push(s,UINT32_C(0x2512),16);s->ip=target;return; }
case UINT32_C(0x432512): { /* mov di, ax */ tick(s,UINT32_C(0x432512),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432514): { /* or ax, ax */ tick(s,UINT32_C(0x432514),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432516): { /* jne 0x43251b */ tick(s,UINT32_C(0x432516),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43251b))&65535u));return;} }
case UINT32_C(0x432518): { /* mov es, ax */ tick(s,UINT32_C(0x432518),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43251a): { /* ret  */ tick(s,UINT32_C(0x43251a),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43251b): { /* push ds */ tick(s,UINT32_C(0x43251b),1); push(s,s->seg[3],16); }
case UINT32_C(0x43251c): { /* pop es */ tick(s,UINT32_C(0x43251c),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x43251d): { /* ret  */ tick(s,UINT32_C(0x43251d),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43251e): { /* cwde  */ tick(s,UINT32_C(0x43251e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43251f): { /* push di */ tick(s,UINT32_C(0x43251f),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432520): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x432520),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432523): { /* dec word ptr [bx + 2] */ tick(s,UINT32_C(0x432523),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432526): { /* js 0x432532 */ tick(s,UINT32_C(0x432526),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x432532))&65535u));return;} }
case UINT32_C(0x432528): { /* mov di, word ptr [bx] */ tick(s,UINT32_C(0x432528),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43252a): { /* inc word ptr [bx] */ tick(s,UINT32_C(0x43252a),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43252c): { /* mov byte ptr [di], al */ tick(s,UINT32_C(0x43252c),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43252e): { /* xor ax, ax */ tick(s,UINT32_C(0x43252e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432530): { /* pop di */ tick(s,UINT32_C(0x432530),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432531): { /* ret  */ tick(s,UINT32_C(0x432531),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432532): { /* push es */ tick(s,UINT32_C(0x432532),1); push(s,s->seg[0],16); }
case UINT32_C(0x432533): { /* push cx */ tick(s,UINT32_C(0x432533),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432534): { /* push dx */ tick(s,UINT32_C(0x432534),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432535): { /* push bx */ tick(s,UINT32_C(0x432535),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432536): { /* push ax */ tick(s,UINT32_C(0x432536),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432537): { /* push cs */ tick(s,UINT32_C(0x432537),1); push(s,s->seg[1],16); }
case UINT32_C(0x432538): { /* call 0x430bae */ tick(s,UINT32_C(0x432538),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430bae))&65535u));push(s,UINT32_C(0x253b),16);s->ip=target;return; }
case UINT32_C(0x43253b): { /* add sp, 4 */ tick(s,UINT32_C(0x43253b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43253e): { /* pop dx */ tick(s,UINT32_C(0x43253e),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43253f): { /* pop cx */ tick(s,UINT32_C(0x43253f),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432540): { /* pop es */ tick(s,UINT32_C(0x432540),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x432541): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x432541),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x432544): { /* jne 0x43252e */ tick(s,UINT32_C(0x432544),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43252e))&65535u));return;} }
case UINT32_C(0x432546): { /* jmp 0x432530 */ if(rd(s,UINT32_C(0x432546),16)==0x9090){record_tick(s,UINT32_C(0x432546));record_tick(s,UINT32_C(0x432547));s->ip=UINT32_C(0x432548);return;}tick(s,UINT32_C(0x432546),2); s->ip=(sb(s,CS)+((UINT32_C(0x432530))&65535u));return; }
case UINT32_C(0x432548): { /* jcxz 0x432565 */ tick(s,UINT32_C(0x432548),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x432565))&65535u));return;} }
case UINT32_C(0x43254a): { /* mov si, di */ tick(s,UINT32_C(0x43254a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43254c): { /* add word ptr [bp - 8], cx */ tick(s,UINT32_C(0x43254c),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43254f): { /* push di */ tick(s,UINT32_C(0x43254f),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432550): { /* xor di, di */ tick(s,UINT32_C(0x432550),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432552): { /* lodsb al, byte ptr es:[si] */ tick(s,UINT32_C(0x432552),2); stringop(s,2,8,0,0,16); }
case UINT32_C(0x432554): { /* call 0x43251e */ tick(s,UINT32_C(0x432554),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43251e))&65535u));push(s,UINT32_C(0x2557),16);s->ip=target;return; }
case UINT32_C(0x432557): { /* or di, ax */ tick(s,UINT32_C(0x432557),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432559): { /* loop 0x432552 */ tick(s,UINT32_C(0x432559),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x432552))&65535u));return;} }
case UINT32_C(0x43255b): { /* or di, di */ tick(s,UINT32_C(0x43255b),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43255d): { /* pop di */ tick(s,UINT32_C(0x43255d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43255e): { /* je 0x432565 */ tick(s,UINT32_C(0x43255e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432565))&65535u));return;} }
case UINT32_C(0x432560): { /* mov word ptr [bp - 8], 0xffff */ tick(s,UINT32_C(0x432560),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x432565): { /* ret  */ tick(s,UINT32_C(0x432565),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432566): { /* jcxz 0x432581 */ tick(s,UINT32_C(0x432566),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x432581))&65535u));return;} }
case UINT32_C(0x432568): { /* add word ptr [bp - 8], cx */ tick(s,UINT32_C(0x432568),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43256b): { /* push di */ tick(s,UINT32_C(0x43256b),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43256c): { /* xor di, di */ tick(s,UINT32_C(0x43256c),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43256e): { /* mov al, dl */ tick(s,UINT32_C(0x43256e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432570): { /* call 0x43251e */ tick(s,UINT32_C(0x432570),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43251e))&65535u));push(s,UINT32_C(0x2573),16);s->ip=target;return; }
case UINT32_C(0x432573): { /* or di, ax */ tick(s,UINT32_C(0x432573),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432575): { /* loop 0x43256e */ tick(s,UINT32_C(0x432575),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x43256e))&65535u));return;} }
case UINT32_C(0x432577): { /* or di, di */ tick(s,UINT32_C(0x432577),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432579): { /* pop di */ tick(s,UINT32_C(0x432579),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43257a): { /* je 0x432581 */ tick(s,UINT32_C(0x43257a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432581))&65535u));return;} }
case UINT32_C(0x43257c): { /* mov word ptr [bp - 8], 0xffff */ tick(s,UINT32_C(0x43257c),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x432581): { /* ret  */ tick(s,UINT32_C(0x432581),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432582): { /* std  */ tick(s,UINT32_C(0x432582),1); s->flags|=DF; }
case UINT32_C(0x432583): { /* push di */ tick(s,UINT32_C(0x432583),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432584): { /* xchg bx, ax */ tick(s,UINT32_C(0x432584),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432585): { /* or si, si */ tick(s,UINT32_C(0x432585),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432587): { /* jg 0x432593 */ tick(s,UINT32_C(0x432587),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x432593))&65535u));return;} }
case UINT32_C(0x432589): { /* or bx, bx */ tick(s,UINT32_C(0x432589),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43258b): { /* jne 0x432593 */ tick(s,UINT32_C(0x43258b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432593))&65535u));return;} }
case UINT32_C(0x43258d): { /* or dx, dx */ tick(s,UINT32_C(0x43258d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43258f): { /* jne 0x432593 */ tick(s,UINT32_C(0x43258f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432593))&65535u));return;} }
case UINT32_C(0x432591): { /* jmp 0x4325ad */ if(rd(s,UINT32_C(0x432591),16)==0x9090){record_tick(s,UINT32_C(0x432591));record_tick(s,UINT32_C(0x432592));s->ip=UINT32_C(0x432593);return;}tick(s,UINT32_C(0x432591),2); s->ip=(sb(s,CS)+((UINT32_C(0x4325ad))&65535u));return; }
case UINT32_C(0x432593): { /* xchg dx, ax */ tick(s,UINT32_C(0x432593),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432594): { /* xor dx, dx */ tick(s,UINT32_C(0x432594),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432596): { /* div cx */ tick(s,UINT32_C(0x432596),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x432598): { /* xchg bx, ax */ tick(s,UINT32_C(0x432598),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432599): { /* div cx */ tick(s,UINT32_C(0x432599),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x43259b): { /* xchg dx, ax */ tick(s,UINT32_C(0x43259b),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43259c): { /* xchg bx, dx */ tick(s,UINT32_C(0x43259c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43259e): { /* add al, 0x30 */ tick(s,UINT32_C(0x43259e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4325a0): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x4325a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x4325a2): { /* jbe 0x4325a7 */ tick(s,UINT32_C(0x4325a2),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4325a7))&65535u));return;} }
case UINT32_C(0x4325a4): { /* add al, byte ptr [bp - 1] */ tick(s,UINT32_C(0x4325a4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4325a7): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x4325a7),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x4325a8): { /* mov ax, dx */ tick(s,UINT32_C(0x4325a8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325aa): { /* dec si */ tick(s,UINT32_C(0x4325aa),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325ab): { /* jmp 0x432585 */ if(rd(s,UINT32_C(0x4325ab),16)==0x9090){record_tick(s,UINT32_C(0x4325ab));record_tick(s,UINT32_C(0x4325ac));s->ip=UINT32_C(0x4325ad);return;}tick(s,UINT32_C(0x4325ab),2); s->ip=(sb(s,CS)+((UINT32_C(0x432585))&65535u));return; }
case UINT32_C(0x4325ad): { /* pop cx */ tick(s,UINT32_C(0x4325ad),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325ae): { /* sub cx, di */ tick(s,UINT32_C(0x4325ae),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325b0): { /* inc di */ tick(s,UINT32_C(0x4325b0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325b1): { /* cld  */ tick(s,UINT32_C(0x4325b1),1); s->flags&=~DF; }
case UINT32_C(0x4325b2): { /* ret  */ tick(s,UINT32_C(0x4325b2),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4325b3): { /* pop di */ tick(s,UINT32_C(0x4325b3),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325b4): { /* pop si */ tick(s,UINT32_C(0x4325b4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325b5): { /* mov sp, bp */ tick(s,UINT32_C(0x4325b5),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325b7): { /* pop bp */ tick(s,UINT32_C(0x4325b7),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325b8): { /* retf  */ tick(s,UINT32_C(0x4325b8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4325b9): { /* add byte ptr [bx + 0x56], dl */ tick(s,UINT32_C(0x4325b9),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x4325bc);return;
case UINT32_C(0x4325ba): { /* push di */ tick(s,UINT32_C(0x4325ba),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4325bb): { /* push si */ tick(s,UINT32_C(0x4325bb),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4325bc): { /* mov si, 0x4004 */ tick(s,UINT32_C(0x4325bc),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4004)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325bf): { /* sub di, di */ tick(s,UINT32_C(0x4325bf),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325c1): { /* jmp 0x4325c7 */ if(rd(s,UINT32_C(0x4325c1),16)==0x9090){record_tick(s,UINT32_C(0x4325c1));record_tick(s,UINT32_C(0x4325c2));s->ip=UINT32_C(0x4325c3);return;}tick(s,UINT32_C(0x4325c1),2); s->ip=(sb(s,CS)+((UINT32_C(0x4325c7))&65535u));return; }
case UINT32_C(0x4325c3): { /* nop  */ tick(s,UINT32_C(0x4325c3),1);  }
case UINT32_C(0x4325c4): { /* add si, 8 */ tick(s,UINT32_C(0x4325c4),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325c7): { /* cmp word ptr [0x4144], si */ tick(s,UINT32_C(0x4325c7),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4144))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4325cb): { /* jb 0x4325e9 */ tick(s,UINT32_C(0x4325cb),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4325e9))&65535u));return;} }
case UINT32_C(0x4325cd): { /* test byte ptr [si + 6], 0x83 */ tick(s,UINT32_C(0x4325cd),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x83),v=alu(s,4,a,b,8); }
case UINT32_C(0x4325d1): { /* jne 0x4325c4 */ tick(s,UINT32_C(0x4325d1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4325c4))&65535u));return;} }
case UINT32_C(0x4325d3): { /* mov word ptr [si + 2], 0 */ tick(s,UINT32_C(0x4325d3),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4325d8): { /* mov byte ptr [si + 6], 0 */ tick(s,UINT32_C(0x4325d8),4); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4325dc): { /* sub ax, ax */ tick(s,UINT32_C(0x4325dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325de): { /* mov word ptr [si + 4], ax */ tick(s,UINT32_C(0x4325de),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4325e1): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x4325e1),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4325e3): { /* mov byte ptr [si + 7], 0xff */ tick(s,UINT32_C(0x4325e3),4); wr(s,(sb(s,3)+((UINT32_C(0x7) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xff),8); }
case UINT32_C(0x4325e7): { /* mov di, si */ tick(s,UINT32_C(0x4325e7),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325e9): { /* mov ax, di */ tick(s,UINT32_C(0x4325e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325eb): { /* pop si */ tick(s,UINT32_C(0x4325eb),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325ec): { /* pop di */ tick(s,UINT32_C(0x4325ec),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325ed): { /* retf  */ tick(s,UINT32_C(0x4325ed),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4325ee): { /* push bp */ tick(s,UINT32_C(0x4325ee),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4325ef): { /* mov bp, sp */ tick(s,UINT32_C(0x4325ef),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325f1): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4325f1),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325f4): { /* cmp bx, word ptr [0x3fbb] */ tick(s,UINT32_C(0x4325f4),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3fbb))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x4325f8): { /* jb 0x432600 */ tick(s,UINT32_C(0x4325f8),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432600))&65535u));return;} }
case UINT32_C(0x4325fa): { /* mov ax, 0x900 */ tick(s,UINT32_C(0x4325fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x900)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4325fd): { /* stc  */ tick(s,UINT32_C(0x4325fd),1); s->flags|=CF; }
case UINT32_C(0x4325fe): { /* jmp 0x43260b */ if(rd(s,UINT32_C(0x4325fe),16)==0x9090){record_tick(s,UINT32_C(0x4325fe));record_tick(s,UINT32_C(0x4325ff));s->ip=UINT32_C(0x432600);return;}tick(s,UINT32_C(0x4325fe),2); s->ip=(sb(s,CS)+((UINT32_C(0x43260b))&65535u));return; }
case UINT32_C(0x432600): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x432600),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432602): { /* int 0x21 */ tick(s,UINT32_C(0x432602),2); interrupt_guest(s,rd(s,UINT32_C(0x432603),8));if(s->halted)return; }
case UINT32_C(0x432604): { /* jb 0x43260b */ tick(s,UINT32_C(0x432604),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x43260b))&65535u));return;} }
case UINT32_C(0x432606): { /* mov byte ptr [bx + 0x3fbd], 0 */ tick(s,UINT32_C(0x432606),5); wr(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x43260b): { /* jmp 0x4307fc */ tick(s,UINT32_C(0x43260b),3); s->ip=(sb(s,CS)+((UINT32_C(0x4307fc))&65535u));return; }
case UINT32_C(0x43260e): { /* push bp */ tick(s,UINT32_C(0x43260e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43260f): { /* mov bp, sp */ tick(s,UINT32_C(0x43260f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432611): { /* sub sp, 4 */ tick(s,UINT32_C(0x432611),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432614): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x432614),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432617): { /* cmp bx, word ptr [0x3fbb] */ tick(s,UINT32_C(0x432617),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3fbb))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x43261b): { /* jb 0x432622 */ tick(s,UINT32_C(0x43261b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432622))&65535u));return;} }
case UINT32_C(0x43261d): { /* mov ax, 0x900 */ tick(s,UINT32_C(0x43261d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x900)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432620): { /* jmp 0x43264c */ if(rd(s,UINT32_C(0x432620),16)==0x9090){record_tick(s,UINT32_C(0x432620));record_tick(s,UINT32_C(0x432621));s->ip=UINT32_C(0x432622);return;}tick(s,UINT32_C(0x432620),2); s->ip=(sb(s,CS)+((UINT32_C(0x43264c))&65535u));return; }
case UINT32_C(0x432622): { /* test word ptr [bp + 0xa], 0x8000 */ tick(s,UINT32_C(0x432622),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,4,a,b,16); }
case UINT32_C(0x432627): { /* je 0x432671 */ tick(s,UINT32_C(0x432627),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432671))&65535u));return;} }
case UINT32_C(0x432629): { /* cmp word ptr [bp + 0xc], 0 */ tick(s,UINT32_C(0x432629),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x43262d): { /* je 0x432649 */ tick(s,UINT32_C(0x43262d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432649))&65535u));return;} }
case UINT32_C(0x43262f): { /* xor cx, cx */ tick(s,UINT32_C(0x43262f),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432631): { /* mov dx, cx */ tick(s,UINT32_C(0x432631),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432633): { /* mov ax, 0x4201 */ tick(s,UINT32_C(0x432633),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4201)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432636): { /* int 0x21 */ tick(s,UINT32_C(0x432636),2); interrupt_guest(s,rd(s,UINT32_C(0x432637),8));if(s->halted)return; }
case UINT32_C(0x432638): { /* jb 0x432685 */ tick(s,UINT32_C(0x432638),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432685))&65535u));return;} }
case UINT32_C(0x43263a): { /* test word ptr [bp + 0xc], 2 */ tick(s,UINT32_C(0x43263a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,4,a,b,16); }
case UINT32_C(0x43263f): { /* jne 0x43264f */ tick(s,UINT32_C(0x43263f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43264f))&65535u));return;} }
case UINT32_C(0x432641): { /* add ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x432641),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432644): { /* adc dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x432644),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432647): { /* jns 0x432671 */ tick(s,UINT32_C(0x432647),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x432671))&65535u));return;} }
case UINT32_C(0x432649): { /* mov ax, 0x1600 */ tick(s,UINT32_C(0x432649),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1600)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43264c): { /* stc  */ tick(s,UINT32_C(0x43264c),1); s->flags|=CF; }
case UINT32_C(0x43264d): { /* jmp 0x432685 */ if(rd(s,UINT32_C(0x43264d),16)==0x9090){record_tick(s,UINT32_C(0x43264d));record_tick(s,UINT32_C(0x43264e));s->ip=UINT32_C(0x43264f);return;}tick(s,UINT32_C(0x43264d),2); s->ip=(sb(s,CS)+((UINT32_C(0x432685))&65535u));return; }
case UINT32_C(0x43264f): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x43264f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432652): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x432652),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432655): { /* mov dx, cx */ tick(s,UINT32_C(0x432655),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432657): { /* mov ax, 0x4202 */ tick(s,UINT32_C(0x432657),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4202)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43265a): { /* int 0x21 */ tick(s,UINT32_C(0x43265a),2); interrupt_guest(s,rd(s,UINT32_C(0x43265b),8));if(s->halted)return; }
case UINT32_C(0x43265c): { /* add ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x43265c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43265f): { /* adc dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x43265f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432662): { /* jns 0x432671 */ tick(s,UINT32_C(0x432662),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x432671))&65535u));return;} }
case UINT32_C(0x432664): { /* mov cx, word ptr [bp - 2] */ tick(s,UINT32_C(0x432664),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432667): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x432667),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43266a): { /* mov ax, 0x4200 */ tick(s,UINT32_C(0x43266a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43266d): { /* int 0x21 */ tick(s,UINT32_C(0x43266d),2); interrupt_guest(s,rd(s,UINT32_C(0x43266e),8));if(s->halted)return; }
case UINT32_C(0x43266f): { /* jmp 0x432649 */ if(rd(s,UINT32_C(0x43266f),16)==0x9090){record_tick(s,UINT32_C(0x43266f));record_tick(s,UINT32_C(0x432670));s->ip=UINT32_C(0x432671);return;}tick(s,UINT32_C(0x43266f),2); s->ip=(sb(s,CS)+((UINT32_C(0x432649))&65535u));return; }
case UINT32_C(0x432671): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x432671),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432674): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x432674),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432677): { /* mov al, byte ptr [bp + 0xc] */ tick(s,UINT32_C(0x432677),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43267a): { /* mov ah, 0x42 */ tick(s,UINT32_C(0x43267a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x43267c): { /* int 0x21 */ tick(s,UINT32_C(0x43267c),2); interrupt_guest(s,rd(s,UINT32_C(0x43267d),8));if(s->halted)return; }
case UINT32_C(0x43267e): { /* jb 0x432685 */ tick(s,UINT32_C(0x43267e),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432685))&65535u));return;} }
case UINT32_C(0x432680): { /* and byte ptr [bx + 0x3fbd], 0xfd */ tick(s,UINT32_C(0x432680),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfd),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432685): { /* jmp 0x430811 */ tick(s,UINT32_C(0x432685),3); s->ip=(sb(s,CS)+((UINT32_C(0x430811))&65535u));return; }
case UINT32_C(0x432688): { /* push bp */ tick(s,UINT32_C(0x432688),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432689): { /* mov bp, sp */ tick(s,UINT32_C(0x432689),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43268b): { /* sub sp, 2 */ tick(s,UINT32_C(0x43268b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43268e): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x43268e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432691): { /* cmp bx, word ptr [0x3fbb] */ tick(s,UINT32_C(0x432691),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3fbb))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x432695): { /* jb 0x43269d */ tick(s,UINT32_C(0x432695),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x43269d))&65535u));return;} }
case UINT32_C(0x432697): { /* stc  */ tick(s,UINT32_C(0x432697),1); s->flags|=CF; }
case UINT32_C(0x432698): { /* mov ax, 0x900 */ tick(s,UINT32_C(0x432698),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x900)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43269b): { /* jmp 0x432705 */ if(rd(s,UINT32_C(0x43269b),16)==0x9090){record_tick(s,UINT32_C(0x43269b));record_tick(s,UINT32_C(0x43269c));s->ip=UINT32_C(0x43269d);return;}tick(s,UINT32_C(0x43269b),2); s->ip=(sb(s,CS)+((UINT32_C(0x432705))&65535u));return; }
case UINT32_C(0x43269d): { /* xor ax, ax */ tick(s,UINT32_C(0x43269d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43269f): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x43269f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4326a2): { /* jcxz 0x432705 */ tick(s,UINT32_C(0x4326a2),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x432705))&65535u));return;} }
case UINT32_C(0x4326a4): { /* test byte ptr [bx + 0x3fbd], 2 */ tick(s,UINT32_C(0x4326a4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4326a9): { /* jne 0x432705 */ tick(s,UINT32_C(0x4326a9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432705))&65535u));return;} }
case UINT32_C(0x4326ab): { /* cmp word ptr [0x43cc], 0xd6d6 */ tick(s,UINT32_C(0x4326ab),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x43cc))&65535u)),16),b=UINT32_C(0xd6d6),v=alu(s,2,a,b,16); }
case UINT32_C(0x4326b1): { /* jne 0x4326b7 */ tick(s,UINT32_C(0x4326b1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4326b7))&65535u));return;} }
case UINT32_C(0x4326b3): { /* call word ptr [0x43ce] */ tick(s,UINT32_C(0x4326b3),4); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x43ce))&65535u)),16))&65535u));push(s,UINT32_C(0x26b7),16);s->ip=target;return; }
case UINT32_C(0x4326b7): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4326b7),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4326ba): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4326ba),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4326bd): { /* mov ah, 0x3f */ tick(s,UINT32_C(0x4326bd),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4326bf): { /* int 0x21 */ tick(s,UINT32_C(0x4326bf),2); interrupt_guest(s,rd(s,UINT32_C(0x4326c0),8));if(s->halted)return; }
case UINT32_C(0x4326c1): { /* jae 0x4326c7 */ tick(s,UINT32_C(0x4326c1),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4326c7))&65535u));return;} }
case UINT32_C(0x4326c3): { /* mov ah, 9 */ tick(s,UINT32_C(0x4326c3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4326c5): { /* jmp 0x432705 */ if(rd(s,UINT32_C(0x4326c5),16)==0x9090){record_tick(s,UINT32_C(0x4326c5));record_tick(s,UINT32_C(0x4326c6));s->ip=UINT32_C(0x4326c7);return;}tick(s,UINT32_C(0x4326c5),2); s->ip=(sb(s,CS)+((UINT32_C(0x432705))&65535u));return; }
case UINT32_C(0x4326c7): { /* test byte ptr [bx + 0x3fbd], 0x80 */ tick(s,UINT32_C(0x4326c7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4326cc): { /* je 0x432705 */ tick(s,UINT32_C(0x4326cc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432705))&65535u));return;} }
case UINT32_C(0x4326ce): { /* and byte ptr [bx + 0x3fbd], 0xfb */ tick(s,UINT32_C(0x4326ce),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4326d3): { /* push si */ tick(s,UINT32_C(0x4326d3),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4326d4): { /* push di */ tick(s,UINT32_C(0x4326d4),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4326d5): { /* cld  */ tick(s,UINT32_C(0x4326d5),1); s->flags&=~DF; }
case UINT32_C(0x4326d6): { /* mov si, dx */ tick(s,UINT32_C(0x4326d6),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4326d8): { /* mov di, dx */ tick(s,UINT32_C(0x4326d8),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4326da): { /* mov cx, ax */ tick(s,UINT32_C(0x4326da),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4326dc): { /* jcxz 0x432703 */ tick(s,UINT32_C(0x4326dc),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x432703))&65535u));return;} }
case UINT32_C(0x4326de): { /* mov ah, 0xd */ tick(s,UINT32_C(0x4326de),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4326e0): { /* cmp byte ptr [si], 0xa */ tick(s,UINT32_C(0x4326e0),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4326e3): { /* jne 0x4326ea */ tick(s,UINT32_C(0x4326e3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4326ea))&65535u));return;} }
case UINT32_C(0x4326e5): { /* or byte ptr [bx + 0x3fbd], 4 */ tick(s,UINT32_C(0x4326e5),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4326ea): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x4326ea),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x4326eb): { /* cmp al, ah */ tick(s,UINT32_C(0x4326eb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4326ed): { /* je 0x432708 */ tick(s,UINT32_C(0x4326ed),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432708))&65535u));return;} }
case UINT32_C(0x4326ef): { /* cmp al, 0x1a */ tick(s,UINT32_C(0x4326ef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4326f1): { /* jne 0x4326fa */ tick(s,UINT32_C(0x4326f1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4326fa))&65535u));return;} }
case UINT32_C(0x4326f3): { /* or byte ptr [bx + 0x3fbd], 2 */ tick(s,UINT32_C(0x4326f3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4326f8): { /* jmp 0x4326ff */ if(rd(s,UINT32_C(0x4326f8),16)==0x9090){record_tick(s,UINT32_C(0x4326f8));record_tick(s,UINT32_C(0x4326f9));s->ip=UINT32_C(0x4326fa);return;}tick(s,UINT32_C(0x4326f8),2); s->ip=(sb(s,CS)+((UINT32_C(0x4326ff))&65535u));return; }
case UINT32_C(0x4326fa): { /* mov byte ptr [di], al */ tick(s,UINT32_C(0x4326fa),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4326fc): { /* inc di */ tick(s,UINT32_C(0x4326fc),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4326fd): { /* loop 0x4326ea */ tick(s,UINT32_C(0x4326fd),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x4326ea))&65535u));return;} }
case UINT32_C(0x4326ff): { /* mov ax, di */ tick(s,UINT32_C(0x4326ff),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432701): { /* sub ax, dx */ tick(s,UINT32_C(0x432701),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432703): { /* pop di */ tick(s,UINT32_C(0x432703),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432704): { /* pop si */ tick(s,UINT32_C(0x432704),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432705): { /* jmp 0x430811 */ tick(s,UINT32_C(0x432705),3); s->ip=(sb(s,CS)+((UINT32_C(0x430811))&65535u));return; }
case UINT32_C(0x432708): { /* cmp cx, 1 */ tick(s,UINT32_C(0x432708),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x43270b): { /* je 0x432714 */ tick(s,UINT32_C(0x43270b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432714))&65535u));return;} }
case UINT32_C(0x43270d): { /* cmp byte ptr [si], 0xa */ tick(s,UINT32_C(0x43270d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x432710): { /* je 0x4326fd */ tick(s,UINT32_C(0x432710),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4326fd))&65535u));return;} }
case UINT32_C(0x432712): { /* jmp 0x4326fa */ if(rd(s,UINT32_C(0x432712),16)==0x9090){record_tick(s,UINT32_C(0x432712));record_tick(s,UINT32_C(0x432713));s->ip=UINT32_C(0x432714);return;}tick(s,UINT32_C(0x432712),2); s->ip=(sb(s,CS)+((UINT32_C(0x4326fa))&65535u));return; }
case UINT32_C(0x432714): { /* test byte ptr [bx + 0x3fbd], 0x40 */ tick(s,UINT32_C(0x432714),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x432719): { /* je 0x432733 */ tick(s,UINT32_C(0x432719),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432733))&65535u));return;} }
case UINT32_C(0x43271b): { /* mov ax, 0x4400 */ tick(s,UINT32_C(0x43271b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4400)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43271e): { /* int 0x21 */ tick(s,UINT32_C(0x43271e),2); interrupt_guest(s,rd(s,UINT32_C(0x43271f),8));if(s->halted)return; }
case UINT32_C(0x432720): { /* test dx, 0x20 */ tick(s,UINT32_C(0x432720),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,4,a,b,16); }
case UINT32_C(0x432724): { /* jne 0x43272f */ tick(s,UINT32_C(0x432724),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43272f))&65535u));return;} }
case UINT32_C(0x432726): { /* lea dx, [bp - 1] */ tick(s,UINT32_C(0x432726),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432729): { /* mov ah, 0x3f */ tick(s,UINT32_C(0x432729),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x43272b): { /* int 0x21 */ tick(s,UINT32_C(0x43272b),2); interrupt_guest(s,rd(s,UINT32_C(0x43272c),8));if(s->halted)return; }
case UINT32_C(0x43272d): { /* jb 0x432703 */ tick(s,UINT32_C(0x43272d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432703))&65535u));return;} }
case UINT32_C(0x43272f): { /* mov al, 0xa */ tick(s,UINT32_C(0x43272f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432731): { /* jmp 0x43275f */ if(rd(s,UINT32_C(0x432731),16)==0x9090){record_tick(s,UINT32_C(0x432731));record_tick(s,UINT32_C(0x432732));s->ip=UINT32_C(0x432733);return;}tick(s,UINT32_C(0x432731),2); s->ip=(sb(s,CS)+((UINT32_C(0x43275f))&65535u));return; }
case UINT32_C(0x432733): { /* mov byte ptr [bp - 1], 0 */ tick(s,UINT32_C(0x432733),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x432737): { /* lea dx, [bp - 1] */ tick(s,UINT32_C(0x432737),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43273a): { /* mov ah, 0x3f */ tick(s,UINT32_C(0x43273a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x43273c): { /* int 0x21 */ tick(s,UINT32_C(0x43273c),2); interrupt_guest(s,rd(s,UINT32_C(0x43273d),8));if(s->halted)return; }
case UINT32_C(0x43273e): { /* jb 0x432703 */ tick(s,UINT32_C(0x43273e),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432703))&65535u));return;} }
case UINT32_C(0x432740): { /* or ax, ax */ tick(s,UINT32_C(0x432740),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432742): { /* je 0x43275d */ tick(s,UINT32_C(0x432742),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43275d))&65535u));return;} }
case UINT32_C(0x432744): { /* cmp word ptr [bp + 0xa], 1 */ tick(s,UINT32_C(0x432744),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x432748): { /* je 0x432769 */ tick(s,UINT32_C(0x432748),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432769))&65535u));return;} }
case UINT32_C(0x43274a): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x43274a),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43274d): { /* mov dx, cx */ tick(s,UINT32_C(0x43274d),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43274f): { /* mov ax, 0x4201 */ tick(s,UINT32_C(0x43274f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4201)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432752): { /* int 0x21 */ tick(s,UINT32_C(0x432752),2); interrupt_guest(s,rd(s,UINT32_C(0x432753),8));if(s->halted)return; }
case UINT32_C(0x432754): { /* mov cx, 1 */ tick(s,UINT32_C(0x432754),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432757): { /* cmp byte ptr [bp - 1], 0xa */ tick(s,UINT32_C(0x432757),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x43275b): { /* je 0x432764 */ tick(s,UINT32_C(0x43275b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432764))&65535u));return;} }
case UINT32_C(0x43275d): { /* mov al, 0xd */ tick(s,UINT32_C(0x43275d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43275f): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x43275f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432762): { /* jmp 0x4326fa */ if(rd(s,UINT32_C(0x432762),16)==0x9090){record_tick(s,UINT32_C(0x432762));record_tick(s,UINT32_C(0x432763));s->ip=UINT32_C(0x432764);return;}tick(s,UINT32_C(0x432762),2); s->ip=(sb(s,CS)+((UINT32_C(0x4326fa))&65535u));return; }
case UINT32_C(0x432764): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x432764),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432767): { /* jmp 0x4326fd */ if(rd(s,UINT32_C(0x432767),16)==0x9090){record_tick(s,UINT32_C(0x432767));record_tick(s,UINT32_C(0x432768));s->ip=UINT32_C(0x432769);return;}tick(s,UINT32_C(0x432767),2); s->ip=(sb(s,CS)+((UINT32_C(0x4326fd))&65535u));return; }
case UINT32_C(0x432769): { /* cmp byte ptr [bp - 1], 0xa */ tick(s,UINT32_C(0x432769),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x43276d): { /* jne 0x43274a */ tick(s,UINT32_C(0x43276d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43274a))&65535u));return;} }
case UINT32_C(0x43276f): { /* jmp 0x43272f */ if(rd(s,UINT32_C(0x43276f),16)==0x9090){record_tick(s,UINT32_C(0x43276f));record_tick(s,UINT32_C(0x432770));s->ip=UINT32_C(0x432771);return;}tick(s,UINT32_C(0x43276f),2); s->ip=(sb(s,CS)+((UINT32_C(0x43272f))&65535u));return; }
case UINT32_C(0x432771): { /* add byte ptr [bx + di + 0x5a], bl */ tick(s,UINT32_C(0x432771),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5a) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x5a) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x432774);return;
case UINT32_C(0x432772): { /* pop cx */ tick(s,UINT32_C(0x432772),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432773): { /* pop dx */ tick(s,UINT32_C(0x432773),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432774): { /* mov ax, word ptr [0x429e] */ tick(s,UINT32_C(0x432774),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x429e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432777): { /* cmp ax, sp */ tick(s,UINT32_C(0x432777),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x432779): { /* jae 0x432782 */ tick(s,UINT32_C(0x432779),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432782))&65535u));return;} }
case UINT32_C(0x43277b): { /* sub ax, sp */ tick(s,UINT32_C(0x43277b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43277d): { /* neg ax */ tick(s,UINT32_C(0x43277d),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43277f): { /* push dx */ tick(s,UINT32_C(0x43277f),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432780): { /* push cx */ tick(s,UINT32_C(0x432780),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432781): { /* retf  */ tick(s,UINT32_C(0x432781),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432782): { /* xor ax, ax */ tick(s,UINT32_C(0x432782),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432784): { /* jmp 0x43277f */ if(rd(s,UINT32_C(0x432784),16)==0x9090){record_tick(s,UINT32_C(0x432784));record_tick(s,UINT32_C(0x432785));s->ip=UINT32_C(0x432786);return;}tick(s,UINT32_C(0x432784),2); s->ip=(sb(s,CS)+((UINT32_C(0x43277f))&65535u));return; }
case UINT32_C(0x432786): { /* push bp */ tick(s,UINT32_C(0x432786),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432787): { /* mov bp, sp */ tick(s,UINT32_C(0x432787),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432789): { /* push si */ tick(s,UINT32_C(0x432789),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43278a): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x43278a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43278d): { /* mov si, 0x3f06 */ tick(s,UINT32_C(0x43278d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3f06)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432790): { /* cmp word ptr [si + 6], bx */ tick(s,UINT32_C(0x432790),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x432793): { /* jae 0x4327a2 */ tick(s,UINT32_C(0x432793),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4327a2))&65535u));return;} }
case UINT32_C(0x432795): { /* dec bx */ tick(s,UINT32_C(0x432795),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432796): { /* dec bx */ tick(s,UINT32_C(0x432796),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432797): { /* or byte ptr [bx], 1 */ tick(s,UINT32_C(0x432797),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x43279a): { /* cmp word ptr [si + 8], bx */ tick(s,UINT32_C(0x43279a),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x43279d): { /* jbe 0x4327a2 */ tick(s,UINT32_C(0x43279d),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4327a2))&65535u));return;} }
case UINT32_C(0x43279f): { /* mov word ptr [si + 8], bx */ tick(s,UINT32_C(0x43279f),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4327a2): { /* pop si */ tick(s,UINT32_C(0x4327a2),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327a3): { /* mov sp, bp */ tick(s,UINT32_C(0x4327a3),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327a5): { /* pop bp */ tick(s,UINT32_C(0x4327a5),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327a6): { /* retf  */ tick(s,UINT32_C(0x4327a6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4327a7): { /* push bp */ tick(s,UINT32_C(0x4327a7),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4327a8): { /* mov bp, sp */ tick(s,UINT32_C(0x4327a8),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327aa): { /* push si */ tick(s,UINT32_C(0x4327aa),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4327ab): { /* push di */ tick(s,UINT32_C(0x4327ab),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4327ac): { /* mov cx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4327ac),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327af): { /* cmp cx, -0x18 */ tick(s,UINT32_C(0x4327af),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffe8),v=alu(s,2,a,b,16); }
case UINT32_C(0x4327b2): { /* ja 0x4327c6 */ tick(s,UINT32_C(0x4327b2),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4327c6))&65535u));return;} }
case UINT32_C(0x4327b4): { /* mov bx, 0x3f06 */ tick(s,UINT32_C(0x4327b4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3f06)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327b7): { /* call 0x432fc8 */ tick(s,UINT32_C(0x4327b7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432fc8))&65535u));push(s,UINT32_C(0x27ba),16);s->ip=target;return; }
case UINT32_C(0x4327ba): { /* jae 0x4327cb */ tick(s,UINT32_C(0x4327ba),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4327cb))&65535u));return;} }
case UINT32_C(0x4327bc): { /* call 0x433044 */ tick(s,UINT32_C(0x4327bc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x433044))&65535u));push(s,UINT32_C(0x27bf),16);s->ip=target;return; }
case UINT32_C(0x4327bf): { /* jb 0x4327c6 */ tick(s,UINT32_C(0x4327bf),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4327c6))&65535u));return;} }
case UINT32_C(0x4327c1): { /* call 0x432fc8 */ tick(s,UINT32_C(0x4327c1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432fc8))&65535u));push(s,UINT32_C(0x27c4),16);s->ip=target;return; }
case UINT32_C(0x4327c4): { /* jae 0x4327cb */ tick(s,UINT32_C(0x4327c4),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4327cb))&65535u));return;} }
case UINT32_C(0x4327c6): { /* xor ax, ax */ tick(s,UINT32_C(0x4327c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327c8): { /* cdq  */ tick(s,UINT32_C(0x4327c8),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327c9): { /* jmp 0x4327cb */ if(rd(s,UINT32_C(0x4327c9),16)==0x9090){record_tick(s,UINT32_C(0x4327c9));record_tick(s,UINT32_C(0x4327ca));s->ip=UINT32_C(0x4327cb);return;}tick(s,UINT32_C(0x4327c9),2); s->ip=(sb(s,CS)+((UINT32_C(0x4327cb))&65535u));return; }
case UINT32_C(0x4327cb): { /* pop di */ tick(s,UINT32_C(0x4327cb),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327cc): { /* pop si */ tick(s,UINT32_C(0x4327cc),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327cd): { /* pop bp */ tick(s,UINT32_C(0x4327cd),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327ce): { /* retf  */ tick(s,UINT32_C(0x4327ce),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4327cf): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x4327cf),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x4327d2);return;
case UINT32_C(0x4327d0): { /* push bp */ tick(s,UINT32_C(0x4327d0),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4327d1): { /* mov bp, sp */ tick(s,UINT32_C(0x4327d1),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4327d3);return;
case UINT32_C(0x4327d2): { /* in al, dx */ tick(s,UINT32_C(0x4327d2),1); fail(s,"unsupported in"); }
case UINT32_C(0x4327d3): { /* push si */ tick(s,UINT32_C(0x4327d3),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4327d4): { /* push di */ tick(s,UINT32_C(0x4327d4),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4327d5): { /* mov bl, 1 */ tick(s,UINT32_C(0x4327d5),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4327d7): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4327d7),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327da): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4327da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327dd): { /* xor dx, dx */ tick(s,UINT32_C(0x4327dd),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327df): { /* cmp cx, 0xa */ tick(s,UINT32_C(0x4327df),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x4327e2): { /* jne 0x4327e5 */ tick(s,UINT32_C(0x4327e2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4327e5))&65535u));return;} }
case UINT32_C(0x4327e4): { /* cdq  */ tick(s,UINT32_C(0x4327e4),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327e5): { /* mov di, word ptr [bp + 8] */ tick(s,UINT32_C(0x4327e5),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327e8): { /* jmp 0x433250 */ tick(s,UINT32_C(0x4327e8),3); s->ip=(sb(s,CS)+((UINT32_C(0x433250))&65535u));return; }
case UINT32_C(0x4327eb): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x4327eb),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x4327ee);return;
case UINT32_C(0x4327ec): { /* push bp */ tick(s,UINT32_C(0x4327ec),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4327ed): { /* mov bp, sp */ tick(s,UINT32_C(0x4327ed),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4327ef);return;
case UINT32_C(0x4327ee): { /* in al, dx */ tick(s,UINT32_C(0x4327ee),1); fail(s,"unsupported in"); }
case UINT32_C(0x4327ef): { /* mov ax, 0xa */ tick(s,UINT32_C(0x4327ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327f2): { /* push ax */ tick(s,UINT32_C(0x4327f2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4327f3): { /* push cs */ tick(s,UINT32_C(0x4327f3),1); push(s,s->seg[1],16); }
case UINT32_C(0x4327f4): { /* call 0x4307c5 */ tick(s,UINT32_C(0x4327f4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4307c5))&65535u));push(s,UINT32_C(0x27f7),16);s->ip=target;return; }
case UINT32_C(0x4327f7): { /* mov ax, 0x16 */ tick(s,UINT32_C(0x4327f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4327fa): { /* push ax */ tick(s,UINT32_C(0x4327fa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4327fb): { /* push cs */ tick(s,UINT32_C(0x4327fb),1); push(s,s->seg[1],16); }
case UINT32_C(0x4327fc): { /* call 0x4332b0 */ tick(s,UINT32_C(0x4327fc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4332b0))&65535u));push(s,UINT32_C(0x27ff),16);s->ip=target;return; }
case UINT32_C(0x4327ff): { /* mov ax, 3 */ tick(s,UINT32_C(0x4327ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432802): { /* push ax */ tick(s,UINT32_C(0x432802),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432803): { /* push cs */ tick(s,UINT32_C(0x432803),1); push(s,s->seg[1],16); }
case UINT32_C(0x432804): { /* call 0x4304ac */ tick(s,UINT32_C(0x432804),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4304ac))&65535u));push(s,UINT32_C(0x2807),16);s->ip=target;return; }
case UINT32_C(0x432807): { /* mov sp, bp */ tick(s,UINT32_C(0x432807),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432809): { /* pop bp */ tick(s,UINT32_C(0x432809),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43280a): { /* retf  */ tick(s,UINT32_C(0x43280a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43280b): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x43280b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x43280e);return;
case UINT32_C(0x43280c): { /* push bp */ tick(s,UINT32_C(0x43280c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43280d): { /* mov bp, sp */ tick(s,UINT32_C(0x43280d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43280f);return;
case UINT32_C(0x43280e): { /* in al, dx */ tick(s,UINT32_C(0x43280e),1); fail(s,"unsupported in"); }
case UINT32_C(0x43280f): { /* push si */ tick(s,UINT32_C(0x43280f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432810): { /* push di */ tick(s,UINT32_C(0x432810),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432811): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x432811),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432814): { /* mov cx, word ptr [bp + 8] */ tick(s,UINT32_C(0x432814),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432817): { /* or si, si */ tick(s,UINT32_C(0x432817),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432819): { /* je 0x43285f */ tick(s,UINT32_C(0x432819),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43285f))&65535u));return;} }
case UINT32_C(0x43281b): { /* jcxz 0x432867 */ tick(s,UINT32_C(0x43281b),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x432867))&65535u));return;} }
case UINT32_C(0x43281d): { /* push word ptr [si - 2] */ tick(s,UINT32_C(0x43281d),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0xfffffffe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x432820): { /* mov bx, 0x3f06 */ tick(s,UINT32_C(0x432820),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3f06)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432823): { /* push cx */ tick(s,UINT32_C(0x432823),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432824): { /* call 0x43317c */ tick(s,UINT32_C(0x432824),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43317c))&65535u));push(s,UINT32_C(0x2827),16);s->ip=target;return; }
case UINT32_C(0x432827): { /* pop cx */ tick(s,UINT32_C(0x432827),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432828): { /* jb 0x432833 */ tick(s,UINT32_C(0x432828),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432833))&65535u));return;} }
case UINT32_C(0x43282a): { /* mov ax, si */ tick(s,UINT32_C(0x43282a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43282c): { /* and byte ptr [si - 2], 0xfe */ tick(s,UINT32_C(0x43282c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xfffffffe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xfffffffe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432830): { /* pop cx */ tick(s,UINT32_C(0x432830),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432831): { /* jmp 0x43286f */ if(rd(s,UINT32_C(0x432831),16)==0x9090){record_tick(s,UINT32_C(0x432831));record_tick(s,UINT32_C(0x432832));s->ip=UINT32_C(0x432833);return;}tick(s,UINT32_C(0x432831),2); s->ip=(sb(s,CS)+((UINT32_C(0x43286f))&65535u));return; }
case UINT32_C(0x432833): { /* push bx */ tick(s,UINT32_C(0x432833),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432834): { /* push cx */ tick(s,UINT32_C(0x432834),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432835): { /* push cs */ tick(s,UINT32_C(0x432835),1); push(s,s->seg[1],16); }
case UINT32_C(0x432836): { /* call 0x4327a7 */ tick(s,UINT32_C(0x432836),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4327a7))&65535u));push(s,UINT32_C(0x2839),16);s->ip=target;return; }
case UINT32_C(0x432839): { /* pop cx */ tick(s,UINT32_C(0x432839),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43283a): { /* pop bx */ tick(s,UINT32_C(0x43283a),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43283b): { /* pop cx */ tick(s,UINT32_C(0x43283b),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43283c): { /* and cl, 0xfe */ tick(s,UINT32_C(0x43283c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43283f): { /* or ax, ax */ tick(s,UINT32_C(0x43283f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432841): { /* je 0x432858 */ tick(s,UINT32_C(0x432841),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432858))&65535u));return;} }
case UINT32_C(0x432843): { /* mov di, ax */ tick(s,UINT32_C(0x432843),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432845): { /* mov ax, ds */ tick(s,UINT32_C(0x432845),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432847): { /* mov es, ax */ tick(s,UINT32_C(0x432847),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x432849): { /* cld  */ tick(s,UINT32_C(0x432849),1); s->flags&=~DF; }
case UINT32_C(0x43284a): { /* push di */ tick(s,UINT32_C(0x43284a),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43284b): { /* push si */ tick(s,UINT32_C(0x43284b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43284c): { /* shr cx, 1 */ tick(s,UINT32_C(0x43284c),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43284e): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x43284e),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x432850): { /* push cs */ tick(s,UINT32_C(0x432850),1); push(s,s->seg[1],16); }
case UINT32_C(0x432851): { /* call 0x432786 */ tick(s,UINT32_C(0x432851),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432786))&65535u));push(s,UINT32_C(0x2854),16);s->ip=target;return; }
case UINT32_C(0x432854): { /* pop cx */ tick(s,UINT32_C(0x432854),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432855): { /* pop ax */ tick(s,UINT32_C(0x432855),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432856): { /* jmp 0x43286f */ if(rd(s,UINT32_C(0x432856),16)==0x9090){record_tick(s,UINT32_C(0x432856));record_tick(s,UINT32_C(0x432857));s->ip=UINT32_C(0x432858);return;}tick(s,UINT32_C(0x432856),2); s->ip=(sb(s,CS)+((UINT32_C(0x43286f))&65535u));return; }
case UINT32_C(0x432858): { /* call 0x43317c */ tick(s,UINT32_C(0x432858),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43317c))&65535u));push(s,UINT32_C(0x285b),16);s->ip=target;return; }
case UINT32_C(0x43285b): { /* xor ax, ax */ tick(s,UINT32_C(0x43285b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43285d): { /* jmp 0x43286f */ if(rd(s,UINT32_C(0x43285d),16)==0x9090){record_tick(s,UINT32_C(0x43285d));record_tick(s,UINT32_C(0x43285e));s->ip=UINT32_C(0x43285f);return;}tick(s,UINT32_C(0x43285d),2); s->ip=(sb(s,CS)+((UINT32_C(0x43286f))&65535u));return; }
case UINT32_C(0x43285f): { /* push cx */ tick(s,UINT32_C(0x43285f),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432860): { /* push cs */ tick(s,UINT32_C(0x432860),1); push(s,s->seg[1],16); }
case UINT32_C(0x432861): { /* call 0x4327a7 */ tick(s,UINT32_C(0x432861),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4327a7))&65535u));push(s,UINT32_C(0x2864),16);s->ip=target;return; }
case UINT32_C(0x432864): { /* pop cx */ tick(s,UINT32_C(0x432864),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432865): { /* jmp 0x43286f */ if(rd(s,UINT32_C(0x432865),16)==0x9090){record_tick(s,UINT32_C(0x432865));record_tick(s,UINT32_C(0x432866));s->ip=UINT32_C(0x432867);return;}tick(s,UINT32_C(0x432865),2); s->ip=(sb(s,CS)+((UINT32_C(0x43286f))&65535u));return; }
case UINT32_C(0x432867): { /* push si */ tick(s,UINT32_C(0x432867),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432868): { /* push cs */ tick(s,UINT32_C(0x432868),1); push(s,s->seg[1],16); }
case UINT32_C(0x432869): { /* call 0x432786 */ tick(s,UINT32_C(0x432869),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432786))&65535u));push(s,UINT32_C(0x286c),16);s->ip=target;return; }
case UINT32_C(0x43286c): { /* pop cx */ tick(s,UINT32_C(0x43286c),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43286d): { /* xor ax, ax */ tick(s,UINT32_C(0x43286d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43286f): { /* pop di */ tick(s,UINT32_C(0x43286f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432870): { /* pop si */ tick(s,UINT32_C(0x432870),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432871): { /* pop bp */ tick(s,UINT32_C(0x432871),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432872): { /* retf  */ tick(s,UINT32_C(0x432872),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432873): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x432873),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x432876);return;
case UINT32_C(0x432874): { /* push bp */ tick(s,UINT32_C(0x432874),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432875): { /* mov bp, sp */ tick(s,UINT32_C(0x432875),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x432877);return;
case UINT32_C(0x432876): { /* in al, dx */ tick(s,UINT32_C(0x432876),1); fail(s,"unsupported in"); }
case UINT32_C(0x432877): { /* push di */ tick(s,UINT32_C(0x432877),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432878): { /* push si */ tick(s,UINT32_C(0x432878),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432879): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x432879),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43287c): { /* mov di, word ptr [bp + 4] */ tick(s,UINT32_C(0x43287c),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43287f): { /* mov ax, di */ tick(s,UINT32_C(0x43287f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432881): { /* mov cx, 0xa */ tick(s,UINT32_C(0x432881),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432884): { /* cdq  */ tick(s,UINT32_C(0x432884),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432885): { /* idiv cx */ tick(s,UINT32_C(0x432885),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x432887): { /* add al, 0x30 */ tick(s,UINT32_C(0x432887),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432889): { /* mov byte ptr [si], al */ tick(s,UINT32_C(0x432889),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43288b): { /* inc si */ tick(s,UINT32_C(0x43288b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43288c): { /* mov ax, di */ tick(s,UINT32_C(0x43288c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43288e): { /* cdq  */ tick(s,UINT32_C(0x43288e),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43288f): { /* idiv cx */ tick(s,UINT32_C(0x43288f),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x432891): { /* add dl, 0x30 */ tick(s,UINT32_C(0x432891),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432894): { /* mov byte ptr [si], dl */ tick(s,UINT32_C(0x432894),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x432896): { /* inc si */ tick(s,UINT32_C(0x432896),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432897): { /* mov ax, si */ tick(s,UINT32_C(0x432897),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432899): { /* pop si */ tick(s,UINT32_C(0x432899),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43289a): { /* pop di */ tick(s,UINT32_C(0x43289a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43289b): { /* mov sp, bp */ tick(s,UINT32_C(0x43289b),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43289d): { /* pop bp */ tick(s,UINT32_C(0x43289d),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43289e): { /* ret 4 */ tick(s,UINT32_C(0x43289e),3); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x4328a1): { /* nop  */ tick(s,UINT32_C(0x4328a1),1);  }
case UINT32_C(0x4328a2): { /* push bp */ tick(s,UINT32_C(0x4328a2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4328a3): { /* mov bp, sp */ tick(s,UINT32_C(0x4328a3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328a5): { /* sub sp, 6 */ tick(s,UINT32_C(0x4328a5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328a8): { /* push di */ tick(s,UINT32_C(0x4328a8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4328a9): { /* push si */ tick(s,UINT32_C(0x4328a9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4328aa): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x4328aa),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328ad): { /* mov di, 0xc6aa */ tick(s,UINT32_C(0x4328ad),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc6aa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328b0): { /* mov ax, word ptr [si + 0xc] */ tick(s,UINT32_C(0x4328b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328b3): { /* mov cx, ax */ tick(s,UINT32_C(0x4328b3),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328b5): { /* shl ax, 1 */ tick(s,UINT32_C(0x4328b5),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328b7): { /* add ax, cx */ tick(s,UINT32_C(0x4328b7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328b9): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x4328b9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4328bc): { /* mov ax, word ptr [si + 8] */ tick(s,UINT32_C(0x4328bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328bf): { /* mov cx, ax */ tick(s,UINT32_C(0x4328bf),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328c1): { /* shl ax, 1 */ tick(s,UINT32_C(0x4328c1),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328c3): { /* add ax, cx */ tick(s,UINT32_C(0x4328c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328c5): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4328c5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4328c8): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4328c8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4328cd): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x4328cd),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328d0): { /* add bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x4328d0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328d3): { /* mov al, byte ptr [bx + 0x4356] */ tick(s,UINT32_C(0x4328d3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4356) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4328d7): { /* mov byte ptr [di], al */ tick(s,UINT32_C(0x4328d7),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4328d9): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x4328d9),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328dc): { /* add bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x4328dc),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328df): { /* mov al, byte ptr [bx + 0x436c] */ tick(s,UINT32_C(0x4328df),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x436c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4328e3): { /* mov byte ptr [di + 4], al */ tick(s,UINT32_C(0x4328e3),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4328e6): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x4328e6),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4328e9): { /* inc di */ tick(s,UINT32_C(0x4328e9),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328ea): { /* cmp word ptr [bp - 2], 3 */ tick(s,UINT32_C(0x4328ea),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x4328ee): { /* jl 0x4328cd */ tick(s,UINT32_C(0x4328ee),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4328cd))&65535u));return;} }
case UINT32_C(0x4328f0): { /* mov byte ptr [di], 0x20 */ tick(s,UINT32_C(0x4328f0),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x4328f3): { /* add di, 4 */ tick(s,UINT32_C(0x4328f3),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328f6): { /* mov byte ptr [di], 0x20 */ tick(s,UINT32_C(0x4328f6),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x4328f9): { /* inc di */ tick(s,UINT32_C(0x4328f9),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4328fa): { /* push di */ tick(s,UINT32_C(0x4328fa),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4328fb): { /* push word ptr [si + 6] */ tick(s,UINT32_C(0x4328fb),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4328fe): { /* call 0x432874 */ tick(s,UINT32_C(0x4328fe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432874))&65535u));push(s,UINT32_C(0x2901),16);s->ip=target;return; }
case UINT32_C(0x432901): { /* mov di, ax */ tick(s,UINT32_C(0x432901),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432903): { /* mov byte ptr [di], 0x20 */ tick(s,UINT32_C(0x432903),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x432906): { /* inc di */ tick(s,UINT32_C(0x432906),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432907): { /* push di */ tick(s,UINT32_C(0x432907),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432908): { /* push word ptr [si + 4] */ tick(s,UINT32_C(0x432908),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43290b): { /* call 0x432874 */ tick(s,UINT32_C(0x43290b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432874))&65535u));push(s,UINT32_C(0x290e),16);s->ip=target;return; }
case UINT32_C(0x43290e): { /* mov di, ax */ tick(s,UINT32_C(0x43290e),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432910): { /* mov byte ptr [di], 0x3a */ tick(s,UINT32_C(0x432910),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3a),8); }
case UINT32_C(0x432913): { /* inc di */ tick(s,UINT32_C(0x432913),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432914): { /* push di */ tick(s,UINT32_C(0x432914),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432915): { /* push word ptr [si + 2] */ tick(s,UINT32_C(0x432915),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x432918): { /* call 0x432874 */ tick(s,UINT32_C(0x432918),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432874))&65535u));push(s,UINT32_C(0x291b),16);s->ip=target;return; }
case UINT32_C(0x43291b): { /* mov di, ax */ tick(s,UINT32_C(0x43291b),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43291d): { /* mov byte ptr [di], 0x3a */ tick(s,UINT32_C(0x43291d),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3a),8); }
case UINT32_C(0x432920): { /* inc di */ tick(s,UINT32_C(0x432920),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432921): { /* push di */ tick(s,UINT32_C(0x432921),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432922): { /* push word ptr [si] */ tick(s,UINT32_C(0x432922),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x432924): { /* call 0x432874 */ tick(s,UINT32_C(0x432924),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432874))&65535u));push(s,UINT32_C(0x2927),16);s->ip=target;return; }
case UINT32_C(0x432927): { /* mov di, ax */ tick(s,UINT32_C(0x432927),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432929): { /* mov byte ptr [di], 0x20 */ tick(s,UINT32_C(0x432929),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x43292c): { /* inc di */ tick(s,UINT32_C(0x43292c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43292d): { /* push di */ tick(s,UINT32_C(0x43292d),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43292e): { /* mov ax, word ptr [si + 0xa] */ tick(s,UINT32_C(0x43292e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432931): { /* mov cx, 0x64 */ tick(s,UINT32_C(0x432931),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x64)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432934): { /* cdq  */ tick(s,UINT32_C(0x432934),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432935): { /* idiv cx */ tick(s,UINT32_C(0x432935),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x432937): { /* add ax, 0x13 */ tick(s,UINT32_C(0x432937),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43293a): { /* push ax */ tick(s,UINT32_C(0x43293a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43293b): { /* call 0x432874 */ tick(s,UINT32_C(0x43293b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432874))&65535u));push(s,UINT32_C(0x293e),16);s->ip=target;return; }
case UINT32_C(0x43293e): { /* mov di, ax */ tick(s,UINT32_C(0x43293e),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432940): { /* push di */ tick(s,UINT32_C(0x432940),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432941): { /* mov cx, 0x64 */ tick(s,UINT32_C(0x432941),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x64)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432944): { /* mov ax, word ptr [si + 0xa] */ tick(s,UINT32_C(0x432944),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432947): { /* cdq  */ tick(s,UINT32_C(0x432947),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432948): { /* idiv cx */ tick(s,UINT32_C(0x432948),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x43294a): { /* push dx */ tick(s,UINT32_C(0x43294a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43294b): { /* call 0x432874 */ tick(s,UINT32_C(0x43294b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432874))&65535u));push(s,UINT32_C(0x294e),16);s->ip=target;return; }
case UINT32_C(0x43294e): { /* mov di, ax */ tick(s,UINT32_C(0x43294e),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432950): { /* mov byte ptr [di], 0xa */ tick(s,UINT32_C(0x432950),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x432953): { /* inc di */ tick(s,UINT32_C(0x432953),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432954): { /* mov byte ptr [di], 0 */ tick(s,UINT32_C(0x432954),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x432957): { /* mov ax, 0xc6aa */ tick(s,UINT32_C(0x432957),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc6aa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43295a): { /* pop si */ tick(s,UINT32_C(0x43295a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43295b): { /* pop di */ tick(s,UINT32_C(0x43295b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43295c): { /* mov sp, bp */ tick(s,UINT32_C(0x43295c),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43295e): { /* pop bp */ tick(s,UINT32_C(0x43295e),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43295f): { /* retf  */ tick(s,UINT32_C(0x43295f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432960): { /* push bp */ tick(s,UINT32_C(0x432960),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432961): { /* mov bp, sp */ tick(s,UINT32_C(0x432961),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432963): { /* sub sp, 0xa */ tick(s,UINT32_C(0x432963),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432966): { /* push di */ tick(s,UINT32_C(0x432966),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432967): { /* push si */ tick(s,UINT32_C(0x432967),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432968): { /* mov di, 0x432e */ tick(s,UINT32_C(0x432968),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x432e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43296b): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x43296b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43296e): { /* cmp word ptr [bx + 2], 0x12ce */ tick(s,UINT32_C(0x43296e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x12ce),v=alu(s,2,a,b,16); }
case UINT32_C(0x432973): { /* ja 0x432982 */ tick(s,UINT32_C(0x432973),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x432982))&65535u));return;} }
case UINT32_C(0x432975): { /* jb 0x43297d */ tick(s,UINT32_C(0x432975),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x43297d))&65535u));return;} }
case UINT32_C(0x432977): { /* cmp word ptr [bx], 0xa600 */ tick(s,UINT32_C(0x432977),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa600),v=alu(s,2,a,b,16); }
case UINT32_C(0x43297b): { /* jae 0x432982 */ tick(s,UINT32_C(0x43297b),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432982))&65535u));return;} }
case UINT32_C(0x43297d): { /* sub ax, ax */ tick(s,UINT32_C(0x43297d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43297f): { /* jmp 0x432b04 */ tick(s,UINT32_C(0x43297f),3); s->ip=(sb(s,CS)+((UINT32_C(0x432b04))&65535u));return; }
case UINT32_C(0x432982): { /* mov ax, 0x3380 */ tick(s,UINT32_C(0x432982),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3380)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432985): { /* mov dx, 0x1e1 */ tick(s,UINT32_C(0x432985),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1e1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432988): { /* push dx */ tick(s,UINT32_C(0x432988),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432989): { /* push ax */ tick(s,UINT32_C(0x432989),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43298a): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x43298a),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43298d): { /* push word ptr [bx] */ tick(s,UINT32_C(0x43298d),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43298f): { /* nop  */ tick(s,UINT32_C(0x43298f),1);  }
case UINT32_C(0x432990): { /* push cs */ tick(s,UINT32_C(0x432990),1); push(s,s->seg[1],16); }
case UINT32_C(0x432991): { /* call 0x431c8c */ tick(s,UINT32_C(0x432991),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431c8c))&65535u));push(s,UINT32_C(0x2994),16);s->ip=target;return; }
case UINT32_C(0x432994): { /* mov cx, 0xae80 */ tick(s,UINT32_C(0x432994),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xae80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432997): { /* mov bx, 0xfffe */ tick(s,UINT32_C(0x432997),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0xfffe)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43299a): { /* push bx */ tick(s,UINT32_C(0x43299a),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43299b): { /* push cx */ tick(s,UINT32_C(0x43299b),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43299c): { /* mov cx, 0x3380 */ tick(s,UINT32_C(0x43299c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3380)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43299f): { /* mov bx, 0x1e1 */ tick(s,UINT32_C(0x43299f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1e1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329a2): { /* push bx */ tick(s,UINT32_C(0x4329a2),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4329a3): { /* push cx */ tick(s,UINT32_C(0x4329a3),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4329a4): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4329a4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329a7): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x4329a7),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4329aa): { /* push word ptr [bx] */ tick(s,UINT32_C(0x4329aa),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4329ac): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x4329ac),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4329af): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x4329af),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4329b2): { /* nop  */ tick(s,UINT32_C(0x4329b2),1);  }
case UINT32_C(0x4329b3): { /* push cs */ tick(s,UINT32_C(0x4329b3),1); push(s,s->seg[1],16); }
case UINT32_C(0x4329b4): { /* call 0x431c2c */ tick(s,UINT32_C(0x4329b4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431c2c))&65535u));push(s,UINT32_C(0x29b7),16);s->ip=target;return; }
case UINT32_C(0x4329b7): { /* mov word ptr [di + 0xa], ax */ tick(s,UINT32_C(0x4329b7),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4329ba): { /* inc ax */ tick(s,UINT32_C(0x4329ba),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329bb): { /* cdq  */ tick(s,UINT32_C(0x4329bb),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329bc): { /* xor ax, dx */ tick(s,UINT32_C(0x4329bc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329be): { /* sub ax, dx */ tick(s,UINT32_C(0x4329be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329c0): { /* mov cx, 2 */ tick(s,UINT32_C(0x4329c0),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329c3): { /* sar ax, cl */ tick(s,UINT32_C(0x4329c3),2); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329c5): { /* xor ax, dx */ tick(s,UINT32_C(0x4329c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329c7): { /* sub ax, dx */ tick(s,UINT32_C(0x4329c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329c9): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4329c9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4329cc): { /* sub dx, dx */ tick(s,UINT32_C(0x4329cc),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329ce): { /* push dx */ tick(s,UINT32_C(0x4329ce),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4329cf): { /* push ax */ tick(s,UINT32_C(0x4329cf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4329d0): { /* nop  */ tick(s,UINT32_C(0x4329d0),1);  }
case UINT32_C(0x4329d1): { /* push cs */ tick(s,UINT32_C(0x4329d1),1); push(s,s->seg[1],16); }
case UINT32_C(0x4329d2): { /* call 0x431af0 */ tick(s,UINT32_C(0x4329d2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431af0))&65535u));push(s,UINT32_C(0x29d5),16);s->ip=target;return; }
case UINT32_C(0x4329d5): { /* add ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4329d5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329d8): { /* adc dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x4329d8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329db): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x4329db),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4329de): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x4329de),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4329e1): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x4329e1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4329e5): { /* jge 0x432a10 */ tick(s,UINT32_C(0x4329e5),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x432a10))&65535u));return;} }
case UINT32_C(0x4329e7): { /* add word ptr [bp - 6], 0x3380 */ tick(s,UINT32_C(0x4329e7),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3380),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4329ec): { /* adc word ptr [bp - 4], 0x1e1 */ tick(s,UINT32_C(0x4329ec),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1e1),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4329f1): { /* mov ax, word ptr [di + 0xa] */ tick(s,UINT32_C(0x4329f1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329f4): { /* inc ax */ tick(s,UINT32_C(0x4329f4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329f5): { /* mov cx, 4 */ tick(s,UINT32_C(0x4329f5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329f8): { /* cdq  */ tick(s,UINT32_C(0x4329f8),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329f9): { /* idiv cx */ tick(s,UINT32_C(0x4329f9),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x4329fb): { /* or dx, dx */ tick(s,UINT32_C(0x4329fb),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4329fd): { /* jne 0x432a0b */ tick(s,UINT32_C(0x4329fd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432a0b))&65535u));return;} }
case UINT32_C(0x4329ff): { /* add word ptr [bp - 6], 0x5180 */ tick(s,UINT32_C(0x4329ff),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x5180),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432a04): { /* adc word ptr [bp - 4], 1 */ tick(s,UINT32_C(0x432a04),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432a08): { /* dec word ptr [bp - 2] */ tick(s,UINT32_C(0x432a08),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432a0b): { /* dec word ptr [di + 0xa] */ tick(s,UINT32_C(0x432a0b),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432a0e): { /* jmp 0x4329e1 */ if(rd(s,UINT32_C(0x432a0e),16)==0x9090){record_tick(s,UINT32_C(0x432a0e));record_tick(s,UINT32_C(0x432a0f));s->ip=UINT32_C(0x432a10);return;}tick(s,UINT32_C(0x432a0e),2); s->ip=(sb(s,CS)+((UINT32_C(0x4329e1))&65535u));return; }
case UINT32_C(0x432a10): { /* add word ptr [di + 0xa], 0x7b2 */ tick(s,UINT32_C(0x432a10),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7b2),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432a15): { /* mov ax, word ptr [di + 0xa] */ tick(s,UINT32_C(0x432a15),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a18): { /* mov cx, 4 */ tick(s,UINT32_C(0x432a18),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a1b): { /* cdq  */ tick(s,UINT32_C(0x432a1b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a1c): { /* idiv cx */ tick(s,UINT32_C(0x432a1c),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x432a1e): { /* or dx, dx */ tick(s,UINT32_C(0x432a1e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a20): { /* jne 0x432a42 */ tick(s,UINT32_C(0x432a20),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432a42))&65535u));return;} }
case UINT32_C(0x432a22): { /* mov ax, word ptr [di + 0xa] */ tick(s,UINT32_C(0x432a22),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a25): { /* mov cx, 0x64 */ tick(s,UINT32_C(0x432a25),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x64)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a28): { /* cdq  */ tick(s,UINT32_C(0x432a28),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a29): { /* idiv cx */ tick(s,UINT32_C(0x432a29),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x432a2b): { /* or dx, dx */ tick(s,UINT32_C(0x432a2b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a2d): { /* jne 0x432a3c */ tick(s,UINT32_C(0x432a2d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432a3c))&65535u));return;} }
case UINT32_C(0x432a2f): { /* mov ax, word ptr [di + 0xa] */ tick(s,UINT32_C(0x432a2f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a32): { /* mov cx, 0x190 */ tick(s,UINT32_C(0x432a32),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x190)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a35): { /* cdq  */ tick(s,UINT32_C(0x432a35),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a36): { /* idiv cx */ tick(s,UINT32_C(0x432a36),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x432a38): { /* or dx, dx */ tick(s,UINT32_C(0x432a38),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a3a): { /* jne 0x432a42 */ tick(s,UINT32_C(0x432a3a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432a42))&65535u));return;} }
case UINT32_C(0x432a3c): { /* mov si, 0x4394 */ tick(s,UINT32_C(0x432a3c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4394)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a3f): { /* jmp 0x432a45 */ if(rd(s,UINT32_C(0x432a3f),16)==0x9090){record_tick(s,UINT32_C(0x432a3f));record_tick(s,UINT32_C(0x432a40));s->ip=UINT32_C(0x432a41);return;}tick(s,UINT32_C(0x432a3f),2); s->ip=(sb(s,CS)+((UINT32_C(0x432a45))&65535u));return; }
case UINT32_C(0x432a41): { /* nop  */ tick(s,UINT32_C(0x432a41),1);  }
case UINT32_C(0x432a42): { /* mov si, 0x43ae */ tick(s,UINT32_C(0x432a42),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x43ae)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a45): { /* sub word ptr [di + 0xa], 0x76c */ tick(s,UINT32_C(0x432a45),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x76c),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432a4a): { /* mov ax, 0x5180 */ tick(s,UINT32_C(0x432a4a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5180)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a4d): { /* mov dx, 1 */ tick(s,UINT32_C(0x432a4d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a50): { /* push dx */ tick(s,UINT32_C(0x432a50),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432a51): { /* push ax */ tick(s,UINT32_C(0x432a51),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432a52): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x432a52),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x432a55): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x432a55),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x432a58): { /* nop  */ tick(s,UINT32_C(0x432a58),1);  }
case UINT32_C(0x432a59): { /* push cs */ tick(s,UINT32_C(0x432a59),1); push(s,s->seg[1],16); }
case UINT32_C(0x432a5a): { /* call 0x43333e */ tick(s,UINT32_C(0x432a5a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43333e))&65535u));push(s,UINT32_C(0x2a5d),16);s->ip=target;return; }
case UINT32_C(0x432a5d): { /* mov word ptr [di + 0xe], ax */ tick(s,UINT32_C(0x432a5d),3); wr(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432a60): { /* mov ax, 0x5180 */ tick(s,UINT32_C(0x432a60),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5180)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a63): { /* mov dx, 1 */ tick(s,UINT32_C(0x432a63),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a66): { /* push dx */ tick(s,UINT32_C(0x432a66),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432a67): { /* push ax */ tick(s,UINT32_C(0x432a67),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432a68): { /* lea ax, [bp - 6] */ tick(s,UINT32_C(0x432a68),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a6b): { /* push ax */ tick(s,UINT32_C(0x432a6b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432a6c): { /* nop  */ tick(s,UINT32_C(0x432a6c),1);  }
case UINT32_C(0x432a6d): { /* push cs */ tick(s,UINT32_C(0x432a6d),1); push(s,s->seg[1],16); }
case UINT32_C(0x432a6e): { /* call 0x4333d8 */ tick(s,UINT32_C(0x432a6e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4333d8))&65535u));push(s,UINT32_C(0x2a71),16);s->ip=target;return; }
case UINT32_C(0x432a71): { /* mov word ptr [di + 8], 1 */ tick(s,UINT32_C(0x432a71),5); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x432a76): { /* jmp 0x432a7b */ if(rd(s,UINT32_C(0x432a76),16)==0x9090){record_tick(s,UINT32_C(0x432a76));record_tick(s,UINT32_C(0x432a77));s->ip=UINT32_C(0x432a78);return;}tick(s,UINT32_C(0x432a76),2); s->ip=(sb(s,CS)+((UINT32_C(0x432a7b))&65535u));return; }
case UINT32_C(0x432a78): { /* inc word ptr [di + 8] */ tick(s,UINT32_C(0x432a78),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432a7b): { /* mov ax, word ptr [di + 0xe] */ tick(s,UINT32_C(0x432a7b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a7e): { /* mov bx, word ptr [di + 8] */ tick(s,UINT32_C(0x432a7e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a81): { /* shl bx, 1 */ tick(s,UINT32_C(0x432a81),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a83): { /* cmp word ptr [bx + si], ax */ tick(s,UINT32_C(0x432a83),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x432a85): { /* jl 0x432a78 */ tick(s,UINT32_C(0x432a85),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x432a78))&65535u));return;} }
case UINT32_C(0x432a87): { /* dec word ptr [di + 8] */ tick(s,UINT32_C(0x432a87),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432a8a): { /* mov bx, word ptr [di + 8] */ tick(s,UINT32_C(0x432a8a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a8d): { /* shl bx, 1 */ tick(s,UINT32_C(0x432a8d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a8f): { /* mov ax, word ptr [di + 0xe] */ tick(s,UINT32_C(0x432a8f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a92): { /* sub ax, word ptr [bx + si] */ tick(s,UINT32_C(0x432a92),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a94): { /* mov word ptr [di + 6], ax */ tick(s,UINT32_C(0x432a94),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432a97): { /* mov ax, 0xe10 */ tick(s,UINT32_C(0x432a97),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xe10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a9a): { /* cdq  */ tick(s,UINT32_C(0x432a9a),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432a9b): { /* push dx */ tick(s,UINT32_C(0x432a9b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432a9c): { /* push ax */ tick(s,UINT32_C(0x432a9c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432a9d): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x432a9d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x432aa0): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x432aa0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x432aa3): { /* nop  */ tick(s,UINT32_C(0x432aa3),1);  }
case UINT32_C(0x432aa4): { /* push cs */ tick(s,UINT32_C(0x432aa4),1); push(s,s->seg[1],16); }
case UINT32_C(0x432aa5): { /* call 0x43333e */ tick(s,UINT32_C(0x432aa5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43333e))&65535u));push(s,UINT32_C(0x2aa8),16);s->ip=target;return; }
case UINT32_C(0x432aa8): { /* mov word ptr [di + 4], ax */ tick(s,UINT32_C(0x432aa8),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432aab): { /* mov ax, 0x3c */ tick(s,UINT32_C(0x432aab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432aae): { /* cdq  */ tick(s,UINT32_C(0x432aae),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432aaf): { /* push dx */ tick(s,UINT32_C(0x432aaf),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ab0): { /* push ax */ tick(s,UINT32_C(0x432ab0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ab1): { /* mov cx, 0xe10 */ tick(s,UINT32_C(0x432ab1),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xe10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ab4): { /* sub bx, bx */ tick(s,UINT32_C(0x432ab4),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ab6): { /* push bx */ tick(s,UINT32_C(0x432ab6),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ab7): { /* push cx */ tick(s,UINT32_C(0x432ab7),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ab8): { /* lea cx, [bp - 6] */ tick(s,UINT32_C(0x432ab8),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432abb): { /* push cx */ tick(s,UINT32_C(0x432abb),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432abc): { /* nop  */ tick(s,UINT32_C(0x432abc),1);  }
case UINT32_C(0x432abd): { /* push cs */ tick(s,UINT32_C(0x432abd),1); push(s,s->seg[1],16); }
case UINT32_C(0x432abe): { /* call 0x4333d8 */ tick(s,UINT32_C(0x432abe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4333d8))&65535u));push(s,UINT32_C(0x2ac1),16);s->ip=target;return; }
case UINT32_C(0x432ac1): { /* push dx */ tick(s,UINT32_C(0x432ac1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ac2): { /* push ax */ tick(s,UINT32_C(0x432ac2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ac3): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x432ac3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ac6): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x432ac6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ac9): { /* nop  */ tick(s,UINT32_C(0x432ac9),1);  }
case UINT32_C(0x432aca): { /* push cs */ tick(s,UINT32_C(0x432aca),1); push(s,s->seg[1],16); }
case UINT32_C(0x432acb): { /* call 0x43333e */ tick(s,UINT32_C(0x432acb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43333e))&65535u));push(s,UINT32_C(0x2ace),16);s->ip=target;return; }
case UINT32_C(0x432ace): { /* mov word ptr [di + 2], ax */ tick(s,UINT32_C(0x432ace),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ad1): { /* mov ax, 0x3c */ tick(s,UINT32_C(0x432ad1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ad4): { /* cdq  */ tick(s,UINT32_C(0x432ad4),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ad5): { /* push dx */ tick(s,UINT32_C(0x432ad5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ad6): { /* push ax */ tick(s,UINT32_C(0x432ad6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ad7): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x432ad7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x432ada): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x432ada),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x432add): { /* nop  */ tick(s,UINT32_C(0x432add),1);  }
case UINT32_C(0x432ade): { /* push cs */ tick(s,UINT32_C(0x432ade),1); push(s,s->seg[1],16); }
case UINT32_C(0x432adf): { /* call 0x431b22 */ tick(s,UINT32_C(0x432adf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431b22))&65535u));push(s,UINT32_C(0x2ae2),16);s->ip=target;return; }
case UINT32_C(0x432ae2): { /* mov word ptr [di], ax */ tick(s,UINT32_C(0x432ae2),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ae4): { /* mov ax, 0x16d */ tick(s,UINT32_C(0x432ae4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x16d)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ae7): { /* imul word ptr [di + 0xa] */ tick(s,UINT32_C(0x432ae7),3); multiply(s,s->r[EAX],rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,1,1); }
case UINT32_C(0x432aea): { /* add ax, word ptr [di + 0xe] */ tick(s,UINT32_C(0x432aea),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432aed): { /* add ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x432aed),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432af0): { /* sub ax, 0x63ca */ tick(s,UINT32_C(0x432af0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x63ca),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432af3): { /* mov cx, 7 */ tick(s,UINT32_C(0x432af3),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432af6): { /* sub dx, dx */ tick(s,UINT32_C(0x432af6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432af8): { /* div cx */ tick(s,UINT32_C(0x432af8),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x432afa): { /* mov word ptr [di + 0xc], dx */ tick(s,UINT32_C(0x432afa),3); wr(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432afd): { /* mov word ptr [di + 0x10], 0 */ tick(s,UINT32_C(0x432afd),5); wr(s,(sb(s,3)+((UINT32_C(0x10) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x432b02): { /* mov ax, di */ tick(s,UINT32_C(0x432b02),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b04): { /* pop si */ tick(s,UINT32_C(0x432b04),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b05): { /* pop di */ tick(s,UINT32_C(0x432b05),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b06): { /* mov sp, bp */ tick(s,UINT32_C(0x432b06),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b08): { /* pop bp */ tick(s,UINT32_C(0x432b08),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b09): { /* retf  */ tick(s,UINT32_C(0x432b09),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432b0a): { /* cmp word ptr [0xc6c4], 0 */ tick(s,UINT32_C(0x432b0a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc6c4))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x432b0f): { /* jne 0x432b1a */ tick(s,UINT32_C(0x432b0f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432b1a))&65535u));return;} }
case UINT32_C(0x432b11): { /* nop  */ tick(s,UINT32_C(0x432b11),1);  }
case UINT32_C(0x432b12): { /* push cs */ tick(s,UINT32_C(0x432b12),1); push(s,s->seg[1],16); }
case UINT32_C(0x432b13): { /* call 0x432b1c */ tick(s,UINT32_C(0x432b13),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432b1c))&65535u));push(s,UINT32_C(0x2b16),16);s->ip=target;return; }
case UINT32_C(0x432b16): { /* inc word ptr [0xc6c4] */ tick(s,UINT32_C(0x432b16),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc6c4))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc6c4))&65535u)),v,16); }
case UINT32_C(0x432b1a): { /* retf  */ tick(s,UINT32_C(0x432b1a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432b1b): { /* nop  */ tick(s,UINT32_C(0x432b1b),1);  }
case UINT32_C(0x432b1c): { /* push di */ tick(s,UINT32_C(0x432b1c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b1d): { /* push si */ tick(s,UINT32_C(0x432b1d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b1e): { /* mov ax, 0x4340 */ tick(s,UINT32_C(0x432b1e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b21): { /* push ax */ tick(s,UINT32_C(0x432b21),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b22): { /* nop  */ tick(s,UINT32_C(0x432b22),1);  }
case UINT32_C(0x432b23): { /* push cs */ tick(s,UINT32_C(0x432b23),1); push(s,s->seg[1],16); }
case UINT32_C(0x432b24): { /* call 0x430f30 */ tick(s,UINT32_C(0x432b24),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430f30))&65535u));push(s,UINT32_C(0x2b27),16);s->ip=target;return; }
case UINT32_C(0x432b27): { /* add sp, 2 */ tick(s,UINT32_C(0x432b27),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b2a): { /* mov si, ax */ tick(s,UINT32_C(0x432b2a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b2c): { /* or si, si */ tick(s,UINT32_C(0x432b2c),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b2e): { /* jne 0x432b33 */ tick(s,UINT32_C(0x432b2e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432b33))&65535u));return;} }
case UINT32_C(0x432b30): { /* jmp 0x432bc0 */ tick(s,UINT32_C(0x432b30),3); s->ip=(sb(s,CS)+((UINT32_C(0x432bc0))&65535u));return; }
case UINT32_C(0x432b33): { /* cmp byte ptr [si], 0 */ tick(s,UINT32_C(0x432b33),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x432b36): { /* jne 0x432b3b */ tick(s,UINT32_C(0x432b36),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432b3b))&65535u));return;} }
case UINT32_C(0x432b38): { /* jmp 0x432bc0 */ tick(s,UINT32_C(0x432b38),3); s->ip=(sb(s,CS)+((UINT32_C(0x432bc0))&65535u));return; }
case UINT32_C(0x432b3b): { /* mov ax, 3 */ tick(s,UINT32_C(0x432b3b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b3e): { /* push ax */ tick(s,UINT32_C(0x432b3e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b3f): { /* push si */ tick(s,UINT32_C(0x432b3f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b40): { /* push word ptr [0x4352] */ tick(s,UINT32_C(0x432b40),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x4352))&65535u)),16),16); }
case UINT32_C(0x432b44): { /* nop  */ tick(s,UINT32_C(0x432b44),1);  }
case UINT32_C(0x432b45): { /* push cs */ tick(s,UINT32_C(0x432b45),1); push(s,s->seg[1],16); }
case UINT32_C(0x432b46): { /* call 0x430ece */ tick(s,UINT32_C(0x432b46),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430ece))&65535u));push(s,UINT32_C(0x2b49),16);s->ip=target;return; }
case UINT32_C(0x432b49): { /* add sp, 6 */ tick(s,UINT32_C(0x432b49),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b4c): { /* mov ax, 0xe10 */ tick(s,UINT32_C(0x432b4c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xe10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b4f): { /* cdq  */ tick(s,UINT32_C(0x432b4f),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b50): { /* push dx */ tick(s,UINT32_C(0x432b50),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b51): { /* push ax */ tick(s,UINT32_C(0x432b51),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b52): { /* add si, 3 */ tick(s,UINT32_C(0x432b52),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b55): { /* push si */ tick(s,UINT32_C(0x432b55),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b56): { /* nop  */ tick(s,UINT32_C(0x432b56),1);  }
case UINT32_C(0x432b57): { /* push cs */ tick(s,UINT32_C(0x432b57),1); push(s,s->seg[1],16); }
case UINT32_C(0x432b58): { /* call 0x433142 */ tick(s,UINT32_C(0x432b58),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x433142))&65535u));push(s,UINT32_C(0x2b5b),16);s->ip=target;return; }
case UINT32_C(0x432b5b): { /* add sp, 2 */ tick(s,UINT32_C(0x432b5b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b5e): { /* push dx */ tick(s,UINT32_C(0x432b5e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b5f): { /* push ax */ tick(s,UINT32_C(0x432b5f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b60): { /* nop  */ tick(s,UINT32_C(0x432b60),1);  }
case UINT32_C(0x432b61): { /* push cs */ tick(s,UINT32_C(0x432b61),1); push(s,s->seg[1],16); }
case UINT32_C(0x432b62): { /* call 0x431af0 */ tick(s,UINT32_C(0x432b62),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431af0))&65535u));push(s,UINT32_C(0x2b65),16);s->ip=target;return; }
case UINT32_C(0x432b65): { /* mov word ptr [0x434c], ax */ tick(s,UINT32_C(0x432b65),3); wr(s,(sb(s,3)+((UINT32_C(0x434c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b68): { /* mov word ptr [0x434e], dx */ tick(s,UINT32_C(0x432b68),4); wr(s,(sb(s,3)+((UINT32_C(0x434e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b6c): { /* sub di, di */ tick(s,UINT32_C(0x432b6c),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b6e): { /* mov bx, di */ tick(s,UINT32_C(0x432b6e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b70): { /* add bx, si */ tick(s,UINT32_C(0x432b70),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b72): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x432b72),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x432b75): { /* je 0x432b90 */ tick(s,UINT32_C(0x432b75),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432b90))&65535u));return;} }
case UINT32_C(0x432b77): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x432b77),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432b79): { /* mov cx, ax */ tick(s,UINT32_C(0x432b79),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b7b): { /* cwde  */ tick(s,UINT32_C(0x432b7b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b7c): { /* mov bx, ax */ tick(s,UINT32_C(0x432b7c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b7e): { /* test byte ptr [bx + 0x4147], 4 */ tick(s,UINT32_C(0x432b7e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x432b83): { /* jne 0x432b8a */ tick(s,UINT32_C(0x432b83),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432b8a))&65535u));return;} }
case UINT32_C(0x432b85): { /* cmp cl, 0x2d */ tick(s,UINT32_C(0x432b85),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x432b88): { /* jne 0x432b90 */ tick(s,UINT32_C(0x432b88),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432b90))&65535u));return;} }
case UINT32_C(0x432b8a): { /* inc di */ tick(s,UINT32_C(0x432b8a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b8b): { /* cmp di, 3 */ tick(s,UINT32_C(0x432b8b),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x432b8e): { /* jl 0x432b6e */ tick(s,UINT32_C(0x432b8e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x432b6e))&65535u));return;} }
case UINT32_C(0x432b90): { /* mov bx, di */ tick(s,UINT32_C(0x432b90),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b92): { /* add bx, si */ tick(s,UINT32_C(0x432b92),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b94): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x432b94),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x432b97): { /* je 0x432bac */ tick(s,UINT32_C(0x432b97),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432bac))&65535u));return;} }
case UINT32_C(0x432b99): { /* mov ax, 3 */ tick(s,UINT32_C(0x432b99),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432b9c): { /* push ax */ tick(s,UINT32_C(0x432b9c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b9d): { /* push bx */ tick(s,UINT32_C(0x432b9d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432b9e): { /* push word ptr [0x4354] */ tick(s,UINT32_C(0x432b9e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x4354))&65535u)),16),16); }
case UINT32_C(0x432ba2): { /* nop  */ tick(s,UINT32_C(0x432ba2),1);  }
case UINT32_C(0x432ba3): { /* push cs */ tick(s,UINT32_C(0x432ba3),1); push(s,s->seg[1],16); }
case UINT32_C(0x432ba4): { /* call 0x430ece */ tick(s,UINT32_C(0x432ba4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430ece))&65535u));push(s,UINT32_C(0x2ba7),16);s->ip=target;return; }
case UINT32_C(0x432ba7): { /* add sp, 6 */ tick(s,UINT32_C(0x432ba7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432baa): { /* jmp 0x432bb3 */ if(rd(s,UINT32_C(0x432baa),16)==0x9090){record_tick(s,UINT32_C(0x432baa));record_tick(s,UINT32_C(0x432bab));s->ip=UINT32_C(0x432bac);return;}tick(s,UINT32_C(0x432baa),2); s->ip=(sb(s,CS)+((UINT32_C(0x432bb3))&65535u));return; }
case UINT32_C(0x432bac): { /* mov bx, word ptr [0x4354] */ tick(s,UINT32_C(0x432bac),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4354))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432bb0): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x432bb0),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x432bb3): { /* mov bx, word ptr [0x4354] */ tick(s,UINT32_C(0x432bb3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4354))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432bb7): { /* cmp byte ptr [bx], 1 */ tick(s,UINT32_C(0x432bb7),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x432bba): { /* sbb ax, ax */ tick(s,UINT32_C(0x432bba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432bbc): { /* inc ax */ tick(s,UINT32_C(0x432bbc),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432bbd): { /* mov word ptr [0x4350], ax */ tick(s,UINT32_C(0x432bbd),3); wr(s,(sb(s,3)+((UINT32_C(0x4350))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432bc0): { /* pop si */ tick(s,UINT32_C(0x432bc0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432bc1): { /* pop di */ tick(s,UINT32_C(0x432bc1),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432bc2): { /* retf  */ tick(s,UINT32_C(0x432bc2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432bc3): { /* nop  */ tick(s,UINT32_C(0x432bc3),1);  }
case UINT32_C(0x432bc4): { /* push bp */ tick(s,UINT32_C(0x432bc4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432bc5): { /* mov bp, sp */ tick(s,UINT32_C(0x432bc5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432bc7): { /* sub sp, 4 */ tick(s,UINT32_C(0x432bc7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432bca): { /* push di */ tick(s,UINT32_C(0x432bca),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432bcb): { /* push si */ tick(s,UINT32_C(0x432bcb),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432bcc): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x432bcc),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432bcf): { /* cmp word ptr [si + 8], 3 */ tick(s,UINT32_C(0x432bcf),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x432bd3): { /* jge 0x432bd8 */ tick(s,UINT32_C(0x432bd3),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x432bd8))&65535u));return;} }
case UINT32_C(0x432bd5): { /* jmp 0x432c85 */ tick(s,UINT32_C(0x432bd5),3); s->ip=(sb(s,CS)+((UINT32_C(0x432c85))&65535u));return; }
case UINT32_C(0x432bd8): { /* cmp word ptr [si + 8], 9 */ tick(s,UINT32_C(0x432bd8),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x432bdc): { /* jle 0x432be1 */ tick(s,UINT32_C(0x432bdc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x432be1))&65535u));return;} }
case UINT32_C(0x432bde): { /* jmp 0x432c85 */ tick(s,UINT32_C(0x432bde),3); s->ip=(sb(s,CS)+((UINT32_C(0x432c85))&65535u));return; }
case UINT32_C(0x432be1): { /* cmp word ptr [si + 8], 3 */ tick(s,UINT32_C(0x432be1),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x432be5): { /* jle 0x432bf0 */ tick(s,UINT32_C(0x432be5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x432bf0))&65535u));return;} }
case UINT32_C(0x432be7): { /* cmp word ptr [si + 8], 9 */ tick(s,UINT32_C(0x432be7),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x432beb): { /* jge 0x432bf0 */ tick(s,UINT32_C(0x432beb),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x432bf0))&65535u));return;} }
case UINT32_C(0x432bed): { /* jmp 0x432c71 */ tick(s,UINT32_C(0x432bed),3); s->ip=(sb(s,CS)+((UINT32_C(0x432c71))&65535u));return; }
case UINT32_C(0x432bf0): { /* mov di, word ptr [si + 0xa] */ tick(s,UINT32_C(0x432bf0),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432bf3): { /* add di, 0x76c */ tick(s,UINT32_C(0x432bf3),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76c),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432bf7): { /* cmp di, 0x7c2 */ tick(s,UINT32_C(0x432bf7),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7c2),v=alu(s,2,a,b,16); }
case UINT32_C(0x432bfb): { /* jle 0x432c14 */ tick(s,UINT32_C(0x432bfb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x432c14))&65535u));return;} }
case UINT32_C(0x432bfd): { /* cmp word ptr [si + 8], 3 */ tick(s,UINT32_C(0x432bfd),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x432c01): { /* jne 0x432c14 */ tick(s,UINT32_C(0x432c01),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432c14))&65535u));return;} }
case UINT32_C(0x432c03): { /* mov bx, word ptr [si + 8] */ tick(s,UINT32_C(0x432c03),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c06): { /* shl bx, 1 */ tick(s,UINT32_C(0x432c06),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c08): { /* mov ax, word ptr [bx + 0x43ae] */ tick(s,UINT32_C(0x432c08),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x43ae) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c0c): { /* add ax, 7 */ tick(s,UINT32_C(0x432c0c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c0f): { /* jmp 0x432c1d */ if(rd(s,UINT32_C(0x432c0f),16)==0x9090){record_tick(s,UINT32_C(0x432c0f));record_tick(s,UINT32_C(0x432c10));s->ip=UINT32_C(0x432c11);return;}tick(s,UINT32_C(0x432c0f),2); s->ip=(sb(s,CS)+((UINT32_C(0x432c1d))&65535u));return; }
case UINT32_C(0x432c11): { /* nop  */ tick(s,UINT32_C(0x432c11),1);  }
case UINT32_C(0x432c12): { /* nop  */ tick(s,UINT32_C(0x432c12),1);  }
case UINT32_C(0x432c13): { /* nop  */ tick(s,UINT32_C(0x432c13),1);  }
case UINT32_C(0x432c14): { /* mov bx, word ptr [si + 8] */ tick(s,UINT32_C(0x432c14),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c17): { /* shl bx, 1 */ tick(s,UINT32_C(0x432c17),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c19): { /* mov ax, word ptr [bx + 0x43b0] */ tick(s,UINT32_C(0x432c19),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x43b0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c1d): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x432c1d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432c20): { /* test di, 3 */ tick(s,UINT32_C(0x432c20),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,4,a,b,16); }
case UINT32_C(0x432c24): { /* jne 0x432c29 */ tick(s,UINT32_C(0x432c24),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432c29))&65535u));return;} }
case UINT32_C(0x432c26): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x432c26),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432c29): { /* mov di, word ptr [si + 0xa] */ tick(s,UINT32_C(0x432c29),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c2c): { /* sub di, 0x46 */ tick(s,UINT32_C(0x432c2c),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x46),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c2f): { /* mov ax, di */ tick(s,UINT32_C(0x432c2f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c31): { /* mov cx, 0x16d */ tick(s,UINT32_C(0x432c31),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x16d)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c34): { /* imul cx */ tick(s,UINT32_C(0x432c34),2); multiply(s,s->r[EAX],((s->r[1] >> 0) & UINT32_C(0xffff)),16,1,1); }
case UINT32_C(0x432c36): { /* mov cx, ax */ tick(s,UINT32_C(0x432c36),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c38): { /* lea ax, [di + 1] */ tick(s,UINT32_C(0x432c38),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c3b): { /* mov bx, cx */ tick(s,UINT32_C(0x432c3b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c3d): { /* cdq  */ tick(s,UINT32_C(0x432c3d),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c3e): { /* xor ax, dx */ tick(s,UINT32_C(0x432c3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c40): { /* sub ax, dx */ tick(s,UINT32_C(0x432c40),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c42): { /* mov cx, 2 */ tick(s,UINT32_C(0x432c42),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c45): { /* sar ax, cl */ tick(s,UINT32_C(0x432c45),2); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c47): { /* xor ax, dx */ tick(s,UINT32_C(0x432c47),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c49): { /* sub ax, dx */ tick(s,UINT32_C(0x432c49),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c4b): { /* add ax, bx */ tick(s,UINT32_C(0x432c4b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c4d): { /* add ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x432c4d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c50): { /* add ax, 4 */ tick(s,UINT32_C(0x432c50),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c53): { /* mov cx, 7 */ tick(s,UINT32_C(0x432c53),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c56): { /* cdq  */ tick(s,UINT32_C(0x432c56),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c57): { /* idiv cx */ tick(s,UINT32_C(0x432c57),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x432c59): { /* sub dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x432c59),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c5c): { /* neg dx */ tick(s,UINT32_C(0x432c5c),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c5e): { /* cmp word ptr [si + 8], 3 */ tick(s,UINT32_C(0x432c5e),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x432c62): { /* jne 0x432c76 */ tick(s,UINT32_C(0x432c62),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432c76))&65535u));return;} }
case UINT32_C(0x432c64): { /* cmp dx, word ptr [si + 0xe] */ tick(s,UINT32_C(0x432c64),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x432c67): { /* jl 0x432c71 */ tick(s,UINT32_C(0x432c67),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x432c71))&65535u));return;} }
case UINT32_C(0x432c69): { /* jne 0x432c85 */ tick(s,UINT32_C(0x432c69),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432c85))&65535u));return;} }
case UINT32_C(0x432c6b): { /* cmp word ptr [si + 4], 2 */ tick(s,UINT32_C(0x432c6b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x432c6f): { /* jl 0x432c85 */ tick(s,UINT32_C(0x432c6f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x432c85))&65535u));return;} }
case UINT32_C(0x432c71): { /* mov ax, 1 */ tick(s,UINT32_C(0x432c71),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c74): { /* jmp 0x432c87 */ if(rd(s,UINT32_C(0x432c74),16)==0x9090){record_tick(s,UINT32_C(0x432c74));record_tick(s,UINT32_C(0x432c75));s->ip=UINT32_C(0x432c76);return;}tick(s,UINT32_C(0x432c74),2); s->ip=(sb(s,CS)+((UINT32_C(0x432c87))&65535u));return; }
case UINT32_C(0x432c76): { /* mov ax, dx */ tick(s,UINT32_C(0x432c76),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c78): { /* cmp word ptr [si + 0xe], ax */ tick(s,UINT32_C(0x432c78),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x432c7b): { /* jl 0x432c71 */ tick(s,UINT32_C(0x432c7b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x432c71))&65535u));return;} }
case UINT32_C(0x432c7d): { /* jne 0x432c85 */ tick(s,UINT32_C(0x432c7d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432c85))&65535u));return;} }
case UINT32_C(0x432c7f): { /* cmp word ptr [si + 4], 1 */ tick(s,UINT32_C(0x432c7f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x432c83): { /* jl 0x432c71 */ tick(s,UINT32_C(0x432c83),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x432c71))&65535u));return;} }
case UINT32_C(0x432c85): { /* sub ax, ax */ tick(s,UINT32_C(0x432c85),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c87): { /* pop si */ tick(s,UINT32_C(0x432c87),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c88): { /* pop di */ tick(s,UINT32_C(0x432c88),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c89): { /* mov sp, bp */ tick(s,UINT32_C(0x432c89),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c8b): { /* pop bp */ tick(s,UINT32_C(0x432c8b),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c8c): { /* retf  */ tick(s,UINT32_C(0x432c8c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432c8d): { /* nop  */ tick(s,UINT32_C(0x432c8d),1);  }
case UINT32_C(0x432c8e): { /* push bp */ tick(s,UINT32_C(0x432c8e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432c8f): { /* mov bp, sp */ tick(s,UINT32_C(0x432c8f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c91): { /* sub sp, 0x16 */ tick(s,UINT32_C(0x432c91),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c94): { /* push di */ tick(s,UINT32_C(0x432c94),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432c95): { /* push si */ tick(s,UINT32_C(0x432c95),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432c96): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x432c96),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c99): { /* mov ax, 0x5180 */ tick(s,UINT32_C(0x432c99),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5180)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c9c): { /* mov dx, 1 */ tick(s,UINT32_C(0x432c9c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432c9f): { /* push dx */ tick(s,UINT32_C(0x432c9f),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ca0): { /* push ax */ tick(s,UINT32_C(0x432ca0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ca1): { /* lea ax, [si + 3] */ tick(s,UINT32_C(0x432ca1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ca4): { /* cdq  */ tick(s,UINT32_C(0x432ca4),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ca5): { /* xor ax, dx */ tick(s,UINT32_C(0x432ca5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ca7): { /* sub ax, dx */ tick(s,UINT32_C(0x432ca7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ca9): { /* mov cx, 2 */ tick(s,UINT32_C(0x432ca9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cac): { /* sar ax, cl */ tick(s,UINT32_C(0x432cac),2); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cae): { /* xor ax, dx */ tick(s,UINT32_C(0x432cae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cb0): { /* sub ax, dx */ tick(s,UINT32_C(0x432cb0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cb2): { /* cdq  */ tick(s,UINT32_C(0x432cb2),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cb3): { /* push dx */ tick(s,UINT32_C(0x432cb3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432cb4): { /* push ax */ tick(s,UINT32_C(0x432cb4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432cb5): { /* nop  */ tick(s,UINT32_C(0x432cb5),1);  }
case UINT32_C(0x432cb6): { /* push cs */ tick(s,UINT32_C(0x432cb6),1); push(s,s->seg[1],16); }
case UINT32_C(0x432cb7): { /* call 0x431af0 */ tick(s,UINT32_C(0x432cb7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431af0))&65535u));push(s,UINT32_C(0x2cba),16);s->ip=target;return; }
case UINT32_C(0x432cba): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x432cba),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432cbd): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x432cbd),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432cc0): { /* mov bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x432cc0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cc3): { /* shl bx, 1 */ tick(s,UINT32_C(0x432cc3),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cc5): { /* mov di, word ptr [bx + 0x43ac] */ tick(s,UINT32_C(0x432cc5),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x43ac) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cc9): { /* mov ax, si */ tick(s,UINT32_C(0x432cc9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ccb): { /* mov cx, 4 */ tick(s,UINT32_C(0x432ccb),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cce): { /* cdq  */ tick(s,UINT32_C(0x432cce),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ccf): { /* idiv cx */ tick(s,UINT32_C(0x432ccf),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x432cd1): { /* or dx, dx */ tick(s,UINT32_C(0x432cd1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cd3): { /* jne 0x432cdc */ tick(s,UINT32_C(0x432cd3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432cdc))&65535u));return;} }
case UINT32_C(0x432cd5): { /* cmp word ptr [bp + 8], 2 */ tick(s,UINT32_C(0x432cd5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x432cd9): { /* jle 0x432cdc */ tick(s,UINT32_C(0x432cd9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x432cdc))&65535u));return;} }
case UINT32_C(0x432cdb): { /* inc di */ tick(s,UINT32_C(0x432cdb),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cdc): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x432cdc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cdf): { /* add ax, di */ tick(s,UINT32_C(0x432cdf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ce1): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x432ce1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432ce4): { /* nop  */ tick(s,UINT32_C(0x432ce4),1);  }
case UINT32_C(0x432ce5): { /* push cs */ tick(s,UINT32_C(0x432ce5),1); push(s,s->seg[1],16); }
case UINT32_C(0x432ce6): { /* call 0x432b0a */ tick(s,UINT32_C(0x432ce6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432b0a))&65535u));push(s,UINT32_C(0x2ce9),16);s->ip=target;return; }
case UINT32_C(0x432ce9): { /* mov ax, 0x3c */ tick(s,UINT32_C(0x432ce9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cec): { /* cdq  */ tick(s,UINT32_C(0x432cec),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ced): { /* push dx */ tick(s,UINT32_C(0x432ced),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432cee): { /* push ax */ tick(s,UINT32_C(0x432cee),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432cef): { /* push dx */ tick(s,UINT32_C(0x432cef),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432cf0): { /* push ax */ tick(s,UINT32_C(0x432cf0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432cf1): { /* mov ax, 0x18 */ tick(s,UINT32_C(0x432cf1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x18)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cf4): { /* cdq  */ tick(s,UINT32_C(0x432cf4),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cf5): { /* push dx */ tick(s,UINT32_C(0x432cf5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432cf6): { /* push ax */ tick(s,UINT32_C(0x432cf6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432cf7): { /* mov cx, 0x16d */ tick(s,UINT32_C(0x432cf7),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x16d)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cfa): { /* mov ax, si */ tick(s,UINT32_C(0x432cfa),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432cfc): { /* imul cx */ tick(s,UINT32_C(0x432cfc),2); multiply(s,s->r[EAX],((s->r[1] >> 0) & UINT32_C(0xffff)),16,1,1); }
case UINT32_C(0x432cfe): { /* add ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x432cfe),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d01): { /* add ax, di */ tick(s,UINT32_C(0x432d01),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d03): { /* cdq  */ tick(s,UINT32_C(0x432d03),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d04): { /* add ax, 0xe44 */ tick(s,UINT32_C(0x432d04),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe44),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d07): { /* adc dx, 0 */ tick(s,UINT32_C(0x432d07),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d0a): { /* push dx */ tick(s,UINT32_C(0x432d0a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432d0b): { /* push ax */ tick(s,UINT32_C(0x432d0b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432d0c): { /* nop  */ tick(s,UINT32_C(0x432d0c),1);  }
case UINT32_C(0x432d0d): { /* push cs */ tick(s,UINT32_C(0x432d0d),1); push(s,s->seg[1],16); }
case UINT32_C(0x432d0e): { /* call 0x431af0 */ tick(s,UINT32_C(0x432d0e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431af0))&65535u));push(s,UINT32_C(0x2d11),16);s->ip=target;return; }
case UINT32_C(0x432d11): { /* mov cx, ax */ tick(s,UINT32_C(0x432d11),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d13): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x432d13),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d16): { /* mov bx, dx */ tick(s,UINT32_C(0x432d16),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d18): { /* cdq  */ tick(s,UINT32_C(0x432d18),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d19): { /* add ax, cx */ tick(s,UINT32_C(0x432d19),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d1b): { /* adc dx, bx */ tick(s,UINT32_C(0x432d1b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d1d): { /* push dx */ tick(s,UINT32_C(0x432d1d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432d1e): { /* push ax */ tick(s,UINT32_C(0x432d1e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432d1f): { /* nop  */ tick(s,UINT32_C(0x432d1f),1);  }
case UINT32_C(0x432d20): { /* push cs */ tick(s,UINT32_C(0x432d20),1); push(s,s->seg[1],16); }
case UINT32_C(0x432d21): { /* call 0x431af0 */ tick(s,UINT32_C(0x432d21),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431af0))&65535u));push(s,UINT32_C(0x2d24),16);s->ip=target;return; }
case UINT32_C(0x432d24): { /* mov cx, ax */ tick(s,UINT32_C(0x432d24),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d26): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x432d26),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d29): { /* mov bx, dx */ tick(s,UINT32_C(0x432d29),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d2b): { /* cdq  */ tick(s,UINT32_C(0x432d2b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d2c): { /* add ax, cx */ tick(s,UINT32_C(0x432d2c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d2e): { /* adc dx, bx */ tick(s,UINT32_C(0x432d2e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d30): { /* push dx */ tick(s,UINT32_C(0x432d30),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432d31): { /* push ax */ tick(s,UINT32_C(0x432d31),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432d32): { /* nop  */ tick(s,UINT32_C(0x432d32),1);  }
case UINT32_C(0x432d33): { /* push cs */ tick(s,UINT32_C(0x432d33),1); push(s,s->seg[1],16); }
case UINT32_C(0x432d34): { /* call 0x431af0 */ tick(s,UINT32_C(0x432d34),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431af0))&65535u));push(s,UINT32_C(0x2d37),16);s->ip=target;return; }
case UINT32_C(0x432d37): { /* mov cx, ax */ tick(s,UINT32_C(0x432d37),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d39): { /* mov ax, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x432d39),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d3c): { /* mov bx, dx */ tick(s,UINT32_C(0x432d3c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d3e): { /* cdq  */ tick(s,UINT32_C(0x432d3e),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d3f): { /* add ax, cx */ tick(s,UINT32_C(0x432d3f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d41): { /* adc dx, bx */ tick(s,UINT32_C(0x432d41),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d43): { /* add ax, word ptr [0x434c] */ tick(s,UINT32_C(0x432d43),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x434c))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d47): { /* adc dx, word ptr [0x434e] */ tick(s,UINT32_C(0x432d47),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x434e))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d4b): { /* add word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x432d4b),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432d4e): { /* adc word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x432d4e),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432d51): { /* lea ax, [si + 0x50] */ tick(s,UINT32_C(0x432d51),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x50) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d54): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x432d54),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432d57): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x432d57),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d5a): { /* dec ax */ tick(s,UINT32_C(0x432d5a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d5b): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x432d5b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432d5e): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x432d5e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d61): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x432d61),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432d64): { /* cmp word ptr [0x4350], 0 */ tick(s,UINT32_C(0x432d64),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4350))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x432d69): { /* je 0x432d84 */ tick(s,UINT32_C(0x432d69),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432d84))&65535u));return;} }
case UINT32_C(0x432d6b): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x432d6b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d6e): { /* push ax */ tick(s,UINT32_C(0x432d6e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432d6f): { /* nop  */ tick(s,UINT32_C(0x432d6f),1);  }
case UINT32_C(0x432d70): { /* push cs */ tick(s,UINT32_C(0x432d70),1); push(s,s->seg[1],16); }
case UINT32_C(0x432d71): { /* call 0x432bc4 */ tick(s,UINT32_C(0x432d71),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432bc4))&65535u));push(s,UINT32_C(0x2d74),16);s->ip=target;return; }
case UINT32_C(0x432d74): { /* add sp, 2 */ tick(s,UINT32_C(0x432d74),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d77): { /* or ax, ax */ tick(s,UINT32_C(0x432d77),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d79): { /* je 0x432d84 */ tick(s,UINT32_C(0x432d79),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432d84))&65535u));return;} }
case UINT32_C(0x432d7b): { /* sub word ptr [bp - 0x16], 0xe10 */ tick(s,UINT32_C(0x432d7b),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xe10),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432d80): { /* sbb word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x432d80),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,3,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x432d84): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x432d84),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d87): { /* mov dx, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x432d87),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d8a): { /* pop si */ tick(s,UINT32_C(0x432d8a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d8b): { /* pop di */ tick(s,UINT32_C(0x432d8b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d8c): { /* mov sp, bp */ tick(s,UINT32_C(0x432d8c),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d8e): { /* pop bp */ tick(s,UINT32_C(0x432d8e),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d8f): { /* retf  */ tick(s,UINT32_C(0x432d8f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432d90): { /* push bp */ tick(s,UINT32_C(0x432d90),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432d91): { /* mov bp, sp */ tick(s,UINT32_C(0x432d91),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d93): { /* mov dx, di */ tick(s,UINT32_C(0x432d93),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d95): { /* mov bx, si */ tick(s,UINT32_C(0x432d95),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d97): { /* mov ax, ds */ tick(s,UINT32_C(0x432d97),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d99): { /* mov es, ax */ tick(s,UINT32_C(0x432d99),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x432d9b): { /* mov si, word ptr [bp + 8] */ tick(s,UINT32_C(0x432d9b),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432d9e): { /* mov di, word ptr [bp + 6] */ tick(s,UINT32_C(0x432d9e),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432da1): { /* mov ax, di */ tick(s,UINT32_C(0x432da1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432da3): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x432da3),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432da6): { /* jcxz 0x432db6 */ tick(s,UINT32_C(0x432da6),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x432db6))&65535u));return;} }
case UINT32_C(0x432da8): { /* test al, 1 */ tick(s,UINT32_C(0x432da8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x432daa): { /* je 0x432dae */ tick(s,UINT32_C(0x432daa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432dae))&65535u));return;} }
case UINT32_C(0x432dac): { /* movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x432dac),1); stringop(s,0,8,0,3,16); }
case UINT32_C(0x432dad): { /* dec cx */ tick(s,UINT32_C(0x432dad),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432dae): { /* shr cx, 1 */ tick(s,UINT32_C(0x432dae),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432db0): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x432db0),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x432db2): { /* adc cx, cx */ tick(s,UINT32_C(0x432db2),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432db4): { /* rep movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x432db4),2); stringop(s,0,8,1,3,16); }
case UINT32_C(0x432db6): { /* mov si, bx */ tick(s,UINT32_C(0x432db6),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432db8): { /* mov di, dx */ tick(s,UINT32_C(0x432db8),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432dba): { /* pop bp */ tick(s,UINT32_C(0x432dba),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432dbb): { /* retf  */ tick(s,UINT32_C(0x432dbb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432dbc): { /* push bp */ tick(s,UINT32_C(0x432dbc),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432dbd): { /* mov bp, sp */ tick(s,UINT32_C(0x432dbd),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432dbf): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x432dbf),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432dc2): { /* mov ax, 0x4300 */ tick(s,UINT32_C(0x432dc2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4300)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432dc5): { /* int 0x21 */ tick(s,UINT32_C(0x432dc5),2); interrupt_guest(s,rd(s,UINT32_C(0x432dc6),8));if(s->halted)return; }
case UINT32_C(0x432dc7): { /* jb 0x432dd8 */ tick(s,UINT32_C(0x432dc7),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432dd8))&65535u));return;} }
case UINT32_C(0x432dc9): { /* test byte ptr [bp + 8], 2 */ tick(s,UINT32_C(0x432dc9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x432dcd): { /* je 0x432dd8 */ tick(s,UINT32_C(0x432dcd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432dd8))&65535u));return;} }
case UINT32_C(0x432dcf): { /* test cl, 1 */ tick(s,UINT32_C(0x432dcf),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x432dd2): { /* je 0x432dd8 */ tick(s,UINT32_C(0x432dd2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432dd8))&65535u));return;} }
case UINT32_C(0x432dd4): { /* mov ax, 0xd00 */ tick(s,UINT32_C(0x432dd4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd00)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432dd7): { /* stc  */ tick(s,UINT32_C(0x432dd7),1); s->flags|=CF; }
case UINT32_C(0x432dd8): { /* jmp 0x4307fc */ tick(s,UINT32_C(0x432dd8),3); s->ip=(sb(s,CS)+((UINT32_C(0x4307fc))&65535u));return; }
case UINT32_C(0x432ddb): { /* add byte ptr [si - 0x32e7], dh */ tick(s,UINT32_C(0x432ddb),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcd19) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffcd19) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x432ddf);return;
case UINT32_C(0x432ddc): { /* mov ah, 0x19 */ tick(s,UINT32_C(0x432ddc),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432dde): { /* int 0x21 */ tick(s,UINT32_C(0x432dde),2); interrupt_guest(s,rd(s,UINT32_C(0x432ddf),8));if(s->halted)return; }
s->ip=UINT32_C(0x432de0);return;
case UINT32_C(0x432ddf): { /* and word ptr [si + 0x4000], si */ tick(s,UINT32_C(0x432ddf),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4000) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x4000) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x432de3);return;
case UINT32_C(0x432de0): { /* mov ah, 0 */ tick(s,UINT32_C(0x432de0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432de2): { /* inc ax */ tick(s,UINT32_C(0x432de2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432de3): { /* retf  */ tick(s,UINT32_C(0x432de3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432de4): { /* push bp */ tick(s,UINT32_C(0x432de4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432de5): { /* mov bp, sp */ tick(s,UINT32_C(0x432de5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432de7): { /* mov dl, byte ptr [bp + 6] */ tick(s,UINT32_C(0x432de7),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432dea): { /* dec dx */ tick(s,UINT32_C(0x432dea),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432deb): { /* mov ah, 0xe */ tick(s,UINT32_C(0x432deb),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xe)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432ded): { /* int 0x21 */ tick(s,UINT32_C(0x432ded),2); interrupt_guest(s,rd(s,UINT32_C(0x432dee),8));if(s->halted)return; }
case UINT32_C(0x432def): { /* mov ah, 0x19 */ tick(s,UINT32_C(0x432def),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432df1): { /* int 0x21 */ tick(s,UINT32_C(0x432df1),2); interrupt_guest(s,rd(s,UINT32_C(0x432df2),8));if(s->halted)return; }
case UINT32_C(0x432df3): { /* inc ax */ tick(s,UINT32_C(0x432df3),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432df4): { /* cmp al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x432df4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x432df7): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x432df7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432dfa): { /* jne 0x432dfd */ tick(s,UINT32_C(0x432dfa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432dfd))&65535u));return;} }
case UINT32_C(0x432dfc): { /* inc ax */ tick(s,UINT32_C(0x432dfc),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432dfd): { /* pop bp */ tick(s,UINT32_C(0x432dfd),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432dfe): { /* retf  */ tick(s,UINT32_C(0x432dfe),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432dff): { /* add byte ptr [bp + si], dh */ tick(s,UINT32_C(0x432dff),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x432e01);return;
case UINT32_C(0x432e00): { /* xor ch, ch */ tick(s,UINT32_C(0x432e00),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x432e02);return;
case UINT32_C(0x432e01): { /* in ax, dx */ tick(s,UINT32_C(0x432e01),1); fail(s,"unsupported in"); }
case UINT32_C(0x432e02): { /* jcxz 0x432e0a */ tick(s,UINT32_C(0x432e02),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x432e0a))&65535u));return;} }
case UINT32_C(0x432e04): { /* shl ax, 1 */ tick(s,UINT32_C(0x432e04),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e06): { /* rcl dx, 1 */ tick(s,UINT32_C(0x432e06),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e08): { /* loop 0x432e04 */ tick(s,UINT32_C(0x432e08),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x432e04))&65535u));return;} }
case UINT32_C(0x432e0a): { /* retf  */ tick(s,UINT32_C(0x432e0a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432e0b): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x432e0b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x432e0e);return;
case UINT32_C(0x432e0c): { /* push bp */ tick(s,UINT32_C(0x432e0c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432e0d): { /* mov bp, sp */ tick(s,UINT32_C(0x432e0d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x432e0f);return;
case UINT32_C(0x432e0e): { /* in al, dx */ tick(s,UINT32_C(0x432e0e),1); fail(s,"unsupported in"); }
case UINT32_C(0x432e0f): { /* sub sp, 4 */ tick(s,UINT32_C(0x432e0f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e12): { /* xor bh, bh */ tick(s,UINT32_C(0x432e12),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432e14): { /* cmp byte ptr [0x3fb6], 3 */ tick(s,UINT32_C(0x432e14),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fb6))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x432e19): { /* jb 0x432e1e */ tick(s,UINT32_C(0x432e19),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432e1e))&65535u));return;} }
case UINT32_C(0x432e1b): { /* mov bh, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x432e1b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432e1e): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x432e1e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e21): { /* mov word ptr [bp + 0xa], ax */ tick(s,UINT32_C(0x432e21),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432e24): { /* jmp 0x432e2e */ if(rd(s,UINT32_C(0x432e24),16)==0x9090){record_tick(s,UINT32_C(0x432e24));record_tick(s,UINT32_C(0x432e25));s->ip=UINT32_C(0x432e26);return;}tick(s,UINT32_C(0x432e24),2); s->ip=(sb(s,CS)+((UINT32_C(0x432e2e))&65535u));return; }
case UINT32_C(0x432e26): { /* push bp */ tick(s,UINT32_C(0x432e26),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432e27): { /* mov bp, sp */ tick(s,UINT32_C(0x432e27),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e29): { /* sub sp, 4 */ tick(s,UINT32_C(0x432e29),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e2c): { /* xor bh, bh */ tick(s,UINT32_C(0x432e2c),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432e2e): { /* mov byte ptr [bp - 2], bh */ tick(s,UINT32_C(0x432e2e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x432e31): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x432e31),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e34): { /* mov cx, ax */ tick(s,UINT32_C(0x432e34),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e36): { /* mov byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x432e36),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x432e3a): { /* test ax, 0x8000 */ tick(s,UINT32_C(0x432e3a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,4,a,b,16); }
case UINT32_C(0x432e3d): { /* jne 0x432e4f */ tick(s,UINT32_C(0x432e3d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432e4f))&65535u));return;} }
case UINT32_C(0x432e3f): { /* test ax, 0x4000 */ tick(s,UINT32_C(0x432e3f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4000),v=alu(s,4,a,b,16); }
case UINT32_C(0x432e42): { /* jne 0x432e4b */ tick(s,UINT32_C(0x432e42),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432e4b))&65535u));return;} }
case UINT32_C(0x432e44): { /* test byte ptr [0x43c9], 0x80 */ tick(s,UINT32_C(0x432e44),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x43c9))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x432e49): { /* jne 0x432e4f */ tick(s,UINT32_C(0x432e49),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432e4f))&65535u));return;} }
case UINT32_C(0x432e4b): { /* mov byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x432e4b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x80),8); }
case UINT32_C(0x432e4f): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x432e4f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e52): { /* and al, 3 */ tick(s,UINT32_C(0x432e52),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432e54): { /* or al, bh */ tick(s,UINT32_C(0x432e54),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432e56): { /* mov ah, 0x3d */ tick(s,UINT32_C(0x432e56),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432e58): { /* int 0x21 */ tick(s,UINT32_C(0x432e58),2); interrupt_guest(s,rd(s,UINT32_C(0x432e59),8));if(s->halted)return; }
case UINT32_C(0x432e5a): { /* jae 0x432e6e */ tick(s,UINT32_C(0x432e5a),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432e6e))&65535u));return;} }
case UINT32_C(0x432e5c): { /* cmp ax, 2 */ tick(s,UINT32_C(0x432e5c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x432e5f): { /* jne 0x432e6a */ tick(s,UINT32_C(0x432e5f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432e6a))&65535u));return;} }
case UINT32_C(0x432e61): { /* test cx, 0x100 */ tick(s,UINT32_C(0x432e61),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,4,a,b,16); }
case UINT32_C(0x432e65): { /* je 0x432e6a */ tick(s,UINT32_C(0x432e65),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432e6a))&65535u));return;} }
case UINT32_C(0x432e67): { /* jmp 0x432f09 */ tick(s,UINT32_C(0x432e67),3); s->ip=(sb(s,CS)+((UINT32_C(0x432f09))&65535u));return; }
case UINT32_C(0x432e6a): { /* stc  */ tick(s,UINT32_C(0x432e6a),1); s->flags|=CF; }
case UINT32_C(0x432e6b): { /* jmp 0x430811 */ tick(s,UINT32_C(0x432e6b),3); s->ip=(sb(s,CS)+((UINT32_C(0x430811))&65535u));return; }
case UINT32_C(0x432e6e): { /* xchg bx, ax */ tick(s,UINT32_C(0x432e6e),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e6f): { /* mov ax, cx */ tick(s,UINT32_C(0x432e6f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e71): { /* and ax, 0x500 */ tick(s,UINT32_C(0x432e71),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x500),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e74): { /* cmp ax, 0x500 */ tick(s,UINT32_C(0x432e74),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x500),v=alu(s,2,a,b,16); }
case UINT32_C(0x432e77): { /* jne 0x432e82 */ tick(s,UINT32_C(0x432e77),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432e82))&65535u));return;} }
case UINT32_C(0x432e79): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x432e79),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432e7b): { /* int 0x21 */ tick(s,UINT32_C(0x432e7b),2); interrupt_guest(s,rd(s,UINT32_C(0x432e7c),8));if(s->halted)return; }
case UINT32_C(0x432e7d): { /* mov ax, 0x1100 */ tick(s,UINT32_C(0x432e7d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1100)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e80): { /* jmp 0x432e6a */ if(rd(s,UINT32_C(0x432e80),16)==0x9090){record_tick(s,UINT32_C(0x432e80));record_tick(s,UINT32_C(0x432e81));s->ip=UINT32_C(0x432e82);return;}tick(s,UINT32_C(0x432e80),2); s->ip=(sb(s,CS)+((UINT32_C(0x432e6a))&65535u));return; }
case UINT32_C(0x432e82): { /* mov byte ptr [bp - 3], 1 */ tick(s,UINT32_C(0x432e82),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x432e86): { /* mov ax, 0x4400 */ tick(s,UINT32_C(0x432e86),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4400)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432e89): { /* int 0x21 */ tick(s,UINT32_C(0x432e89),2); interrupt_guest(s,rd(s,UINT32_C(0x432e8a),8));if(s->halted)return; }
case UINT32_C(0x432e8b): { /* test dl, 0x80 */ tick(s,UINT32_C(0x432e8b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x432e8e): { /* je 0x432e94 */ tick(s,UINT32_C(0x432e8e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432e94))&65535u));return;} }
case UINT32_C(0x432e90): { /* or byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x432e90),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x432e94): { /* test byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x432e94),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x432e98): { /* je 0x432e9d */ tick(s,UINT32_C(0x432e98),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432e9d))&65535u));return;} }
case UINT32_C(0x432e9a): { /* jmp 0x432f70 */ tick(s,UINT32_C(0x432e9a),3); s->ip=(sb(s,CS)+((UINT32_C(0x432f70))&65535u));return; }
case UINT32_C(0x432e9d): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x432e9d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ea0): { /* test ax, 0x200 */ tick(s,UINT32_C(0x432ea0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x200),v=alu(s,4,a,b,16); }
case UINT32_C(0x432ea3): { /* je 0x432ec1 */ tick(s,UINT32_C(0x432ea3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432ec1))&65535u));return;} }
case UINT32_C(0x432ea5): { /* test ax, 3 */ tick(s,UINT32_C(0x432ea5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,4,a,b,16); }
case UINT32_C(0x432ea8): { /* je 0x432eb3 */ tick(s,UINT32_C(0x432ea8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432eb3))&65535u));return;} }
case UINT32_C(0x432eaa): { /* xor cx, cx */ tick(s,UINT32_C(0x432eaa),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432eac): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x432eac),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432eae): { /* int 0x21 */ tick(s,UINT32_C(0x432eae),2); interrupt_guest(s,rd(s,UINT32_C(0x432eaf),8));if(s->halted)return; }
case UINT32_C(0x432eb0): { /* jmp 0x432f70 */ tick(s,UINT32_C(0x432eb0),3); s->ip=(sb(s,CS)+((UINT32_C(0x432f70))&65535u));return; }
case UINT32_C(0x432eb3): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x432eb3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432eb5): { /* int 0x21 */ tick(s,UINT32_C(0x432eb5),2); interrupt_guest(s,rd(s,UINT32_C(0x432eb6),8));if(s->halted)return; }
case UINT32_C(0x432eb7): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x432eb7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432eba): { /* mov ax, 0x4300 */ tick(s,UINT32_C(0x432eba),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4300)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ebd): { /* int 0x21 */ tick(s,UINT32_C(0x432ebd),2); interrupt_guest(s,rd(s,UINT32_C(0x432ebe),8));if(s->halted)return; }
case UINT32_C(0x432ebf): { /* jmp 0x432f26 */ if(rd(s,UINT32_C(0x432ebf),16)==0x9090){record_tick(s,UINT32_C(0x432ebf));record_tick(s,UINT32_C(0x432ec0));s->ip=UINT32_C(0x432ec1);return;}tick(s,UINT32_C(0x432ebf),2); s->ip=(sb(s,CS)+((UINT32_C(0x432f26))&65535u));return; }
case UINT32_C(0x432ec1): { /* test byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x432ec1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x432ec5): { /* jne 0x432eca */ tick(s,UINT32_C(0x432ec5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432eca))&65535u));return;} }
case UINT32_C(0x432ec7): { /* jmp 0x432f70 */ tick(s,UINT32_C(0x432ec7),3); s->ip=(sb(s,CS)+((UINT32_C(0x432f70))&65535u));return; }
case UINT32_C(0x432eca): { /* test ax, 2 */ tick(s,UINT32_C(0x432eca),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,4,a,b,16); }
case UINT32_C(0x432ecd): { /* jne 0x432ed2 */ tick(s,UINT32_C(0x432ecd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432ed2))&65535u));return;} }
case UINT32_C(0x432ecf): { /* jmp 0x432f70 */ tick(s,UINT32_C(0x432ecf),3); s->ip=(sb(s,CS)+((UINT32_C(0x432f70))&65535u));return; }
case UINT32_C(0x432ed2): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x432ed2),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ed5): { /* mov dx, cx */ tick(s,UINT32_C(0x432ed5),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ed7): { /* mov ax, 0x4202 */ tick(s,UINT32_C(0x432ed7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4202)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432eda): { /* int 0x21 */ tick(s,UINT32_C(0x432eda),2); interrupt_guest(s,rd(s,UINT32_C(0x432edb),8));if(s->halted)return; }
case UINT32_C(0x432edc): { /* neg cx */ tick(s,UINT32_C(0x432edc),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ede): { /* lea dx, [bp - 1] */ tick(s,UINT32_C(0x432ede),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ee1): { /* mov ah, 0x3f */ tick(s,UINT32_C(0x432ee1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432ee3): { /* int 0x21 */ tick(s,UINT32_C(0x432ee3),2); interrupt_guest(s,rd(s,UINT32_C(0x432ee4),8));if(s->halted)return; }
case UINT32_C(0x432ee5): { /* or ax, ax */ tick(s,UINT32_C(0x432ee5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ee7): { /* je 0x432efe */ tick(s,UINT32_C(0x432ee7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432efe))&65535u));return;} }
case UINT32_C(0x432ee9): { /* cmp byte ptr [bp - 1], 0x1a */ tick(s,UINT32_C(0x432ee9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x432eed): { /* jne 0x432efe */ tick(s,UINT32_C(0x432eed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432efe))&65535u));return;} }
case UINT32_C(0x432eef): { /* neg cx */ tick(s,UINT32_C(0x432eef),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ef1): { /* mov dx, cx */ tick(s,UINT32_C(0x432ef1),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ef3): { /* mov ax, 0x4202 */ tick(s,UINT32_C(0x432ef3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4202)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ef6): { /* int 0x21 */ tick(s,UINT32_C(0x432ef6),2); interrupt_guest(s,rd(s,UINT32_C(0x432ef7),8));if(s->halted)return; }
case UINT32_C(0x432ef8): { /* xor cx, cx */ tick(s,UINT32_C(0x432ef8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432efa): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x432efa),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432efc): { /* int 0x21 */ tick(s,UINT32_C(0x432efc),2); interrupt_guest(s,rd(s,UINT32_C(0x432efd),8));if(s->halted)return; }
case UINT32_C(0x432efe): { /* xor cx, cx */ tick(s,UINT32_C(0x432efe),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f00): { /* mov dx, cx */ tick(s,UINT32_C(0x432f00),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f02): { /* mov ax, 0x4200 */ tick(s,UINT32_C(0x432f02),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f05): { /* int 0x21 */ tick(s,UINT32_C(0x432f05),2); interrupt_guest(s,rd(s,UINT32_C(0x432f06),8));if(s->halted)return; }
case UINT32_C(0x432f07): { /* jmp 0x432f70 */ if(rd(s,UINT32_C(0x432f07),16)==0x9090){record_tick(s,UINT32_C(0x432f07));record_tick(s,UINT32_C(0x432f08));s->ip=UINT32_C(0x432f09);return;}tick(s,UINT32_C(0x432f07),2); s->ip=(sb(s,CS)+((UINT32_C(0x432f70))&65535u));return; }
case UINT32_C(0x432f09): { /* mov byte ptr [bp - 3], 0 */ tick(s,UINT32_C(0x432f09),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x432f0d): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x432f0d),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f10): { /* call 0x432fb7 */ tick(s,UINT32_C(0x432f10),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432fb7))&65535u));push(s,UINT32_C(0x2f13),16);s->ip=target;return; }
case UINT32_C(0x432f13): { /* mov word ptr [bp + 0xa], cx */ tick(s,UINT32_C(0x432f13),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432f16): { /* test byte ptr [bp - 2], 0xff */ tick(s,UINT32_C(0x432f16),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x432f1a): { /* jne 0x432f23 */ tick(s,UINT32_C(0x432f1a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432f23))&65535u));return;} }
case UINT32_C(0x432f1c): { /* test word ptr [bp + 8], 2 */ tick(s,UINT32_C(0x432f1c),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,4,a,b,16); }
case UINT32_C(0x432f21): { /* jne 0x432f26 */ tick(s,UINT32_C(0x432f21),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432f26))&65535u));return;} }
case UINT32_C(0x432f23): { /* and cl, 0xfe */ tick(s,UINT32_C(0x432f23),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432f26): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x432f26),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f29): { /* mov ah, 0x3c */ tick(s,UINT32_C(0x432f29),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3c)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432f2b): { /* int 0x21 */ tick(s,UINT32_C(0x432f2b),2); interrupt_guest(s,rd(s,UINT32_C(0x432f2c),8));if(s->halted)return; }
case UINT32_C(0x432f2d): { /* jae 0x432f32 */ tick(s,UINT32_C(0x432f2d),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432f32))&65535u));return;} }
case UINT32_C(0x432f2f): { /* jmp 0x430811 */ tick(s,UINT32_C(0x432f2f),3); s->ip=(sb(s,CS)+((UINT32_C(0x430811))&65535u));return; }
case UINT32_C(0x432f32): { /* xchg bx, ax */ tick(s,UINT32_C(0x432f32),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f33): { /* test byte ptr [bp - 2], 0xff */ tick(s,UINT32_C(0x432f33),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x432f37): { /* jne 0x432f40 */ tick(s,UINT32_C(0x432f37),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432f40))&65535u));return;} }
case UINT32_C(0x432f39): { /* test word ptr [bp + 8], 2 */ tick(s,UINT32_C(0x432f39),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,4,a,b,16); }
case UINT32_C(0x432f3e): { /* jne 0x432f70 */ tick(s,UINT32_C(0x432f3e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432f70))&65535u));return;} }
case UINT32_C(0x432f40): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x432f40),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432f42): { /* int 0x21 */ tick(s,UINT32_C(0x432f42),2); interrupt_guest(s,rd(s,UINT32_C(0x432f43),8));if(s->halted)return; }
case UINT32_C(0x432f44): { /* mov al, byte ptr [bp + 8] */ tick(s,UINT32_C(0x432f44),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432f47): { /* and al, 3 */ tick(s,UINT32_C(0x432f47),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432f49): { /* or al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x432f49),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432f4c): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x432f4c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f4f): { /* mov ah, 0x3d */ tick(s,UINT32_C(0x432f4f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432f51): { /* int 0x21 */ tick(s,UINT32_C(0x432f51),2); interrupt_guest(s,rd(s,UINT32_C(0x432f52),8));if(s->halted)return; }
case UINT32_C(0x432f53): { /* jb 0x432f2f */ tick(s,UINT32_C(0x432f53),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432f2f))&65535u));return;} }
case UINT32_C(0x432f55): { /* xchg bx, ax */ tick(s,UINT32_C(0x432f55),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f56): { /* test byte ptr [bp - 3], 1 */ tick(s,UINT32_C(0x432f56),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x432f5a): { /* jne 0x432f70 */ tick(s,UINT32_C(0x432f5a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432f70))&65535u));return;} }
case UINT32_C(0x432f5c): { /* test word ptr [bp + 0xa], 1 */ tick(s,UINT32_C(0x432f5c),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,4,a,b,16); }
case UINT32_C(0x432f61): { /* je 0x432f70 */ tick(s,UINT32_C(0x432f61),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432f70))&65535u));return;} }
case UINT32_C(0x432f63): { /* or cl, 1 */ tick(s,UINT32_C(0x432f63),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432f66): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x432f66),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f69): { /* mov ax, 0x4301 */ tick(s,UINT32_C(0x432f69),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4301)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f6c): { /* int 0x21 */ tick(s,UINT32_C(0x432f6c),2); interrupt_guest(s,rd(s,UINT32_C(0x432f6d),8));if(s->halted)return; }
case UINT32_C(0x432f6e): { /* jb 0x432f2f */ tick(s,UINT32_C(0x432f6e),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432f2f))&65535u));return;} }
case UINT32_C(0x432f70): { /* test byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x432f70),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x432f74): { /* jne 0x432fb3 */ tick(s,UINT32_C(0x432f74),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432fb3))&65535u));return;} }
case UINT32_C(0x432f76): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x432f76),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f79): { /* mov ax, 0x4300 */ tick(s,UINT32_C(0x432f79),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4300)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f7c): { /* int 0x21 */ tick(s,UINT32_C(0x432f7c),2); interrupt_guest(s,rd(s,UINT32_C(0x432f7d),8));if(s->halted)return; }
case UINT32_C(0x432f7e): { /* mov ax, cx */ tick(s,UINT32_C(0x432f7e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f80): { /* xor cl, cl */ tick(s,UINT32_C(0x432f80),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432f82): { /* and ax, 1 */ tick(s,UINT32_C(0x432f82),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432f85): { /* je 0x432f89 */ tick(s,UINT32_C(0x432f85),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432f89))&65535u));return;} }
case UINT32_C(0x432f87): { /* mov cl, 0x10 */ tick(s,UINT32_C(0x432f87),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x10)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432f89): { /* test word ptr [bp + 8], 8 */ tick(s,UINT32_C(0x432f89),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,4,a,b,16); }
case UINT32_C(0x432f8e): { /* je 0x432f93 */ tick(s,UINT32_C(0x432f8e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432f93))&65535u));return;} }
case UINT32_C(0x432f90): { /* or cl, 0x20 */ tick(s,UINT32_C(0x432f90),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432f93): { /* cmp bx, word ptr [0x3fbb] */ tick(s,UINT32_C(0x432f93),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3fbb))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x432f97): { /* jb 0x432fa3 */ tick(s,UINT32_C(0x432f97),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432fa3))&65535u));return;} }
case UINT32_C(0x432f99): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x432f99),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x432f9b): { /* int 0x21 */ tick(s,UINT32_C(0x432f9b),2); interrupt_guest(s,rd(s,UINT32_C(0x432f9c),8));if(s->halted)return; }
case UINT32_C(0x432f9d): { /* mov ax, 0x1800 */ tick(s,UINT32_C(0x432f9d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1800)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fa0): { /* jmp 0x432e6a */ tick(s,UINT32_C(0x432fa0),3); s->ip=(sb(s,CS)+((UINT32_C(0x432e6a))&65535u));return; }
case UINT32_C(0x432fa3): { /* or cl, byte ptr [bp - 4] */ tick(s,UINT32_C(0x432fa3),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432fa6): { /* or cl, 1 */ tick(s,UINT32_C(0x432fa6),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432fa9): { /* mov byte ptr [bx + 0x3fbd], cl */ tick(s,UINT32_C(0x432fa9),4); wr(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x432fad): { /* mov ax, bx */ tick(s,UINT32_C(0x432fad),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432faf): { /* mov sp, bp */ tick(s,UINT32_C(0x432faf),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fb1): { /* pop bp */ tick(s,UINT32_C(0x432fb1),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fb2): { /* retf  */ tick(s,UINT32_C(0x432fb2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432fb3): { /* xor cl, cl */ tick(s,UINT32_C(0x432fb3),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432fb5): { /* jmp 0x432f93 */ if(rd(s,UINT32_C(0x432fb5),16)==0x9090){record_tick(s,UINT32_C(0x432fb5));record_tick(s,UINT32_C(0x432fb6));s->ip=UINT32_C(0x432fb7);return;}tick(s,UINT32_C(0x432fb5),2); s->ip=(sb(s,CS)+((UINT32_C(0x432f93))&65535u));return; }
case UINT32_C(0x432fb7): { /* mov ax, word ptr [0x3fb0] */ tick(s,UINT32_C(0x432fb7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3fb0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fba): { /* not ax */ tick(s,UINT32_C(0x432fba),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((~(((s->r[0] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fbc): { /* and ax, cx */ tick(s,UINT32_C(0x432fbc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fbe): { /* xor cx, cx */ tick(s,UINT32_C(0x432fbe),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fc0): { /* test al, 0x80 */ tick(s,UINT32_C(0x432fc0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x432fc2): { /* jne 0x432fc7 */ tick(s,UINT32_C(0x432fc2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432fc7))&65535u));return;} }
case UINT32_C(0x432fc4): { /* or cl, 1 */ tick(s,UINT32_C(0x432fc4),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432fc7): { /* ret  */ tick(s,UINT32_C(0x432fc7),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x432fc8): { /* inc cx */ tick(s,UINT32_C(0x432fc8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fc9): { /* and cl, 0xfe */ tick(s,UINT32_C(0x432fc9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432fcc): { /* push bx */ tick(s,UINT32_C(0x432fcc),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432fcd): { /* cld  */ tick(s,UINT32_C(0x432fcd),1); s->flags&=~DF; }
case UINT32_C(0x432fce): { /* mov si, word ptr [bx + 8] */ tick(s,UINT32_C(0x432fce),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fd1): { /* mov bx, word ptr [bx + 0xa] */ tick(s,UINT32_C(0x432fd1),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fd4): { /* xor di, di */ tick(s,UINT32_C(0x432fd4),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fd6): { /* jmp 0x432ffb */ if(rd(s,UINT32_C(0x432fd6),16)==0x9090){record_tick(s,UINT32_C(0x432fd6));record_tick(s,UINT32_C(0x432fd7));s->ip=UINT32_C(0x432fd8);return;}tick(s,UINT32_C(0x432fd6),2); s->ip=(sb(s,CS)+((UINT32_C(0x432ffb))&65535u));return; }
case UINT32_C(0x432fd8): { /* mov ax, bx */ tick(s,UINT32_C(0x432fd8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fda): { /* pop bx */ tick(s,UINT32_C(0x432fda),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fdb): { /* test al, 1 */ tick(s,UINT32_C(0x432fdb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x432fdd): { /* jne 0x433021 */ tick(s,UINT32_C(0x432fdd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x433021))&65535u));return;} }
case UINT32_C(0x432fdf): { /* push bx */ tick(s,UINT32_C(0x432fdf),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x432fe0): { /* mov si, word ptr [bx + 6] */ tick(s,UINT32_C(0x432fe0),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fe3): { /* mov bx, word ptr [bx + 8] */ tick(s,UINT32_C(0x432fe3),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fe6): { /* cmp bx, si */ tick(s,UINT32_C(0x432fe6),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x432fe8): { /* je 0x433020 */ tick(s,UINT32_C(0x432fe8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x433020))&65535u));return;} }
case UINT32_C(0x432fea): { /* dec bx */ tick(s,UINT32_C(0x432fea),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432feb): { /* xor di, di */ tick(s,UINT32_C(0x432feb),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432fed): { /* jmp 0x432ffb */ if(rd(s,UINT32_C(0x432fed),16)==0x9090){record_tick(s,UINT32_C(0x432fed));record_tick(s,UINT32_C(0x432fee));s->ip=UINT32_C(0x432fef);return;}tick(s,UINT32_C(0x432fed),2); s->ip=(sb(s,CS)+((UINT32_C(0x432ffb))&65535u));return; }
case UINT32_C(0x432fef): { /* nop  */ tick(s,UINT32_C(0x432fef),1);  }
case UINT32_C(0x432ff0): { /* lea dx, [si - 2] */ tick(s,UINT32_C(0x432ff0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ff3): { /* cmp dx, bx */ tick(s,UINT32_C(0x432ff3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x432ff5): { /* jae 0x432fd8 */ tick(s,UINT32_C(0x432ff5),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x432fd8))&65535u));return;} }
case UINT32_C(0x432ff7): { /* add si, ax */ tick(s,UINT32_C(0x432ff7),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x432ff9): { /* jb 0x43301e */ tick(s,UINT32_C(0x432ff9),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x43301e))&65535u));return;} }
case UINT32_C(0x432ffb): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x432ffb),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x432ffc): { /* test al, 1 */ tick(s,UINT32_C(0x432ffc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x432ffe): { /* je 0x432ff0 */ tick(s,UINT32_C(0x432ffe),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432ff0))&65535u));return;} }
s->ip=UINT32_C(0x433000);return;
default: fail(s,"untranslated instruction address"); }}
