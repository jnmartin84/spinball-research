static void page_431(CPU *s) { switch(s->ip) {
case UINT32_C(0x431000): { /* aaa  */ tick(s,UINT32_C(0x431000),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x431001): { /* je 0x431032 */ tick(s,UINT32_C(0x431001),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431032))&65535u));return;} }
case UINT32_C(0x431003): { /* sub word ptr [bx + 2], ax */ tick(s,UINT32_C(0x431003),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x431006): { /* sub dx, ax */ tick(s,UINT32_C(0x431006),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431008): { /* jmp 0x430fe3 */ if(rd(s,UINT32_C(0x431008),16)==0x9090){record_tick(s,UINT32_C(0x431008));record_tick(s,UINT32_C(0x431009));s->ip=UINT32_C(0x43100a);return;}tick(s,UINT32_C(0x431008),2); s->ip=(sb(s,CS)+((UINT32_C(0x430fe3))&65535u));return; }
case UINT32_C(0x43100a): { /* push es */ tick(s,UINT32_C(0x43100a),1); push(s,s->seg[0],16); }
case UINT32_C(0x43100b): { /* push bx */ tick(s,UINT32_C(0x43100b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43100c): { /* push dx */ tick(s,UINT32_C(0x43100c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43100d): { /* push bx */ tick(s,UINT32_C(0x43100d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43100e): { /* push cs */ tick(s,UINT32_C(0x43100e),1); push(s,s->seg[1],16); }
case UINT32_C(0x43100f): { /* call 0x431d6a */ tick(s,UINT32_C(0x43100f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431d6a))&65535u));push(s,UINT32_C(0x1012),16);s->ip=target;return; }
case UINT32_C(0x431012): { /* pop dx */ tick(s,UINT32_C(0x431012),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431013): { /* pop dx */ tick(s,UINT32_C(0x431013),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431014): { /* pop bx */ tick(s,UINT32_C(0x431014),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431015): { /* pop es */ tick(s,UINT32_C(0x431015),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x431016): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x431016),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x431019): { /* je 0x431023 */ tick(s,UINT32_C(0x431019),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431023))&65535u));return;} }
case UINT32_C(0x43101b): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x43101b),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x43101c): { /* cmp al, 0xa */ tick(s,UINT32_C(0x43101c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x43101e): { /* je 0x431037 */ tick(s,UINT32_C(0x43101e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431037))&65535u));return;} }
case UINT32_C(0x431020): { /* dec dx */ tick(s,UINT32_C(0x431020),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431021): { /* jmp 0x430fe3 */ if(rd(s,UINT32_C(0x431021),16)==0x9090){record_tick(s,UINT32_C(0x431021));record_tick(s,UINT32_C(0x431022));s->ip=UINT32_C(0x431023);return;}tick(s,UINT32_C(0x431021),2); s->ip=(sb(s,CS)+((UINT32_C(0x430fe3))&65535u));return; }
case UINT32_C(0x431023): { /* cmp di, word ptr [bp + 6] */ tick(s,UINT32_C(0x431023),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x431026): { /* je 0x43102e */ tick(s,UINT32_C(0x431026),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43102e))&65535u));return;} }
case UINT32_C(0x431028): { /* test byte ptr [bx + 6], 0x20 */ tick(s,UINT32_C(0x431028),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x43102c): { /* je 0x431037 */ tick(s,UINT32_C(0x43102c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431037))&65535u));return;} }
case UINT32_C(0x43102e): { /* xor ax, ax */ tick(s,UINT32_C(0x43102e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431030): { /* jmp 0x43103d */ if(rd(s,UINT32_C(0x431030),16)==0x9090){record_tick(s,UINT32_C(0x431030));record_tick(s,UINT32_C(0x431031));s->ip=UINT32_C(0x431032);return;}tick(s,UINT32_C(0x431030),2); s->ip=(sb(s,CS)+((UINT32_C(0x43103d))&65535u));return; }
case UINT32_C(0x431032): { /* sub ax, cx */ tick(s,UINT32_C(0x431032),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431034): { /* sub word ptr [bx + 2], ax */ tick(s,UINT32_C(0x431034),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x431037): { /* xor ax, ax */ tick(s,UINT32_C(0x431037),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431039): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x431039),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x43103a): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x43103a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43103d): { /* pop di */ tick(s,UINT32_C(0x43103d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43103e): { /* pop si */ tick(s,UINT32_C(0x43103e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43103f): { /* pop bp */ tick(s,UINT32_C(0x43103f),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431040): { /* retf  */ tick(s,UINT32_C(0x431040),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431041): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x431041),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x431044);return;
case UINT32_C(0x431042): { /* push bp */ tick(s,UINT32_C(0x431042),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431043): { /* mov bp, sp */ tick(s,UINT32_C(0x431043),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x431045);return;
case UINT32_C(0x431044): { /* in al, dx */ tick(s,UINT32_C(0x431044),1); fail(s,"unsupported in"); }
case UINT32_C(0x431045): { /* sub sp, 2 */ tick(s,UINT32_C(0x431045),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431048): { /* push di */ tick(s,UINT32_C(0x431048),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431049): { /* push si */ tick(s,UINT32_C(0x431049),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43104a): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x43104a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43104d): { /* nop  */ tick(s,UINT32_C(0x43104d),1);  }
case UINT32_C(0x43104e): { /* push cs */ tick(s,UINT32_C(0x43104e),1); push(s,s->seg[1],16); }
case UINT32_C(0x43104f): { /* call 0x430e7c */ tick(s,UINT32_C(0x43104f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430e7c))&65535u));push(s,UINT32_C(0x1052),16);s->ip=target;return; }
case UINT32_C(0x431052): { /* add sp, 2 */ tick(s,UINT32_C(0x431052),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431055): { /* mov di, ax */ tick(s,UINT32_C(0x431055),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431057): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x431057),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43105a): { /* call 0x431f58 */ tick(s,UINT32_C(0x43105a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431f58))&65535u));push(s,UINT32_C(0x105d),16);s->ip=target;return; }
case UINT32_C(0x43105d): { /* add sp, 2 */ tick(s,UINT32_C(0x43105d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431060): { /* mov si, ax */ tick(s,UINT32_C(0x431060),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431062): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x431062),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431065): { /* push di */ tick(s,UINT32_C(0x431065),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431066): { /* mov ax, 1 */ tick(s,UINT32_C(0x431066),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431069): { /* push ax */ tick(s,UINT32_C(0x431069),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43106a): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x43106a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43106d): { /* nop  */ tick(s,UINT32_C(0x43106d),1);  }
case UINT32_C(0x43106e): { /* push cs */ tick(s,UINT32_C(0x43106e),1); push(s,s->seg[1],16); }
case UINT32_C(0x43106f): { /* call 0x430a6a */ tick(s,UINT32_C(0x43106f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430a6a))&65535u));push(s,UINT32_C(0x1072),16);s->ip=target;return; }
case UINT32_C(0x431072): { /* add sp, 8 */ tick(s,UINT32_C(0x431072),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431075): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x431075),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431078): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x431078),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43107b): { /* push si */ tick(s,UINT32_C(0x43107b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43107c): { /* call 0x431fcb */ tick(s,UINT32_C(0x43107c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431fcb))&65535u));push(s,UINT32_C(0x107f),16);s->ip=target;return; }
case UINT32_C(0x43107f): { /* add sp, 4 */ tick(s,UINT32_C(0x43107f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431082): { /* cmp word ptr [bp - 2], di */ tick(s,UINT32_C(0x431082),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x431085): { /* jne 0x43108c */ tick(s,UINT32_C(0x431085),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43108c))&65535u));return;} }
case UINT32_C(0x431087): { /* sub ax, ax */ tick(s,UINT32_C(0x431087),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431089): { /* jmp 0x43108f */ if(rd(s,UINT32_C(0x431089),16)==0x9090){record_tick(s,UINT32_C(0x431089));record_tick(s,UINT32_C(0x43108a));s->ip=UINT32_C(0x43108b);return;}tick(s,UINT32_C(0x431089),2); s->ip=(sb(s,CS)+((UINT32_C(0x43108f))&65535u));return; }
case UINT32_C(0x43108b): { /* nop  */ tick(s,UINT32_C(0x43108b),1);  }
case UINT32_C(0x43108c): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x43108c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43108f): { /* pop si */ tick(s,UINT32_C(0x43108f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431090): { /* pop di */ tick(s,UINT32_C(0x431090),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431091): { /* mov sp, bp */ tick(s,UINT32_C(0x431091),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431093): { /* pop bp */ tick(s,UINT32_C(0x431093),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431094): { /* retf  */ tick(s,UINT32_C(0x431094),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431095): { /* nop  */ tick(s,UINT32_C(0x431095),1);  }
case UINT32_C(0x431096): { /* push bp */ tick(s,UINT32_C(0x431096),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431097): { /* mov bp, sp */ tick(s,UINT32_C(0x431097),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431099): { /* push si */ tick(s,UINT32_C(0x431099),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43109a): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x43109a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43109d): { /* test byte ptr [si + 6], 0x83 */ tick(s,UINT32_C(0x43109d),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x83),v=alu(s,4,a,b,8); }
case UINT32_C(0x4310a1): { /* je 0x4310af */ tick(s,UINT32_C(0x4310a1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4310af))&65535u));return;} }
case UINT32_C(0x4310a3): { /* cmp word ptr [bp + 0xc], 2 */ tick(s,UINT32_C(0x4310a3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x4310a7): { /* jg 0x4310af */ tick(s,UINT32_C(0x4310a7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4310af))&65535u));return;} }
case UINT32_C(0x4310a9): { /* cmp word ptr [bp + 0xc], 0 */ tick(s,UINT32_C(0x4310a9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4310ad): { /* jge 0x4310b8 */ tick(s,UINT32_C(0x4310ad),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4310b8))&65535u));return;} }
case UINT32_C(0x4310af): { /* mov word ptr [0x3fae], 0x16 */ tick(s,UINT32_C(0x4310af),6); wr(s,(sb(s,3)+((UINT32_C(0x3fae))&65535u)),UINT32_C(0x16),16); }
case UINT32_C(0x4310b5): { /* jmp 0x431109 */ if(rd(s,UINT32_C(0x4310b5),16)==0x9090){record_tick(s,UINT32_C(0x4310b5));record_tick(s,UINT32_C(0x4310b6));s->ip=UINT32_C(0x4310b7);return;}tick(s,UINT32_C(0x4310b5),2); s->ip=(sb(s,CS)+((UINT32_C(0x431109))&65535u));return; }
case UINT32_C(0x4310b7): { /* nop  */ tick(s,UINT32_C(0x4310b7),1);  }
case UINT32_C(0x4310b8): { /* and byte ptr [si + 6], 0xef */ tick(s,UINT32_C(0x4310b8),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xef),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4310bc): { /* cmp word ptr [bp + 0xc], 1 */ tick(s,UINT32_C(0x4310bc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x4310c0): { /* jne 0x4310d6 */ tick(s,UINT32_C(0x4310c0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4310d6))&65535u));return;} }
case UINT32_C(0x4310c2): { /* push si */ tick(s,UINT32_C(0x4310c2),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4310c3): { /* nop  */ tick(s,UINT32_C(0x4310c3),1);  }
case UINT32_C(0x4310c4): { /* push cs */ tick(s,UINT32_C(0x4310c4),1); push(s,s->seg[1],16); }
case UINT32_C(0x4310c5): { /* call 0x431116 */ tick(s,UINT32_C(0x4310c5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431116))&65535u));push(s,UINT32_C(0x10c8),16);s->ip=target;return; }
case UINT32_C(0x4310c8): { /* add sp, 2 */ tick(s,UINT32_C(0x4310c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4310cb): { /* add word ptr [bp + 8], ax */ tick(s,UINT32_C(0x4310cb),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4310ce): { /* adc word ptr [bp + 0xa], dx */ tick(s,UINT32_C(0x4310ce),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4310d1): { /* mov word ptr [bp + 0xc], 0 */ tick(s,UINT32_C(0x4310d1),5); wr(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4310d6): { /* push si */ tick(s,UINT32_C(0x4310d6),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4310d7): { /* nop  */ tick(s,UINT32_C(0x4310d7),1);  }
case UINT32_C(0x4310d8): { /* push cs */ tick(s,UINT32_C(0x4310d8),1); push(s,s->seg[1],16); }
case UINT32_C(0x4310d9): { /* call 0x43200a */ tick(s,UINT32_C(0x4310d9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43200a))&65535u));push(s,UINT32_C(0x10dc),16);s->ip=target;return; }
case UINT32_C(0x4310dc): { /* add sp, 2 */ tick(s,UINT32_C(0x4310dc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4310df): { /* test byte ptr [si + 6], 0x80 */ tick(s,UINT32_C(0x4310df),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4310e3): { /* je 0x4310e9 */ tick(s,UINT32_C(0x4310e3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4310e9))&65535u));return;} }
case UINT32_C(0x4310e5): { /* and byte ptr [si + 6], 0xfc */ tick(s,UINT32_C(0x4310e5),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4310e9): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4310e9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4310ec): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4310ec),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4310ef): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4310ef),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4310f2): { /* mov al, byte ptr [si + 7] */ tick(s,UINT32_C(0x4310f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4310f5): { /* sub ah, ah */ tick(s,UINT32_C(0x4310f5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4310f7): { /* push ax */ tick(s,UINT32_C(0x4310f7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4310f8): { /* nop  */ tick(s,UINT32_C(0x4310f8),1);  }
case UINT32_C(0x4310f9): { /* push cs */ tick(s,UINT32_C(0x4310f9),1); push(s,s->seg[1],16); }
case UINT32_C(0x4310fa): { /* call 0x43260e */ tick(s,UINT32_C(0x4310fa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43260e))&65535u));push(s,UINT32_C(0x10fd),16);s->ip=target;return; }
case UINT32_C(0x4310fd): { /* add sp, 8 */ tick(s,UINT32_C(0x4310fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431100): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x431100),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x431103): { /* jne 0x43110e */ tick(s,UINT32_C(0x431103),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43110e))&65535u));return;} }
case UINT32_C(0x431105): { /* cmp dx, ax */ tick(s,UINT32_C(0x431105),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x431107): { /* jne 0x43110e */ tick(s,UINT32_C(0x431107),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43110e))&65535u));return;} }
case UINT32_C(0x431109): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x431109),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43110c): { /* jmp 0x431110 */ if(rd(s,UINT32_C(0x43110c),16)==0x9090){record_tick(s,UINT32_C(0x43110c));record_tick(s,UINT32_C(0x43110d));s->ip=UINT32_C(0x43110e);return;}tick(s,UINT32_C(0x43110c),2); s->ip=(sb(s,CS)+((UINT32_C(0x431110))&65535u));return; }
case UINT32_C(0x43110e): { /* sub ax, ax */ tick(s,UINT32_C(0x43110e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431110): { /* pop si */ tick(s,UINT32_C(0x431110),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431111): { /* mov sp, bp */ tick(s,UINT32_C(0x431111),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431113): { /* pop bp */ tick(s,UINT32_C(0x431113),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431114): { /* retf  */ tick(s,UINT32_C(0x431114),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431115): { /* nop  */ tick(s,UINT32_C(0x431115),1);  }
case UINT32_C(0x431116): { /* push bp */ tick(s,UINT32_C(0x431116),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431117): { /* mov bp, sp */ tick(s,UINT32_C(0x431117),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431119): { /* sub sp, 0xe */ tick(s,UINT32_C(0x431119),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43111c): { /* push di */ tick(s,UINT32_C(0x43111c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43111d): { /* push si */ tick(s,UINT32_C(0x43111d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43111e): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x43111e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431121): { /* mov ax, si */ tick(s,UINT32_C(0x431121),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431123): { /* sub ax, 0x4004 */ tick(s,UINT32_C(0x431123),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4004),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431126): { /* add ax, 0x40a4 */ tick(s,UINT32_C(0x431126),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40a4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431129): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x431129),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43112c): { /* mov al, byte ptr [si + 7] */ tick(s,UINT32_C(0x43112c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43112f): { /* sub ah, ah */ tick(s,UINT32_C(0x43112f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x431131): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x431131),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431134): { /* cmp word ptr [si + 2], 0 */ tick(s,UINT32_C(0x431134),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x431138): { /* jge 0x43113f */ tick(s,UINT32_C(0x431138),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x43113f))&65535u));return;} }
case UINT32_C(0x43113a): { /* mov word ptr [si + 2], 0 */ tick(s,UINT32_C(0x43113a),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x43113f): { /* mov ax, 1 */ tick(s,UINT32_C(0x43113f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431142): { /* push ax */ tick(s,UINT32_C(0x431142),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431143): { /* sub ax, ax */ tick(s,UINT32_C(0x431143),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431145): { /* push ax */ tick(s,UINT32_C(0x431145),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431146): { /* push ax */ tick(s,UINT32_C(0x431146),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431147): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x431147),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43114a): { /* nop  */ tick(s,UINT32_C(0x43114a),1);  }
case UINT32_C(0x43114b): { /* push cs */ tick(s,UINT32_C(0x43114b),1); push(s,s->seg[1],16); }
case UINT32_C(0x43114c): { /* call 0x43260e */ tick(s,UINT32_C(0x43114c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43260e))&65535u));push(s,UINT32_C(0x114f),16);s->ip=target;return; }
case UINT32_C(0x43114f): { /* add sp, 8 */ tick(s,UINT32_C(0x43114f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431152): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x431152),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431155): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x431155),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431158): { /* or dx, dx */ tick(s,UINT32_C(0x431158),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43115a): { /* jge 0x431164 */ tick(s,UINT32_C(0x43115a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x431164))&65535u));return;} }
case UINT32_C(0x43115c): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x43115c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43115f): { /* cdq  */ tick(s,UINT32_C(0x43115f),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431160): { /* jmp 0x431286 */ tick(s,UINT32_C(0x431160),3); s->ip=(sb(s,CS)+((UINT32_C(0x431286))&65535u));return; }
case UINT32_C(0x431163): { /* nop  */ tick(s,UINT32_C(0x431163),1);  }
case UINT32_C(0x431164): { /* test byte ptr [si + 6], 8 */ tick(s,UINT32_C(0x431164),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x431168): { /* jne 0x431188 */ tick(s,UINT32_C(0x431168),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431188))&65535u));return;} }
case UINT32_C(0x43116a): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x43116a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43116d): { /* test byte ptr [bx], 1 */ tick(s,UINT32_C(0x43116d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x431170): { /* jne 0x431188 */ tick(s,UINT32_C(0x431170),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431188))&65535u));return;} }
case UINT32_C(0x431172): { /* mov ax, word ptr [si + 2] */ tick(s,UINT32_C(0x431172),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431175): { /* cdq  */ tick(s,UINT32_C(0x431175),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431176): { /* mov cx, ax */ tick(s,UINT32_C(0x431176),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431178): { /* mov bx, dx */ tick(s,UINT32_C(0x431178),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43117a): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x43117a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43117d): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x43117d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431180): { /* sub ax, cx */ tick(s,UINT32_C(0x431180),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431182): { /* sbb dx, bx */ tick(s,UINT32_C(0x431182),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431184): { /* jmp 0x431286 */ tick(s,UINT32_C(0x431184),3); s->ip=(sb(s,CS)+((UINT32_C(0x431286))&65535u));return; }
case UINT32_C(0x431187): { /* nop  */ tick(s,UINT32_C(0x431187),1);  }
case UINT32_C(0x431188): { /* mov ax, word ptr [si] */ tick(s,UINT32_C(0x431188),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43118a): { /* sub ax, word ptr [si + 4] */ tick(s,UINT32_C(0x43118a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43118d): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x43118d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431190): { /* test byte ptr [si + 6], 3 */ tick(s,UINT32_C(0x431190),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x431194): { /* je 0x4311c4 */ tick(s,UINT32_C(0x431194),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4311c4))&65535u));return;} }
case UINT32_C(0x431196): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x431196),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431199): { /* test byte ptr [bx + 0x3fbd], 0x80 */ tick(s,UINT32_C(0x431199),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x43119e): { /* je 0x4311b3 */ tick(s,UINT32_C(0x43119e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4311b3))&65535u));return;} }
case UINT32_C(0x4311a0): { /* mov di, word ptr [si + 4] */ tick(s,UINT32_C(0x4311a0),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4311a3): { /* jmp 0x4311af */ if(rd(s,UINT32_C(0x4311a3),16)==0x9090){record_tick(s,UINT32_C(0x4311a3));record_tick(s,UINT32_C(0x4311a4));s->ip=UINT32_C(0x4311a5);return;}tick(s,UINT32_C(0x4311a3),2); s->ip=(sb(s,CS)+((UINT32_C(0x4311af))&65535u));return; }
case UINT32_C(0x4311a5): { /* nop  */ tick(s,UINT32_C(0x4311a5),1);  }
case UINT32_C(0x4311a6): { /* cmp byte ptr [di], 0xa */ tick(s,UINT32_C(0x4311a6),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4311a9): { /* jne 0x4311ae */ tick(s,UINT32_C(0x4311a9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4311ae))&65535u));return;} }
case UINT32_C(0x4311ab): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x4311ab),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4311ae): { /* inc di */ tick(s,UINT32_C(0x4311ae),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4311af): { /* cmp word ptr [si], di */ tick(s,UINT32_C(0x4311af),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4311b1): { /* ja 0x4311a6 */ tick(s,UINT32_C(0x4311b1),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4311a6))&65535u));return;} }
case UINT32_C(0x4311b3): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x4311b3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4311b6): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4311b6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4311b9): { /* jne 0x4311d2 */ tick(s,UINT32_C(0x4311b9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4311d2))&65535u));return;} }
case UINT32_C(0x4311bb): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x4311bb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4311be): { /* sub dx, dx */ tick(s,UINT32_C(0x4311be),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4311c0): { /* jmp 0x431286 */ tick(s,UINT32_C(0x4311c0),3); s->ip=(sb(s,CS)+((UINT32_C(0x431286))&65535u));return; }
case UINT32_C(0x4311c3): { /* nop  */ tick(s,UINT32_C(0x4311c3),1);  }
case UINT32_C(0x4311c4): { /* test byte ptr [si + 6], 0x80 */ tick(s,UINT32_C(0x4311c4),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4311c8): { /* jne 0x4311b3 */ tick(s,UINT32_C(0x4311c8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4311b3))&65535u));return;} }
case UINT32_C(0x4311ca): { /* mov word ptr [0x3fae], 0x16 */ tick(s,UINT32_C(0x4311ca),6); wr(s,(sb(s,3)+((UINT32_C(0x3fae))&65535u)),UINT32_C(0x16),16); }
case UINT32_C(0x4311d0): { /* jmp 0x43115c */ if(rd(s,UINT32_C(0x4311d0),16)==0x9090){record_tick(s,UINT32_C(0x4311d0));record_tick(s,UINT32_C(0x4311d1));s->ip=UINT32_C(0x4311d2);return;}tick(s,UINT32_C(0x4311d0),2); s->ip=(sb(s,CS)+((UINT32_C(0x43115c))&65535u));return; }
case UINT32_C(0x4311d2): { /* test byte ptr [si + 6], 1 */ tick(s,UINT32_C(0x4311d2),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x4311d6): { /* jne 0x4311db */ tick(s,UINT32_C(0x4311d6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4311db))&65535u));return;} }
case UINT32_C(0x4311d8): { /* jmp 0x43127a */ tick(s,UINT32_C(0x4311d8),3); s->ip=(sb(s,CS)+((UINT32_C(0x43127a))&65535u));return; }
case UINT32_C(0x4311db): { /* cmp word ptr [si + 2], 0 */ tick(s,UINT32_C(0x4311db),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4311df): { /* jne 0x4311ea */ tick(s,UINT32_C(0x4311df),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4311ea))&65535u));return;} }
case UINT32_C(0x4311e1): { /* mov word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x4311e1),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4311e6): { /* jmp 0x43127a */ tick(s,UINT32_C(0x4311e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x43127a))&65535u));return; }
case UINT32_C(0x4311e9): { /* nop  */ tick(s,UINT32_C(0x4311e9),1);  }
case UINT32_C(0x4311ea): { /* mov ax, word ptr [si] */ tick(s,UINT32_C(0x4311ea),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4311ec): { /* sub ax, word ptr [si + 4] */ tick(s,UINT32_C(0x4311ec),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4311ef): { /* add ax, word ptr [si + 2] */ tick(s,UINT32_C(0x4311ef),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4311f2): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x4311f2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4311f5): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4311f5),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4311f8): { /* test byte ptr [bx + 0x3fbd], 0x80 */ tick(s,UINT32_C(0x4311f8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x4311fd): { /* je 0x43126f */ tick(s,UINT32_C(0x4311fd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43126f))&65535u));return;} }
case UINT32_C(0x4311ff): { /* mov cx, 2 */ tick(s,UINT32_C(0x4311ff),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431202): { /* push cx */ tick(s,UINT32_C(0x431202),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431203): { /* sub cx, cx */ tick(s,UINT32_C(0x431203),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431205): { /* push cx */ tick(s,UINT32_C(0x431205),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431206): { /* push cx */ tick(s,UINT32_C(0x431206),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431207): { /* push bx */ tick(s,UINT32_C(0x431207),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431208): { /* nop  */ tick(s,UINT32_C(0x431208),1);  }
case UINT32_C(0x431209): { /* push cs */ tick(s,UINT32_C(0x431209),1); push(s,s->seg[1],16); }
case UINT32_C(0x43120a): { /* call 0x43260e */ tick(s,UINT32_C(0x43120a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43260e))&65535u));push(s,UINT32_C(0x120d),16);s->ip=target;return; }
case UINT32_C(0x43120d): { /* add sp, 8 */ tick(s,UINT32_C(0x43120d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431210): { /* cmp ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x431210),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x431213): { /* jne 0x431244 */ tick(s,UINT32_C(0x431213),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431244))&65535u));return;} }
case UINT32_C(0x431215): { /* cmp dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x431215),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x431218): { /* jne 0x431244 */ tick(s,UINT32_C(0x431218),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431244))&65535u));return;} }
case UINT32_C(0x43121a): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x43121a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43121d): { /* add ax, word ptr [si + 4] */ tick(s,UINT32_C(0x43121d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431220): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x431220),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431223): { /* mov di, word ptr [si + 4] */ tick(s,UINT32_C(0x431223),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431226): { /* jmp 0x431231 */ if(rd(s,UINT32_C(0x431226),16)==0x9090){record_tick(s,UINT32_C(0x431226));record_tick(s,UINT32_C(0x431227));s->ip=UINT32_C(0x431228);return;}tick(s,UINT32_C(0x431226),2); s->ip=(sb(s,CS)+((UINT32_C(0x431231))&65535u));return; }
case UINT32_C(0x431228): { /* cmp byte ptr [di], 0xa */ tick(s,UINT32_C(0x431228),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x43122b): { /* jne 0x431230 */ tick(s,UINT32_C(0x43122b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431230))&65535u));return;} }
case UINT32_C(0x43122d): { /* inc word ptr [bp - 0xc] */ tick(s,UINT32_C(0x43122d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x431230): { /* inc di */ tick(s,UINT32_C(0x431230),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431231): { /* cmp word ptr [bp - 6], di */ tick(s,UINT32_C(0x431231),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x431234): { /* ja 0x431228 */ tick(s,UINT32_C(0x431234),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x431228))&65535u));return;} }
case UINT32_C(0x431236): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x431236),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431239): { /* test byte ptr [bx], 0x20 */ tick(s,UINT32_C(0x431239),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x43123c): { /* je 0x43126f */ tick(s,UINT32_C(0x43123c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43126f))&65535u));return;} }
case UINT32_C(0x43123e): { /* inc word ptr [bp - 0xc] */ tick(s,UINT32_C(0x43123e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x431241): { /* jmp 0x43126f */ if(rd(s,UINT32_C(0x431241),16)==0x9090){record_tick(s,UINT32_C(0x431241));record_tick(s,UINT32_C(0x431242));s->ip=UINT32_C(0x431243);return;}tick(s,UINT32_C(0x431241),2); s->ip=(sb(s,CS)+((UINT32_C(0x43126f))&65535u));return; }
case UINT32_C(0x431243): { /* nop  */ tick(s,UINT32_C(0x431243),1);  }
case UINT32_C(0x431244): { /* sub ax, ax */ tick(s,UINT32_C(0x431244),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431246): { /* push ax */ tick(s,UINT32_C(0x431246),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431247): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x431247),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43124a): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x43124a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43124d): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x43124d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431250): { /* nop  */ tick(s,UINT32_C(0x431250),1);  }
case UINT32_C(0x431251): { /* push cs */ tick(s,UINT32_C(0x431251),1); push(s,s->seg[1],16); }
case UINT32_C(0x431252): { /* call 0x43260e */ tick(s,UINT32_C(0x431252),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43260e))&65535u));push(s,UINT32_C(0x1255),16);s->ip=target;return; }
case UINT32_C(0x431255): { /* add sp, 8 */ tick(s,UINT32_C(0x431255),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431258): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x431258),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43125b): { /* mov ax, word ptr [bx + 2] */ tick(s,UINT32_C(0x43125b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43125e): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x43125e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431261): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x431261),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431264): { /* test byte ptr [bx + 0x3fbd], 4 */ tick(s,UINT32_C(0x431264),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x431269): { /* je 0x43126f */ tick(s,UINT32_C(0x431269),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43126f))&65535u));return;} }
case UINT32_C(0x43126b): { /* inc ax */ tick(s,UINT32_C(0x43126b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43126c): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x43126c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43126f): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x43126f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431272): { /* sub dx, dx */ tick(s,UINT32_C(0x431272),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431274): { /* sub word ptr [bp - 4], ax */ tick(s,UINT32_C(0x431274),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x431277): { /* sbb word ptr [bp - 2], dx */ tick(s,UINT32_C(0x431277),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x43127a): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x43127a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43127d): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x43127d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431280): { /* add ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x431280),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431283): { /* adc dx, 0 */ tick(s,UINT32_C(0x431283),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431286): { /* pop si */ tick(s,UINT32_C(0x431286),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431287): { /* pop di */ tick(s,UINT32_C(0x431287),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431288): { /* mov sp, bp */ tick(s,UINT32_C(0x431288),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43128a): { /* pop bp */ tick(s,UINT32_C(0x43128a),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43128b): { /* retf  */ tick(s,UINT32_C(0x43128b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43128c): { /* push bp */ tick(s,UINT32_C(0x43128c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43128d): { /* mov bp, sp */ tick(s,UINT32_C(0x43128d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43128f): { /* sub sp, 6 */ tick(s,UINT32_C(0x43128f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431292): { /* push di */ tick(s,UINT32_C(0x431292),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431293): { /* push si */ tick(s,UINT32_C(0x431293),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431294): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x431294),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431297): { /* nop  */ tick(s,UINT32_C(0x431297),1);  }
case UINT32_C(0x431298): { /* push cs */ tick(s,UINT32_C(0x431298),1); push(s,s->seg[1],16); }
case UINT32_C(0x431299): { /* call 0x430e7c */ tick(s,UINT32_C(0x431299),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430e7c))&65535u));push(s,UINT32_C(0x129c),16);s->ip=target;return; }
case UINT32_C(0x43129c): { /* add sp, 2 */ tick(s,UINT32_C(0x43129c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43129f): { /* mov di, ax */ tick(s,UINT32_C(0x43129f),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4312a1): { /* mov si, 0x400c */ tick(s,UINT32_C(0x4312a1),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x400c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4312a4): { /* push si */ tick(s,UINT32_C(0x4312a4),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4312a5): { /* call 0x431f58 */ tick(s,UINT32_C(0x4312a5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431f58))&65535u));push(s,UINT32_C(0x12a8),16);s->ip=target;return; }
case UINT32_C(0x4312a8): { /* add sp, 2 */ tick(s,UINT32_C(0x4312a8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4312ab): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4312ab),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4312ae): { /* mov ax, 0x400c */ tick(s,UINT32_C(0x4312ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x400c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4312b1): { /* push ax */ tick(s,UINT32_C(0x4312b1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4312b2): { /* push di */ tick(s,UINT32_C(0x4312b2),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4312b3): { /* mov cx, 1 */ tick(s,UINT32_C(0x4312b3),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4312b6): { /* push cx */ tick(s,UINT32_C(0x4312b6),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4312b7): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4312b7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4312ba): { /* nop  */ tick(s,UINT32_C(0x4312ba),1);  }
case UINT32_C(0x4312bb): { /* push cs */ tick(s,UINT32_C(0x4312bb),1); push(s,s->seg[1],16); }
case UINT32_C(0x4312bc): { /* call 0x430a6a */ tick(s,UINT32_C(0x4312bc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430a6a))&65535u));push(s,UINT32_C(0x12bf),16);s->ip=target;return; }
case UINT32_C(0x4312bf): { /* add sp, 8 */ tick(s,UINT32_C(0x4312bf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4312c2): { /* cmp ax, di */ tick(s,UINT32_C(0x4312c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4312c4): { /* jne 0x4312ee */ tick(s,UINT32_C(0x4312c4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4312ee))&65535u));return;} }
case UINT32_C(0x4312c6): { /* dec word ptr [0x400e] */ tick(s,UINT32_C(0x4312c6),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x400e))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x400e))&65535u)),v,16); }
case UINT32_C(0x4312ca): { /* js 0x4312da */ tick(s,UINT32_C(0x4312ca),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x4312da))&65535u));return;} }
case UINT32_C(0x4312cc): { /* mov bx, word ptr [0x400c] */ tick(s,UINT32_C(0x4312cc),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x400c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4312d0): { /* inc word ptr [0x400c] */ tick(s,UINT32_C(0x4312d0),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x400c))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x400c))&65535u)),v,16); }
case UINT32_C(0x4312d4): { /* mov byte ptr [bx], 0xa */ tick(s,UINT32_C(0x4312d4),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x4312d7): { /* jmp 0x4312e7 */ if(rd(s,UINT32_C(0x4312d7),16)==0x9090){record_tick(s,UINT32_C(0x4312d7));record_tick(s,UINT32_C(0x4312d8));s->ip=UINT32_C(0x4312d9);return;}tick(s,UINT32_C(0x4312d7),2); s->ip=(sb(s,CS)+((UINT32_C(0x4312e7))&65535u));return; }
case UINT32_C(0x4312d9): { /* nop  */ tick(s,UINT32_C(0x4312d9),1);  }
case UINT32_C(0x4312da): { /* push si */ tick(s,UINT32_C(0x4312da),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4312db): { /* mov ax, 0xa */ tick(s,UINT32_C(0x4312db),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4312de): { /* push ax */ tick(s,UINT32_C(0x4312de),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4312df): { /* nop  */ tick(s,UINT32_C(0x4312df),1);  }
case UINT32_C(0x4312e0): { /* push cs */ tick(s,UINT32_C(0x4312e0),1); push(s,s->seg[1],16); }
case UINT32_C(0x4312e1): { /* call 0x430bae */ tick(s,UINT32_C(0x4312e1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430bae))&65535u));push(s,UINT32_C(0x12e4),16);s->ip=target;return; }
case UINT32_C(0x4312e4): { /* add sp, 4 */ tick(s,UINT32_C(0x4312e4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4312e7): { /* mov word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x4312e7),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4312ec): { /* jmp 0x4312f3 */ if(rd(s,UINT32_C(0x4312ec),16)==0x9090){record_tick(s,UINT32_C(0x4312ec));record_tick(s,UINT32_C(0x4312ed));s->ip=UINT32_C(0x4312ee);return;}tick(s,UINT32_C(0x4312ec),2); s->ip=(sb(s,CS)+((UINT32_C(0x4312f3))&65535u));return; }
case UINT32_C(0x4312ee): { /* mov word ptr [bp - 6], 0xffff */ tick(s,UINT32_C(0x4312ee),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x4312f3): { /* push si */ tick(s,UINT32_C(0x4312f3),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4312f4): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x4312f4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4312f7): { /* call 0x431fcb */ tick(s,UINT32_C(0x4312f7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431fcb))&65535u));push(s,UINT32_C(0x12fa),16);s->ip=target;return; }
case UINT32_C(0x4312fa): { /* add sp, 4 */ tick(s,UINT32_C(0x4312fa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4312fd): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x4312fd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431300): { /* pop si */ tick(s,UINT32_C(0x431300),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431301): { /* pop di */ tick(s,UINT32_C(0x431301),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431302): { /* mov sp, bp */ tick(s,UINT32_C(0x431302),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431304): { /* pop bp */ tick(s,UINT32_C(0x431304),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431305): { /* retf  */ tick(s,UINT32_C(0x431305),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431306): { /* push bp */ tick(s,UINT32_C(0x431306),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431307): { /* mov bp, sp */ tick(s,UINT32_C(0x431307),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431309): { /* push di */ tick(s,UINT32_C(0x431309),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43130a): { /* push si */ tick(s,UINT32_C(0x43130a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43130b): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x43130b),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43130e): { /* mov al, byte ptr [si + 7] */ tick(s,UINT32_C(0x43130e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431311): { /* sub ah, ah */ tick(s,UINT32_C(0x431311),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x431313): { /* mov di, ax */ tick(s,UINT32_C(0x431313),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431315): { /* push si */ tick(s,UINT32_C(0x431315),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431316): { /* nop  */ tick(s,UINT32_C(0x431316),1);  }
case UINT32_C(0x431317): { /* push cs */ tick(s,UINT32_C(0x431317),1); push(s,s->seg[1],16); }
case UINT32_C(0x431318): { /* call 0x43200a */ tick(s,UINT32_C(0x431318),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43200a))&65535u));push(s,UINT32_C(0x131b),16);s->ip=target;return; }
case UINT32_C(0x43131b): { /* add sp, 2 */ tick(s,UINT32_C(0x43131b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43131e): { /* and byte ptr [di + 0x3fbd], 0xfd */ tick(s,UINT32_C(0x43131e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfd),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x431323): { /* and byte ptr [si + 6], 0xcf */ tick(s,UINT32_C(0x431323),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xcf),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x431327): { /* test byte ptr [si + 6], 0x80 */ tick(s,UINT32_C(0x431327),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x43132b): { /* je 0x431335 */ tick(s,UINT32_C(0x43132b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431335))&65535u));return;} }
case UINT32_C(0x43132d): { /* mov al, byte ptr [si + 6] */ tick(s,UINT32_C(0x43132d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431330): { /* and al, 0xfc */ tick(s,UINT32_C(0x431330),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431332): { /* mov byte ptr [si + 6], al */ tick(s,UINT32_C(0x431332),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x431335): { /* sub ax, ax */ tick(s,UINT32_C(0x431335),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431337): { /* push ax */ tick(s,UINT32_C(0x431337),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431338): { /* push ax */ tick(s,UINT32_C(0x431338),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431339): { /* push ax */ tick(s,UINT32_C(0x431339),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43133a): { /* push di */ tick(s,UINT32_C(0x43133a),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43133b): { /* nop  */ tick(s,UINT32_C(0x43133b),1);  }
case UINT32_C(0x43133c): { /* push cs */ tick(s,UINT32_C(0x43133c),1); push(s,s->seg[1],16); }
case UINT32_C(0x43133d): { /* call 0x43260e */ tick(s,UINT32_C(0x43133d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43260e))&65535u));push(s,UINT32_C(0x1340),16);s->ip=target;return; }
case UINT32_C(0x431340): { /* add sp, 8 */ tick(s,UINT32_C(0x431340),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431343): { /* pop si */ tick(s,UINT32_C(0x431343),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431344): { /* pop di */ tick(s,UINT32_C(0x431344),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431345): { /* mov sp, bp */ tick(s,UINT32_C(0x431345),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431347): { /* pop bp */ tick(s,UINT32_C(0x431347),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431348): { /* retf  */ tick(s,UINT32_C(0x431348),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431349): { /* nop  */ tick(s,UINT32_C(0x431349),1);  }
case UINT32_C(0x43134a): { /* push bp */ tick(s,UINT32_C(0x43134a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43134b): { /* mov bp, sp */ tick(s,UINT32_C(0x43134b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43134d): { /* sub sp, 2 */ tick(s,UINT32_C(0x43134d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431350): { /* push di */ tick(s,UINT32_C(0x431350),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431351): { /* push si */ tick(s,UINT32_C(0x431351),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431352): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x431352),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x431357): { /* cmp word ptr [bp + 0xa], 4 */ tick(s,UINT32_C(0x431357),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x43135b): { /* je 0x43137c */ tick(s,UINT32_C(0x43135b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43137c))&65535u));return;} }
case UINT32_C(0x43135d): { /* cmp word ptr [bp + 0xc], 0 */ tick(s,UINT32_C(0x43135d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x431361): { /* je 0x431376 */ tick(s,UINT32_C(0x431361),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431376))&65535u));return;} }
case UINT32_C(0x431363): { /* cmp word ptr [bp + 0xc], 0x7fff */ tick(s,UINT32_C(0x431363),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x431368): { /* ja 0x431376 */ tick(s,UINT32_C(0x431368),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x431376))&65535u));return;} }
case UINT32_C(0x43136a): { /* cmp word ptr [bp + 0xa], 0 */ tick(s,UINT32_C(0x43136a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x43136e): { /* je 0x43137c */ tick(s,UINT32_C(0x43136e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43137c))&65535u));return;} }
case UINT32_C(0x431370): { /* cmp word ptr [bp + 0xa], 0x40 */ tick(s,UINT32_C(0x431370),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x40),v=alu(s,2,a,b,16); }
case UINT32_C(0x431374): { /* je 0x43137c */ tick(s,UINT32_C(0x431374),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43137c))&65535u));return;} }
case UINT32_C(0x431376): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x431376),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431379): { /* jmp 0x431403 */ tick(s,UINT32_C(0x431379),3); s->ip=(sb(s,CS)+((UINT32_C(0x431403))&65535u));return; }
case UINT32_C(0x43137c): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x43137c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43137f): { /* mov di, si */ tick(s,UINT32_C(0x43137f),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431381): { /* sub di, 0x4004 */ tick(s,UINT32_C(0x431381),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4004),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431385): { /* add di, 0x40a4 */ tick(s,UINT32_C(0x431385),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40a4),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431389): { /* push si */ tick(s,UINT32_C(0x431389),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43138a): { /* nop  */ tick(s,UINT32_C(0x43138a),1);  }
case UINT32_C(0x43138b): { /* push cs */ tick(s,UINT32_C(0x43138b),1); push(s,s->seg[1],16); }
case UINT32_C(0x43138c): { /* call 0x43200a */ tick(s,UINT32_C(0x43138c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43200a))&65535u));push(s,UINT32_C(0x138f),16);s->ip=target;return; }
case UINT32_C(0x43138f): { /* add sp, 2 */ tick(s,UINT32_C(0x43138f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431392): { /* push si */ tick(s,UINT32_C(0x431392),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431393): { /* call 0x431e00 */ tick(s,UINT32_C(0x431393),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431e00))&65535u));push(s,UINT32_C(0x1396),16);s->ip=target;return; }
case UINT32_C(0x431396): { /* add sp, 2 */ tick(s,UINT32_C(0x431396),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431399): { /* test byte ptr [bp + 0xa], 4 */ tick(s,UINT32_C(0x431399),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x43139d): { /* je 0x4313b4 */ tick(s,UINT32_C(0x43139d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4313b4))&65535u));return;} }
case UINT32_C(0x43139f): { /* or byte ptr [si + 6], 4 */ tick(s,UINT32_C(0x43139f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4313a3): { /* mov byte ptr [di], 0 */ tick(s,UINT32_C(0x4313a3),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4313a6): { /* lea ax, [di + 1] */ tick(s,UINT32_C(0x4313a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4313a9): { /* mov word ptr [bp + 8], ax */ tick(s,UINT32_C(0x4313a9),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4313ac): { /* mov word ptr [bp + 0xc], 1 */ tick(s,UINT32_C(0x4313ac),5); wr(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x4313b1): { /* jmp 0x4313ed */ if(rd(s,UINT32_C(0x4313b1),16)==0x9090){record_tick(s,UINT32_C(0x4313b1));record_tick(s,UINT32_C(0x4313b2));s->ip=UINT32_C(0x4313b3);return;}tick(s,UINT32_C(0x4313b1),2); s->ip=(sb(s,CS)+((UINT32_C(0x4313ed))&65535u));return; }
case UINT32_C(0x4313b3): { /* nop  */ tick(s,UINT32_C(0x4313b3),1);  }
case UINT32_C(0x4313b4): { /* cmp word ptr [bp + 8], 0 */ tick(s,UINT32_C(0x4313b4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4313b8): { /* jne 0x4313e2 */ tick(s,UINT32_C(0x4313b8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4313e2))&65535u));return;} }
case UINT32_C(0x4313ba): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4313ba),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4313bd): { /* nop  */ tick(s,UINT32_C(0x4313bd),1);  }
case UINT32_C(0x4313be): { /* push cs */ tick(s,UINT32_C(0x4313be),1); push(s,s->seg[1],16); }
case UINT32_C(0x4313bf): { /* call 0x430dd2 */ tick(s,UINT32_C(0x4313bf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430dd2))&65535u));push(s,UINT32_C(0x13c2),16);s->ip=target;return; }
case UINT32_C(0x4313c2): { /* add sp, 2 */ tick(s,UINT32_C(0x4313c2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4313c5): { /* mov word ptr [bp + 8], ax */ tick(s,UINT32_C(0x4313c5),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4313c8): { /* or ax, ax */ tick(s,UINT32_C(0x4313c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4313ca): { /* jne 0x4313d4 */ tick(s,UINT32_C(0x4313ca),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4313d4))&65535u));return;} }
case UINT32_C(0x4313cc): { /* mov word ptr [bp - 2], 0xffff */ tick(s,UINT32_C(0x4313cc),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x4313d1): { /* jmp 0x431400 */ if(rd(s,UINT32_C(0x4313d1),16)==0x9090){record_tick(s,UINT32_C(0x4313d1));record_tick(s,UINT32_C(0x4313d2));s->ip=UINT32_C(0x4313d3);return;}tick(s,UINT32_C(0x4313d1),2); s->ip=(sb(s,CS)+((UINT32_C(0x431400))&65535u));return; }
case UINT32_C(0x4313d3): { /* nop  */ tick(s,UINT32_C(0x4313d3),1);  }
case UINT32_C(0x4313d4): { /* and byte ptr [si + 6], 0xfb */ tick(s,UINT32_C(0x4313d4),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4313d8): { /* or byte ptr [si + 6], 8 */ tick(s,UINT32_C(0x4313d8),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4313dc): { /* mov byte ptr [di], 0 */ tick(s,UINT32_C(0x4313dc),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4313df): { /* jmp 0x4313ed */ if(rd(s,UINT32_C(0x4313df),16)==0x9090){record_tick(s,UINT32_C(0x4313df));record_tick(s,UINT32_C(0x4313e0));s->ip=UINT32_C(0x4313e1);return;}tick(s,UINT32_C(0x4313df),2); s->ip=(sb(s,CS)+((UINT32_C(0x4313ed))&65535u));return; }
case UINT32_C(0x4313e1): { /* nop  */ tick(s,UINT32_C(0x4313e1),1);  }
case UINT32_C(0x4313e2): { /* inc word ptr [0x42a0] */ tick(s,UINT32_C(0x4313e2),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x42a0))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x42a0))&65535u)),v,16); }
case UINT32_C(0x4313e6): { /* and byte ptr [si + 6], 0xf3 */ tick(s,UINT32_C(0x4313e6),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf3),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x4313ea): { /* mov byte ptr [di], 1 */ tick(s,UINT32_C(0x4313ea),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4313ed): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4313ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4313f0): { /* mov word ptr [di + 2], ax */ tick(s,UINT32_C(0x4313f0),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4313f3): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x4313f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4313f6): { /* mov word ptr [si + 4], ax */ tick(s,UINT32_C(0x4313f6),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4313f9): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x4313f9),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4313fb): { /* mov word ptr [si + 2], 0 */ tick(s,UINT32_C(0x4313fb),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x431400): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x431400),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431403): { /* pop si */ tick(s,UINT32_C(0x431403),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431404): { /* pop di */ tick(s,UINT32_C(0x431404),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431405): { /* mov sp, bp */ tick(s,UINT32_C(0x431405),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431407): { /* pop bp */ tick(s,UINT32_C(0x431407),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431408): { /* retf  */ tick(s,UINT32_C(0x431408),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431409): { /* nop  */ tick(s,UINT32_C(0x431409),1);  }
case UINT32_C(0x43140a): { /* push bp */ tick(s,UINT32_C(0x43140a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43140b): { /* mov bp, sp */ tick(s,UINT32_C(0x43140b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43140d): { /* sub sp, 2 */ tick(s,UINT32_C(0x43140d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431410): { /* push di */ tick(s,UINT32_C(0x431410),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431411): { /* push si */ tick(s,UINT32_C(0x431411),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431412): { /* mov byte ptr [0xc6a8], 0x42 */ tick(s,UINT32_C(0x431412),5); wr(s,(sb(s,3)+((UINT32_C(0xffffc6a8))&65535u)),UINT32_C(0x42),8); }
case UINT32_C(0x431417): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431417),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43141a): { /* mov word ptr [0xc6a6], ax */ tick(s,UINT32_C(0x43141a),3); wr(s,(sb(s,3)+((UINT32_C(0xc6a6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43141d): { /* mov si, 0xc6a2 */ tick(s,UINT32_C(0x43141d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc6a2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431420): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x431420),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431422): { /* mov word ptr [0xc6a4], 0x7fff */ tick(s,UINT32_C(0x431422),6); wr(s,(sb(s,3)+((UINT32_C(0xffffc6a4))&65535u)),UINT32_C(0x7fff),16); }
case UINT32_C(0x431428): { /* lea ax, [bp + 0xa] */ tick(s,UINT32_C(0x431428),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43142b): { /* push ax */ tick(s,UINT32_C(0x43142b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43142c): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x43142c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43142f): { /* mov ax, si */ tick(s,UINT32_C(0x43142f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431431): { /* push ax */ tick(s,UINT32_C(0x431431),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431432): { /* nop  */ tick(s,UINT32_C(0x431432),1);  }
case UINT32_C(0x431433): { /* push cs */ tick(s,UINT32_C(0x431433),1); push(s,s->seg[1],16); }
case UINT32_C(0x431434): { /* call 0x4320e2 */ tick(s,UINT32_C(0x431434),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4320e2))&65535u));push(s,UINT32_C(0x1437),16);s->ip=target;return; }
case UINT32_C(0x431437): { /* add sp, 6 */ tick(s,UINT32_C(0x431437),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43143a): { /* mov di, ax */ tick(s,UINT32_C(0x43143a),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43143c): { /* dec word ptr [0xc6a4] */ tick(s,UINT32_C(0x43143c),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0xffffc6a4))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc6a4))&65535u)),v,16); }
case UINT32_C(0x431440): { /* js 0x431450 */ tick(s,UINT32_C(0x431440),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x431450))&65535u));return;} }
case UINT32_C(0x431442): { /* mov bx, word ptr [0xc6a2] */ tick(s,UINT32_C(0x431442),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc6a2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431446): { /* inc word ptr [0xc6a2] */ tick(s,UINT32_C(0x431446),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc6a2))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc6a2))&65535u)),v,16); }
case UINT32_C(0x43144a): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x43144a),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x43144d): { /* jmp 0x43145c */ if(rd(s,UINT32_C(0x43144d),16)==0x9090){record_tick(s,UINT32_C(0x43144d));record_tick(s,UINT32_C(0x43144e));s->ip=UINT32_C(0x43144f);return;}tick(s,UINT32_C(0x43144d),2); s->ip=(sb(s,CS)+((UINT32_C(0x43145c))&65535u));return; }
case UINT32_C(0x43144f): { /* nop  */ tick(s,UINT32_C(0x43144f),1);  }
case UINT32_C(0x431450): { /* push si */ tick(s,UINT32_C(0x431450),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431451): { /* sub ax, ax */ tick(s,UINT32_C(0x431451),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431453): { /* push ax */ tick(s,UINT32_C(0x431453),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431454): { /* nop  */ tick(s,UINT32_C(0x431454),1);  }
case UINT32_C(0x431455): { /* push cs */ tick(s,UINT32_C(0x431455),1); push(s,s->seg[1],16); }
case UINT32_C(0x431456): { /* call 0x430bae */ tick(s,UINT32_C(0x431456),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430bae))&65535u));push(s,UINT32_C(0x1459),16);s->ip=target;return; }
case UINT32_C(0x431459): { /* add sp, 4 */ tick(s,UINT32_C(0x431459),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43145c): { /* mov ax, di */ tick(s,UINT32_C(0x43145c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43145e): { /* pop si */ tick(s,UINT32_C(0x43145e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43145f): { /* pop di */ tick(s,UINT32_C(0x43145f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431460): { /* mov sp, bp */ tick(s,UINT32_C(0x431460),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431462): { /* pop bp */ tick(s,UINT32_C(0x431462),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431463): { /* retf  */ tick(s,UINT32_C(0x431463),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431464): { /* push bp */ tick(s,UINT32_C(0x431464),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431465): { /* mov bp, sp */ tick(s,UINT32_C(0x431465),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431467): { /* sub sp, 6 */ tick(s,UINT32_C(0x431467),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43146a): { /* push di */ tick(s,UINT32_C(0x43146a),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43146b): { /* push si */ tick(s,UINT32_C(0x43146b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43146c): { /* sub di, di */ tick(s,UINT32_C(0x43146c),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43146e): { /* mov ax, 0x4248 */ tick(s,UINT32_C(0x43146e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4248)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431471): { /* push ax */ tick(s,UINT32_C(0x431471),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431472): { /* nop  */ tick(s,UINT32_C(0x431472),1);  }
case UINT32_C(0x431473): { /* push cs */ tick(s,UINT32_C(0x431473),1); push(s,s->seg[1],16); }
case UINT32_C(0x431474): { /* call 0x430f30 */ tick(s,UINT32_C(0x431474),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430f30))&65535u));push(s,UINT32_C(0x1477),16);s->ip=target;return; }
case UINT32_C(0x431477): { /* add sp, 2 */ tick(s,UINT32_C(0x431477),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43147a): { /* mov si, ax */ tick(s,UINT32_C(0x43147a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43147c): { /* or si, si */ tick(s,UINT32_C(0x43147c),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43147e): { /* je 0x431494 */ tick(s,UINT32_C(0x43147e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431494))&65535u));return;} }
case UINT32_C(0x431480): { /* sub ax, ax */ tick(s,UINT32_C(0x431480),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431482): { /* push ax */ tick(s,UINT32_C(0x431482),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431483): { /* push si */ tick(s,UINT32_C(0x431483),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431484): { /* nop  */ tick(s,UINT32_C(0x431484),1);  }
case UINT32_C(0x431485): { /* push cs */ tick(s,UINT32_C(0x431485),1); push(s,s->seg[1],16); }
case UINT32_C(0x431486): { /* call 0x432dbc */ tick(s,UINT32_C(0x431486),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432dbc))&65535u));push(s,UINT32_C(0x1489),16);s->ip=target;return; }
case UINT32_C(0x431489): { /* add sp, 4 */ tick(s,UINT32_C(0x431489),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43148c): { /* inc ax */ tick(s,UINT32_C(0x43148c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43148d): { /* je 0x431494 */ tick(s,UINT32_C(0x43148d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431494))&65535u));return;} }
case UINT32_C(0x43148f): { /* mov word ptr [bp + 6], si */ tick(s,UINT32_C(0x43148f),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431492): { /* jmp 0x4314c9 */ if(rd(s,UINT32_C(0x431492),16)==0x9090){record_tick(s,UINT32_C(0x431492));record_tick(s,UINT32_C(0x431493));s->ip=UINT32_C(0x431494);return;}tick(s,UINT32_C(0x431492),2); s->ip=(sb(s,CS)+((UINT32_C(0x4314c9))&65535u));return; }
case UINT32_C(0x431494): { /* cmp word ptr [bp + 6], di */ tick(s,UINT32_C(0x431494),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x431497): { /* je 0x4314aa */ tick(s,UINT32_C(0x431497),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4314aa))&65535u));return;} }
case UINT32_C(0x431499): { /* sub ax, ax */ tick(s,UINT32_C(0x431499),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43149b): { /* push ax */ tick(s,UINT32_C(0x43149b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43149c): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x43149c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x43149f): { /* nop  */ tick(s,UINT32_C(0x43149f),1);  }
case UINT32_C(0x4314a0): { /* push cs */ tick(s,UINT32_C(0x4314a0),1); push(s,s->seg[1],16); }
case UINT32_C(0x4314a1): { /* call 0x432dbc */ tick(s,UINT32_C(0x4314a1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432dbc))&65535u));push(s,UINT32_C(0x14a4),16);s->ip=target;return; }
case UINT32_C(0x4314a4): { /* add sp, 4 */ tick(s,UINT32_C(0x4314a4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4314a7): { /* inc ax */ tick(s,UINT32_C(0x4314a7),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4314a8): { /* jne 0x4314c9 */ tick(s,UINT32_C(0x4314a8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4314c9))&65535u));return;} }
case UINT32_C(0x4314aa): { /* sub ax, ax */ tick(s,UINT32_C(0x4314aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4314ac): { /* push ax */ tick(s,UINT32_C(0x4314ac),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4314ad): { /* mov ax, 0x424c */ tick(s,UINT32_C(0x4314ad),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x424c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4314b0): { /* push ax */ tick(s,UINT32_C(0x4314b0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4314b1): { /* nop  */ tick(s,UINT32_C(0x4314b1),1);  }
case UINT32_C(0x4314b2): { /* push cs */ tick(s,UINT32_C(0x4314b2),1); push(s,s->seg[1],16); }
case UINT32_C(0x4314b3): { /* call 0x432dbc */ tick(s,UINT32_C(0x4314b3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432dbc))&65535u));push(s,UINT32_C(0x14b6),16);s->ip=target;return; }
case UINT32_C(0x4314b6): { /* add sp, 4 */ tick(s,UINT32_C(0x4314b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4314b9): { /* inc ax */ tick(s,UINT32_C(0x4314b9),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4314ba): { /* je 0x4314c4 */ tick(s,UINT32_C(0x4314ba),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4314c4))&65535u));return;} }
case UINT32_C(0x4314bc): { /* mov word ptr [bp + 6], 0x424e */ tick(s,UINT32_C(0x4314bc),5); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x424e),16); }
case UINT32_C(0x4314c1): { /* jmp 0x4314c9 */ if(rd(s,UINT32_C(0x4314c1),16)==0x9090){record_tick(s,UINT32_C(0x4314c1));record_tick(s,UINT32_C(0x4314c2));s->ip=UINT32_C(0x4314c3);return;}tick(s,UINT32_C(0x4314c1),2); s->ip=(sb(s,CS)+((UINT32_C(0x4314c9))&65535u));return; }
case UINT32_C(0x4314c3): { /* nop  */ tick(s,UINT32_C(0x4314c3),1);  }
case UINT32_C(0x4314c4): { /* mov word ptr [bp + 6], 0x4250 */ tick(s,UINT32_C(0x4314c4),5); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4250),16); }
case UINT32_C(0x4314c9): { /* cmp word ptr [bp + 8], 0 */ tick(s,UINT32_C(0x4314c9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4314cd): { /* je 0x4314dc */ tick(s,UINT32_C(0x4314cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4314dc))&65535u));return;} }
case UINT32_C(0x4314cf): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4314cf),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4314d2): { /* nop  */ tick(s,UINT32_C(0x4314d2),1);  }
case UINT32_C(0x4314d3): { /* push cs */ tick(s,UINT32_C(0x4314d3),1); push(s,s->seg[1],16); }
case UINT32_C(0x4314d4): { /* call 0x430e7c */ tick(s,UINT32_C(0x4314d4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430e7c))&65535u));push(s,UINT32_C(0x14d7),16);s->ip=target;return; }
case UINT32_C(0x4314d7): { /* add sp, 2 */ tick(s,UINT32_C(0x4314d7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4314da): { /* mov di, ax */ tick(s,UINT32_C(0x4314da),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4314dc): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4314dc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4314df): { /* nop  */ tick(s,UINT32_C(0x4314df),1);  }
case UINT32_C(0x4314e0): { /* push cs */ tick(s,UINT32_C(0x4314e0),1); push(s,s->seg[1],16); }
case UINT32_C(0x4314e1): { /* call 0x430e7c */ tick(s,UINT32_C(0x4314e1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430e7c))&65535u));push(s,UINT32_C(0x14e4),16);s->ip=target;return; }
case UINT32_C(0x4314e4): { /* add sp, 2 */ tick(s,UINT32_C(0x4314e4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4314e7): { /* add ax, di */ tick(s,UINT32_C(0x4314e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4314e9): { /* add ax, 8 */ tick(s,UINT32_C(0x4314e9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4314ec): { /* push ax */ tick(s,UINT32_C(0x4314ec),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4314ed): { /* nop  */ tick(s,UINT32_C(0x4314ed),1);  }
case UINT32_C(0x4314ee): { /* push cs */ tick(s,UINT32_C(0x4314ee),1); push(s,s->seg[1],16); }
case UINT32_C(0x4314ef): { /* call 0x430dd2 */ tick(s,UINT32_C(0x4314ef),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430dd2))&65535u));push(s,UINT32_C(0x14f2),16);s->ip=target;return; }
case UINT32_C(0x4314f2): { /* add sp, 2 */ tick(s,UINT32_C(0x4314f2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4314f5): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4314f5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4314f8): { /* or ax, ax */ tick(s,UINT32_C(0x4314f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4314fa): { /* jne 0x4314ff */ tick(s,UINT32_C(0x4314fa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4314ff))&65535u));return;} }
case UINT32_C(0x4314fc): { /* jmp 0x4315da */ tick(s,UINT32_C(0x4314fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x4315da))&65535u));return; }
case UINT32_C(0x4314ff): { /* mov bx, ax */ tick(s,UINT32_C(0x4314ff),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431501): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x431501),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x431504): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x431504),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431507): { /* push bx */ tick(s,UINT32_C(0x431507),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431508): { /* nop  */ tick(s,UINT32_C(0x431508),1);  }
case UINT32_C(0x431509): { /* push cs */ tick(s,UINT32_C(0x431509),1); push(s,s->seg[1],16); }
case UINT32_C(0x43150a): { /* call 0x430dde */ tick(s,UINT32_C(0x43150a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430dde))&65535u));push(s,UINT32_C(0x150d),16);s->ip=target;return; }
case UINT32_C(0x43150d): { /* add sp, 4 */ tick(s,UINT32_C(0x43150d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431510): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x431510),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431513): { /* nop  */ tick(s,UINT32_C(0x431513),1);  }
case UINT32_C(0x431514): { /* push cs */ tick(s,UINT32_C(0x431514),1); push(s,s->seg[1],16); }
case UINT32_C(0x431515): { /* call 0x430e7c */ tick(s,UINT32_C(0x431515),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430e7c))&65535u));push(s,UINT32_C(0x1518),16);s->ip=target;return; }
case UINT32_C(0x431518): { /* add sp, 2 */ tick(s,UINT32_C(0x431518),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43151b): { /* mov bx, ax */ tick(s,UINT32_C(0x43151b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43151d): { /* add bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x43151d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431520): { /* dec bx */ tick(s,UINT32_C(0x431520),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431521): { /* cmp byte ptr [bx], 0x5c */ tick(s,UINT32_C(0x431521),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x431524): { /* je 0x43153a */ tick(s,UINT32_C(0x431524),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43153a))&65535u));return;} }
case UINT32_C(0x431526): { /* cmp byte ptr [bx], 0x2f */ tick(s,UINT32_C(0x431526),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x431529): { /* je 0x43153a */ tick(s,UINT32_C(0x431529),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43153a))&65535u));return;} }
case UINT32_C(0x43152b): { /* mov ax, 0x4252 */ tick(s,UINT32_C(0x43152b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4252)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43152e): { /* push ax */ tick(s,UINT32_C(0x43152e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43152f): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x43152f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431532): { /* nop  */ tick(s,UINT32_C(0x431532),1);  }
case UINT32_C(0x431533): { /* push cs */ tick(s,UINT32_C(0x431533),1); push(s,s->seg[1],16); }
case UINT32_C(0x431534): { /* call 0x430dde */ tick(s,UINT32_C(0x431534),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430dde))&65535u));push(s,UINT32_C(0x1537),16);s->ip=target;return; }
case UINT32_C(0x431537): { /* add sp, 4 */ tick(s,UINT32_C(0x431537),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43153a): { /* cmp word ptr [bp + 8], 0 */ tick(s,UINT32_C(0x43153a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x43153e): { /* je 0x43154e */ tick(s,UINT32_C(0x43153e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43154e))&65535u));return;} }
case UINT32_C(0x431540): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x431540),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431543): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x431543),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431546): { /* nop  */ tick(s,UINT32_C(0x431546),1);  }
case UINT32_C(0x431547): { /* push cs */ tick(s,UINT32_C(0x431547),1); push(s,s->seg[1],16); }
case UINT32_C(0x431548): { /* call 0x430dde */ tick(s,UINT32_C(0x431548),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430dde))&65535u));push(s,UINT32_C(0x154b),16);s->ip=target;return; }
case UINT32_C(0x43154b): { /* add sp, 4 */ tick(s,UINT32_C(0x43154b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43154e): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x43154e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431551): { /* nop  */ tick(s,UINT32_C(0x431551),1);  }
case UINT32_C(0x431552): { /* push cs */ tick(s,UINT32_C(0x431552),1); push(s,s->seg[1],16); }
case UINT32_C(0x431553): { /* call 0x430e7c */ tick(s,UINT32_C(0x431553),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430e7c))&65535u));push(s,UINT32_C(0x1556),16);s->ip=target;return; }
case UINT32_C(0x431556): { /* add sp, 2 */ tick(s,UINT32_C(0x431556),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431559): { /* mov si, ax */ tick(s,UINT32_C(0x431559),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43155b): { /* add si, word ptr [bp - 2] */ tick(s,UINT32_C(0x43155b),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43155e): { /* cmp word ptr [0x432c], di */ tick(s,UINT32_C(0x43155e),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x432c))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x431562): { /* jae 0x43156a */ tick(s,UINT32_C(0x431562),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x43156a))&65535u));return;} }
case UINT32_C(0x431564): { /* mov word ptr [0x432a], 1 */ tick(s,UINT32_C(0x431564),6); wr(s,(sb(s,3)+((UINT32_C(0x432a))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x43156a): { /* mov word ptr [0x432c], di */ tick(s,UINT32_C(0x43156a),4); wr(s,(sb(s,3)+((UINT32_C(0x432c))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43156e): { /* mov ax, word ptr [0x432a] */ tick(s,UINT32_C(0x43156e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x432a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431571): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x431571),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431574): { /* inc word ptr [0x432a] */ tick(s,UINT32_C(0x431574),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x432a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x432a))&65535u)),v,16); }
case UINT32_C(0x431578): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x431578),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43157b): { /* cmp word ptr [0x432a], ax */ tick(s,UINT32_C(0x43157b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x432a))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x43157f): { /* jne 0x431594 */ tick(s,UINT32_C(0x43157f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431594))&65535u));return;} }
case UINT32_C(0x431581): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x431581),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431584): { /* nop  */ tick(s,UINT32_C(0x431584),1);  }
case UINT32_C(0x431585): { /* push cs */ tick(s,UINT32_C(0x431585),1); push(s,s->seg[1],16); }
case UINT32_C(0x431586): { /* call 0x430dd8 */ tick(s,UINT32_C(0x431586),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430dd8))&65535u));push(s,UINT32_C(0x1589),16);s->ip=target;return; }
case UINT32_C(0x431589): { /* add sp, 2 */ tick(s,UINT32_C(0x431589),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43158c): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x43158c),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x431591): { /* jmp 0x4315d7 */ if(rd(s,UINT32_C(0x431591),16)==0x9090){record_tick(s,UINT32_C(0x431591));record_tick(s,UINT32_C(0x431592));s->ip=UINT32_C(0x431593);return;}tick(s,UINT32_C(0x431591),2); s->ip=(sb(s,CS)+((UINT32_C(0x4315d7))&65535u));return; }
case UINT32_C(0x431593): { /* nop  */ tick(s,UINT32_C(0x431593),1);  }
case UINT32_C(0x431594): { /* mov ax, 0xa */ tick(s,UINT32_C(0x431594),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431597): { /* push ax */ tick(s,UINT32_C(0x431597),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431598): { /* push si */ tick(s,UINT32_C(0x431598),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431599): { /* push word ptr [0x432a] */ tick(s,UINT32_C(0x431599),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x432a))&65535u)),16),16); }
case UINT32_C(0x43159d): { /* nop  */ tick(s,UINT32_C(0x43159d),1);  }
case UINT32_C(0x43159e): { /* push cs */ tick(s,UINT32_C(0x43159e),1); push(s,s->seg[1],16); }
case UINT32_C(0x43159f): { /* call 0x4327d0 */ tick(s,UINT32_C(0x43159f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4327d0))&65535u));push(s,UINT32_C(0x15a2),16);s->ip=target;return; }
case UINT32_C(0x4315a2): { /* add sp, 6 */ tick(s,UINT32_C(0x4315a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315a5): { /* push si */ tick(s,UINT32_C(0x4315a5),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4315a6): { /* nop  */ tick(s,UINT32_C(0x4315a6),1);  }
case UINT32_C(0x4315a7): { /* push cs */ tick(s,UINT32_C(0x4315a7),1); push(s,s->seg[1],16); }
case UINT32_C(0x4315a8): { /* call 0x430e7c */ tick(s,UINT32_C(0x4315a8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430e7c))&65535u));push(s,UINT32_C(0x15ab),16);s->ip=target;return; }
case UINT32_C(0x4315ab): { /* add sp, 2 */ tick(s,UINT32_C(0x4315ab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315ae): { /* add ax, di */ tick(s,UINT32_C(0x4315ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315b0): { /* cmp ax, 8 */ tick(s,UINT32_C(0x4315b0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x4315b3): { /* jbe 0x4315be */ tick(s,UINT32_C(0x4315b3),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4315be))&65535u));return;} }
case UINT32_C(0x4315b5): { /* mov byte ptr [si], 0 */ tick(s,UINT32_C(0x4315b5),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4315b8): { /* mov word ptr [0x432a], 0 */ tick(s,UINT32_C(0x4315b8),6); wr(s,(sb(s,3)+((UINT32_C(0x432a))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4315be): { /* sub ax, ax */ tick(s,UINT32_C(0x4315be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315c0): { /* push ax */ tick(s,UINT32_C(0x4315c0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4315c1): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x4315c1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4315c4): { /* nop  */ tick(s,UINT32_C(0x4315c4),1);  }
case UINT32_C(0x4315c5): { /* push cs */ tick(s,UINT32_C(0x4315c5),1); push(s,s->seg[1],16); }
case UINT32_C(0x4315c6): { /* call 0x432dbc */ tick(s,UINT32_C(0x4315c6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432dbc))&65535u));push(s,UINT32_C(0x15c9),16);s->ip=target;return; }
case UINT32_C(0x4315c9): { /* add sp, 4 */ tick(s,UINT32_C(0x4315c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315cc): { /* or ax, ax */ tick(s,UINT32_C(0x4315cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315ce): { /* je 0x431574 */ tick(s,UINT32_C(0x4315ce),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431574))&65535u));return;} }
case UINT32_C(0x4315d0): { /* cmp word ptr [0x3fae], 0xd */ tick(s,UINT32_C(0x4315d0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fae))&65535u)),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x4315d5): { /* je 0x431574 */ tick(s,UINT32_C(0x4315d5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431574))&65535u));return;} }
case UINT32_C(0x4315d7): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x4315d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315da): { /* pop si */ tick(s,UINT32_C(0x4315da),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315db): { /* pop di */ tick(s,UINT32_C(0x4315db),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315dc): { /* mov sp, bp */ tick(s,UINT32_C(0x4315dc),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315de): { /* pop bp */ tick(s,UINT32_C(0x4315de),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315df): { /* retf  */ tick(s,UINT32_C(0x4315df),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4315e0): { /* jmp 0x43280c */ tick(s,UINT32_C(0x4315e0),3); s->ip=(sb(s,CS)+((UINT32_C(0x43280c))&65535u));return; }
case UINT32_C(0x4315e3): { /* nop  */ tick(s,UINT32_C(0x4315e3),1);  }
case UINT32_C(0x4315e4): { /* nop  */ tick(s,UINT32_C(0x4315e4),1);  }
case UINT32_C(0x4315e5): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x4315e5),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x4315e8);return;
case UINT32_C(0x4315e6): { /* push bp */ tick(s,UINT32_C(0x4315e6),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4315e7): { /* mov bp, sp */ tick(s,UINT32_C(0x4315e7),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4315e9);return;
case UINT32_C(0x4315e8): { /* in al, dx */ tick(s,UINT32_C(0x4315e8),1); fail(s,"unsupported in"); }
case UINT32_C(0x4315e9): { /* push si */ tick(s,UINT32_C(0x4315e9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4315ea): { /* push di */ tick(s,UINT32_C(0x4315ea),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4315eb): { /* mov di, word ptr [bp + 6] */ tick(s,UINT32_C(0x4315eb),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315ee): { /* mov ax, word ptr [di] */ tick(s,UINT32_C(0x4315ee),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315f0): { /* mov bx, word ptr [di + 2] */ tick(s,UINT32_C(0x4315f0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315f3): { /* mov cx, word ptr [di + 4] */ tick(s,UINT32_C(0x4315f3),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315f6): { /* mov dx, word ptr [di + 6] */ tick(s,UINT32_C(0x4315f6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315f9): { /* mov si, word ptr [di + 8] */ tick(s,UINT32_C(0x4315f9),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315fc): { /* mov di, word ptr [di + 0xa] */ tick(s,UINT32_C(0x4315fc),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4315ff): { /* int 0x21 */ tick(s,UINT32_C(0x4315ff),2); interrupt_guest(s,rd(s,UINT32_C(0x431600),8));if(s->halted)return; }
s->ip=UINT32_C(0x431601);return;
case UINT32_C(0x431600): { /* and word ptr [bx - 0x75], dx */ tick(s,UINT32_C(0x431600),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x431603);return;
case UINT32_C(0x431601): { /* push di */ tick(s,UINT32_C(0x431601),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431602): { /* mov di, word ptr [bp + 8] */ tick(s,UINT32_C(0x431602),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x431605);return;
case UINT32_C(0x431603): { /* jle 0x43160d */ tick(s,UINT32_C(0x431603),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x43160d))&65535u));return;} }
case UINT32_C(0x431605): { /* mov word ptr [di], ax */ tick(s,UINT32_C(0x431605),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431607): { /* mov word ptr [di + 2], bx */ tick(s,UINT32_C(0x431607),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43160a): { /* mov word ptr [di + 4], cx */ tick(s,UINT32_C(0x43160a),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43160d): { /* mov word ptr [di + 6], dx */ tick(s,UINT32_C(0x43160d),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431610): { /* mov word ptr [di + 8], si */ tick(s,UINT32_C(0x431610),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431613): { /* pop word ptr [di + 0xa] */ tick(s,UINT32_C(0x431613),3); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x431616): { /* jb 0x43161c */ tick(s,UINT32_C(0x431616),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x43161c))&65535u));return;} }
case UINT32_C(0x431618): { /* xor si, si */ tick(s,UINT32_C(0x431618),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43161a): { /* jmp 0x431625 */ if(rd(s,UINT32_C(0x43161a),16)==0x9090){record_tick(s,UINT32_C(0x43161a));record_tick(s,UINT32_C(0x43161b));s->ip=UINT32_C(0x43161c);return;}tick(s,UINT32_C(0x43161a),2); s->ip=(sb(s,CS)+((UINT32_C(0x431625))&65535u));return; }
case UINT32_C(0x43161c): { /* push cs */ tick(s,UINT32_C(0x43161c),1); push(s,s->seg[1],16); }
case UINT32_C(0x43161d): { /* call 0x43081e */ tick(s,UINT32_C(0x43161d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43081e))&65535u));push(s,UINT32_C(0x1620),16);s->ip=target;return; }
case UINT32_C(0x431620): { /* mov si, 1 */ tick(s,UINT32_C(0x431620),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431623): { /* mov ax, word ptr [di] */ tick(s,UINT32_C(0x431623),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431625): { /* mov word ptr [di + 0xc], si */ tick(s,UINT32_C(0x431625),3); wr(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431628): { /* pop di */ tick(s,UINT32_C(0x431628),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431629): { /* pop si */ tick(s,UINT32_C(0x431629),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43162a): { /* mov sp, bp */ tick(s,UINT32_C(0x43162a),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43162c): { /* pop bp */ tick(s,UINT32_C(0x43162c),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43162d): { /* retf  */ tick(s,UINT32_C(0x43162d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43162e): { /* push bp */ tick(s,UINT32_C(0x43162e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43162f): { /* mov bp, sp */ tick(s,UINT32_C(0x43162f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431631): { /* sub sp, 2 */ tick(s,UINT32_C(0x431631),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431634): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x431634),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431637): { /* nop  */ tick(s,UINT32_C(0x431637),1);  }
case UINT32_C(0x431638): { /* push cs */ tick(s,UINT32_C(0x431638),1); push(s,s->seg[1],16); }
case UINT32_C(0x431639): { /* call 0x431654 */ tick(s,UINT32_C(0x431639),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431654))&65535u));push(s,UINT32_C(0x163c),16);s->ip=target;return; }
case UINT32_C(0x43163c): { /* add sp, 2 */ tick(s,UINT32_C(0x43163c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43163f): { /* or ax, ax */ tick(s,UINT32_C(0x43163f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431641): { /* je 0x43164e */ tick(s,UINT32_C(0x431641),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43164e))&65535u));return;} }
case UINT32_C(0x431643): { /* push ax */ tick(s,UINT32_C(0x431643),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431644): { /* nop  */ tick(s,UINT32_C(0x431644),1);  }
case UINT32_C(0x431645): { /* push cs */ tick(s,UINT32_C(0x431645),1); push(s,s->seg[1],16); }
case UINT32_C(0x431646): { /* call 0x4328a2 */ tick(s,UINT32_C(0x431646),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4328a2))&65535u));push(s,UINT32_C(0x1649),16);s->ip=target;return; }
case UINT32_C(0x431649): { /* add sp, 2 */ tick(s,UINT32_C(0x431649),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43164c): { /* jmp 0x431650 */ if(rd(s,UINT32_C(0x43164c),16)==0x9090){record_tick(s,UINT32_C(0x43164c));record_tick(s,UINT32_C(0x43164d));s->ip=UINT32_C(0x43164e);return;}tick(s,UINT32_C(0x43164c),2); s->ip=(sb(s,CS)+((UINT32_C(0x431650))&65535u));return; }
case UINT32_C(0x43164e): { /* sub ax, ax */ tick(s,UINT32_C(0x43164e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431650): { /* mov sp, bp */ tick(s,UINT32_C(0x431650),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431652): { /* pop bp */ tick(s,UINT32_C(0x431652),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431653): { /* retf  */ tick(s,UINT32_C(0x431653),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431654): { /* push bp */ tick(s,UINT32_C(0x431654),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431655): { /* mov bp, sp */ tick(s,UINT32_C(0x431655),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431657): { /* sub sp, 4 */ tick(s,UINT32_C(0x431657),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43165a): { /* push si */ tick(s,UINT32_C(0x43165a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43165b): { /* nop  */ tick(s,UINT32_C(0x43165b),1);  }
case UINT32_C(0x43165c): { /* push cs */ tick(s,UINT32_C(0x43165c),1); push(s,s->seg[1],16); }
case UINT32_C(0x43165d): { /* call 0x432b0a */ tick(s,UINT32_C(0x43165d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432b0a))&65535u));push(s,UINT32_C(0x1660),16);s->ip=target;return; }
case UINT32_C(0x431660): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x431660),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431663): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x431663),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431665): { /* mov dx, word ptr [bx + 2] */ tick(s,UINT32_C(0x431665),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431668): { /* sub ax, word ptr [0x434c] */ tick(s,UINT32_C(0x431668),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x434c))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43166c): { /* sbb dx, word ptr [0x434e] */ tick(s,UINT32_C(0x43166c),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x434e))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431670): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x431670),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431673): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x431673),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431676): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x431676),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431679): { /* push ax */ tick(s,UINT32_C(0x431679),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43167a): { /* nop  */ tick(s,UINT32_C(0x43167a),1);  }
case UINT32_C(0x43167b): { /* push cs */ tick(s,UINT32_C(0x43167b),1); push(s,s->seg[1],16); }
case UINT32_C(0x43167c): { /* call 0x432960 */ tick(s,UINT32_C(0x43167c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432960))&65535u));push(s,UINT32_C(0x167f),16);s->ip=target;return; }
case UINT32_C(0x43167f): { /* add sp, 2 */ tick(s,UINT32_C(0x43167f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431682): { /* mov si, ax */ tick(s,UINT32_C(0x431682),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431684): { /* or si, si */ tick(s,UINT32_C(0x431684),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431686): { /* jne 0x43168c */ tick(s,UINT32_C(0x431686),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43168c))&65535u));return;} }
case UINT32_C(0x431688): { /* sub ax, ax */ tick(s,UINT32_C(0x431688),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43168a): { /* jmp 0x4316be */ if(rd(s,UINT32_C(0x43168a),16)==0x9090){record_tick(s,UINT32_C(0x43168a));record_tick(s,UINT32_C(0x43168b));s->ip=UINT32_C(0x43168c);return;}tick(s,UINT32_C(0x43168a),2); s->ip=(sb(s,CS)+((UINT32_C(0x4316be))&65535u));return; }
case UINT32_C(0x43168c): { /* cmp word ptr [0x4350], 0 */ tick(s,UINT32_C(0x43168c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4350))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x431691): { /* je 0x4316bc */ tick(s,UINT32_C(0x431691),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4316bc))&65535u));return;} }
case UINT32_C(0x431693): { /* push si */ tick(s,UINT32_C(0x431693),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431694): { /* nop  */ tick(s,UINT32_C(0x431694),1);  }
case UINT32_C(0x431695): { /* push cs */ tick(s,UINT32_C(0x431695),1); push(s,s->seg[1],16); }
case UINT32_C(0x431696): { /* call 0x432bc4 */ tick(s,UINT32_C(0x431696),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432bc4))&65535u));push(s,UINT32_C(0x1699),16);s->ip=target;return; }
case UINT32_C(0x431699): { /* add sp, 2 */ tick(s,UINT32_C(0x431699),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43169c): { /* or ax, ax */ tick(s,UINT32_C(0x43169c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43169e): { /* je 0x4316bc */ tick(s,UINT32_C(0x43169e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4316bc))&65535u));return;} }
case UINT32_C(0x4316a0): { /* add word ptr [bp - 4], 0xe10 */ tick(s,UINT32_C(0x4316a0),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xe10),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4316a5): { /* adc word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4316a5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4316a9): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x4316a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316ac): { /* push ax */ tick(s,UINT32_C(0x4316ac),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4316ad): { /* nop  */ tick(s,UINT32_C(0x4316ad),1);  }
case UINT32_C(0x4316ae): { /* push cs */ tick(s,UINT32_C(0x4316ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x4316af): { /* call 0x432960 */ tick(s,UINT32_C(0x4316af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432960))&65535u));push(s,UINT32_C(0x16b2),16);s->ip=target;return; }
case UINT32_C(0x4316b2): { /* add sp, 2 */ tick(s,UINT32_C(0x4316b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316b5): { /* mov si, ax */ tick(s,UINT32_C(0x4316b5),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316b7): { /* mov word ptr [si + 0x10], 1 */ tick(s,UINT32_C(0x4316b7),5); wr(s,(sb(s,3)+((UINT32_C(0x10) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x4316bc): { /* mov ax, si */ tick(s,UINT32_C(0x4316bc),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316be): { /* pop si */ tick(s,UINT32_C(0x4316be),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316bf): { /* mov sp, bp */ tick(s,UINT32_C(0x4316bf),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316c1): { /* pop bp */ tick(s,UINT32_C(0x4316c1),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316c2): { /* retf  */ tick(s,UINT32_C(0x4316c2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4316c3): { /* nop  */ tick(s,UINT32_C(0x4316c3),1);  }
case UINT32_C(0x4316c4): { /* push bp */ tick(s,UINT32_C(0x4316c4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4316c5): { /* mov bp, sp */ tick(s,UINT32_C(0x4316c5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316c7): { /* push si */ tick(s,UINT32_C(0x4316c7),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4316c8): { /* mov ah, 0x2a */ tick(s,UINT32_C(0x4316c8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4316ca): { /* int 0x21 */ tick(s,UINT32_C(0x4316ca),2); interrupt_guest(s,rd(s,UINT32_C(0x4316cb),8));if(s->halted)return; }
case UINT32_C(0x4316cc): { /* mov bx, dx */ tick(s,UINT32_C(0x4316cc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316ce): { /* mov si, cx */ tick(s,UINT32_C(0x4316ce),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316d0): { /* mov ah, 0x2c */ tick(s,UINT32_C(0x4316d0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2c)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4316d2): { /* int 0x21 */ tick(s,UINT32_C(0x4316d2),2); interrupt_guest(s,rd(s,UINT32_C(0x4316d3),8));if(s->halted)return; }
case UINT32_C(0x4316d4): { /* mov ah, 0 */ tick(s,UINT32_C(0x4316d4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4316d6): { /* mov al, dh */ tick(s,UINT32_C(0x4316d6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4316d8): { /* push ax */ tick(s,UINT32_C(0x4316d8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4316d9): { /* mov al, cl */ tick(s,UINT32_C(0x4316d9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4316db): { /* push ax */ tick(s,UINT32_C(0x4316db),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4316dc): { /* mov al, ch */ tick(s,UINT32_C(0x4316dc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4316de): { /* push ax */ tick(s,UINT32_C(0x4316de),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4316df): { /* push ax */ tick(s,UINT32_C(0x4316df),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4316e0): { /* mov ah, 0x2a */ tick(s,UINT32_C(0x4316e0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4316e2): { /* int 0x21 */ tick(s,UINT32_C(0x4316e2),2); interrupt_guest(s,rd(s,UINT32_C(0x4316e3),8));if(s->halted)return; }
case UINT32_C(0x4316e4): { /* cmp bx, dx */ tick(s,UINT32_C(0x4316e4),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4316e6): { /* pop ax */ tick(s,UINT32_C(0x4316e6),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316e7): { /* je 0x4316f1 */ tick(s,UINT32_C(0x4316e7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4316f1))&65535u));return;} }
case UINT32_C(0x4316e9): { /* cmp al, 0x17 */ tick(s,UINT32_C(0x4316e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x17),v=alu(s,2,a,b,8); }
case UINT32_C(0x4316eb): { /* jne 0x4316f1 */ tick(s,UINT32_C(0x4316eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4316f1))&65535u));return;} }
case UINT32_C(0x4316ed): { /* mov dx, bx */ tick(s,UINT32_C(0x4316ed),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316ef): { /* mov cx, si */ tick(s,UINT32_C(0x4316ef),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316f1): { /* mov ah, 0 */ tick(s,UINT32_C(0x4316f1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4316f3): { /* mov al, dl */ tick(s,UINT32_C(0x4316f3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4316f5): { /* push ax */ tick(s,UINT32_C(0x4316f5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4316f6): { /* mov al, dh */ tick(s,UINT32_C(0x4316f6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4316f8): { /* push ax */ tick(s,UINT32_C(0x4316f8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4316f9): { /* sub cx, 0x7bc */ tick(s,UINT32_C(0x4316f9),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7bc),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4316fd): { /* push cx */ tick(s,UINT32_C(0x4316fd),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4316fe): { /* nop  */ tick(s,UINT32_C(0x4316fe),1);  }
case UINT32_C(0x4316ff): { /* push cs */ tick(s,UINT32_C(0x4316ff),1); push(s,s->seg[1],16); }
case UINT32_C(0x431700): { /* call 0x432c8e */ tick(s,UINT32_C(0x431700),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432c8e))&65535u));push(s,UINT32_C(0x1703),16);s->ip=target;return; }
case UINT32_C(0x431703): { /* add sp, 0xc */ tick(s,UINT32_C(0x431703),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431706): { /* cmp word ptr [bp + 6], 0 */ tick(s,UINT32_C(0x431706),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x43170a): { /* je 0x431714 */ tick(s,UINT32_C(0x43170a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431714))&65535u));return;} }
case UINT32_C(0x43170c): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x43170c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43170f): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x43170f),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431712): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x431712),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431714): { /* pop si */ tick(s,UINT32_C(0x431714),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431715): { /* pop bp */ tick(s,UINT32_C(0x431715),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431716): { /* retf  */ tick(s,UINT32_C(0x431716),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431717): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x431717),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x43171a);return;
case UINT32_C(0x431718): { /* push bp */ tick(s,UINT32_C(0x431718),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431719): { /* mov bp, sp */ tick(s,UINT32_C(0x431719),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43171b);return;
case UINT32_C(0x43171a): { /* in al, dx */ tick(s,UINT32_C(0x43171a),1); fail(s,"unsupported in"); }
case UINT32_C(0x43171b): { /* push di */ tick(s,UINT32_C(0x43171b),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43171c): { /* mov di, word ptr [bp + 6] */ tick(s,UINT32_C(0x43171c),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43171f): { /* push ds */ tick(s,UINT32_C(0x43171f),1); push(s,s->seg[3],16); }
case UINT32_C(0x431720): { /* pop es */ tick(s,UINT32_C(0x431720),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x431721): { /* mov bx, di */ tick(s,UINT32_C(0x431721),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431723): { /* xor ax, ax */ tick(s,UINT32_C(0x431723),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431725): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x431725),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431728): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x431728),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x43172a): { /* inc cx */ tick(s,UINT32_C(0x43172a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43172b): { /* neg cx */ tick(s,UINT32_C(0x43172b),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43172d): { /* mov al, byte ptr [bp + 8] */ tick(s,UINT32_C(0x43172d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431730): { /* mov di, bx */ tick(s,UINT32_C(0x431730),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431732): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x431732),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x431734): { /* dec di */ tick(s,UINT32_C(0x431734),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431735): { /* cmp byte ptr [di], al */ tick(s,UINT32_C(0x431735),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x431737): { /* je 0x43173b */ tick(s,UINT32_C(0x431737),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43173b))&65535u));return;} }
case UINT32_C(0x431739): { /* xor di, di */ tick(s,UINT32_C(0x431739),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43173b): { /* mov ax, di */ tick(s,UINT32_C(0x43173b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43173d): { /* pop di */ tick(s,UINT32_C(0x43173d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43173e): { /* mov sp, bp */ tick(s,UINT32_C(0x43173e),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431740): { /* pop bp */ tick(s,UINT32_C(0x431740),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431741): { /* retf  */ tick(s,UINT32_C(0x431741),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431742): { /* push bp */ tick(s,UINT32_C(0x431742),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431743): { /* mov bp, sp */ tick(s,UINT32_C(0x431743),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431745): { /* sub sp, 0x20 */ tick(s,UINT32_C(0x431745),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431748): { /* push si */ tick(s,UINT32_C(0x431748),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431749): { /* push di */ tick(s,UINT32_C(0x431749),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43174a): { /* mov si, word ptr [bp + 8] */ tick(s,UINT32_C(0x43174a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43174d): { /* mov ax, ss */ tick(s,UINT32_C(0x43174d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43174f): { /* mov es, ax */ tick(s,UINT32_C(0x43174f),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x431751): { /* mov cx, 0x10 */ tick(s,UINT32_C(0x431751),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431754): { /* xor ax, ax */ tick(s,UINT32_C(0x431754),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431756): { /* lea di, [bp - 0x20] */ tick(s,UINT32_C(0x431756),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431759): { /* rep stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x431759),2); stringop(s,1,16,1,3,16); }
case UINT32_C(0x43175b): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x43175b),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x43175c): { /* or al, al */ tick(s,UINT32_C(0x43175c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43175e): { /* je 0x431774 */ tick(s,UINT32_C(0x43175e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431774))&65535u));return;} }
case UINT32_C(0x431760): { /* mov di, ax */ tick(s,UINT32_C(0x431760),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431762): { /* mov cx, ax */ tick(s,UINT32_C(0x431762),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431764): { /* mov al, 1 */ tick(s,UINT32_C(0x431764),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431766): { /* and cl, 7 */ tick(s,UINT32_C(0x431766),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431769): { /* shl al, cl */ tick(s,UINT32_C(0x431769),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43176b): { /* mov cl, 3 */ tick(s,UINT32_C(0x43176b),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43176d): { /* shr di, cl */ tick(s,UINT32_C(0x43176d),2); uint32_t v=shift(s,1,((s->r[7] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43176f): { /* or byte ptr [bp + di - 0x20], al */ tick(s,UINT32_C(0x43176f),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x431772): { /* jmp 0x43175b */ if(rd(s,UINT32_C(0x431772),16)==0x9090){record_tick(s,UINT32_C(0x431772));record_tick(s,UINT32_C(0x431773));s->ip=UINT32_C(0x431774);return;}tick(s,UINT32_C(0x431772),2); s->ip=(sb(s,CS)+((UINT32_C(0x43175b))&65535u));return; }
case UINT32_C(0x431774): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x431774),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431777): { /* mov bx, 0xffff */ tick(s,UINT32_C(0x431777),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43177a): { /* inc bx */ tick(s,UINT32_C(0x43177a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43177b): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x43177b),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x43177c): { /* and ax, 0xff */ tick(s,UINT32_C(0x43177c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43177f): { /* je 0x431795 */ tick(s,UINT32_C(0x43177f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431795))&65535u));return;} }
case UINT32_C(0x431781): { /* mov di, ax */ tick(s,UINT32_C(0x431781),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431783): { /* mov cx, ax */ tick(s,UINT32_C(0x431783),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431785): { /* mov al, 1 */ tick(s,UINT32_C(0x431785),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431787): { /* and cl, 7 */ tick(s,UINT32_C(0x431787),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43178a): { /* shl al, cl */ tick(s,UINT32_C(0x43178a),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43178c): { /* mov cl, 3 */ tick(s,UINT32_C(0x43178c),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43178e): { /* shr di, cl */ tick(s,UINT32_C(0x43178e),2); uint32_t v=shift(s,1,((s->r[7] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431790): { /* and al, byte ptr [bp + di - 0x20] */ tick(s,UINT32_C(0x431790),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431793): { /* jne 0x43177a */ tick(s,UINT32_C(0x431793),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43177a))&65535u));return;} }
case UINT32_C(0x431795): { /* xchg bx, ax */ tick(s,UINT32_C(0x431795),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431796): { /* pop di */ tick(s,UINT32_C(0x431796),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431797): { /* pop si */ tick(s,UINT32_C(0x431797),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431798): { /* mov sp, bp */ tick(s,UINT32_C(0x431798),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43179a): { /* pop bp */ tick(s,UINT32_C(0x43179a),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43179b): { /* retf  */ tick(s,UINT32_C(0x43179b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43179c): { /* push bp */ tick(s,UINT32_C(0x43179c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43179d): { /* mov bp, sp */ tick(s,UINT32_C(0x43179d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43179f): { /* xor ax, ax */ tick(s,UINT32_C(0x43179f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317a1): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4317a1),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317a4): { /* jcxz 0x4317be */ tick(s,UINT32_C(0x4317a4),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x4317be))&65535u));return;} }
case UINT32_C(0x4317a6): { /* mov bx, di */ tick(s,UINT32_C(0x4317a6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317a8): { /* mov ax, ds */ tick(s,UINT32_C(0x4317a8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317aa): { /* mov es, ax */ tick(s,UINT32_C(0x4317aa),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4317ac): { /* mov di, word ptr [bp + 6] */ tick(s,UINT32_C(0x4317ac),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317af): { /* mov al, byte ptr [bp + 8] */ tick(s,UINT32_C(0x4317af),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4317b2): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x4317b2),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x4317b4): { /* mov ax, 0 */ tick(s,UINT32_C(0x4317b4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317b7): { /* jne 0x4317bc */ tick(s,UINT32_C(0x4317b7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4317bc))&65535u));return;} }
case UINT32_C(0x4317b9): { /* lea ax, [di - 1] */ tick(s,UINT32_C(0x4317b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317bc): { /* mov di, bx */ tick(s,UINT32_C(0x4317bc),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317be): { /* pop bp */ tick(s,UINT32_C(0x4317be),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317bf): { /* retf  */ tick(s,UINT32_C(0x4317bf),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4317c0): { /* push bp */ tick(s,UINT32_C(0x4317c0),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4317c1): { /* mov bp, sp */ tick(s,UINT32_C(0x4317c1),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317c3): { /* mov dx, di */ tick(s,UINT32_C(0x4317c3),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317c5): { /* mov bx, si */ tick(s,UINT32_C(0x4317c5),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317c7): { /* mov ax, ds */ tick(s,UINT32_C(0x4317c7),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317c9): { /* mov es, ax */ tick(s,UINT32_C(0x4317c9),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4317cb): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x4317cb),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317ce): { /* mov di, word ptr [bp + 8] */ tick(s,UINT32_C(0x4317ce),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317d1): { /* xor ax, ax */ tick(s,UINT32_C(0x4317d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317d3): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4317d3),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317d6): { /* jcxz 0x4317e1 */ tick(s,UINT32_C(0x4317d6),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x4317e1))&65535u));return;} }
case UINT32_C(0x4317d8): { /* repe cmpsb byte ptr [si], byte ptr es:[di] */ tick(s,UINT32_C(0x4317d8),2); stringop(s,3,8,1,3,16); }
case UINT32_C(0x4317da): { /* je 0x4317e1 */ tick(s,UINT32_C(0x4317da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4317e1))&65535u));return;} }
case UINT32_C(0x4317dc): { /* sbb ax, ax */ tick(s,UINT32_C(0x4317dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317de): { /* sbb ax, 0xffff */ tick(s,UINT32_C(0x4317de),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317e1): { /* mov si, bx */ tick(s,UINT32_C(0x4317e1),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317e3): { /* mov di, dx */ tick(s,UINT32_C(0x4317e3),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317e5): { /* pop bp */ tick(s,UINT32_C(0x4317e5),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317e6): { /* retf  */ tick(s,UINT32_C(0x4317e6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4317e7): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x4317e7),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x4317ea);return;
case UINT32_C(0x4317e8): { /* push bp */ tick(s,UINT32_C(0x4317e8),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4317e9): { /* mov bp, sp */ tick(s,UINT32_C(0x4317e9),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4317eb);return;
case UINT32_C(0x4317ea): { /* in al, dx */ tick(s,UINT32_C(0x4317ea),1); fail(s,"unsupported in"); }
case UINT32_C(0x4317eb): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x4317eb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317ee): { /* jmp 0x4317f5 */ if(rd(s,UINT32_C(0x4317ee),16)==0x9090){record_tick(s,UINT32_C(0x4317ee));record_tick(s,UINT32_C(0x4317ef));s->ip=UINT32_C(0x4317f0);return;}tick(s,UINT32_C(0x4317ee),2); s->ip=(sb(s,CS)+((UINT32_C(0x4317f5))&65535u));return; }
case UINT32_C(0x4317f0): { /* push bp */ tick(s,UINT32_C(0x4317f0),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4317f1): { /* mov bp, sp */ tick(s,UINT32_C(0x4317f1),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317f3): { /* xor ax, ax */ tick(s,UINT32_C(0x4317f3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317f5): { /* mov cx, ax */ tick(s,UINT32_C(0x4317f5),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317f7): { /* cdq  */ tick(s,UINT32_C(0x4317f7),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317f8): { /* mov bx, word ptr [0x4254] */ tick(s,UINT32_C(0x4317f8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4254))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4317fc): { /* cmp bx, 0xc746 */ tick(s,UINT32_C(0x4317fc),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc746),v=alu(s,2,a,b,16); }
case UINT32_C(0x431800): { /* je 0x431816 */ tick(s,UINT32_C(0x431800),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431816))&65535u));return;} }
case UINT32_C(0x431802): { /* add word ptr [0x4254], 4 */ tick(s,UINT32_C(0x431802),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4254))&65535u)),16),b=UINT32_C(0x4),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x4254))&65535u)),v,16); }
case UINT32_C(0x431807): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x431807),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43180a): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x43180a),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43180d): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x43180d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431810): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x431810),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431812): { /* jcxz 0x431816 */ tick(s,UINT32_C(0x431812),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x431816))&65535u));return;} }
case UINT32_C(0x431814): { /* xor ax, ax */ tick(s,UINT32_C(0x431814),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431816): { /* mov sp, bp */ tick(s,UINT32_C(0x431816),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431818): { /* pop bp */ tick(s,UINT32_C(0x431818),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431819): { /* retf  */ tick(s,UINT32_C(0x431819),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43181a): { /* mov ax, bp */ tick(s,UINT32_C(0x43181a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43181c): { /* mov bp, sp */ tick(s,UINT32_C(0x43181c),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43181e): { /* mov bx, word ptr [bp + 4] */ tick(s,UINT32_C(0x43181e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431821): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x431821),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431823): { /* mov word ptr [bx + 2], di */ tick(s,UINT32_C(0x431823),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431826): { /* mov word ptr [bx + 4], si */ tick(s,UINT32_C(0x431826),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431829): { /* mov word ptr [bx + 6], sp */ tick(s,UINT32_C(0x431829),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43182c): { /* mov cx, word ptr [bp] */ tick(s,UINT32_C(0x43182c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43182f): { /* mov word ptr [bx + 8], cx */ tick(s,UINT32_C(0x43182f),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431832): { /* mov cx, word ptr [bp + 2] */ tick(s,UINT32_C(0x431832),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431835): { /* mov word ptr [bx + 0xa], cx */ tick(s,UINT32_C(0x431835),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431838): { /* mov bp, ax */ tick(s,UINT32_C(0x431838),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43183a): { /* xor ax, ax */ tick(s,UINT32_C(0x43183a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43183c): { /* retf  */ tick(s,UINT32_C(0x43183c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43183d): { /* mov bp, sp */ tick(s,UINT32_C(0x43183d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43183f): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x43183f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431842): { /* or ax, ax */ tick(s,UINT32_C(0x431842),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431844): { /* jne 0x431847 */ tick(s,UINT32_C(0x431844),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431847))&65535u));return;} }
case UINT32_C(0x431846): { /* inc ax */ tick(s,UINT32_C(0x431846),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431847): { /* mov bx, word ptr [bp + 4] */ tick(s,UINT32_C(0x431847),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43184a): { /* mov di, word ptr [bx + 2] */ tick(s,UINT32_C(0x43184a),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43184d): { /* mov si, word ptr [bx + 4] */ tick(s,UINT32_C(0x43184d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431850): { /* mov sp, word ptr [bx + 6] */ tick(s,UINT32_C(0x431850),3); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431853): { /* mov bp, sp */ tick(s,UINT32_C(0x431853),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431855): { /* mov cx, word ptr [bx + 8] */ tick(s,UINT32_C(0x431855),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431858): { /* mov word ptr [bp], cx */ tick(s,UINT32_C(0x431858),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43185b): { /* mov cx, word ptr [bx + 0xa] */ tick(s,UINT32_C(0x43185b),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43185e): { /* mov word ptr [bp + 2], cx */ tick(s,UINT32_C(0x43185e),3); wr(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431861): { /* mov bp, word ptr [bx] */ tick(s,UINT32_C(0x431861),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431863): { /* retf  */ tick(s,UINT32_C(0x431863),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431864): { /* add al, byte ptr [si] */ tick(s,UINT32_C(0x431864),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431866): { /* or byte ptr [bp + di], cl */ tick(s,UINT32_C(0x431866),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x431868): { /* movhps xmm2, qword ptr [di - 0x75] */ tick(s,UINT32_C(0x431868),4); fail(s,"unsupported movhps"); }
case UINT32_C(0x43186a): { /* push bp */ tick(s,UINT32_C(0x43186a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43186b): { /* mov bp, sp */ tick(s,UINT32_C(0x43186b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x43186d);return;
case UINT32_C(0x43186c): { /* in al, dx */ tick(s,UINT32_C(0x43186c),1); fail(s,"unsupported in"); }
case UINT32_C(0x43186d): { /* sub sp, 4 */ tick(s,UINT32_C(0x43186d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431870): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431870),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431873): { /* cmp ax, 8 */ tick(s,UINT32_C(0x431873),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x431876): { /* jne 0x431889 */ tick(s,UINT32_C(0x431876),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431889))&65535u));return;} }
case UINT32_C(0x431878): { /* mov bx, word ptr [0x43dc] */ tick(s,UINT32_C(0x431878),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x43dc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43187c): { /* or bx, word ptr [0x43de] */ tick(s,UINT32_C(0x43187c),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x43de))&65535u)),16),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431880): { /* jne 0x431889 */ tick(s,UINT32_C(0x431880),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431889))&65535u));return;} }
case UINT32_C(0x431882): { /* mov ax, 0x1600 */ tick(s,UINT32_C(0x431882),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1600)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431885): { /* stc  */ tick(s,UINT32_C(0x431885),1); s->flags|=CF; }
case UINT32_C(0x431886): { /* jmp 0x430811 */ tick(s,UINT32_C(0x431886),3); s->ip=(sb(s,CS)+((UINT32_C(0x430811))&65535u));return; }
case UINT32_C(0x431889): { /* push cs */ tick(s,UINT32_C(0x431889),1); push(s,s->seg[1],16); }
case UINT32_C(0x43188a): { /* call 0x431918 */ tick(s,UINT32_C(0x43188a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431918))&65535u));push(s,UINT32_C(0x188d),16);s->ip=target;return; }
case UINT32_C(0x43188d): { /* jb 0x431882 */ tick(s,UINT32_C(0x43188d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x431882))&65535u));return;} }
case UINT32_C(0x43188f): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x43188f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431891): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x431891),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431894): { /* mov ax, word ptr [bx + 2] */ tick(s,UINT32_C(0x431894),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431897): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x431897),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43189a): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x43189a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43189d): { /* mov dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x43189d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4318a0): { /* or dx, dx */ tick(s,UINT32_C(0x4318a0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4318a2): { /* jne 0x4318ae */ tick(s,UINT32_C(0x4318a2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4318ae))&65535u));return;} }
case UINT32_C(0x4318a4): { /* cmp ax, 1 */ tick(s,UINT32_C(0x4318a4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x4318a7): { /* jbe 0x4318ae */ tick(s,UINT32_C(0x4318a7),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4318ae))&65535u));return;} }
case UINT32_C(0x4318a9): { /* cmp ax, 4 */ tick(s,UINT32_C(0x4318a9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x4318ac): { /* jbe 0x431882 */ tick(s,UINT32_C(0x4318ac),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x431882))&65535u));return;} }
case UINT32_C(0x4318ae): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x4318ae),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4318b0): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x4318b0),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4318b3): { /* mov cx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4318b3),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4318b6): { /* cmp cx, 2 */ tick(s,UINT32_C(0x4318b6),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x4318b9): { /* jne 0x4318e7 */ tick(s,UINT32_C(0x4318b9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4318e7))&65535u));return;} }
case UINT32_C(0x4318bb): { /* or dx, dx */ tick(s,UINT32_C(0x4318bb),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4318bd): { /* jne 0x4318c3 */ tick(s,UINT32_C(0x4318bd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4318c3))&65535u));return;} }
case UINT32_C(0x4318bf): { /* or ax, ax */ tick(s,UINT32_C(0x4318bf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4318c1): { /* je 0x4318e7 */ tick(s,UINT32_C(0x4318c1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4318e7))&65535u));return;} }
case UINT32_C(0x4318c3): { /* cmp word ptr [0x4322], 0 */ tick(s,UINT32_C(0x4318c3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4322))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4318c8): { /* jne 0x4318e7 */ tick(s,UINT32_C(0x4318c8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4318e7))&65535u));return;} }
case UINT32_C(0x4318ca): { /* push bx */ tick(s,UINT32_C(0x4318ca),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4318cb): { /* mov al, 0x23 */ tick(s,UINT32_C(0x4318cb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4318cd): { /* mov ah, 0x35 */ tick(s,UINT32_C(0x4318cd),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x35)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4318cf): { /* int 0x21 */ tick(s,UINT32_C(0x4318cf),2); interrupt_guest(s,rd(s,UINT32_C(0x4318d0),8));if(s->halted)return; }
case UINT32_C(0x4318d1): { /* mov word ptr [0x4322], es */ tick(s,UINT32_C(0x4318d1),4); wr(s,(sb(s,3)+((UINT32_C(0x4322))&65535u)),s->seg[0],16); }
case UINT32_C(0x4318d5): { /* mov word ptr [0x4324], bx */ tick(s,UINT32_C(0x4318d5),4); wr(s,(sb(s,3)+((UINT32_C(0x4324))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4318d9): { /* pop bx */ tick(s,UINT32_C(0x4318d9),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4318da): { /* mov dx, 0x193f */ tick(s,UINT32_C(0x4318da),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x193f)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4318dd): { /* push ds */ tick(s,UINT32_C(0x4318dd),1); push(s,s->seg[3],16); }
case UINT32_C(0x4318de): { /* push cs */ tick(s,UINT32_C(0x4318de),1); push(s,s->seg[1],16); }
case UINT32_C(0x4318df): { /* pop ds */ tick(s,UINT32_C(0x4318df),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4318e0): { /* mov al, 0x23 */ tick(s,UINT32_C(0x4318e0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4318e2): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x4318e2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4318e4): { /* int 0x21 */ tick(s,UINT32_C(0x4318e4),2); interrupt_guest(s,rd(s,UINT32_C(0x4318e5),8));if(s->halted)return; }
case UINT32_C(0x4318e6): { /* pop ds */ tick(s,UINT32_C(0x4318e6),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4318e7): { /* cmp cx, 8 */ tick(s,UINT32_C(0x4318e7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x4318ea): { /* jne 0x43190e */ tick(s,UINT32_C(0x4318ea),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43190e))&65535u));return;} }
case UINT32_C(0x4318ec): { /* mov ax, 0x19c4 */ tick(s,UINT32_C(0x4318ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x19c4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4318ef): { /* mov dx, word ptr [bx + 2] */ tick(s,UINT32_C(0x4318ef),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4318f2): { /* or dx, dx */ tick(s,UINT32_C(0x4318f2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4318f4): { /* jne 0x431905 */ tick(s,UINT32_C(0x4318f4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431905))&65535u));return;} }
case UINT32_C(0x4318f6): { /* mov cx, word ptr [bx] */ tick(s,UINT32_C(0x4318f6),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4318f8): { /* cmp cx, 2 */ tick(s,UINT32_C(0x4318f8),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x4318fb): { /* jae 0x431905 */ tick(s,UINT32_C(0x4318fb),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x431905))&65535u));return;} }
case UINT32_C(0x4318fd): { /* mov ax, 0x19bf */ tick(s,UINT32_C(0x4318fd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x19bf)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431900): { /* jcxz 0x431905 */ tick(s,UINT32_C(0x431900),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x431905))&65535u));return;} }
case UINT32_C(0x431902): { /* mov ax, 0x19be */ tick(s,UINT32_C(0x431902),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x19be)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431905): { /* mov dx, cs */ tick(s,UINT32_C(0x431905),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[1]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431907): { /* mov bx, 3 */ tick(s,UINT32_C(0x431907),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43190a): { /* lcall [0x43dc] */ tick(s,UINT32_C(0x43190a),4); uint32_t a=(sb(s,3)+((UINT32_C(0x43dc))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x190e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x43190e): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x43190e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431911): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x431911),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431914): { /* mov sp, bp */ tick(s,UINT32_C(0x431914),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431916): { /* pop bp */ tick(s,UINT32_C(0x431916),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431917): { /* retf  */ tick(s,UINT32_C(0x431917),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431918): { /* push bp */ tick(s,UINT32_C(0x431918),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431919): { /* mov bp, sp */ tick(s,UINT32_C(0x431919),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43191b): { /* lea bx, [0x1869] */ tick(s,UINT32_C(0x43191b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1869))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43191f): { /* mov cx, 6 */ tick(s,UINT32_C(0x43191f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431922): { /* cmp byte ptr cs:[bx], al */ tick(s,UINT32_C(0x431922),3); uint32_t a=rd(s,(sb(s,1)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x431925): { /* je 0x43192d */ tick(s,UINT32_C(0x431925),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x43192d))&65535u));return;} }
case UINT32_C(0x431927): { /* dec bx */ tick(s,UINT32_C(0x431927),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431928): { /* loop 0x431922 */ tick(s,UINT32_C(0x431928),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x431922))&65535u));return;} }
case UINT32_C(0x43192a): { /* stc  */ tick(s,UINT32_C(0x43192a),1); s->flags|=CF; }
case UINT32_C(0x43192b): { /* jmp 0x43193b */ if(rd(s,UINT32_C(0x43192b),16)==0x9090){record_tick(s,UINT32_C(0x43192b));record_tick(s,UINT32_C(0x43192c));s->ip=UINT32_C(0x43192d);return;}tick(s,UINT32_C(0x43192b),2); s->ip=(sb(s,CS)+((UINT32_C(0x43193b))&65535u));return; }
case UINT32_C(0x43192d): { /* dec cx */ tick(s,UINT32_C(0x43192d),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43192e): { /* mov ax, cx */ tick(s,UINT32_C(0x43192e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431930): { /* shl ax, 1 */ tick(s,UINT32_C(0x431930),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431932): { /* shl ax, 1 */ tick(s,UINT32_C(0x431932),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431934): { /* lea bx, [0x4256] */ tick(s,UINT32_C(0x431934),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4256))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431938): { /* add bx, ax */ tick(s,UINT32_C(0x431938),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43193a): { /* clc  */ tick(s,UINT32_C(0x43193a),1); s->flags&=~CF; }
case UINT32_C(0x43193b): { /* mov sp, bp */ tick(s,UINT32_C(0x43193b),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43193d): { /* pop bp */ tick(s,UINT32_C(0x43193d),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43193e): { /* retf  */ tick(s,UINT32_C(0x43193e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x43193f): { /* push ax */ tick(s,UINT32_C(0x43193f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431940): { /* lahf  */ tick(s,UINT32_C(0x431940),1); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((s->flags|2) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x431941): { /* push ax */ tick(s,UINT32_C(0x431941),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431942): { /* push ds */ tick(s,UINT32_C(0x431942),1); push(s,s->seg[3],16); }
case UINT32_C(0x431943): { /* push dx */ tick(s,UINT32_C(0x431943),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431944): { /* mov ax, word ptr cs:[0xdd] */ tick(s,UINT32_C(0x431944),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,1)+((UINT32_C(0xdd))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431948): { /* mov ds, ax */ tick(s,UINT32_C(0x431948),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x43194a): { /* cmp word ptr [0x3fdc], 0 */ tick(s,UINT32_C(0x43194a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fdc))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x43194f): { /* jne 0x431965 */ tick(s,UINT32_C(0x43194f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431965))&65535u));return;} }
case UINT32_C(0x431951): { /* mov ax, word ptr [0x4256] */ tick(s,UINT32_C(0x431951),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4256))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431954): { /* mov dx, word ptr [0x4258] */ tick(s,UINT32_C(0x431954),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4258))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431958): { /* or dx, dx */ tick(s,UINT32_C(0x431958),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43195a): { /* jne 0x431992 */ tick(s,UINT32_C(0x43195a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431992))&65535u));return;} }
case UINT32_C(0x43195c): { /* cmp ax, 1 */ tick(s,UINT32_C(0x43195c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x43195f): { /* ja 0x431992 */ tick(s,UINT32_C(0x43195f),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x431992))&65535u));return;} }
case UINT32_C(0x431961): { /* or ax, ax */ tick(s,UINT32_C(0x431961),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431963): { /* jne 0x4319b7 */ tick(s,UINT32_C(0x431963),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4319b7))&65535u));return;} }
case UINT32_C(0x431965): { /* sub sp, 4 */ tick(s,UINT32_C(0x431965),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431968): { /* push bp */ tick(s,UINT32_C(0x431968),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431969): { /* mov bp, sp */ tick(s,UINT32_C(0x431969),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43196b): { /* add bp, 2 */ tick(s,UINT32_C(0x43196b),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43196e): { /* mov al, 4 */ tick(s,UINT32_C(0x43196e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431970): { /* mov dx, word ptr [bp + 4] */ tick(s,UINT32_C(0x431970),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431973): { /* mov word ptr [bp], dx */ tick(s,UINT32_C(0x431973),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431976): { /* inc bp */ tick(s,UINT32_C(0x431976),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[5] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431977): { /* inc bp */ tick(s,UINT32_C(0x431977),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[5] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431978): { /* dec al */ tick(s,UINT32_C(0x431978),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43197a): { /* cmp al, 0 */ tick(s,UINT32_C(0x43197a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43197c): { /* jne 0x431970 */ tick(s,UINT32_C(0x43197c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431970))&65535u));return;} }
case UINT32_C(0x43197e): { /* mov ax, word ptr [0x4324] */ tick(s,UINT32_C(0x43197e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4324))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431981): { /* mov word ptr [bp], ax */ tick(s,UINT32_C(0x431981),3); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431984): { /* mov ax, word ptr [0x4322] */ tick(s,UINT32_C(0x431984),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4322))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431987): { /* mov word ptr [bp + 2], ax */ tick(s,UINT32_C(0x431987),3); wr(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43198a): { /* pop bp */ tick(s,UINT32_C(0x43198a),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43198b): { /* pop dx */ tick(s,UINT32_C(0x43198b),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43198c): { /* pop ds */ tick(s,UINT32_C(0x43198c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x43198d): { /* pop ax */ tick(s,UINT32_C(0x43198d),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x43198e): { /* sahf  */ tick(s,UINT32_C(0x43198e),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x43198f): { /* pop ax */ tick(s,UINT32_C(0x43198f),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431990): { /* stc  */ tick(s,UINT32_C(0x431990),1); s->flags|=CF; }
case UINT32_C(0x431991): { /* retf  */ tick(s,UINT32_C(0x431991),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431992): { /* mov word ptr [0x426e], ax */ tick(s,UINT32_C(0x431992),3); wr(s,(sb(s,3)+((UINT32_C(0x426e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431995): { /* mov word ptr [0x4270], dx */ tick(s,UINT32_C(0x431995),4); wr(s,(sb(s,3)+((UINT32_C(0x4270))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431999): { /* push es */ tick(s,UINT32_C(0x431999),1); push(s,s->seg[0],16); }
case UINT32_C(0x43199a): { /* push bp */ tick(s,UINT32_C(0x43199a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43199b): { /* push di */ tick(s,UINT32_C(0x43199b),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43199c): { /* push si */ tick(s,UINT32_C(0x43199c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43199d): { /* push cx */ tick(s,UINT32_C(0x43199d),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43199e): { /* push bx */ tick(s,UINT32_C(0x43199e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x43199f): { /* xor ax, ax */ tick(s,UINT32_C(0x43199f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319a1): { /* mov word ptr [0x4256], ax */ tick(s,UINT32_C(0x4319a1),3); wr(s,(sb(s,3)+((UINT32_C(0x4256))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4319a4): { /* mov word ptr [0x4258], ax */ tick(s,UINT32_C(0x4319a4),3); wr(s,(sb(s,3)+((UINT32_C(0x4258))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4319a7): { /* mov ax, 2 */ tick(s,UINT32_C(0x4319a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319aa): { /* push ax */ tick(s,UINT32_C(0x4319aa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4319ab): { /* cld  */ tick(s,UINT32_C(0x4319ab),1); s->flags&=~DF; }
case UINT32_C(0x4319ac): { /* lcall [0x426e] */ tick(s,UINT32_C(0x4319ac),4); uint32_t a=(sb(s,3)+((UINT32_C(0x426e))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x19b0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4319b0): { /* pop ax */ tick(s,UINT32_C(0x4319b0),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319b1): { /* pop bx */ tick(s,UINT32_C(0x4319b1),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319b2): { /* pop cx */ tick(s,UINT32_C(0x4319b2),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319b3): { /* pop si */ tick(s,UINT32_C(0x4319b3),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319b4): { /* pop di */ tick(s,UINT32_C(0x4319b4),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319b5): { /* pop bp */ tick(s,UINT32_C(0x4319b5),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319b6): { /* pop es */ tick(s,UINT32_C(0x4319b6),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4319b7): { /* pop dx */ tick(s,UINT32_C(0x4319b7),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319b8): { /* pop ds */ tick(s,UINT32_C(0x4319b8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4319b9): { /* pop ax */ tick(s,UINT32_C(0x4319b9),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319ba): { /* sahf  */ tick(s,UINT32_C(0x4319ba),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x4319bb): { /* pop ax */ tick(s,UINT32_C(0x4319bb),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319bc): { /* clc  */ tick(s,UINT32_C(0x4319bc),1); s->flags&=~CF; }
case UINT32_C(0x4319bd): { /* retf  */ tick(s,UINT32_C(0x4319bd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4319be): { /* retf  */ tick(s,UINT32_C(0x4319be),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4319bf): { /* ljmp ss:[0x43e4] */ tick(s,UINT32_C(0x4319bf),5); uint32_t a=(sb(s,2)+((UINT32_C(0x43e4))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4319c4): { /* push bx */ tick(s,UINT32_C(0x4319c4),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4319c5): { /* push cx */ tick(s,UINT32_C(0x4319c5),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4319c6): { /* push dx */ tick(s,UINT32_C(0x4319c6),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4319c7): { /* push es */ tick(s,UINT32_C(0x4319c7),1); push(s,s->seg[0],16); }
case UINT32_C(0x4319c8): { /* xor ah, ah */ tick(s,UINT32_C(0x4319c8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4319ca): { /* push ax */ tick(s,UINT32_C(0x4319ca),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4319cb): { /* mov ax, 8 */ tick(s,UINT32_C(0x4319cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319ce): { /* push ax */ tick(s,UINT32_C(0x4319ce),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4319cf): { /* nop  */ tick(s,UINT32_C(0x4319cf),1);  }
case UINT32_C(0x4319d0): { /* push cs */ tick(s,UINT32_C(0x4319d0),1); push(s,s->seg[1],16); }
case UINT32_C(0x4319d1): { /* call 0x431918 */ tick(s,UINT32_C(0x4319d1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431918))&65535u));push(s,UINT32_C(0x19d4),16);s->ip=target;return; }
case UINT32_C(0x4319d4): { /* push ss */ tick(s,UINT32_C(0x4319d4),1); push(s,s->seg[2],16); }
case UINT32_C(0x4319d5): { /* pop ds */ tick(s,UINT32_C(0x4319d5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4319d6): { /* lcall [bx] */ tick(s,UINT32_C(0x4319d6),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x19d8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4319d8): { /* add sp, 4 */ tick(s,UINT32_C(0x4319d8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319db): { /* pop es */ tick(s,UINT32_C(0x4319db),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4319dc): { /* pop dx */ tick(s,UINT32_C(0x4319dc),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319dd): { /* pop cx */ tick(s,UINT32_C(0x4319dd),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319de): { /* pop bx */ tick(s,UINT32_C(0x4319de),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319df): { /* retf  */ tick(s,UINT32_C(0x4319df),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4319e0): { /* push bp */ tick(s,UINT32_C(0x4319e0),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4319e1): { /* mov bp, sp */ tick(s,UINT32_C(0x4319e1),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319e3): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4319e3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4319e6): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4319e6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4319e9): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4319e9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4319ec): { /* mov ax, 0x4272 */ tick(s,UINT32_C(0x4319ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4272)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319ef): { /* push ax */ tick(s,UINT32_C(0x4319ef),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4319f0): { /* mov ax, 0x4014 */ tick(s,UINT32_C(0x4319f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4014)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319f3): { /* push ax */ tick(s,UINT32_C(0x4319f3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4319f4): { /* nop  */ tick(s,UINT32_C(0x4319f4),1);  }
case UINT32_C(0x4319f5): { /* push cs */ tick(s,UINT32_C(0x4319f5),1); push(s,s->seg[1],16); }
case UINT32_C(0x4319f6): { /* call 0x43094e */ tick(s,UINT32_C(0x4319f6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43094e))&65535u));push(s,UINT32_C(0x19f9),16);s->ip=target;return; }
case UINT32_C(0x4319f9): { /* mov sp, bp */ tick(s,UINT32_C(0x4319f9),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319fb): { /* mov ax, 0x4014 */ tick(s,UINT32_C(0x4319fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4014)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4319fe): { /* push ax */ tick(s,UINT32_C(0x4319fe),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4319ff): { /* nop  */ tick(s,UINT32_C(0x4319ff),1);  }
case UINT32_C(0x431a00): { /* push cs */ tick(s,UINT32_C(0x431a00),1); push(s,s->seg[1],16); }
case UINT32_C(0x431a01): { /* call 0x43200a */ tick(s,UINT32_C(0x431a01),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43200a))&65535u));push(s,UINT32_C(0x1a04),16);s->ip=target;return; }
case UINT32_C(0x431a04): { /* mov sp, bp */ tick(s,UINT32_C(0x431a04),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a06): { /* nop  */ tick(s,UINT32_C(0x431a06),1);  }
case UINT32_C(0x431a07): { /* push cs */ tick(s,UINT32_C(0x431a07),1); push(s,s->seg[1],16); }
case UINT32_C(0x431a08): { /* call 0x4327ec */ tick(s,UINT32_C(0x431a08),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4327ec))&65535u));push(s,UINT32_C(0x1a0b),16);s->ip=target;return; }
case UINT32_C(0x431a0b): { /* mov sp, bp */ tick(s,UINT32_C(0x431a0b),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a0d): { /* pop bp */ tick(s,UINT32_C(0x431a0d),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a0e): { /* retf  */ tick(s,UINT32_C(0x431a0e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431a0f): { /* nop  */ tick(s,UINT32_C(0x431a0f),1);  }
case UINT32_C(0x431a10): { /* push bp */ tick(s,UINT32_C(0x431a10),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431a11): { /* mov bp, sp */ tick(s,UINT32_C(0x431a11),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a13): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x431a13),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431a16): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x431a16),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431a19): { /* sub ax, ax */ tick(s,UINT32_C(0x431a19),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a1b): { /* push ax */ tick(s,UINT32_C(0x431a1b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431a1c): { /* nop  */ tick(s,UINT32_C(0x431a1c),1);  }
case UINT32_C(0x431a1d): { /* push cs */ tick(s,UINT32_C(0x431a1d),1); push(s,s->seg[1],16); }
case UINT32_C(0x431a1e): { /* call 0x431a26 */ tick(s,UINT32_C(0x431a1e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431a26))&65535u));push(s,UINT32_C(0x1a21),16);s->ip=target;return; }
case UINT32_C(0x431a21): { /* mov sp, bp */ tick(s,UINT32_C(0x431a21),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a23): { /* pop bp */ tick(s,UINT32_C(0x431a23),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a24): { /* retf  */ tick(s,UINT32_C(0x431a24),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431a25): { /* nop  */ tick(s,UINT32_C(0x431a25),1);  }
case UINT32_C(0x431a26): { /* push bp */ tick(s,UINT32_C(0x431a26),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431a27): { /* mov bp, sp */ tick(s,UINT32_C(0x431a27),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a29): { /* sub sp, 0x122 */ tick(s,UINT32_C(0x431a29),4); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x122),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a2d): { /* push di */ tick(s,UINT32_C(0x431a2d),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431a2e): { /* push si */ tick(s,UINT32_C(0x431a2e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431a2f): { /* mov si, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431a2f),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a32): { /* lea di, [bp - 0x122] */ tick(s,UINT32_C(0x431a32),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffede) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a36): { /* cmp word ptr [bp + 6], 0 */ tick(s,UINT32_C(0x431a36),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x431a3a): { /* jne 0x431a44 */ tick(s,UINT32_C(0x431a3a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431a44))&65535u));return;} }
case UINT32_C(0x431a3c): { /* nop  */ tick(s,UINT32_C(0x431a3c),1);  }
case UINT32_C(0x431a3d): { /* push cs */ tick(s,UINT32_C(0x431a3d),1); push(s,s->seg[1],16); }
case UINT32_C(0x431a3e): { /* call 0x432ddc */ tick(s,UINT32_C(0x431a3e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432ddc))&65535u));push(s,UINT32_C(0x1a41),16);s->ip=target;return; }
case UINT32_C(0x431a41): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x431a41),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431a44): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x431a44),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431a47): { /* add al, 0x40 */ tick(s,UINT32_C(0x431a47),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431a49): { /* mov byte ptr [di], al */ tick(s,UINT32_C(0x431a49),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x431a4b): { /* inc di */ tick(s,UINT32_C(0x431a4b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a4c): { /* mov byte ptr [di], 0x3a */ tick(s,UINT32_C(0x431a4c),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3a),8); }
case UINT32_C(0x431a4f): { /* inc di */ tick(s,UINT32_C(0x431a4f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a50): { /* mov byte ptr [di], 0x5c */ tick(s,UINT32_C(0x431a50),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x5c),8); }
case UINT32_C(0x431a53): { /* inc di */ tick(s,UINT32_C(0x431a53),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a54): { /* mov byte ptr [bp - 0xd], 0x47 */ tick(s,UINT32_C(0x431a54),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff3) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x47),8); }
case UINT32_C(0x431a58): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x431a58),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431a5b): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x431a5b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x431a5e): { /* mov word ptr [bp - 6], di */ tick(s,UINT32_C(0x431a5e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431a61): { /* lea ax, [bp - 0x1c] */ tick(s,UINT32_C(0x431a61),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a64): { /* push ax */ tick(s,UINT32_C(0x431a64),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431a65): { /* lea cx, [bp - 0xe] */ tick(s,UINT32_C(0x431a65),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a68): { /* push cx */ tick(s,UINT32_C(0x431a68),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431a69): { /* nop  */ tick(s,UINT32_C(0x431a69),1);  }
case UINT32_C(0x431a6a): { /* push cs */ tick(s,UINT32_C(0x431a6a),1); push(s,s->seg[1],16); }
case UINT32_C(0x431a6b): { /* call 0x4315e6 */ tick(s,UINT32_C(0x431a6b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4315e6))&65535u));push(s,UINT32_C(0x1a6e),16);s->ip=target;return; }
case UINT32_C(0x431a6e): { /* add sp, 4 */ tick(s,UINT32_C(0x431a6e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a71): { /* cmp word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x431a71),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x431a75): { /* je 0x431a88 */ tick(s,UINT32_C(0x431a75),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431a88))&65535u));return;} }
case UINT32_C(0x431a77): { /* mov word ptr [0x3fae], 0xd */ tick(s,UINT32_C(0x431a77),6); wr(s,(sb(s,3)+((UINT32_C(0x3fae))&65535u)),UINT32_C(0xd),16); }
case UINT32_C(0x431a7d): { /* mov ax, word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x431a7d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a80): { /* mov word ptr [0x3fb9], ax */ tick(s,UINT32_C(0x431a80),3); wr(s,(sb(s,3)+((UINT32_C(0x3fb9))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431a83): { /* sub ax, ax */ tick(s,UINT32_C(0x431a83),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a85): { /* jmp 0x431adc */ if(rd(s,UINT32_C(0x431a85),16)==0x9090){record_tick(s,UINT32_C(0x431a85));record_tick(s,UINT32_C(0x431a86));s->ip=UINT32_C(0x431a87);return;}tick(s,UINT32_C(0x431a85),2); s->ip=(sb(s,CS)+((UINT32_C(0x431adc))&65535u));return; }
case UINT32_C(0x431a87): { /* nop  */ tick(s,UINT32_C(0x431a87),1);  }
case UINT32_C(0x431a88): { /* lea ax, [bp - 0x122] */ tick(s,UINT32_C(0x431a88),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffede) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a8c): { /* push ax */ tick(s,UINT32_C(0x431a8c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431a8d): { /* nop  */ tick(s,UINT32_C(0x431a8d),1);  }
case UINT32_C(0x431a8e): { /* push cs */ tick(s,UINT32_C(0x431a8e),1); push(s,s->seg[1],16); }
case UINT32_C(0x431a8f): { /* call 0x430e7c */ tick(s,UINT32_C(0x431a8f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430e7c))&65535u));push(s,UINT32_C(0x1a92),16);s->ip=target;return; }
case UINT32_C(0x431a92): { /* add sp, 2 */ tick(s,UINT32_C(0x431a92),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a95): { /* inc ax */ tick(s,UINT32_C(0x431a95),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a96): { /* mov word ptr [bp - 0x1e], ax */ tick(s,UINT32_C(0x431a96),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431a99): { /* mov di, word ptr [bp + 8] */ tick(s,UINT32_C(0x431a99),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a9c): { /* or di, di */ tick(s,UINT32_C(0x431a9c),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431a9e): { /* jne 0x431ac1 */ tick(s,UINT32_C(0x431a9e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431ac1))&65535u));return;} }
case UINT32_C(0x431aa0): { /* cmp ax, si */ tick(s,UINT32_C(0x431aa0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x431aa2): { /* jle 0x431aa6 */ tick(s,UINT32_C(0x431aa2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x431aa6))&65535u));return;} }
case UINT32_C(0x431aa4): { /* mov si, ax */ tick(s,UINT32_C(0x431aa4),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431aa6): { /* push si */ tick(s,UINT32_C(0x431aa6),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431aa7): { /* nop  */ tick(s,UINT32_C(0x431aa7),1);  }
case UINT32_C(0x431aa8): { /* push cs */ tick(s,UINT32_C(0x431aa8),1); push(s,s->seg[1],16); }
case UINT32_C(0x431aa9): { /* call 0x430dd2 */ tick(s,UINT32_C(0x431aa9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430dd2))&65535u));push(s,UINT32_C(0x1aac),16);s->ip=target;return; }
case UINT32_C(0x431aac): { /* add sp, 2 */ tick(s,UINT32_C(0x431aac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431aaf): { /* mov di, ax */ tick(s,UINT32_C(0x431aaf),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ab1): { /* or di, di */ tick(s,UINT32_C(0x431ab1),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ab3): { /* jne 0x431abe */ tick(s,UINT32_C(0x431ab3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431abe))&65535u));return;} }
case UINT32_C(0x431ab5): { /* mov word ptr [0x3fae], 0xc */ tick(s,UINT32_C(0x431ab5),6); wr(s,(sb(s,3)+((UINT32_C(0x3fae))&65535u)),UINT32_C(0xc),16); }
case UINT32_C(0x431abb): { /* jmp 0x431adc */ if(rd(s,UINT32_C(0x431abb),16)==0x9090){record_tick(s,UINT32_C(0x431abb));record_tick(s,UINT32_C(0x431abc));s->ip=UINT32_C(0x431abd);return;}tick(s,UINT32_C(0x431abb),2); s->ip=(sb(s,CS)+((UINT32_C(0x431adc))&65535u));return; }
case UINT32_C(0x431abd): { /* nop  */ tick(s,UINT32_C(0x431abd),1);  }
case UINT32_C(0x431abe): { /* mov word ptr [bp + 8], di */ tick(s,UINT32_C(0x431abe),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431ac1): { /* cmp word ptr [bp - 0x1e], si */ tick(s,UINT32_C(0x431ac1),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x431ac4): { /* jle 0x431ace */ tick(s,UINT32_C(0x431ac4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x431ace))&65535u));return;} }
case UINT32_C(0x431ac6): { /* mov word ptr [0x3fae], 0x22 */ tick(s,UINT32_C(0x431ac6),6); wr(s,(sb(s,3)+((UINT32_C(0x3fae))&65535u)),UINT32_C(0x22),16); }
case UINT32_C(0x431acc): { /* jmp 0x431a83 */ if(rd(s,UINT32_C(0x431acc),16)==0x9090){record_tick(s,UINT32_C(0x431acc));record_tick(s,UINT32_C(0x431acd));s->ip=UINT32_C(0x431ace);return;}tick(s,UINT32_C(0x431acc),2); s->ip=(sb(s,CS)+((UINT32_C(0x431a83))&65535u));return; }
case UINT32_C(0x431ace): { /* lea ax, [bp - 0x122] */ tick(s,UINT32_C(0x431ace),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffede) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ad2): { /* push ax */ tick(s,UINT32_C(0x431ad2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431ad3): { /* push di */ tick(s,UINT32_C(0x431ad3),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431ad4): { /* nop  */ tick(s,UINT32_C(0x431ad4),1);  }
case UINT32_C(0x431ad5): { /* push cs */ tick(s,UINT32_C(0x431ad5),1); push(s,s->seg[1],16); }
case UINT32_C(0x431ad6): { /* call 0x430e1e */ tick(s,UINT32_C(0x431ad6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430e1e))&65535u));push(s,UINT32_C(0x1ad9),16);s->ip=target;return; }
case UINT32_C(0x431ad9): { /* add sp, 4 */ tick(s,UINT32_C(0x431ad9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431adc): { /* pop si */ tick(s,UINT32_C(0x431adc),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431add): { /* pop di */ tick(s,UINT32_C(0x431add),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ade): { /* mov sp, bp */ tick(s,UINT32_C(0x431ade),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ae0): { /* pop bp */ tick(s,UINT32_C(0x431ae0),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ae1): { /* retf  */ tick(s,UINT32_C(0x431ae1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431ae2): { /* push bp */ tick(s,UINT32_C(0x431ae2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431ae3): { /* mov bp, sp */ tick(s,UINT32_C(0x431ae3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ae5): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x431ae5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ae8): { /* mov ah, 0x41 */ tick(s,UINT32_C(0x431ae8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x41)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x431aea): { /* int 0x21 */ tick(s,UINT32_C(0x431aea),2); interrupt_guest(s,rd(s,UINT32_C(0x431aeb),8));if(s->halted)return; }
case UINT32_C(0x431aec): { /* jmp 0x4307fc */ tick(s,UINT32_C(0x431aec),3); s->ip=(sb(s,CS)+((UINT32_C(0x4307fc))&65535u));return; }
case UINT32_C(0x431aef): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x431aef),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x431af2);return;
case UINT32_C(0x431af0): { /* push bp */ tick(s,UINT32_C(0x431af0),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431af1): { /* mov bp, sp */ tick(s,UINT32_C(0x431af1),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x431af3);return;
case UINT32_C(0x431af2): { /* in al, dx */ tick(s,UINT32_C(0x431af2),1); fail(s,"unsupported in"); }
case UINT32_C(0x431af3): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x431af3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431af6): { /* mov cx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x431af6),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431af9): { /* or cx, ax */ tick(s,UINT32_C(0x431af9),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431afb): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431afb),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431afe): { /* jne 0x431b09 */ tick(s,UINT32_C(0x431afe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431b09))&65535u));return;} }
case UINT32_C(0x431b00): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431b00),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b03): { /* mul cx */ tick(s,UINT32_C(0x431b03),2); multiply(s,s->r[EAX],((s->r[1] >> 0) & UINT32_C(0xffff)),16,0,1); }
case UINT32_C(0x431b05): { /* pop bp */ tick(s,UINT32_C(0x431b05),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b06): { /* retf 8 */ tick(s,UINT32_C(0x431b06),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x431b09): { /* push bx */ tick(s,UINT32_C(0x431b09),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431b0a): { /* mul cx */ tick(s,UINT32_C(0x431b0a),2); multiply(s,s->r[EAX],((s->r[1] >> 0) & UINT32_C(0xffff)),16,0,1); }
case UINT32_C(0x431b0c): { /* mov bx, ax */ tick(s,UINT32_C(0x431b0c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b0e): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431b0e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b11): { /* mul word ptr [bp + 0xc] */ tick(s,UINT32_C(0x431b11),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x431b14): { /* add bx, ax */ tick(s,UINT32_C(0x431b14),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b16): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431b16),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b19): { /* mul cx */ tick(s,UINT32_C(0x431b19),2); multiply(s,s->r[EAX],((s->r[1] >> 0) & UINT32_C(0xffff)),16,0,1); }
case UINT32_C(0x431b1b): { /* add dx, bx */ tick(s,UINT32_C(0x431b1b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b1d): { /* pop bx */ tick(s,UINT32_C(0x431b1d),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b1e): { /* pop bp */ tick(s,UINT32_C(0x431b1e),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b1f): { /* retf 8 */ tick(s,UINT32_C(0x431b1f),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x431b22): { /* push bp */ tick(s,UINT32_C(0x431b22),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431b23): { /* mov bp, sp */ tick(s,UINT32_C(0x431b23),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b25): { /* push bx */ tick(s,UINT32_C(0x431b25),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431b26): { /* push di */ tick(s,UINT32_C(0x431b26),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431b27): { /* xor di, di */ tick(s,UINT32_C(0x431b27),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b29): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x431b29),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b2c): { /* or ax, ax */ tick(s,UINT32_C(0x431b2c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b2e): { /* jge 0x431b41 */ tick(s,UINT32_C(0x431b2e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x431b41))&65535u));return;} }
case UINT32_C(0x431b30): { /* inc di */ tick(s,UINT32_C(0x431b30),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b31): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x431b31),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b34): { /* neg ax */ tick(s,UINT32_C(0x431b34),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b36): { /* neg dx */ tick(s,UINT32_C(0x431b36),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b38): { /* sbb ax, 0 */ tick(s,UINT32_C(0x431b38),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b3b): { /* mov word ptr [bp + 8], ax */ tick(s,UINT32_C(0x431b3b),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431b3e): { /* mov word ptr [bp + 6], dx */ tick(s,UINT32_C(0x431b3e),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431b41): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x431b41),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b44): { /* or ax, ax */ tick(s,UINT32_C(0x431b44),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b46): { /* jge 0x431b58 */ tick(s,UINT32_C(0x431b46),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x431b58))&65535u));return;} }
case UINT32_C(0x431b48): { /* mov dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431b48),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b4b): { /* neg ax */ tick(s,UINT32_C(0x431b4b),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b4d): { /* neg dx */ tick(s,UINT32_C(0x431b4d),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b4f): { /* sbb ax, 0 */ tick(s,UINT32_C(0x431b4f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b52): { /* mov word ptr [bp + 0xc], ax */ tick(s,UINT32_C(0x431b52),3); wr(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431b55): { /* mov word ptr [bp + 0xa], dx */ tick(s,UINT32_C(0x431b55),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431b58): { /* or ax, ax */ tick(s,UINT32_C(0x431b58),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b5a): { /* jne 0x431b74 */ tick(s,UINT32_C(0x431b5a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431b74))&65535u));return;} }
case UINT32_C(0x431b5c): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431b5c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b5f): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x431b5f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b62): { /* xor dx, dx */ tick(s,UINT32_C(0x431b62),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b64): { /* div cx */ tick(s,UINT32_C(0x431b64),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x431b66): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431b66),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b69): { /* div cx */ tick(s,UINT32_C(0x431b69),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x431b6b): { /* mov ax, dx */ tick(s,UINT32_C(0x431b6b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b6d): { /* xor dx, dx */ tick(s,UINT32_C(0x431b6d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b6f): { /* dec di */ tick(s,UINT32_C(0x431b6f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b70): { /* jns 0x431bb5 */ tick(s,UINT32_C(0x431b70),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x431bb5))&65535u));return;} }
case UINT32_C(0x431b72): { /* jmp 0x431bbc */ if(rd(s,UINT32_C(0x431b72),16)==0x9090){record_tick(s,UINT32_C(0x431b72));record_tick(s,UINT32_C(0x431b73));s->ip=UINT32_C(0x431b74);return;}tick(s,UINT32_C(0x431b72),2); s->ip=(sb(s,CS)+((UINT32_C(0x431bbc))&65535u));return; }
case UINT32_C(0x431b74): { /* mov bx, ax */ tick(s,UINT32_C(0x431b74),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b76): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431b76),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b79): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x431b79),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b7c): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431b7c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b7f): { /* shr bx, 1 */ tick(s,UINT32_C(0x431b7f),2); uint32_t v=shift(s,1,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b81): { /* rcr cx, 1 */ tick(s,UINT32_C(0x431b81),2); uint32_t v=shift(s,6,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b83): { /* shr dx, 1 */ tick(s,UINT32_C(0x431b83),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b85): { /* rcr ax, 1 */ tick(s,UINT32_C(0x431b85),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b87): { /* or bx, bx */ tick(s,UINT32_C(0x431b87),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b89): { /* jne 0x431b7f */ tick(s,UINT32_C(0x431b89),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431b7f))&65535u));return;} }
case UINT32_C(0x431b8b): { /* div cx */ tick(s,UINT32_C(0x431b8b),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x431b8d): { /* mov cx, ax */ tick(s,UINT32_C(0x431b8d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b8f): { /* mul word ptr [bp + 0xc] */ tick(s,UINT32_C(0x431b8f),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x431b92): { /* xchg cx, ax */ tick(s,UINT32_C(0x431b92),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b93): { /* mul word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431b93),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x431b96): { /* add dx, cx */ tick(s,UINT32_C(0x431b96),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431b98): { /* jb 0x431ba6 */ tick(s,UINT32_C(0x431b98),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x431ba6))&65535u));return;} }
case UINT32_C(0x431b9a): { /* cmp dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x431b9a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x431b9d): { /* ja 0x431ba6 */ tick(s,UINT32_C(0x431b9d),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x431ba6))&65535u));return;} }
case UINT32_C(0x431b9f): { /* jb 0x431bac */ tick(s,UINT32_C(0x431b9f),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x431bac))&65535u));return;} }
case UINT32_C(0x431ba1): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431ba1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x431ba4): { /* jbe 0x431bac */ tick(s,UINT32_C(0x431ba4),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x431bac))&65535u));return;} }
case UINT32_C(0x431ba6): { /* sub ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431ba6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ba9): { /* sbb dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x431ba9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bac): { /* sub ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431bac),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431baf): { /* sbb dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x431baf),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bb2): { /* dec di */ tick(s,UINT32_C(0x431bb2),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bb3): { /* jns 0x431bbc */ tick(s,UINT32_C(0x431bb3),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x431bbc))&65535u));return;} }
case UINT32_C(0x431bb5): { /* neg dx */ tick(s,UINT32_C(0x431bb5),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bb7): { /* neg ax */ tick(s,UINT32_C(0x431bb7),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bb9): { /* sbb dx, 0 */ tick(s,UINT32_C(0x431bb9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bbc): { /* pop di */ tick(s,UINT32_C(0x431bbc),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bbd): { /* pop bx */ tick(s,UINT32_C(0x431bbd),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bbe): { /* pop bp */ tick(s,UINT32_C(0x431bbe),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bbf): { /* retf 8 */ tick(s,UINT32_C(0x431bbf),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x431bc2): { /* xor ch, ch */ tick(s,UINT32_C(0x431bc2),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x431bc4): { /* jcxz 0x431bcc */ tick(s,UINT32_C(0x431bc4),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x431bcc))&65535u));return;} }
case UINT32_C(0x431bc6): { /* sar dx, 1 */ tick(s,UINT32_C(0x431bc6),2); uint32_t v=shift(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bc8): { /* rcr ax, 1 */ tick(s,UINT32_C(0x431bc8),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bca): { /* loop 0x431bc6 */ tick(s,UINT32_C(0x431bca),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x431bc6))&65535u));return;} }
case UINT32_C(0x431bcc): { /* retf  */ tick(s,UINT32_C(0x431bcc),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431bcd): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x431bcd),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x431bd0);return;
case UINT32_C(0x431bce): { /* push bp */ tick(s,UINT32_C(0x431bce),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431bcf): { /* mov bp, sp */ tick(s,UINT32_C(0x431bcf),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x431bd1);return;
case UINT32_C(0x431bd0): { /* in al, dx */ tick(s,UINT32_C(0x431bd0),1); fail(s,"unsupported in"); }
case UINT32_C(0x431bd1): { /* push bx */ tick(s,UINT32_C(0x431bd1),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431bd2): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x431bd2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bd5): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431bd5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431bd8): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x431bd8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431bdb): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x431bdb),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431bde): { /* push word ptr [bx] */ tick(s,UINT32_C(0x431bde),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431be0): { /* push cs */ tick(s,UINT32_C(0x431be0),1); push(s,s->seg[1],16); }
case UINT32_C(0x431be1): { /* call 0x431af0 */ tick(s,UINT32_C(0x431be1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431af0))&65535u));push(s,UINT32_C(0x1be4),16);s->ip=target;return; }
case UINT32_C(0x431be4): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x431be4),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431be6): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x431be6),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431be9): { /* pop bx */ tick(s,UINT32_C(0x431be9),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bea): { /* pop bp */ tick(s,UINT32_C(0x431bea),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431beb): { /* retf 6 */ tick(s,UINT32_C(0x431beb),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x431bee): { /* push bp */ tick(s,UINT32_C(0x431bee),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431bef): { /* mov bp, sp */ tick(s,UINT32_C(0x431bef),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bf1): { /* push bx */ tick(s,UINT32_C(0x431bf1),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431bf2): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x431bf2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bf5): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x431bf5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bf7): { /* mov dx, word ptr [bx + 2] */ tick(s,UINT32_C(0x431bf7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bfa): { /* mov cx, word ptr [bp + 8] */ tick(s,UINT32_C(0x431bfa),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431bfd): { /* push cs */ tick(s,UINT32_C(0x431bfd),1); push(s,s->seg[1],16); }
case UINT32_C(0x431bfe): { /* call 0x432e00 */ tick(s,UINT32_C(0x431bfe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432e00))&65535u));push(s,UINT32_C(0x1c01),16);s->ip=target;return; }
case UINT32_C(0x431c00): { /* adc word ptr [bx + di - 0x76f9], cx */ tick(s,UINT32_C(0x431c00),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff8907) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffff8907) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x431c04);return;
case UINT32_C(0x431c01): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x431c01),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431c03): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x431c03),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x431c06);return;
case UINT32_C(0x431c04): { /* push di */ tick(s,UINT32_C(0x431c04),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431c05): { /* add bl, byte ptr [bp + di + 0x5d] */ tick(s,UINT32_C(0x431c05),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x5d) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x431c08);return;
case UINT32_C(0x431c06): { /* pop bx */ tick(s,UINT32_C(0x431c06),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c07): { /* pop bp */ tick(s,UINT32_C(0x431c07),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c08): { /* retf 4 */ tick(s,UINT32_C(0x431c08),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x431c0b): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x431c0b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x431c0e);return;
case UINT32_C(0x431c0c): { /* push bp */ tick(s,UINT32_C(0x431c0c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431c0d): { /* mov bp, sp */ tick(s,UINT32_C(0x431c0d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x431c0f);return;
case UINT32_C(0x431c0e): { /* in al, dx */ tick(s,UINT32_C(0x431c0e),1); fail(s,"unsupported in"); }
case UINT32_C(0x431c0f): { /* push bx */ tick(s,UINT32_C(0x431c0f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431c10): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x431c10),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c13): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431c13),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431c16): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x431c16),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431c19): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x431c19),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431c1c): { /* push word ptr [bx] */ tick(s,UINT32_C(0x431c1c),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431c1e): { /* push cs */ tick(s,UINT32_C(0x431c1e),1); push(s,s->seg[1],16); }
case UINT32_C(0x431c1f): { /* call 0x431c2c */ tick(s,UINT32_C(0x431c1f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431c2c))&65535u));push(s,UINT32_C(0x1c22),16);s->ip=target;return; }
case UINT32_C(0x431c22): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x431c22),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431c25): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x431c25),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431c27): { /* pop bx */ tick(s,UINT32_C(0x431c27),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c28): { /* pop bp */ tick(s,UINT32_C(0x431c28),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c29): { /* retf 6 */ tick(s,UINT32_C(0x431c29),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x431c2c): { /* push bp */ tick(s,UINT32_C(0x431c2c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431c2d): { /* mov bp, sp */ tick(s,UINT32_C(0x431c2d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c2f): { /* push bx */ tick(s,UINT32_C(0x431c2f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431c30): { /* push si */ tick(s,UINT32_C(0x431c30),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431c31): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x431c31),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c34): { /* or ax, ax */ tick(s,UINT32_C(0x431c34),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c36): { /* jne 0x431c4d */ tick(s,UINT32_C(0x431c36),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431c4d))&65535u));return;} }
case UINT32_C(0x431c38): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431c38),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c3b): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x431c3b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c3e): { /* xor dx, dx */ tick(s,UINT32_C(0x431c3e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c40): { /* div cx */ tick(s,UINT32_C(0x431c40),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x431c42): { /* mov bx, ax */ tick(s,UINT32_C(0x431c42),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c44): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431c44),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c47): { /* div cx */ tick(s,UINT32_C(0x431c47),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x431c49): { /* mov dx, bx */ tick(s,UINT32_C(0x431c49),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c4b): { /* jmp 0x431c85 */ if(rd(s,UINT32_C(0x431c4b),16)==0x9090){record_tick(s,UINT32_C(0x431c4b));record_tick(s,UINT32_C(0x431c4c));s->ip=UINT32_C(0x431c4d);return;}tick(s,UINT32_C(0x431c4b),2); s->ip=(sb(s,CS)+((UINT32_C(0x431c85))&65535u));return; }
case UINT32_C(0x431c4d): { /* mov cx, ax */ tick(s,UINT32_C(0x431c4d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c4f): { /* mov bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431c4f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c52): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x431c52),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c55): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431c55),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c58): { /* shr cx, 1 */ tick(s,UINT32_C(0x431c58),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c5a): { /* rcr bx, 1 */ tick(s,UINT32_C(0x431c5a),2); uint32_t v=shift(s,6,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c5c): { /* shr dx, 1 */ tick(s,UINT32_C(0x431c5c),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c5e): { /* rcr ax, 1 */ tick(s,UINT32_C(0x431c5e),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c60): { /* or cx, cx */ tick(s,UINT32_C(0x431c60),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c62): { /* jne 0x431c58 */ tick(s,UINT32_C(0x431c62),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431c58))&65535u));return;} }
case UINT32_C(0x431c64): { /* div bx */ tick(s,UINT32_C(0x431c64),2); divide_guest(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x431c66): { /* mov si, ax */ tick(s,UINT32_C(0x431c66),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c68): { /* mul word ptr [bp + 0xc] */ tick(s,UINT32_C(0x431c68),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x431c6b): { /* xchg cx, ax */ tick(s,UINT32_C(0x431c6b),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c6c): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431c6c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c6f): { /* mul si */ tick(s,UINT32_C(0x431c6f),2); multiply(s,s->r[EAX],((s->r[6] >> 0) & UINT32_C(0xffff)),16,0,1); }
case UINT32_C(0x431c71): { /* add dx, cx */ tick(s,UINT32_C(0x431c71),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c73): { /* jb 0x431c81 */ tick(s,UINT32_C(0x431c73),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x431c81))&65535u));return;} }
case UINT32_C(0x431c75): { /* cmp dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x431c75),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x431c78): { /* ja 0x431c81 */ tick(s,UINT32_C(0x431c78),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x431c81))&65535u));return;} }
case UINT32_C(0x431c7a): { /* jb 0x431c82 */ tick(s,UINT32_C(0x431c7a),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x431c82))&65535u));return;} }
case UINT32_C(0x431c7c): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431c7c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x431c7f): { /* jbe 0x431c82 */ tick(s,UINT32_C(0x431c7f),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x431c82))&65535u));return;} }
case UINT32_C(0x431c81): { /* dec si */ tick(s,UINT32_C(0x431c81),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c82): { /* xor dx, dx */ tick(s,UINT32_C(0x431c82),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c84): { /* xchg si, ax */ tick(s,UINT32_C(0x431c84),1); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c85): { /* pop si */ tick(s,UINT32_C(0x431c85),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c86): { /* pop bx */ tick(s,UINT32_C(0x431c86),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c87): { /* pop bp */ tick(s,UINT32_C(0x431c87),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c88): { /* retf 8 */ tick(s,UINT32_C(0x431c88),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x431c8b): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x431c8b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x431c8e);return;
case UINT32_C(0x431c8c): { /* push bp */ tick(s,UINT32_C(0x431c8c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431c8d): { /* mov bp, sp */ tick(s,UINT32_C(0x431c8d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x431c8f);return;
case UINT32_C(0x431c8e): { /* in al, dx */ tick(s,UINT32_C(0x431c8e),1); fail(s,"unsupported in"); }
case UINT32_C(0x431c8f): { /* push bx */ tick(s,UINT32_C(0x431c8f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431c90): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x431c90),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c93): { /* or ax, ax */ tick(s,UINT32_C(0x431c93),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c95): { /* jne 0x431cac */ tick(s,UINT32_C(0x431c95),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431cac))&65535u));return;} }
case UINT32_C(0x431c97): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431c97),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c9a): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x431c9a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c9d): { /* xor dx, dx */ tick(s,UINT32_C(0x431c9d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431c9f): { /* div cx */ tick(s,UINT32_C(0x431c9f),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x431ca1): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431ca1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ca4): { /* div cx */ tick(s,UINT32_C(0x431ca4),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x431ca6): { /* mov ax, dx */ tick(s,UINT32_C(0x431ca6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ca8): { /* xor dx, dx */ tick(s,UINT32_C(0x431ca8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431caa): { /* jmp 0x431cf1 */ if(rd(s,UINT32_C(0x431caa),16)==0x9090){record_tick(s,UINT32_C(0x431caa));record_tick(s,UINT32_C(0x431cab));s->ip=UINT32_C(0x431cac);return;}tick(s,UINT32_C(0x431caa),2); s->ip=(sb(s,CS)+((UINT32_C(0x431cf1))&65535u));return; }
case UINT32_C(0x431cac): { /* mov cx, ax */ tick(s,UINT32_C(0x431cac),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cae): { /* mov bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431cae),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cb1): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x431cb1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cb4): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431cb4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cb7): { /* shr cx, 1 */ tick(s,UINT32_C(0x431cb7),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cb9): { /* rcr bx, 1 */ tick(s,UINT32_C(0x431cb9),2); uint32_t v=shift(s,6,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cbb): { /* shr dx, 1 */ tick(s,UINT32_C(0x431cbb),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cbd): { /* rcr ax, 1 */ tick(s,UINT32_C(0x431cbd),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cbf): { /* or cx, cx */ tick(s,UINT32_C(0x431cbf),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cc1): { /* jne 0x431cb7 */ tick(s,UINT32_C(0x431cc1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431cb7))&65535u));return;} }
case UINT32_C(0x431cc3): { /* div bx */ tick(s,UINT32_C(0x431cc3),2); divide_guest(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x431cc5): { /* mov cx, ax */ tick(s,UINT32_C(0x431cc5),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cc7): { /* mul word ptr [bp + 0xc] */ tick(s,UINT32_C(0x431cc7),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x431cca): { /* xchg cx, ax */ tick(s,UINT32_C(0x431cca),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ccb): { /* mul word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431ccb),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x431cce): { /* add dx, cx */ tick(s,UINT32_C(0x431cce),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cd0): { /* jb 0x431cde */ tick(s,UINT32_C(0x431cd0),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x431cde))&65535u));return;} }
case UINT32_C(0x431cd2): { /* cmp dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x431cd2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x431cd5): { /* ja 0x431cde */ tick(s,UINT32_C(0x431cd5),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x431cde))&65535u));return;} }
case UINT32_C(0x431cd7): { /* jb 0x431ce4 */ tick(s,UINT32_C(0x431cd7),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x431ce4))&65535u));return;} }
case UINT32_C(0x431cd9): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431cd9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x431cdc): { /* jbe 0x431ce4 */ tick(s,UINT32_C(0x431cdc),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x431ce4))&65535u));return;} }
case UINT32_C(0x431cde): { /* sub ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431cde),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ce1): { /* sbb dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x431ce1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ce4): { /* sub ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x431ce4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ce7): { /* sbb dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x431ce7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cea): { /* neg dx */ tick(s,UINT32_C(0x431cea),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cec): { /* neg ax */ tick(s,UINT32_C(0x431cec),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cee): { /* sbb dx, 0 */ tick(s,UINT32_C(0x431cee),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cf1): { /* pop bx */ tick(s,UINT32_C(0x431cf1),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cf2): { /* pop bp */ tick(s,UINT32_C(0x431cf2),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cf3): { /* retf 8 */ tick(s,UINT32_C(0x431cf3),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x431cf6): { /* mov ax, 2 */ tick(s,UINT32_C(0x431cf6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cf9): { /* jmp 0x4300bb */ tick(s,UINT32_C(0x431cf9),3); s->ip=(sb(s,CS)+((UINT32_C(0x4300bb))&65535u));return; }
case UINT32_C(0x431cfc): { /* pop cx */ tick(s,UINT32_C(0x431cfc),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cfd): { /* pop dx */ tick(s,UINT32_C(0x431cfd),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431cfe): { /* mov bx, sp */ tick(s,UINT32_C(0x431cfe),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d00): { /* sub bx, ax */ tick(s,UINT32_C(0x431d00),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d02): { /* jb 0x431d0f */ tick(s,UINT32_C(0x431d02),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x431d0f))&65535u));return;} }
case UINT32_C(0x431d04): { /* cmp bx, word ptr [0x429e] */ tick(s,UINT32_C(0x431d04),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x429e))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x431d08): { /* jb 0x431d0f */ tick(s,UINT32_C(0x431d08),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x431d0f))&65535u));return;} }
case UINT32_C(0x431d0a): { /* mov sp, bx */ tick(s,UINT32_C(0x431d0a),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d0c): { /* push dx */ tick(s,UINT32_C(0x431d0c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d0d): { /* push cx */ tick(s,UINT32_C(0x431d0d),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d0e): { /* retf  */ tick(s,UINT32_C(0x431d0e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431d0f): { /* push dx */ tick(s,UINT32_C(0x431d0f),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d10): { /* push cx */ tick(s,UINT32_C(0x431d10),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d11): { /* mov ax, word ptr [0x429a] */ tick(s,UINT32_C(0x431d11),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x429a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d14): { /* inc ax */ tick(s,UINT32_C(0x431d14),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d15): { /* jne 0x431d1c */ tick(s,UINT32_C(0x431d15),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431d1c))&65535u));return;} }
case UINT32_C(0x431d17): { /* xor ax, ax */ tick(s,UINT32_C(0x431d17),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d19): { /* jmp 0x4300bb */ tick(s,UINT32_C(0x431d19),3); s->ip=(sb(s,CS)+((UINT32_C(0x4300bb))&65535u));return; }
case UINT32_C(0x431d1c): { /* ljmp [0x429a] */ tick(s,UINT32_C(0x431d1c),4); uint32_t a=(sb(s,3)+((UINT32_C(0x429a))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x431d20): { /* push si */ tick(s,UINT32_C(0x431d20),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d21): { /* xor si, si */ tick(s,UINT32_C(0x431d21),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d23): { /* mov cx, 0x42 */ tick(s,UINT32_C(0x431d23),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x42)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d26): { /* xor ah, ah */ tick(s,UINT32_C(0x431d26),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x431d28): { /* cld  */ tick(s,UINT32_C(0x431d28),1); s->flags&=~DF; }
case UINT32_C(0x431d29): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x431d29),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x431d2a): { /* xor ah, al */ tick(s,UINT32_C(0x431d2a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x431d2c): { /* loop 0x431d29 */ tick(s,UINT32_C(0x431d2c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x431d29))&65535u));return;} }
case UINT32_C(0x431d2e): { /* xor ah, 0x55 */ tick(s,UINT32_C(0x431d2e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x55),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x431d31): { /* je 0x431d42 */ tick(s,UINT32_C(0x431d31),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431d42))&65535u));return;} }
case UINT32_C(0x431d33): { /* push cs */ tick(s,UINT32_C(0x431d33),1); push(s,s->seg[1],16); }
case UINT32_C(0x431d34): { /* call 0x430568 */ tick(s,UINT32_C(0x431d34),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430568))&65535u));push(s,UINT32_C(0x1d37),16);s->ip=target;return; }
case UINT32_C(0x431d37): { /* mov ax, 1 */ tick(s,UINT32_C(0x431d37),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d3a): { /* push ax */ tick(s,UINT32_C(0x431d3a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d3b): { /* push cs */ tick(s,UINT32_C(0x431d3b),1); push(s,s->seg[1],16); }
case UINT32_C(0x431d3c): { /* call 0x4307c5 */ tick(s,UINT32_C(0x431d3c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4307c5))&65535u));push(s,UINT32_C(0x1d3f),16);s->ip=target;return; }
case UINT32_C(0x431d3f): { /* mov ax, 1 */ tick(s,UINT32_C(0x431d3f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d42): { /* pop si */ tick(s,UINT32_C(0x431d42),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d43): { /* retf  */ tick(s,UINT32_C(0x431d43),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431d44): { /* push bx */ tick(s,UINT32_C(0x431d44),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d45): { /* push es */ tick(s,UINT32_C(0x431d45),1); push(s,s->seg[0],16); }
case UINT32_C(0x431d46): { /* push cx */ tick(s,UINT32_C(0x431d46),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d47): { /* mov cx, 0x400 */ tick(s,UINT32_C(0x431d47),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x400)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d4a): { /* xchg word ptr [0x4392], cx */ tick(s,UINT32_C(0x431d4a),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4392))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,3)+((UINT32_C(0x4392))&65535u)),b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d4e): { /* push cx */ tick(s,UINT32_C(0x431d4e),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d4f): { /* push ax */ tick(s,UINT32_C(0x431d4f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d50): { /* nop  */ tick(s,UINT32_C(0x431d50),1);  }
case UINT32_C(0x431d51): { /* push cs */ tick(s,UINT32_C(0x431d51),1); push(s,s->seg[1],16); }
case UINT32_C(0x431d52): { /* call 0x430dd2 */ tick(s,UINT32_C(0x431d52),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430dd2))&65535u));push(s,UINT32_C(0x1d55),16);s->ip=target;return; }
case UINT32_C(0x431d55): { /* pop bx */ tick(s,UINT32_C(0x431d55),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d56): { /* pop word ptr [0x4392] */ tick(s,UINT32_C(0x431d56),4); uint32_t v=pop(s,16);wr(s,(sb(s,3)+((UINT32_C(0x4392))&65535u)),v,16); }
case UINT32_C(0x431d5a): { /* pop cx */ tick(s,UINT32_C(0x431d5a),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d5b): { /* mov dx, ds */ tick(s,UINT32_C(0x431d5b),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d5d): { /* or ax, ax */ tick(s,UINT32_C(0x431d5d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d5f): { /* je 0x431d64 */ tick(s,UINT32_C(0x431d5f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431d64))&65535u));return;} }
case UINT32_C(0x431d61): { /* pop es */ tick(s,UINT32_C(0x431d61),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x431d62): { /* pop bx */ tick(s,UINT32_C(0x431d62),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d63): { /* ret  */ tick(s,UINT32_C(0x431d63),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431d64): { /* mov ax, cx */ tick(s,UINT32_C(0x431d64),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d66): { /* jmp 0x4300bb */ tick(s,UINT32_C(0x431d66),3); s->ip=(sb(s,CS)+((UINT32_C(0x4300bb))&65535u));return; }
case UINT32_C(0x431d69): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x431d69),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x431d6c);return;
case UINT32_C(0x431d6a): { /* push bp */ tick(s,UINT32_C(0x431d6a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d6b): { /* mov bp, sp */ tick(s,UINT32_C(0x431d6b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x431d6d);return;
case UINT32_C(0x431d6c): { /* in al, dx */ tick(s,UINT32_C(0x431d6c),1); fail(s,"unsupported in"); }
case UINT32_C(0x431d6d): { /* push si */ tick(s,UINT32_C(0x431d6d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d6e): { /* push di */ tick(s,UINT32_C(0x431d6e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d6f): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x431d6f),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d72): { /* mov al, byte ptr [si + 6] */ tick(s,UINT32_C(0x431d72),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431d75): { /* test al, 0x83 */ tick(s,UINT32_C(0x431d75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x83),v=alu(s,4,a,b,8); }
case UINT32_C(0x431d77): { /* je 0x431dd2 */ tick(s,UINT32_C(0x431d77),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431dd2))&65535u));return;} }
case UINT32_C(0x431d79): { /* test al, 0x40 */ tick(s,UINT32_C(0x431d79),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x431d7b): { /* jne 0x431dd2 */ tick(s,UINT32_C(0x431d7b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431dd2))&65535u));return;} }
case UINT32_C(0x431d7d): { /* test al, 2 */ tick(s,UINT32_C(0x431d7d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x431d7f): { /* jne 0x431dc3 */ tick(s,UINT32_C(0x431d7f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431dc3))&65535u));return;} }
case UINT32_C(0x431d81): { /* or al, 1 */ tick(s,UINT32_C(0x431d81),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431d83): { /* mov byte ptr [si + 6], al */ tick(s,UINT32_C(0x431d83),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x431d86): { /* mov di, si */ tick(s,UINT32_C(0x431d86),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d88): { /* sub di, 0x4004 */ tick(s,UINT32_C(0x431d88),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4004),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d8c): { /* add di, 0x40a4 */ tick(s,UINT32_C(0x431d8c),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40a4),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d90): { /* test al, 0xc */ tick(s,UINT32_C(0x431d90),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,4,a,b,8); }
case UINT32_C(0x431d92): { /* jne 0x431d9e */ tick(s,UINT32_C(0x431d92),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431d9e))&65535u));return;} }
case UINT32_C(0x431d94): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x431d94),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x431d97): { /* jne 0x431d9e */ tick(s,UINT32_C(0x431d97),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431d9e))&65535u));return;} }
case UINT32_C(0x431d99): { /* push si */ tick(s,UINT32_C(0x431d99),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431d9a): { /* call 0x431e2c */ tick(s,UINT32_C(0x431d9a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x431e2c))&65535u));push(s,UINT32_C(0x1d9d),16);s->ip=target;return; }
case UINT32_C(0x431d9d): { /* pop ax */ tick(s,UINT32_C(0x431d9d),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431d9e): { /* mov ax, word ptr [si + 4] */ tick(s,UINT32_C(0x431d9e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431da1): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x431da1),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431da3): { /* push word ptr [di + 2] */ tick(s,UINT32_C(0x431da3),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431da6): { /* push ax */ tick(s,UINT32_C(0x431da6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431da7): { /* xor bx, bx */ tick(s,UINT32_C(0x431da7),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431da9): { /* mov bl, byte ptr [si + 7] */ tick(s,UINT32_C(0x431da9),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431dac): { /* push bx */ tick(s,UINT32_C(0x431dac),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431dad): { /* push cs */ tick(s,UINT32_C(0x431dad),1); push(s,s->seg[1],16); }
case UINT32_C(0x431dae): { /* call 0x432688 */ tick(s,UINT32_C(0x431dae),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432688))&65535u));push(s,UINT32_C(0x1db1),16);s->ip=target;return; }
case UINT32_C(0x431db1): { /* add sp, 6 */ tick(s,UINT32_C(0x431db1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431db4): { /* or ax, ax */ tick(s,UINT32_C(0x431db4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431db6): { /* je 0x431dc9 */ tick(s,UINT32_C(0x431db6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431dc9))&65535u));return;} }
case UINT32_C(0x431db8): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x431db8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x431dbb): { /* jne 0x431dd7 */ tick(s,UINT32_C(0x431dbb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431dd7))&65535u));return;} }
case UINT32_C(0x431dbd): { /* or byte ptr [si + 6], 0x20 */ tick(s,UINT32_C(0x431dbd),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x431dc1): { /* jmp 0x431dcd */ if(rd(s,UINT32_C(0x431dc1),16)==0x9090){record_tick(s,UINT32_C(0x431dc1));record_tick(s,UINT32_C(0x431dc2));s->ip=UINT32_C(0x431dc3);return;}tick(s,UINT32_C(0x431dc1),2); s->ip=(sb(s,CS)+((UINT32_C(0x431dcd))&65535u));return; }
case UINT32_C(0x431dc3): { /* or byte ptr [si + 6], 0x20 */ tick(s,UINT32_C(0x431dc3),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x431dc7): { /* jmp 0x431dd2 */ if(rd(s,UINT32_C(0x431dc7),16)==0x9090){record_tick(s,UINT32_C(0x431dc7));record_tick(s,UINT32_C(0x431dc8));s->ip=UINT32_C(0x431dc9);return;}tick(s,UINT32_C(0x431dc7),2); s->ip=(sb(s,CS)+((UINT32_C(0x431dd2))&65535u));return; }
case UINT32_C(0x431dc9): { /* or byte ptr [si + 6], 0x10 */ tick(s,UINT32_C(0x431dc9),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x431dcd): { /* mov word ptr [si + 2], 0 */ tick(s,UINT32_C(0x431dcd),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x431dd2): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x431dd2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431dd5): { /* jmp 0x431dfb */ if(rd(s,UINT32_C(0x431dd5),16)==0x9090){record_tick(s,UINT32_C(0x431dd5));record_tick(s,UINT32_C(0x431dd6));s->ip=UINT32_C(0x431dd7);return;}tick(s,UINT32_C(0x431dd5),2); s->ip=(sb(s,CS)+((UINT32_C(0x431dfb))&65535u));return; }
case UINT32_C(0x431dd7): { /* mov bh, byte ptr [bx + 0x3fbd] */ tick(s,UINT32_C(0x431dd7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x431ddb): { /* and bh, 0x82 */ tick(s,UINT32_C(0x431ddb),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x82),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x431dde): { /* cmp bh, 0x82 */ tick(s,UINT32_C(0x431dde),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x82),v=alu(s,2,a,b,8); }
case UINT32_C(0x431de1): { /* jne 0x431dee */ tick(s,UINT32_C(0x431de1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431dee))&65535u));return;} }
case UINT32_C(0x431de3): { /* mov bh, byte ptr [si + 6] */ tick(s,UINT32_C(0x431de3),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x431de6): { /* test bh, 0x82 */ tick(s,UINT32_C(0x431de6),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x82),v=alu(s,4,a,b,8); }
case UINT32_C(0x431de9): { /* jne 0x431dee */ tick(s,UINT32_C(0x431de9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431dee))&65535u));return;} }
case UINT32_C(0x431deb): { /* or byte ptr [di], 0x20 */ tick(s,UINT32_C(0x431deb),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x431dee): { /* dec ax */ tick(s,UINT32_C(0x431dee),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431def): { /* mov word ptr [si + 2], ax */ tick(s,UINT32_C(0x431def),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431df2): { /* mov bx, word ptr [si] */ tick(s,UINT32_C(0x431df2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431df4): { /* xor ax, ax */ tick(s,UINT32_C(0x431df4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431df6): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x431df6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431df8): { /* inc bx */ tick(s,UINT32_C(0x431df8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431df9): { /* mov word ptr [si], bx */ tick(s,UINT32_C(0x431df9),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431dfb): { /* pop di */ tick(s,UINT32_C(0x431dfb),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431dfc): { /* pop si */ tick(s,UINT32_C(0x431dfc),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431dfd): { /* pop bp */ tick(s,UINT32_C(0x431dfd),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431dfe): { /* retf  */ tick(s,UINT32_C(0x431dfe),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431dff): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x431dff),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x431e02);return;
case UINT32_C(0x431e00): { /* push bp */ tick(s,UINT32_C(0x431e00),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431e01): { /* mov bp, sp */ tick(s,UINT32_C(0x431e01),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x431e03);return;
case UINT32_C(0x431e02): { /* in al, dx */ tick(s,UINT32_C(0x431e02),1); fail(s,"unsupported in"); }
case UINT32_C(0x431e03): { /* push si */ tick(s,UINT32_C(0x431e03),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431e04): { /* mov si, word ptr [bp + 4] */ tick(s,UINT32_C(0x431e04),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e07): { /* mov al, byte ptr [si + 6] */ tick(s,UINT32_C(0x431e07),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431e0a): { /* test al, 0x83 */ tick(s,UINT32_C(0x431e0a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x83),v=alu(s,4,a,b,8); }
case UINT32_C(0x431e0c): { /* je 0x431e29 */ tick(s,UINT32_C(0x431e0c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431e29))&65535u));return;} }
case UINT32_C(0x431e0e): { /* test al, 8 */ tick(s,UINT32_C(0x431e0e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x431e10): { /* je 0x431e29 */ tick(s,UINT32_C(0x431e10),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431e29))&65535u));return;} }
case UINT32_C(0x431e12): { /* push word ptr [si + 4] */ tick(s,UINT32_C(0x431e12),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431e15): { /* nop  */ tick(s,UINT32_C(0x431e15),1);  }
case UINT32_C(0x431e16): { /* push cs */ tick(s,UINT32_C(0x431e16),1); push(s,s->seg[1],16); }
case UINT32_C(0x431e17): { /* call 0x430dd8 */ tick(s,UINT32_C(0x431e17),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430dd8))&65535u));push(s,UINT32_C(0x1e1a),16);s->ip=target;return; }
case UINT32_C(0x431e1a): { /* pop cx */ tick(s,UINT32_C(0x431e1a),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e1b): { /* and byte ptr [si + 6], 0xf7 */ tick(s,UINT32_C(0x431e1b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x431e1f): { /* xor ax, ax */ tick(s,UINT32_C(0x431e1f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e21): { /* mov word ptr [si + 4], ax */ tick(s,UINT32_C(0x431e21),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431e24): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x431e24),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431e26): { /* mov word ptr [si + 2], ax */ tick(s,UINT32_C(0x431e26),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431e29): { /* pop si */ tick(s,UINT32_C(0x431e29),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e2a): { /* pop bp */ tick(s,UINT32_C(0x431e2a),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e2b): { /* ret  */ tick(s,UINT32_C(0x431e2b),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431e2c): { /* push bp */ tick(s,UINT32_C(0x431e2c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431e2d): { /* mov bp, sp */ tick(s,UINT32_C(0x431e2d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e2f): { /* push si */ tick(s,UINT32_C(0x431e2f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431e30): { /* mov si, word ptr [bp + 4] */ tick(s,UINT32_C(0x431e30),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e33): { /* mov ax, 0x200 */ tick(s,UINT32_C(0x431e33),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e36): { /* push ax */ tick(s,UINT32_C(0x431e36),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431e37): { /* nop  */ tick(s,UINT32_C(0x431e37),1);  }
case UINT32_C(0x431e38): { /* push cs */ tick(s,UINT32_C(0x431e38),1); push(s,s->seg[1],16); }
case UINT32_C(0x431e39): { /* call 0x430dd2 */ tick(s,UINT32_C(0x431e39),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430dd2))&65535u));push(s,UINT32_C(0x1e3c),16);s->ip=target;return; }
case UINT32_C(0x431e3c): { /* pop cx */ tick(s,UINT32_C(0x431e3c),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e3d): { /* mov bx, si */ tick(s,UINT32_C(0x431e3d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e3f): { /* sub bx, 0x4004 */ tick(s,UINT32_C(0x431e3f),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4004),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e43): { /* add bx, 0x40a4 */ tick(s,UINT32_C(0x431e43),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40a4),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e47): { /* or ax, ax */ tick(s,UINT32_C(0x431e47),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e49): { /* je 0x431e56 */ tick(s,UINT32_C(0x431e49),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431e56))&65535u));return;} }
case UINT32_C(0x431e4b): { /* or byte ptr [si + 6], 8 */ tick(s,UINT32_C(0x431e4b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x431e4f): { /* mov word ptr [bx + 2], 0x200 */ tick(s,UINT32_C(0x431e4f),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x200),16); }
case UINT32_C(0x431e54): { /* jmp 0x431e62 */ if(rd(s,UINT32_C(0x431e54),16)==0x9090){record_tick(s,UINT32_C(0x431e54));record_tick(s,UINT32_C(0x431e55));s->ip=UINT32_C(0x431e56);return;}tick(s,UINT32_C(0x431e54),2); s->ip=(sb(s,CS)+((UINT32_C(0x431e62))&65535u));return; }
case UINT32_C(0x431e56): { /* or byte ptr [si + 6], 4 */ tick(s,UINT32_C(0x431e56),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x431e5a): { /* mov word ptr [bx + 2], 1 */ tick(s,UINT32_C(0x431e5a),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x431e5f): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x431e5f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e62): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x431e62),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431e64): { /* mov word ptr [si + 4], ax */ tick(s,UINT32_C(0x431e64),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431e67): { /* mov word ptr [si + 2], 0 */ tick(s,UINT32_C(0x431e67),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x431e6c): { /* pop si */ tick(s,UINT32_C(0x431e6c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e6d): { /* pop bp */ tick(s,UINT32_C(0x431e6d),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e6e): { /* ret  */ tick(s,UINT32_C(0x431e6e),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431e6f): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x431e6f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x431e72);return;
case UINT32_C(0x431e70): { /* push bp */ tick(s,UINT32_C(0x431e70),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431e71): { /* mov bp, sp */ tick(s,UINT32_C(0x431e71),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x431e73);return;
case UINT32_C(0x431e72): { /* in al, dx */ tick(s,UINT32_C(0x431e72),1); fail(s,"unsupported in"); }
case UINT32_C(0x431e73): { /* sub sp, 8 */ tick(s,UINT32_C(0x431e73),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e76): { /* push di */ tick(s,UINT32_C(0x431e76),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431e77): { /* push si */ tick(s,UINT32_C(0x431e77),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431e78): { /* mov bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x431e78),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e7b): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x431e7b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431e7d): { /* cwde  */ tick(s,UINT32_C(0x431e7d),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e7e): { /* cmp ax, 0x77 */ tick(s,UINT32_C(0x431e7e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x77),v=alu(s,2,a,b,16); }
case UINT32_C(0x431e81): { /* je 0x431ec8 */ tick(s,UINT32_C(0x431e81),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431ec8))&65535u));return;} }
case UINT32_C(0x431e83): { /* ja 0x431e8d */ tick(s,UINT32_C(0x431e83),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x431e8d))&65535u));return;} }
case UINT32_C(0x431e85): { /* sub al, 0x61 */ tick(s,UINT32_C(0x431e85),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431e87): { /* je 0x431ed2 */ tick(s,UINT32_C(0x431e87),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431ed2))&65535u));return;} }
case UINT32_C(0x431e89): { /* sub al, 0x11 */ tick(s,UINT32_C(0x431e89),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x11),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431e8b): { /* je 0x431e92 */ tick(s,UINT32_C(0x431e8b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431e92))&65535u));return;} }
case UINT32_C(0x431e8d): { /* sub ax, ax */ tick(s,UINT32_C(0x431e8d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e8f): { /* jmp 0x431f52 */ tick(s,UINT32_C(0x431e8f),3); s->ip=(sb(s,CS)+((UINT32_C(0x431f52))&65535u));return; }
case UINT32_C(0x431e92): { /* sub si, si */ tick(s,UINT32_C(0x431e92),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431e94): { /* mov byte ptr [bp - 4], 1 */ tick(s,UINT32_C(0x431e94),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x431e98): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x431e98),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x431e9d): { /* inc word ptr [bp + 8] */ tick(s,UINT32_C(0x431e9d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x431ea0): { /* mov bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x431ea0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ea3): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x431ea3),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x431ea6): { /* je 0x431f02 */ tick(s,UINT32_C(0x431ea6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431f02))&65535u));return;} }
case UINT32_C(0x431ea8): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x431ea8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x431eac): { /* je 0x431f02 */ tick(s,UINT32_C(0x431eac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431f02))&65535u));return;} }
case UINT32_C(0x431eae): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x431eae),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431eb0): { /* cwde  */ tick(s,UINT32_C(0x431eb0),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431eb1): { /* cmp ax, 0x74 */ tick(s,UINT32_C(0x431eb1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x74),v=alu(s,2,a,b,16); }
case UINT32_C(0x431eb4): { /* je 0x431eea */ tick(s,UINT32_C(0x431eb4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431eea))&65535u));return;} }
case UINT32_C(0x431eb6): { /* ja 0x431ec0 */ tick(s,UINT32_C(0x431eb6),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x431ec0))&65535u));return;} }
case UINT32_C(0x431eb8): { /* sub al, 0x2b */ tick(s,UINT32_C(0x431eb8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431eba): { /* je 0x431ed8 */ tick(s,UINT32_C(0x431eba),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431ed8))&65535u));return;} }
case UINT32_C(0x431ebc): { /* sub al, 0x37 */ tick(s,UINT32_C(0x431ebc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x37),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431ebe): { /* je 0x431ef6 */ tick(s,UINT32_C(0x431ebe),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431ef6))&65535u));return;} }
case UINT32_C(0x431ec0): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x431ec0),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x431ec5): { /* jmp 0x431e9d */ if(rd(s,UINT32_C(0x431ec5),16)==0x9090){record_tick(s,UINT32_C(0x431ec5));record_tick(s,UINT32_C(0x431ec6));s->ip=UINT32_C(0x431ec7);return;}tick(s,UINT32_C(0x431ec5),2); s->ip=(sb(s,CS)+((UINT32_C(0x431e9d))&65535u));return; }
case UINT32_C(0x431ec7): { /* nop  */ tick(s,UINT32_C(0x431ec7),1);  }
case UINT32_C(0x431ec8): { /* mov si, 0x301 */ tick(s,UINT32_C(0x431ec8),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x301)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ecb): { /* mov byte ptr [bp - 4], 2 */ tick(s,UINT32_C(0x431ecb),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x431ecf): { /* jmp 0x431e98 */ if(rd(s,UINT32_C(0x431ecf),16)==0x9090){record_tick(s,UINT32_C(0x431ecf));record_tick(s,UINT32_C(0x431ed0));s->ip=UINT32_C(0x431ed1);return;}tick(s,UINT32_C(0x431ecf),2); s->ip=(sb(s,CS)+((UINT32_C(0x431e98))&65535u));return; }
case UINT32_C(0x431ed1): { /* nop  */ tick(s,UINT32_C(0x431ed1),1);  }
case UINT32_C(0x431ed2): { /* mov si, 0x109 */ tick(s,UINT32_C(0x431ed2),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x109)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ed5): { /* jmp 0x431ecb */ if(rd(s,UINT32_C(0x431ed5),16)==0x9090){record_tick(s,UINT32_C(0x431ed5));record_tick(s,UINT32_C(0x431ed6));s->ip=UINT32_C(0x431ed7);return;}tick(s,UINT32_C(0x431ed5),2); s->ip=(sb(s,CS)+((UINT32_C(0x431ecb))&65535u));return; }
case UINT32_C(0x431ed7): { /* nop  */ tick(s,UINT32_C(0x431ed7),1);  }
case UINT32_C(0x431ed8): { /* test si, 2 */ tick(s,UINT32_C(0x431ed8),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,4,a,b,16); }
case UINT32_C(0x431edc): { /* jne 0x431ec0 */ tick(s,UINT32_C(0x431edc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431ec0))&65535u));return;} }
case UINT32_C(0x431ede): { /* or si, 2 */ tick(s,UINT32_C(0x431ede),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ee1): { /* and si, 0xfffe */ tick(s,UINT32_C(0x431ee1),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffe),v=alu(s,4,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ee4): { /* mov byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x431ee4),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x80),8); }
case UINT32_C(0x431ee8): { /* jmp 0x431e9d */ if(rd(s,UINT32_C(0x431ee8),16)==0x9090){record_tick(s,UINT32_C(0x431ee8));record_tick(s,UINT32_C(0x431ee9));s->ip=UINT32_C(0x431eea);return;}tick(s,UINT32_C(0x431ee8),2); s->ip=(sb(s,CS)+((UINT32_C(0x431e9d))&65535u));return; }
case UINT32_C(0x431eea): { /* test si, 0xc000 */ tick(s,UINT32_C(0x431eea),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc000),v=alu(s,4,a,b,16); }
case UINT32_C(0x431eee): { /* jne 0x431ec0 */ tick(s,UINT32_C(0x431eee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431ec0))&65535u));return;} }
case UINT32_C(0x431ef0): { /* or si, 0x4000 */ tick(s,UINT32_C(0x431ef0),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4000),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ef4): { /* jmp 0x431e9d */ if(rd(s,UINT32_C(0x431ef4),16)==0x9090){record_tick(s,UINT32_C(0x431ef4));record_tick(s,UINT32_C(0x431ef5));s->ip=UINT32_C(0x431ef6);return;}tick(s,UINT32_C(0x431ef4),2); s->ip=(sb(s,CS)+((UINT32_C(0x431e9d))&65535u));return; }
case UINT32_C(0x431ef6): { /* test si, 0xc000 */ tick(s,UINT32_C(0x431ef6),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc000),v=alu(s,4,a,b,16); }
case UINT32_C(0x431efa): { /* jne 0x431ec0 */ tick(s,UINT32_C(0x431efa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431ec0))&65535u));return;} }
case UINT32_C(0x431efc): { /* or si, 0x8000 */ tick(s,UINT32_C(0x431efc),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f00): { /* jmp 0x431e9d */ if(rd(s,UINT32_C(0x431f00),16)==0x9090){record_tick(s,UINT32_C(0x431f00));record_tick(s,UINT32_C(0x431f01));s->ip=UINT32_C(0x431f02);return;}tick(s,UINT32_C(0x431f00),2); s->ip=(sb(s,CS)+((UINT32_C(0x431e9d))&65535u));return; }
case UINT32_C(0x431f02): { /* mov ax, 0x1a4 */ tick(s,UINT32_C(0x431f02),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1a4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f05): { /* push ax */ tick(s,UINT32_C(0x431f05),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431f06): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x431f06),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431f09): { /* push si */ tick(s,UINT32_C(0x431f09),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431f0a): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x431f0a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x431f0d): { /* nop  */ tick(s,UINT32_C(0x431f0d),1);  }
case UINT32_C(0x431f0e): { /* push cs */ tick(s,UINT32_C(0x431f0e),1); push(s,s->seg[1],16); }
case UINT32_C(0x431f0f): { /* call 0x432e0c */ tick(s,UINT32_C(0x431f0f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x432e0c))&65535u));push(s,UINT32_C(0x1f12),16);s->ip=target;return; }
case UINT32_C(0x431f12): { /* add sp, 8 */ tick(s,UINT32_C(0x431f12),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f15): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x431f15),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431f18): { /* or ax, ax */ tick(s,UINT32_C(0x431f18),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f1a): { /* jge 0x431f1f */ tick(s,UINT32_C(0x431f1a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x431f1f))&65535u));return;} }
case UINT32_C(0x431f1c): { /* jmp 0x431e8d */ tick(s,UINT32_C(0x431f1c),3); s->ip=(sb(s,CS)+((UINT32_C(0x431e8d))&65535u));return; }
case UINT32_C(0x431f1f): { /* inc word ptr [0x42a0] */ tick(s,UINT32_C(0x431f1f),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x42a0))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x42a0))&65535u)),v,16); }
case UINT32_C(0x431f23): { /* mov di, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x431f23),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f26): { /* mov ax, di */ tick(s,UINT32_C(0x431f26),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f28): { /* sub ax, 0x4004 */ tick(s,UINT32_C(0x431f28),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4004),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f2b): { /* add ax, 0x40a4 */ tick(s,UINT32_C(0x431f2b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40a4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f2e): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x431f2e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431f31): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x431f31),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431f34): { /* mov byte ptr [di + 6], al */ tick(s,UINT32_C(0x431f34),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x431f37): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x431f37),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f3a): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x431f3a),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x431f3d): { /* sub ax, ax */ tick(s,UINT32_C(0x431f3d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f3f): { /* mov word ptr [di + 2], ax */ tick(s,UINT32_C(0x431f3f),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431f42): { /* mov word ptr [bx + 4], ax */ tick(s,UINT32_C(0x431f42),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431f45): { /* mov word ptr [di], ax */ tick(s,UINT32_C(0x431f45),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431f47): { /* mov word ptr [di + 4], ax */ tick(s,UINT32_C(0x431f47),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431f4a): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x431f4a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431f4d): { /* mov byte ptr [di + 7], al */ tick(s,UINT32_C(0x431f4d),3); wr(s,(sb(s,3)+((UINT32_C(0x7) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x431f50): { /* mov ax, di */ tick(s,UINT32_C(0x431f50),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f52): { /* pop si */ tick(s,UINT32_C(0x431f52),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f53): { /* pop di */ tick(s,UINT32_C(0x431f53),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f54): { /* mov sp, bp */ tick(s,UINT32_C(0x431f54),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f56): { /* pop bp */ tick(s,UINT32_C(0x431f56),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f57): { /* retf  */ tick(s,UINT32_C(0x431f57),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431f58): { /* push bp */ tick(s,UINT32_C(0x431f58),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431f59): { /* mov bp, sp */ tick(s,UINT32_C(0x431f59),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f5b): { /* push si */ tick(s,UINT32_C(0x431f5b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431f5c): { /* push di */ tick(s,UINT32_C(0x431f5c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431f5d): { /* mov si, word ptr [bp + 4] */ tick(s,UINT32_C(0x431f5d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f60): { /* mov bx, 0x42a2 */ tick(s,UINT32_C(0x431f60),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x42a2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f63): { /* cmp si, 0x400c */ tick(s,UINT32_C(0x431f63),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x400c),v=alu(s,2,a,b,16); }
case UINT32_C(0x431f67): { /* je 0x431f7b */ tick(s,UINT32_C(0x431f67),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431f7b))&65535u));return;} }
case UINT32_C(0x431f69): { /* mov bx, 0x42a4 */ tick(s,UINT32_C(0x431f69),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x42a4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f6c): { /* cmp si, 0x4014 */ tick(s,UINT32_C(0x431f6c),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4014),v=alu(s,2,a,b,16); }
case UINT32_C(0x431f70): { /* je 0x431f7b */ tick(s,UINT32_C(0x431f70),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431f7b))&65535u));return;} }
case UINT32_C(0x431f72): { /* mov bx, 0x42a6 */ tick(s,UINT32_C(0x431f72),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x42a6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f75): { /* cmp si, 0x4024 */ tick(s,UINT32_C(0x431f75),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4024),v=alu(s,2,a,b,16); }
case UINT32_C(0x431f79): { /* jne 0x431fc5 */ tick(s,UINT32_C(0x431f79),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431fc5))&65535u));return;} }
case UINT32_C(0x431f7b): { /* mov di, si */ tick(s,UINT32_C(0x431f7b),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f7d): { /* sub di, 0x4004 */ tick(s,UINT32_C(0x431f7d),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4004),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f81): { /* add di, 0x40a4 */ tick(s,UINT32_C(0x431f81),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40a4),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f85): { /* test byte ptr [si + 6], 0xc */ tick(s,UINT32_C(0x431f85),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,4,a,b,8); }
case UINT32_C(0x431f89): { /* jne 0x431fc5 */ tick(s,UINT32_C(0x431f89),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431fc5))&65535u));return;} }
case UINT32_C(0x431f8b): { /* test byte ptr [di], 1 */ tick(s,UINT32_C(0x431f8b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x431f8e): { /* jne 0x431fc5 */ tick(s,UINT32_C(0x431f8e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431fc5))&65535u));return;} }
case UINT32_C(0x431f90): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x431f90),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f92): { /* or ax, ax */ tick(s,UINT32_C(0x431f92),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431f94): { /* je 0x431fb1 */ tick(s,UINT32_C(0x431f94),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431fb1))&65535u));return;} }
case UINT32_C(0x431f96): { /* mov word ptr [si + 4], ax */ tick(s,UINT32_C(0x431f96),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431f99): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x431f99),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431f9b): { /* mov word ptr [si + 2], 0x200 */ tick(s,UINT32_C(0x431f9b),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x200),16); }
case UINT32_C(0x431fa0): { /* mov word ptr [di + 2], 0x200 */ tick(s,UINT32_C(0x431fa0),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x200),16); }
case UINT32_C(0x431fa5): { /* or byte ptr [si + 6], 2 */ tick(s,UINT32_C(0x431fa5),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x431fa9): { /* mov byte ptr [di], 0x11 */ tick(s,UINT32_C(0x431fa9),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x11),8); }
case UINT32_C(0x431fac): { /* mov ax, 1 */ tick(s,UINT32_C(0x431fac),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431faf): { /* jmp 0x431fc7 */ if(rd(s,UINT32_C(0x431faf),16)==0x9090){record_tick(s,UINT32_C(0x431faf));record_tick(s,UINT32_C(0x431fb0));s->ip=UINT32_C(0x431fb1);return;}tick(s,UINT32_C(0x431faf),2); s->ip=(sb(s,CS)+((UINT32_C(0x431fc7))&65535u));return; }
case UINT32_C(0x431fb1): { /* push bx */ tick(s,UINT32_C(0x431fb1),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431fb2): { /* mov ax, 0x200 */ tick(s,UINT32_C(0x431fb2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fb5): { /* push ax */ tick(s,UINT32_C(0x431fb5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431fb6): { /* nop  */ tick(s,UINT32_C(0x431fb6),1);  }
case UINT32_C(0x431fb7): { /* push cs */ tick(s,UINT32_C(0x431fb7),1); push(s,s->seg[1],16); }
case UINT32_C(0x431fb8): { /* call 0x430dd2 */ tick(s,UINT32_C(0x431fb8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x430dd2))&65535u));push(s,UINT32_C(0x1fbb),16);s->ip=target;return; }
case UINT32_C(0x431fbb): { /* pop bx */ tick(s,UINT32_C(0x431fbb),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fbc): { /* pop bx */ tick(s,UINT32_C(0x431fbc),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fbd): { /* or ax, ax */ tick(s,UINT32_C(0x431fbd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fbf): { /* je 0x431fc5 */ tick(s,UINT32_C(0x431fbf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x431fc5))&65535u));return;} }
case UINT32_C(0x431fc1): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x431fc1),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431fc3): { /* jmp 0x431f96 */ if(rd(s,UINT32_C(0x431fc3),16)==0x9090){record_tick(s,UINT32_C(0x431fc3));record_tick(s,UINT32_C(0x431fc4));s->ip=UINT32_C(0x431fc5);return;}tick(s,UINT32_C(0x431fc3),2); s->ip=(sb(s,CS)+((UINT32_C(0x431f96))&65535u));return; }
case UINT32_C(0x431fc5): { /* xor ax, ax */ tick(s,UINT32_C(0x431fc5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fc7): { /* pop di */ tick(s,UINT32_C(0x431fc7),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fc8): { /* pop si */ tick(s,UINT32_C(0x431fc8),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fc9): { /* pop bp */ tick(s,UINT32_C(0x431fc9),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fca): { /* ret  */ tick(s,UINT32_C(0x431fca),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x431fcb): { /* push bp */ tick(s,UINT32_C(0x431fcb),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431fcc): { /* mov bp, sp */ tick(s,UINT32_C(0x431fcc),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fce): { /* push si */ tick(s,UINT32_C(0x431fce),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431fcf): { /* push di */ tick(s,UINT32_C(0x431fcf),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431fd0): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x431fd0),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fd3): { /* mov di, si */ tick(s,UINT32_C(0x431fd3),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fd5): { /* sub di, 0x4004 */ tick(s,UINT32_C(0x431fd5),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4004),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fd9): { /* add di, 0x40a4 */ tick(s,UINT32_C(0x431fd9),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40a4),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fdd): { /* test byte ptr [di], 0x10 */ tick(s,UINT32_C(0x431fdd),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x431fe0): { /* je 0x432006 */ tick(s,UINT32_C(0x431fe0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432006))&65535u));return;} }
case UINT32_C(0x431fe2): { /* xor bx, bx */ tick(s,UINT32_C(0x431fe2),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431fe4): { /* mov bl, byte ptr [si + 7] */ tick(s,UINT32_C(0x431fe4),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431fe7): { /* test byte ptr [bx + 0x3fbd], 0x40 */ tick(s,UINT32_C(0x431fe7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3fbd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x431fec): { /* je 0x432006 */ tick(s,UINT32_C(0x431fec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432006))&65535u));return;} }
case UINT32_C(0x431fee): { /* push si */ tick(s,UINT32_C(0x431fee),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x431fef): { /* push cs */ tick(s,UINT32_C(0x431fef),1); push(s,s->seg[1],16); }
case UINT32_C(0x431ff0): { /* call 0x43200a */ tick(s,UINT32_C(0x431ff0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x43200a))&65535u));push(s,UINT32_C(0x1ff3),16);s->ip=target;return; }
case UINT32_C(0x431ff3): { /* pop ax */ tick(s,UINT32_C(0x431ff3),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ff4): { /* cmp word ptr [bp + 4], 0 */ tick(s,UINT32_C(0x431ff4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x431ff8): { /* je 0x432006 */ tick(s,UINT32_C(0x431ff8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x432006))&65535u));return;} }
case UINT32_C(0x431ffa): { /* xor ax, ax */ tick(s,UINT32_C(0x431ffa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x431ffc): { /* mov byte ptr [di], al */ tick(s,UINT32_C(0x431ffc),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x431ffe): { /* mov word ptr [di + 2], ax */ tick(s,UINT32_C(0x431ffe),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x432001);return;
default: fail(s,"untranslated instruction address"); }}
