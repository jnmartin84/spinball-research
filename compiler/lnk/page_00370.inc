static void page_370(CPU *s) { switch(s->ip) {
case UINT32_C(0x370000): { /* leave  */ tick(s,UINT32_C(0x370000),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370001): { /* retf  */ tick(s,UINT32_C(0x370001),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x370002): { /* enter 4, 0 */ tick(s,UINT32_C(0x370002),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
s->ip=UINT32_C(0x370006);return;
case UINT32_C(0x370003): { /* add al, 0 */ tick(s,UINT32_C(0x370003),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x370005);return;
case UINT32_C(0x370004): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x370004),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x370006);return;
case UINT32_C(0x370005): { /* add byte ptr [bp + di + 0x56], dl */ tick(s,UINT32_C(0x370005),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x56) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x56) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x370008);return;
case UINT32_C(0x370006): { /* push bx */ tick(s,UINT32_C(0x370006),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370007): { /* push si */ tick(s,UINT32_C(0x370007),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370008): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x370008),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x37000d): { /* jmp 0x370013 */ if(rd(s,UINT32_C(0x37000d),16)==0x9090){record_tick(s,UINT32_C(0x37000d));record_tick(s,UINT32_C(0x37000e));s->ip=UINT32_C(0x37000f);return;}tick(s,UINT32_C(0x37000d),2); s->ip=(sb(s,CS)+((UINT32_C(0x370013))&65535u));return; }
case UINT32_C(0x37000e): { /* add al, 0x90 */ tick(s,UINT32_C(0x37000e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x90),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x370010);return;
case UINT32_C(0x37000f): { /* nop  */ tick(s,UINT32_C(0x37000f),1);  }
case UINT32_C(0x370010): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x370010),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x370013);return;
case UINT32_C(0x370012): { /* cld  */ tick(s,UINT32_C(0x370012),1); s->flags&=~DF; }
case UINT32_C(0x370013): { /* cmp word ptr [bp - 4], 0x14 */ tick(s,UINT32_C(0x370013),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x370017);return;
case UINT32_C(0x370014): { /* jle 0x370012 */ tick(s,UINT32_C(0x370014),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x370012))&65535u));return;} }
case UINT32_C(0x370016): { /* adc al, 0x7d */ tick(s,UINT32_C(0x370016),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7d),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x370018);return;
case UINT32_C(0x370017): { /* jge 0x370048 */ tick(s,UINT32_C(0x370017),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x370048))&65535u));return;} }
s->ip=UINT32_C(0x370019);return;
case UINT32_C(0x370018): { /* das  */ tick(s,UINT32_C(0x370018),1); fail(s,"unsupported das"); }
case UINT32_C(0x370019): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x370019),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37001c): { /* shl bx, 2 */ tick(s,UINT32_C(0x37001c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37001f): { /* mov ax, word ptr [bx + 0x2840] */ tick(s,UINT32_C(0x37001f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2840) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x370023);return;
case UINT32_C(0x370020): { /* xchg word ptr [bx + si + 0x28], ax */ tick(s,UINT32_C(0x370020),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x28) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,3)+((UINT32_C(0x28) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370023): { /* mov si, bx */ tick(s,UINT32_C(0x370023),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370025): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x370025),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370028): { /* lcall 0x160, 0x15c */ tick(s,UINT32_C(0x370028),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x15c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x37002d): { /* or ax, ax */ tick(s,UINT32_C(0x37002d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37002f): { /* jne 0x370046 */ tick(s,UINT32_C(0x37002f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370046))&65535u));return;} }
case UINT32_C(0x370031): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x370031),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x370034): { /* push 0x2834 */ tick(s,UINT32_C(0x370034),3); push(s,UINT32_C(0x2834),16); }
case UINT32_C(0x370037): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x370037),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x37003c): { /* add sp, 4 */ tick(s,UINT32_C(0x37003c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37003f): { /* mov ax, word ptr [si + 0x2842] */ tick(s,UINT32_C(0x37003f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2842) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370043): { /* pop si */ tick(s,UINT32_C(0x370043),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370044): { /* leave  */ tick(s,UINT32_C(0x370044),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370045): { /* retf  */ tick(s,UINT32_C(0x370045),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x370046): { /* jmp 0x370010 */ if(rd(s,UINT32_C(0x370046),16)==0x9090){record_tick(s,UINT32_C(0x370046));record_tick(s,UINT32_C(0x370047));s->ip=UINT32_C(0x370048);return;}tick(s,UINT32_C(0x370046),2); s->ip=(sb(s,CS)+((UINT32_C(0x370010))&65535u));return; }
case UINT32_C(0x370048): { /* cmp word ptr [bp - 4], 0x14 */ tick(s,UINT32_C(0x370048),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x37004c): { /* jne 0x370054 */ tick(s,UINT32_C(0x37004c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370054))&65535u));return;} }
case UINT32_C(0x37004e): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x37004e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370051): { /* pop si */ tick(s,UINT32_C(0x370051),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370052): { /* leave  */ tick(s,UINT32_C(0x370052),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370053): { /* retf  */ tick(s,UINT32_C(0x370053),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x370054): { /* pop si */ tick(s,UINT32_C(0x370054),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370055): { /* leave  */ tick(s,UINT32_C(0x370055),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370056): { /* retf  */ tick(s,UINT32_C(0x370056),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x370057): { /* nop  */ tick(s,UINT32_C(0x370057),1);  }
case UINT32_C(0x370058): { /* push bp */ tick(s,UINT32_C(0x370058),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370059): { /* mov bp, sp */ tick(s,UINT32_C(0x370059),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37005b): { /* push dx */ tick(s,UINT32_C(0x37005b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37005c): { /* push ax */ tick(s,UINT32_C(0x37005c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37005d): { /* jmp 0x370158 */ tick(s,UINT32_C(0x37005d),3); s->ip=(sb(s,CS)+((UINT32_C(0x370158))&65535u));return; }
case UINT32_C(0x370060): { /* mov word ptr [0x2590], 0 */ tick(s,UINT32_C(0x370060),6); wr(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x370066): { /* mov word ptr [0x25d0], 0xffff */ tick(s,UINT32_C(0x370066),6); wr(s,(sb(s,3)+((UINT32_C(0x25d0))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x37006c): { /* mov word ptr [0x25d2], 0xff */ tick(s,UINT32_C(0x37006c),6); wr(s,(sb(s,3)+((UINT32_C(0x25d2))&65535u)),UINT32_C(0xff),16); }
case UINT32_C(0x370072): { /* mov word ptr [0x25d4], 0x8000 */ tick(s,UINT32_C(0x370072),6); wr(s,(sb(s,3)+((UINT32_C(0x25d4))&65535u)),UINT32_C(0x8000),16); }
case UINT32_C(0x370078): { /* mov word ptr [0x25d6], 0xff */ tick(s,UINT32_C(0x370078),6); wr(s,(sb(s,3)+((UINT32_C(0x25d6))&65535u)),UINT32_C(0xff),16); }
case UINT32_C(0x37007e): { /* mov word ptr [0xca8a], 0x18 */ tick(s,UINT32_C(0x37007e),6); wr(s,(sb(s,3)+((UINT32_C(0xffffca8a))&65535u)),UINT32_C(0x18),16); }
case UINT32_C(0x370084): { /* jmp 0x370172 */ tick(s,UINT32_C(0x370084),3); s->ip=(sb(s,CS)+((UINT32_C(0x370172))&65535u));return; }
case UINT32_C(0x370087): { /* nop  */ tick(s,UINT32_C(0x370087),1);  }
case UINT32_C(0x370088): { /* mov word ptr [0x2590], 1 */ tick(s,UINT32_C(0x370088),6); wr(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x37008e): { /* mov word ptr [0x25d0], 0xffff */ tick(s,UINT32_C(0x37008e),6); wr(s,(sb(s,3)+((UINT32_C(0x25d0))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x370094): { /* mov word ptr [0x25d2], 0xf */ tick(s,UINT32_C(0x370094),6); wr(s,(sb(s,3)+((UINT32_C(0x25d2))&65535u)),UINT32_C(0xf),16); }
case UINT32_C(0x37009a): { /* mov word ptr [0x25d4], 0x8000 */ tick(s,UINT32_C(0x37009a),6); wr(s,(sb(s,3)+((UINT32_C(0x25d4))&65535u)),UINT32_C(0x8000),16); }
case UINT32_C(0x3700a0): { /* mov word ptr [0x25d6], 0xf */ tick(s,UINT32_C(0x3700a0),6); wr(s,(sb(s,3)+((UINT32_C(0x25d6))&65535u)),UINT32_C(0xf),16); }
case UINT32_C(0x3700a6): { /* mov word ptr [0xca8a], 0x14 */ tick(s,UINT32_C(0x3700a6),6); wr(s,(sb(s,3)+((UINT32_C(0xffffca8a))&65535u)),UINT32_C(0x14),16); }
case UINT32_C(0x3700ac): { /* jmp 0x370172 */ tick(s,UINT32_C(0x3700ac),3); s->ip=(sb(s,CS)+((UINT32_C(0x370172))&65535u));return; }
case UINT32_C(0x3700af): { /* nop  */ tick(s,UINT32_C(0x3700af),1);  }
case UINT32_C(0x3700b0): { /* mov word ptr [0x2590], 2 */ tick(s,UINT32_C(0x3700b0),6); wr(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x3700b6): { /* mov word ptr [0x25d0], 0xffff */ tick(s,UINT32_C(0x3700b6),6); wr(s,(sb(s,3)+((UINT32_C(0x25d0))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3700bc): { /* mov word ptr [0x25d2], 0xffff */ tick(s,UINT32_C(0x3700bc),6); wr(s,(sb(s,3)+((UINT32_C(0x25d2))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3700c2): { /* mov word ptr [0x25d4], 0x8000 */ tick(s,UINT32_C(0x3700c2),6); wr(s,(sb(s,3)+((UINT32_C(0x25d4))&65535u)),UINT32_C(0x8000),16); }
case UINT32_C(0x3700c8): { /* mov word ptr [0x25d6], 0xffff */ tick(s,UINT32_C(0x3700c8),6); wr(s,(sb(s,3)+((UINT32_C(0x25d6))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3700ce): { /* mov word ptr [0xca8a], 0x20 */ tick(s,UINT32_C(0x3700ce),6); wr(s,(sb(s,3)+((UINT32_C(0xffffca8a))&65535u)),UINT32_C(0x20),16); }
case UINT32_C(0x3700d4): { /* jmp 0x370172 */ tick(s,UINT32_C(0x3700d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x370172))&65535u));return; }
case UINT32_C(0x3700d7): { /* nop  */ tick(s,UINT32_C(0x3700d7),1);  }
case UINT32_C(0x3700d8): { /* mov word ptr [0x2590], 3 */ tick(s,UINT32_C(0x3700d8),6); wr(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x3700de): { /* mov word ptr [0x25d0], 0xffff */ tick(s,UINT32_C(0x3700de),6); wr(s,(sb(s,3)+((UINT32_C(0x25d0))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3700e4): { /* mov word ptr [0x25d2], 0xffff */ tick(s,UINT32_C(0x3700e4),6); wr(s,(sb(s,3)+((UINT32_C(0x25d2))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3700ea): { /* mov word ptr [0x25d4], 0x8000 */ tick(s,UINT32_C(0x3700ea),6); wr(s,(sb(s,3)+((UINT32_C(0x25d4))&65535u)),UINT32_C(0x8000),16); }
case UINT32_C(0x3700f0): { /* mov word ptr [0x25d6], 0xffff */ tick(s,UINT32_C(0x3700f0),6); wr(s,(sb(s,3)+((UINT32_C(0x25d6))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3700f6): { /* mov word ptr [0xca8a], 0x20 */ tick(s,UINT32_C(0x3700f6),6); wr(s,(sb(s,3)+((UINT32_C(0xffffca8a))&65535u)),UINT32_C(0x20),16); }
case UINT32_C(0x3700fc): { /* jmp 0x370172 */ if(rd(s,UINT32_C(0x3700fc),16)==0x9090){record_tick(s,UINT32_C(0x3700fc));record_tick(s,UINT32_C(0x3700fd));s->ip=UINT32_C(0x3700fe);return;}tick(s,UINT32_C(0x3700fc),2); s->ip=(sb(s,CS)+((UINT32_C(0x370172))&65535u));return; }
case UINT32_C(0x3700fe): { /* mov word ptr [0x2590], 4 */ tick(s,UINT32_C(0x3700fe),6); wr(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),UINT32_C(0x4),16); }
s->ip=UINT32_C(0x370104);return;
case UINT32_C(0x3700ff): { /* push es */ tick(s,UINT32_C(0x3700ff),1); push(s,s->seg[0],16); }
case UINT32_C(0x370100): { /* nop  */ tick(s,UINT32_C(0x370100),1);  }
case UINT32_C(0x370101): { /* and ax, 4 */ tick(s,UINT32_C(0x370101),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370104): { /* mov word ptr [0x25d0], 0xffff */ tick(s,UINT32_C(0x370104),6); wr(s,(sb(s,3)+((UINT32_C(0x25d0))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x37010a): { /* mov word ptr [0x25d2], 0xffff */ tick(s,UINT32_C(0x37010a),6); wr(s,(sb(s,3)+((UINT32_C(0x25d2))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x370110): { /* mov word ptr [0x25d4], 0x8000 */ tick(s,UINT32_C(0x370110),6); wr(s,(sb(s,3)+((UINT32_C(0x25d4))&65535u)),UINT32_C(0x8000),16); }
case UINT32_C(0x370116): { /* mov word ptr [0x25d6], 0xffff */ tick(s,UINT32_C(0x370116),6); wr(s,(sb(s,3)+((UINT32_C(0x25d6))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x37011c): { /* mov word ptr [0xca8a], 0x20 */ tick(s,UINT32_C(0x37011c),6); wr(s,(sb(s,3)+((UINT32_C(0xffffca8a))&65535u)),UINT32_C(0x20),16); }
case UINT32_C(0x370122): { /* jmp 0x370172 */ if(rd(s,UINT32_C(0x370122),16)==0x9090){record_tick(s,UINT32_C(0x370122));record_tick(s,UINT32_C(0x370123));s->ip=UINT32_C(0x370124);return;}tick(s,UINT32_C(0x370122),2); s->ip=(sb(s,CS)+((UINT32_C(0x370172))&65535u));return; }
case UINT32_C(0x370124): { /* mov word ptr [0x2590], 5 */ tick(s,UINT32_C(0x370124),6); wr(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x37012a): { /* mov word ptr [0x25d0], 0xffff */ tick(s,UINT32_C(0x37012a),6); wr(s,(sb(s,3)+((UINT32_C(0x25d0))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x370130): { /* mov word ptr [0x25d2], 0xffff */ tick(s,UINT32_C(0x370130),6); wr(s,(sb(s,3)+((UINT32_C(0x25d2))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x370136): { /* mov word ptr [0x25d4], 0x8000 */ tick(s,UINT32_C(0x370136),6); wr(s,(sb(s,3)+((UINT32_C(0x25d4))&65535u)),UINT32_C(0x8000),16); }
case UINT32_C(0x37013c): { /* mov word ptr [0x25d6], 0xffff */ tick(s,UINT32_C(0x37013c),6); wr(s,(sb(s,3)+((UINT32_C(0x25d6))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x370142): { /* mov word ptr [0xca8a], 0x20 */ tick(s,UINT32_C(0x370142),6); wr(s,(sb(s,3)+((UINT32_C(0xffffca8a))&65535u)),UINT32_C(0x20),16); }
case UINT32_C(0x370148): { /* jmp 0x370172 */ if(rd(s,UINT32_C(0x370148),16)==0x9090){record_tick(s,UINT32_C(0x370148));record_tick(s,UINT32_C(0x370149));s->ip=UINT32_C(0x37014a);return;}tick(s,UINT32_C(0x370148),2); s->ip=(sb(s,CS)+((UINT32_C(0x370172))&65535u));return; }
case UINT32_C(0x37014a): { /* mov ax, 8 */ tick(s,UINT32_C(0x37014a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37014d): { /* sub bx, bx */ tick(s,UINT32_C(0x37014d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37014f): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x37014f),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x154),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x370154): { /* jmp 0x370172 */ if(rd(s,UINT32_C(0x370154),16)==0x9090){record_tick(s,UINT32_C(0x370154));record_tick(s,UINT32_C(0x370155));s->ip=UINT32_C(0x370156);return;}tick(s,UINT32_C(0x370154),2); s->ip=(sb(s,CS)+((UINT32_C(0x370172))&65535u));return; }
case UINT32_C(0x370156): { /* jmp 0x370172 */ if(rd(s,UINT32_C(0x370156),16)==0x9090){record_tick(s,UINT32_C(0x370156));record_tick(s,UINT32_C(0x370157));s->ip=UINT32_C(0x370158);return;}tick(s,UINT32_C(0x370156),2); s->ip=(sb(s,CS)+((UINT32_C(0x370172))&65535u));return; }
case UINT32_C(0x370158): { /* cmp ax, 5 */ tick(s,UINT32_C(0x370158),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x37015b): { /* ja 0x37014a */ tick(s,UINT32_C(0x37015b),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x37014a))&65535u));return;} }
case UINT32_C(0x37015d): { /* shl ax, 1 */ tick(s,UINT32_C(0x37015d),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37015f): { /* xchg bx, ax */ tick(s,UINT32_C(0x37015f),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370160): { /* jmp word ptr cs:[bx + 0x166] */ tick(s,UINT32_C(0x370160),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x166) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x370165): { /* nop  */ tick(s,UINT32_C(0x370165),1);  }
case UINT32_C(0x370166): { /* pushaw  */ tick(s,UINT32_C(0x370166),1); uint32_t old=s->r[ESP];push(s,s->r[0],16);push(s,s->r[1],16);push(s,s->r[2],16);push(s,s->r[3],16);push(s,old,16);push(s,s->r[5],16);push(s,s->r[6],16);push(s,s->r[7],16); }
case UINT32_C(0x370167): { /* add byte ptr [bx + si - 0x5000], cl */ tick(s,UINT32_C(0x370167),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffb000) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffb000) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x37016b): { /* add al, bl */ tick(s,UINT32_C(0x37016b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37016d): { /* add dh, bh */ tick(s,UINT32_C(0x37016d),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37016f): { /* add byte ptr [si], ah */ tick(s,UINT32_C(0x37016f),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x370171): { /* add word ptr [bx + si - 0x182], ax */ tick(s,UINT32_C(0x370171),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xfffffe7e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xfffffe7e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x370175);return;
case UINT32_C(0x370172): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x370172),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x370176);return;
case UINT32_C(0x370175): { /* add byte ptr [si + 5], dh */ tick(s,UINT32_C(0x370175),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x5) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x370178);return;
case UINT32_C(0x370176): { /* je 0x37017d */ tick(s,UINT32_C(0x370176),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37017d))&65535u));return;} }
case UINT32_C(0x370178): { /* mov byte ptr [0x283e], 1 */ tick(s,UINT32_C(0x370178),5); wr(s,(sb(s,3)+((UINT32_C(0x283e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x37017d): { /* cmp byte ptr [0x2834], 0 */ tick(s,UINT32_C(0x37017d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2834))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x370182): { /* je 0x370195 */ tick(s,UINT32_C(0x370182),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370195))&65535u));return;} }
case UINT32_C(0x370184): { /* cmp word ptr [bp - 4], 6 */ tick(s,UINT32_C(0x370184),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x370188): { /* je 0x370195 */ tick(s,UINT32_C(0x370188),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x370195))&65535u));return;} }
case UINT32_C(0x37018a): { /* push 0x2834 */ tick(s,UINT32_C(0x37018a),3); push(s,UINT32_C(0x2834),16); }
case UINT32_C(0x37018d): { /* push 0x2592 */ tick(s,UINT32_C(0x37018d),3); push(s,UINT32_C(0x2592),16); }
case UINT32_C(0x370190): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x370190),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x195),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x370195): { /* leave  */ tick(s,UINT32_C(0x370195),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370196): { /* retf  */ tick(s,UINT32_C(0x370196),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x370197): { /* nop  */ tick(s,UINT32_C(0x370197),1);  }
case UINT32_C(0x370198): { /* push bp */ tick(s,UINT32_C(0x370198),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370199): { /* mov bp, sp */ tick(s,UINT32_C(0x370199),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37019b): { /* push ax */ tick(s,UINT32_C(0x37019b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37019c): { /* cmp ax, 6 */ tick(s,UINT32_C(0x37019c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x37019f): { /* jne 0x3701a4 */ tick(s,UINT32_C(0x37019f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3701a4))&65535u));return;} }
case UINT32_C(0x3701a1): { /* jmp 0x37020d */ if(rd(s,UINT32_C(0x3701a1),16)==0x9090){record_tick(s,UINT32_C(0x3701a1));record_tick(s,UINT32_C(0x3701a2));s->ip=UINT32_C(0x3701a3);return;}tick(s,UINT32_C(0x3701a1),2); s->ip=(sb(s,CS)+((UINT32_C(0x37020d))&65535u));return; }
case UINT32_C(0x3701a3): { /* nop  */ tick(s,UINT32_C(0x3701a3),1);  }
case UINT32_C(0x3701a4): { /* cmp byte ptr [0x283e], 0 */ tick(s,UINT32_C(0x3701a4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x283e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3701a9): { /* je 0x3701d4 */ tick(s,UINT32_C(0x3701a9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3701d4))&65535u));return;} }
case UINT32_C(0x3701ab): { /* mov ax, word ptr [0x2590] */ tick(s,UINT32_C(0x3701ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701ae): { /* cmp word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3701ae),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3701b1): { /* jle 0x3701d4 */ tick(s,UINT32_C(0x3701b1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3701d4))&65535u));return;} }
case UINT32_C(0x3701b3): { /* or ax, ax */ tick(s,UINT32_C(0x3701b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701b5): { /* jne 0x3701bd */ tick(s,UINT32_C(0x3701b5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3701bd))&65535u));return;} }
case UINT32_C(0x3701b7): { /* cmp word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x3701b7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3701bb): { /* je 0x3701d2 */ tick(s,UINT32_C(0x3701bb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3701d2))&65535u));return;} }
case UINT32_C(0x3701bd): { /* cmp ax, 2 */ tick(s,UINT32_C(0x3701bd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3701c0): { /* jne 0x3701c8 */ tick(s,UINT32_C(0x3701c0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3701c8))&65535u));return;} }
case UINT32_C(0x3701c2): { /* cmp word ptr [bp - 2], 3 */ tick(s,UINT32_C(0x3701c2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3701c6): { /* je 0x3701d2 */ tick(s,UINT32_C(0x3701c6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3701d2))&65535u));return;} }
case UINT32_C(0x3701c8): { /* mov ax, 0xe */ tick(s,UINT32_C(0x3701c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xe)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701cb): { /* sub bx, bx */ tick(s,UINT32_C(0x3701cb),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701cd): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3701cd),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3701d2): { /* jmp 0x37020d */ if(rd(s,UINT32_C(0x3701d2),16)==0x9090){record_tick(s,UINT32_C(0x3701d2));record_tick(s,UINT32_C(0x3701d3));s->ip=UINT32_C(0x3701d4);return;}tick(s,UINT32_C(0x3701d2),2); s->ip=(sb(s,CS)+((UINT32_C(0x37020d))&65535u));return; }
case UINT32_C(0x3701d4): { /* cmp byte ptr [0x283e], 0 */ tick(s,UINT32_C(0x3701d4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x283e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3701d9): { /* jne 0x3701ee */ tick(s,UINT32_C(0x3701d9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3701ee))&65535u));return;} }
case UINT32_C(0x3701db): { /* mov ax, word ptr [0x2590] */ tick(s,UINT32_C(0x3701db),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701de): { /* cmp word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3701de),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3701e1): { /* jle 0x3701ee */ tick(s,UINT32_C(0x3701e1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3701ee))&65535u));return;} }
case UINT32_C(0x3701e3): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x3701e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701e6): { /* sub dl, dl */ tick(s,UINT32_C(0x3701e6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3701e8): { /* push cs */ tick(s,UINT32_C(0x3701e8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3701e9): { /* call 0x370058 */ tick(s,UINT32_C(0x3701e9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x370058))&65535u));push(s,UINT32_C(0x1ec),16);s->ip=target;return; }
case UINT32_C(0x3701ec): { /* jmp 0x37020d */ if(rd(s,UINT32_C(0x3701ec),16)==0x9090){record_tick(s,UINT32_C(0x3701ec));record_tick(s,UINT32_C(0x3701ed));s->ip=UINT32_C(0x3701ee);return;}tick(s,UINT32_C(0x3701ec),2); s->ip=(sb(s,CS)+((UINT32_C(0x37020d))&65535u));return; }
case UINT32_C(0x3701ee): { /* cmp byte ptr [0x283e], 0 */ tick(s,UINT32_C(0x3701ee),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x283e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3701f3): { /* jne 0x37020d */ tick(s,UINT32_C(0x3701f3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37020d))&65535u));return;} }
case UINT32_C(0x3701f5): { /* mov ax, word ptr [0x2590] */ tick(s,UINT32_C(0x3701f5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3701f8): { /* cmp word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3701f8),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3701fb): { /* jne 0x37020d */ tick(s,UINT32_C(0x3701fb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37020d))&65535u));return;} }
case UINT32_C(0x3701fd): { /* cmp byte ptr [0x2890], 0 */ tick(s,UINT32_C(0x3701fd),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2890))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x370202): { /* je 0x37020d */ tick(s,UINT32_C(0x370202),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x37020d))&65535u));return;} }
case UINT32_C(0x370204): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x370204),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370207): { /* sub dl, dl */ tick(s,UINT32_C(0x370207),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x370209): { /* push cs */ tick(s,UINT32_C(0x370209),1); push(s,s->seg[1],16); }
case UINT32_C(0x37020a): { /* call 0x370058 */ tick(s,UINT32_C(0x37020a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x370058))&65535u));push(s,UINT32_C(0x20d),16);s->ip=target;return; }
case UINT32_C(0x37020d): { /* mov byte ptr [0x2890], 0 */ tick(s,UINT32_C(0x37020d),5); wr(s,(sb(s,3)+((UINT32_C(0x2890))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x370212): { /* leave  */ tick(s,UINT32_C(0x370212),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x370213): { /* retf  */ tick(s,UINT32_C(0x370213),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x370214): { /* enter 6, 0 */ tick(s,UINT32_C(0x370214),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x370218): { /* push bx */ tick(s,UINT32_C(0x370218),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x370219): { /* mov word ptr [bp - 6], bx */ tick(s,UINT32_C(0x370219),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37021c): { /* cmp byte ptr [0x25cc], 0 */ tick(s,UINT32_C(0x37021c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25cc))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x370221);return;
default: fail(s,"untranslated instruction address"); }}
