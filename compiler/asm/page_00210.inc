static void page_210(CPU *s) { switch(s->ip) {
case UINT32_C(0x210000): { /* leave  */ tick(s,UINT32_C(0x210000),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210001): { /* retf  */ tick(s,UINT32_C(0x210001),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210002): { /* push bp */ tick(s,UINT32_C(0x210002),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210003): { /* mov bp, sp */ tick(s,UINT32_C(0x210003),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210005): { /* push ds */ tick(s,UINT32_C(0x210005),1); push(s,s->seg[3],16); }
case UINT32_C(0x210006): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x210006),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210009): { /* mov ds, ax */ tick(s,UINT32_C(0x210009),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x21000b): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x21000b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21000e): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x21000e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210011): { /* mov es, word ptr [0x6b4e] */ tick(s,UINT32_C(0x210011),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b4e))&65535u)),16)); }
case UINT32_C(0x210015): { /* mov bx, word ptr es:[0x3436] */ tick(s,UINT32_C(0x210015),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21001a): { /* mov cx, bx */ tick(s,UINT32_C(0x21001a),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21001c): { /* shl bx, 2 */ tick(s,UINT32_C(0x21001c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21001f): { /* mov word ptr [bx + 0x71a8], ax */ tick(s,UINT32_C(0x21001f),4); wr(s,(sb(s,3)+((UINT32_C(0x71a8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210023): { /* mov word ptr [bx + 0x71aa], dx */ tick(s,UINT32_C(0x210023),4); wr(s,(sb(s,3)+((UINT32_C(0x71aa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210027): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x210027),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21002a): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x21002a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x21002d);return;
case UINT32_C(0x21002c): { /* or al, 0x89 */ tick(s,UINT32_C(0x21002c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x89),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x21002e);return;
case UINT32_C(0x21002d): { /* mov word ptr [bx + 0x7216], ax */ tick(s,UINT32_C(0x21002d),4); wr(s,(sb(s,3)+((UINT32_C(0x7216) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x210031);return;
case UINT32_C(0x21002e): { /* xchg word ptr [0x8972], dx */ tick(s,UINT32_C(0x21002e),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff8972))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,3)+((UINT32_C(0xffff8972))&65535u)),b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210032);return;
case UINT32_C(0x210031): { /* mov word ptr [bx + 0x7218], dx */ tick(s,UINT32_C(0x210031),4); wr(s,(sb(s,3)+((UINT32_C(0x7218) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x210035);return;
case UINT32_C(0x210032): { /* xchg di, ax */ tick(s,UINT32_C(0x210032),1); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210033): { /* sbb byte ptr [bp + si - 0x75], dh */ tick(s,UINT32_C(0x210033),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff8b) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xffffff8b) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x210036);return;
case UINT32_C(0x210035): { /* mov bx, cx */ tick(s,UINT32_C(0x210035),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210037): { /* shl bx, 1 */ tick(s,UINT32_C(0x210037),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210039): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x210039),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21003c): { /* mov word ptr [bx + 0x726e], ax */ tick(s,UINT32_C(0x21003c),4); wr(s,(sb(s,3)+((UINT32_C(0x726e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210040): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x210040),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210043);return;
case UINT32_C(0x210042): { /* adc byte ptr [bp + di - 0x7727], cl */ tick(s,UINT32_C(0x210042),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffff88d9) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xffff88d9) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x210046);return;
case UINT32_C(0x210043): { /* mov bx, cx */ tick(s,UINT32_C(0x210043),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210045): { /* mov byte ptr [bx + 0x7200], al */ tick(s,UINT32_C(0x210045),4); wr(s,(sb(s,3)+((UINT32_C(0x7200) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x210049);return;
case UINT32_C(0x210046): { /* xchg word ptr [bx + si], ax */ tick(s,UINT32_C(0x210046),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210048): { /* jb 0x210070 */ tick(s,UINT32_C(0x210048),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x210070))&65535u));return;} }
s->ip=UINT32_C(0x21004a);return;
case UINT32_C(0x210049): { /* inc word ptr es:[0x3436] */ tick(s,UINT32_C(0x210049),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),v,16); }
s->ip=UINT32_C(0x21004e);return;
case UINT32_C(0x21004a): { /* inc word ptr [0x3436] */ tick(s,UINT32_C(0x21004a),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x3436))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x3436))&65535u)),v,16); }
s->ip=UINT32_C(0x21004e);return;
case UINT32_C(0x21004b): { /* push es */ tick(s,UINT32_C(0x21004b),1); push(s,s->seg[0],16); }
case UINT32_C(0x21004c): { /* xor al, 0x1f */ tick(s,UINT32_C(0x21004c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x21004f);return;
case UINT32_C(0x21004e): { /* pop ds */ tick(s,UINT32_C(0x21004e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x21004f): { /* leave  */ tick(s,UINT32_C(0x21004f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210050): { /* retf  */ tick(s,UINT32_C(0x210050),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210051): { /* nop  */ tick(s,UINT32_C(0x210051),1);  }
case UINT32_C(0x210052): { /* push bp */ tick(s,UINT32_C(0x210052),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210053): { /* mov bp, sp */ tick(s,UINT32_C(0x210053),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210055): { /* push ds */ tick(s,UINT32_C(0x210055),1); push(s,s->seg[3],16); }
case UINT32_C(0x210056): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x210056),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210059): { /* mov ds, ax */ tick(s,UINT32_C(0x210059),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x21005b): { /* mov es, word ptr [0x6b4e] */ tick(s,UINT32_C(0x21005b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b4e))&65535u)),16)); }
case UINT32_C(0x21005f): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x21005f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x210065);return;
case UINT32_C(0x210063): { /* xor al, 0 */ tick(s,UINT32_C(0x210063),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210065): { /* jne 0x21006c */ tick(s,UINT32_C(0x210065),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21006c))&65535u));return;} }
case UINT32_C(0x210067): { /* sub ax, ax */ tick(s,UINT32_C(0x210067),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210069): { /* pop ds */ tick(s,UINT32_C(0x210069),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x21006a): { /* leave  */ tick(s,UINT32_C(0x21006a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21006b): { /* retf  */ tick(s,UINT32_C(0x21006b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x21006c): { /* mov bx, word ptr es:[0x3436] */ tick(s,UINT32_C(0x21006c),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210071);return;
case UINT32_C(0x210070): { /* xor al, 0x8a */ tick(s,UINT32_C(0x210070),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8a),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210072);return;
case UINT32_C(0x210071): { /* mov al, byte ptr [bx + 0x71ff] */ tick(s,UINT32_C(0x210071),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x71ff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210075);return;
case UINT32_C(0x210072): { /* xchg di, di */ tick(s,UINT32_C(0x210072),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff));s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210074): { /* jno 0x2100a0 */ tick(s,UINT32_C(0x210074),2); if(!(s->flags&OF)){s->ip=(sb(s,CS)+((UINT32_C(0x2100a0))&65535u));return;} }
s->ip=UINT32_C(0x210076);return;
case UINT32_C(0x210075): { /* sub ah, ah */ tick(s,UINT32_C(0x210075),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x210077);return;
case UINT32_C(0x210076): { /* in al, 0x3b */ tick(s,UINT32_C(0x210076),2); fail(s,"unsupported in"); }
case UINT32_C(0x210077): { /* cmp ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x210077),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x21007a);return;
case UINT32_C(0x210078): { /* inc si */ tick(s,UINT32_C(0x210078),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210079): { /* push es */ tick(s,UINT32_C(0x210079),1); push(s,s->seg[0],16); }
case UINT32_C(0x21007a): { /* jne 0x210082 */ tick(s,UINT32_C(0x21007a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210082))&65535u));return;} }
case UINT32_C(0x21007c): { /* mov ax, 1 */ tick(s,UINT32_C(0x21007c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21007f): { /* jmp 0x210084 */ if(rd(s,UINT32_C(0x21007f),16)==0x9090){record_tick(s,UINT32_C(0x21007f));record_tick(s,UINT32_C(0x210080));s->ip=UINT32_C(0x210081);return;}tick(s,UINT32_C(0x21007f),2); s->ip=(sb(s,CS)+((UINT32_C(0x210084))&65535u));return; }
case UINT32_C(0x210081): { /* nop  */ tick(s,UINT32_C(0x210081),1);  }
case UINT32_C(0x210082): { /* sub ax, ax */ tick(s,UINT32_C(0x210082),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210084): { /* pop ds */ tick(s,UINT32_C(0x210084),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x210085): { /* leave  */ tick(s,UINT32_C(0x210085),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210086): { /* retf  */ tick(s,UINT32_C(0x210086),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210087): { /* pop ds */ tick(s,UINT32_C(0x210087),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x210088): { /* leave  */ tick(s,UINT32_C(0x210088),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210089): { /* retf  */ tick(s,UINT32_C(0x210089),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x21008a): { /* enter 0x480, 0 */ tick(s,UINT32_C(0x21008a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1152); }
case UINT32_C(0x21008e): { /* push si */ tick(s,UINT32_C(0x21008e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21008f): { /* push ds */ tick(s,UINT32_C(0x21008f),1); push(s,s->seg[3],16); }
case UINT32_C(0x210090): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x210090),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210093): { /* mov ds, ax */ tick(s,UINT32_C(0x210093),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x210095): { /* mov word ptr [bp - 0x47c], 0x8f0 */ tick(s,UINT32_C(0x210095),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffb84) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8f0),16); }
case UINT32_C(0x21009b): { /* mov word ptr [bp - 0x47a], 0x338 */ tick(s,UINT32_C(0x21009b),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffb86) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
s->ip=UINT32_C(0x2100a1);return;
case UINT32_C(0x2100a0): { /* add ax, sp */ tick(s,UINT32_C(0x2100a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2100a2);return;
case UINT32_C(0x2100a1): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2100a1),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x2100a4);return;
case UINT32_C(0x2100a2): { /* pop si */ tick(s,UINT32_C(0x2100a2),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2100a3): { /* push es */ tick(s,UINT32_C(0x2100a3),1); push(s,s->seg[0],16); }
case UINT32_C(0x2100a4): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2100a4),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2100a8): { /* mov es, word ptr [0x6b4e] */ tick(s,UINT32_C(0x2100a8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b4e))&65535u)),16)); }
case UINT32_C(0x2100ac): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2100ac),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2100b2): { /* je 0x2100ca */ tick(s,UINT32_C(0x2100b2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2100ca))&65535u));return;} }
case UINT32_C(0x2100b4): { /* mov bx, word ptr es:[0x3436] */ tick(s,UINT32_C(0x2100b4),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2100b9): { /* shl bx, 2 */ tick(s,UINT32_C(0x2100b9),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2100bc): { /* cmp word ptr [bx + 0x71a4], -1 */ tick(s,UINT32_C(0x2100bc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x71a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2100c1): { /* jne 0x210112 */ tick(s,UINT32_C(0x2100c1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210112))&65535u));return;} }
case UINT32_C(0x2100c3): { /* cmp word ptr [bx + 0x71a6], -1 */ tick(s,UINT32_C(0x2100c3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x71a6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2100c8): { /* jne 0x210112 */ tick(s,UINT32_C(0x2100c8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210112))&65535u));return;} }
case UINT32_C(0x2100ca): { /* mov es, word ptr [0x6b50] */ tick(s,UINT32_C(0x2100ca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b50))&65535u)),16)); }
case UINT32_C(0x2100ce): { /* push word ptr es:[0x3484] */ tick(s,UINT32_C(0x2100ce),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3484))&65535u)),16),16); }
case UINT32_C(0x2100d3): { /* push word ptr es:[0x3482] */ tick(s,UINT32_C(0x2100d3),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3482))&65535u)),16),16); }
case UINT32_C(0x2100d8): { /* push 0x460 */ tick(s,UINT32_C(0x2100d8),3); push(s,UINT32_C(0x460),16); }
case UINT32_C(0x2100db): { /* push 0x338 */ tick(s,UINT32_C(0x2100db),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2100de): { /* push 0x490 */ tick(s,UINT32_C(0x2100de),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x2100e1): { /* lcall 0x290, 0x1508 */ tick(s,UINT32_C(0x2100e1),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1508);push(s,s->seg[CS],16);push(s,UINT32_C(0xe6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2100e6): { /* add sp, 0xa */ tick(s,UINT32_C(0x2100e6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2100e9): { /* or dx, ax */ tick(s,UINT32_C(0x2100e9),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2100eb): { /* jne 0x210106 */ tick(s,UINT32_C(0x2100eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210106))&65535u));return;} }
case UINT32_C(0x2100ed): { /* push ds */ tick(s,UINT32_C(0x2100ed),1); push(s,s->seg[3],16); }
case UINT32_C(0x2100ee): { /* push 0x192 */ tick(s,UINT32_C(0x2100ee),3); push(s,UINT32_C(0x192),16); }
case UINT32_C(0x2100f1): { /* push 0x338 */ tick(s,UINT32_C(0x2100f1),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2100f4): { /* push 0x490 */ tick(s,UINT32_C(0x2100f4),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x2100f7): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2100f7),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0xfc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2100fc): { /* add sp, 8 */ tick(s,UINT32_C(0x2100fc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2100ff): { /* sub ax, ax */ tick(s,UINT32_C(0x2100ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210101): { /* pop ds */ tick(s,UINT32_C(0x210101),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x210102): { /* pop si */ tick(s,UINT32_C(0x210102),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210103): { /* leave  */ tick(s,UINT32_C(0x210103),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210104): { /* retf  */ tick(s,UINT32_C(0x210104),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210105): { /* nop  */ tick(s,UINT32_C(0x210105),1);  }
case UINT32_C(0x210106): { /* mov ax, 1 */ tick(s,UINT32_C(0x210106),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210109): { /* pop ds */ tick(s,UINT32_C(0x210109),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x21010a): { /* pop si */ tick(s,UINT32_C(0x21010a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21010b): { /* leave  */ tick(s,UINT32_C(0x21010b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21010c): { /* retf  */ tick(s,UINT32_C(0x21010c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x21010d): { /* pop ds */ tick(s,UINT32_C(0x21010d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x21010e): { /* pop si */ tick(s,UINT32_C(0x21010e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21010f): { /* leave  */ tick(s,UINT32_C(0x21010f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210110): { /* retf  */ tick(s,UINT32_C(0x210110),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210111): { /* nop  */ tick(s,UINT32_C(0x210111),1);  }
case UINT32_C(0x210112): { /* mov bx, word ptr es:[0x3436] */ tick(s,UINT32_C(0x210112),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210117): { /* shl bx, 2 */ tick(s,UINT32_C(0x210117),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21011a): { /* mov ax, word ptr [bx + 0x71a6] */ tick(s,UINT32_C(0x21011a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x71a6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21011e): { /* or ax, word ptr [bx + 0x71a4] */ tick(s,UINT32_C(0x21011e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x71a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210122): { /* jne 0x21012e */ tick(s,UINT32_C(0x210122),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21012e))&65535u));return;} }
case UINT32_C(0x210124): { /* sub ax, ax */ tick(s,UINT32_C(0x210124),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210126): { /* pop ds */ tick(s,UINT32_C(0x210126),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x210127): { /* pop si */ tick(s,UINT32_C(0x210127),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210128): { /* leave  */ tick(s,UINT32_C(0x210128),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210129): { /* retf  */ tick(s,UINT32_C(0x210129),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x21012a): { /* jmp 0x210348 */ tick(s,UINT32_C(0x21012a),3); s->ip=(sb(s,CS)+((UINT32_C(0x210348))&65535u));return; }
case UINT32_C(0x21012d): { /* nop  */ tick(s,UINT32_C(0x21012d),1);  }
case UINT32_C(0x21012e): { /* mov bx, word ptr es:[0x3436] */ tick(s,UINT32_C(0x21012e),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210133): { /* mov ax, bx */ tick(s,UINT32_C(0x210133),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210135): { /* shl bx, 2 */ tick(s,UINT32_C(0x210135),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210138): { /* les si, ptr [bx + 0x71a4] */ tick(s,UINT32_C(0x210138),4); uint32_t a=(sb(s,3)+((UINT32_C(0x71a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x21013c): { /* mov word ptr [bp - 4], si */ tick(s,UINT32_C(0x21013c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21013f): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x21013f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x210142): { /* mov cx, word ptr es:[si] */ tick(s,UINT32_C(0x210142),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210145): { /* mov dx, word ptr es:[si + 2] */ tick(s,UINT32_C(0x210145),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210149): { /* mov word ptr [bp - 0xc], cx */ tick(s,UINT32_C(0x210149),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21014c): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x21014c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21014f): { /* mov cx, word ptr [bx + 0x7212] */ tick(s,UINT32_C(0x21014f),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7212) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210153): { /* mov dx, word ptr [bx + 0x7214] */ tick(s,UINT32_C(0x210153),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7214) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210157): { /* mov word ptr [bp - 0x476], cx */ tick(s,UINT32_C(0x210157),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21015b): { /* mov word ptr [bp - 0x474], dx */ tick(s,UINT32_C(0x21015b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb8c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21015f): { /* mov bx, ax */ tick(s,UINT32_C(0x21015f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210161): { /* shl bx, 1 */ tick(s,UINT32_C(0x210161),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210163): { /* mov ax, word ptr [bx + 0x726c] */ tick(s,UINT32_C(0x210163),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x726c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210167): { /* mov word ptr [bp - 0x470], ax */ tick(s,UINT32_C(0x210167),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb90) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21016b): { /* mov al, byte ptr es:[si + 4] */ tick(s,UINT32_C(0x21016b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21016f): { /* mov byte ptr [bp - 0x478], al */ tick(s,UINT32_C(0x21016f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb88) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x210173): { /* lea ax, [si + 4] */ tick(s,UINT32_C(0x210173),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210176): { /* mov dx, es */ tick(s,UINT32_C(0x210176),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210178): { /* inc ax */ tick(s,UINT32_C(0x210178),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210179): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x210179),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21017c): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x21017c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21017f): { /* lea ax, [bp - 0x46e] */ tick(s,UINT32_C(0x21017f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210183): { /* mov word ptr [bp - 0x480], ax */ tick(s,UINT32_C(0x210183),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210187): { /* mov word ptr [bp - 0x47e], ss */ tick(s,UINT32_C(0x210187),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb82) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x21018b): { /* mov word ptr [bp - 0x472], 0 */ tick(s,UINT32_C(0x21018b),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffb8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x210191): { /* jmp 0x210198 */ if(rd(s,UINT32_C(0x210191),16)==0x9090){record_tick(s,UINT32_C(0x210191));record_tick(s,UINT32_C(0x210192));s->ip=UINT32_C(0x210193);return;}tick(s,UINT32_C(0x210191),2); s->ip=(sb(s,CS)+((UINT32_C(0x210198))&65535u));return; }
case UINT32_C(0x210192): { /* add ax, 0xff90 */ tick(s,UINT32_C(0x210192),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff90),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210195);return;
case UINT32_C(0x210193): { /* nop  */ tick(s,UINT32_C(0x210193),1);  }
case UINT32_C(0x210194): { /* inc word ptr [bp - 0x472] */ tick(s,UINT32_C(0x210194),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffb8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffb8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x210198);return;
case UINT32_C(0x210195): { /* xchg byte ptr [bp - 0x7505], cl */ tick(s,UINT32_C(0x210195),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffff8afb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff));wr(s,(sb(s,2)+((UINT32_C(0xffff8afb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x210199);return;
case UINT32_C(0x210198): { /* mov al, byte ptr [bp - 0x478] */ tick(s,UINT32_C(0x210198),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb88) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x21019c);return;
case UINT32_C(0x210199): { /* xchg byte ptr [bx + si + 0x2afb], cl */ tick(s,UINT32_C(0x210199),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2afb) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+((UINT32_C(0x2afb) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x21019d);return;
case UINT32_C(0x21019c): { /* sub ah, ah */ tick(s,UINT32_C(0x21019c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x21019e);return;
case UINT32_C(0x21019d): { /* in al, 0x3b */ tick(s,UINT32_C(0x21019d),2); fail(s,"unsupported in"); }
case UINT32_C(0x21019e): { /* cmp ax, word ptr [bp - 0x472] */ tick(s,UINT32_C(0x21019e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffb8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x2101a2);return;
case UINT32_C(0x21019f): { /* xchg byte ptr [bp + 0x7efb], cl */ tick(s,UINT32_C(0x21019f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x7efb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff));wr(s,(sb(s,2)+((UINT32_C(0x7efb) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2101a3);return;
case UINT32_C(0x2101a2): { /* jle 0x2101ba */ tick(s,UINT32_C(0x2101a2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2101ba))&65535u));return;} }
s->ip=UINT32_C(0x2101a4);return;
case UINT32_C(0x2101a3): { /* push ss */ tick(s,UINT32_C(0x2101a3),1); push(s,s->seg[2],16); }
case UINT32_C(0x2101a4): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2101a4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2101a7): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x2101a7),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2101aa): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2101aa),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2101ad): { /* les bx, ptr [bp - 0x480] */ tick(s,UINT32_C(0x2101ad),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2101b1): { /* inc word ptr [bp - 0x480] */ tick(s,UINT32_C(0x2101b1),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffb80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffb80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2101b5): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2101b5),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2101b8): { /* jmp 0x210194 */ if(rd(s,UINT32_C(0x2101b8),16)==0x9090){record_tick(s,UINT32_C(0x2101b8));record_tick(s,UINT32_C(0x2101b9));s->ip=UINT32_C(0x2101ba);return;}tick(s,UINT32_C(0x2101b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x210194))&65535u));return; }
case UINT32_C(0x2101ba): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x2101ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x2101be): { /* mov word ptr es:[0x2d50], 0x490 */ tick(s,UINT32_C(0x2101be),7); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),UINT32_C(0x490),16); }
case UINT32_C(0x2101c5): { /* mov word ptr es:[0x2d52], 0x338 */ tick(s,UINT32_C(0x2101c5),7); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x2101cc): { /* lea ax, [bp - 0x46e] */ tick(s,UINT32_C(0x2101cc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffb92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101d0): { /* mov word ptr [bp - 0x480], ax */ tick(s,UINT32_C(0x2101d0),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2101d4): { /* mov word ptr [bp - 0x47e], ss */ tick(s,UINT32_C(0x2101d4),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffb82) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x2101d8): { /* mov word ptr [bp - 0x472], 0 */ tick(s,UINT32_C(0x2101d8),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffb8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2101de): { /* jmp 0x2101e8 */ if(rd(s,UINT32_C(0x2101de),16)==0x9090){record_tick(s,UINT32_C(0x2101de));record_tick(s,UINT32_C(0x2101df));s->ip=UINT32_C(0x2101e0);return;}tick(s,UINT32_C(0x2101de),2); s->ip=(sb(s,CS)+((UINT32_C(0x2101e8))&65535u));return; }
case UINT32_C(0x2101e0): { /* inc word ptr [bp - 0x472] */ tick(s,UINT32_C(0x2101e0),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffb8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffb8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2101e4): { /* inc word ptr [bp - 0x480] */ tick(s,UINT32_C(0x2101e4),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffb80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffb80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2101e8): { /* mov al, byte ptr [bp - 0x478] */ tick(s,UINT32_C(0x2101e8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb88) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2101ec): { /* sub ah, ah */ tick(s,UINT32_C(0x2101ec),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2101ee): { /* cmp ax, word ptr [bp - 0x472] */ tick(s,UINT32_C(0x2101ee),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffb8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2101f2): { /* jg 0x2101f7 */ tick(s,UINT32_C(0x2101f2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2101f7))&65535u));return;} }
case UINT32_C(0x2101f4): { /* jmp 0x2102f0 */ tick(s,UINT32_C(0x2101f4),3); s->ip=(sb(s,CS)+((UINT32_C(0x2102f0))&65535u));return; }
case UINT32_C(0x2101f7): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x2101f7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x2101fb): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2101fb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2101ff): { /* mov cx, word ptr [bp - 0x47c] */ tick(s,UINT32_C(0x2101ff),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb84) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210203): { /* cmp ax, cx */ tick(s,UINT32_C(0x210203),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x210205): { /* jbe 0x21020a */ tick(s,UINT32_C(0x210205),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x21020a))&65535u));return;} }
case UINT32_C(0x210207): { /* jmp 0x2102f0 */ tick(s,UINT32_C(0x210207),3); s->ip=(sb(s,CS)+((UINT32_C(0x2102f0))&65535u));return; }
case UINT32_C(0x21020a): { /* les bx, ptr [bp - 0x480] */ tick(s,UINT32_C(0x21020a),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x21020e): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x21020e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210212): { /* je 0x210217 */ tick(s,UINT32_C(0x210212),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210217))&65535u));return;} }
case UINT32_C(0x210214): { /* jmp 0x2102d4 */ tick(s,UINT32_C(0x210214),3); s->ip=(sb(s,CS)+((UINT32_C(0x2102d4))&65535u));return; }
case UINT32_C(0x210217): { /* inc word ptr [bp - 0x480] */ tick(s,UINT32_C(0x210217),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffb80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffb80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x21021b): { /* mov bx, word ptr [bp - 0x480] */ tick(s,UINT32_C(0x21021b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21021f): { /* cmp byte ptr es:[bx], 0x24 */ tick(s,UINT32_C(0x21021f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x210223): { /* jge 0x21027e */ tick(s,UINT32_C(0x210223),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x21027e))&65535u));return;} }
case UINT32_C(0x210225): { /* sub cx, ax */ tick(s,UINT32_C(0x210225),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210227): { /* push cx */ tick(s,UINT32_C(0x210227),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210228): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x210228),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21022b): { /* cwde  */ tick(s,UINT32_C(0x21022b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21022c): { /* mov bx, ax */ tick(s,UINT32_C(0x21022c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21022e): { /* shl bx, 2 */ tick(s,UINT32_C(0x21022e),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210231): { /* les si, ptr [bp - 0x476] */ tick(s,UINT32_C(0x210231),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210235): { /* push word ptr es:[bx + si + 2] */ tick(s,UINT32_C(0x210235),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),16); }
case UINT32_C(0x210239): { /* push word ptr es:[bx + si] */ tick(s,UINT32_C(0x210239),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),16); }
case UINT32_C(0x21023c): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x21023c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x210240): { /* push word ptr es:[0x2d52] */ tick(s,UINT32_C(0x210240),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16),16); }
case UINT32_C(0x210245): { /* push word ptr es:[0x2d50] */ tick(s,UINT32_C(0x210245),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),16); }
case UINT32_C(0x21024a): { /* lcall 0x290, 0x13f4 */ tick(s,UINT32_C(0x21024a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13f4);push(s,s->seg[CS],16);push(s,UINT32_C(0x24f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21024f): { /* add sp, 0xa */ tick(s,UINT32_C(0x21024f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210252): { /* les bx, ptr [bp - 0x480] */ tick(s,UINT32_C(0x210252),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210256): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x210256),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210259): { /* cwde  */ tick(s,UINT32_C(0x210259),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21025a): { /* mov bx, ax */ tick(s,UINT32_C(0x21025a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21025c): { /* shl bx, 2 */ tick(s,UINT32_C(0x21025c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21025f): { /* les si, ptr [bp - 0x476] */ tick(s,UINT32_C(0x21025f),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb8a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210263): { /* push word ptr es:[bx + si + 2] */ tick(s,UINT32_C(0x210263),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),16); }
case UINT32_C(0x210267): { /* push word ptr es:[bx + si] */ tick(s,UINT32_C(0x210267),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),16); }
case UINT32_C(0x21026a): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x21026a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x26f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21026f): { /* add sp, 4 */ tick(s,UINT32_C(0x21026f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210272): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x210272),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x210276): { /* add word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x210276),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x21027b): { /* jmp 0x2102cd */ if(rd(s,UINT32_C(0x21027b),16)==0x9090){record_tick(s,UINT32_C(0x21027b));record_tick(s,UINT32_C(0x21027c));s->ip=UINT32_C(0x21027d);return;}tick(s,UINT32_C(0x21027b),2); s->ip=(sb(s,CS)+((UINT32_C(0x2102cd))&65535u));return; }
case UINT32_C(0x21027d): { /* nop  */ tick(s,UINT32_C(0x21027d),1);  }
case UINT32_C(0x21027e): { /* mov ax, cx */ tick(s,UINT32_C(0x21027e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210280): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x210280),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x210284): { /* sub ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x210284),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210289): { /* cmp ax, 6 */ tick(s,UINT32_C(0x210289),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x21028c): { /* jl 0x2102ba */ tick(s,UINT32_C(0x21028c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2102ba))&65535u));return;} }
case UINT32_C(0x21028e): { /* mov es, word ptr [bp - 0x47e] */ tick(s,UINT32_C(0x21028e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffb82) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x210292): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x210292),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210295): { /* cwde  */ tick(s,UINT32_C(0x210295),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210296): { /* add ax, word ptr [bp - 0x470] */ tick(s,UINT32_C(0x210296),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffb90) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21029a): { /* sub ax, 0x24 */ tick(s,UINT32_C(0x21029a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x24),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21029d): { /* push ax */ tick(s,UINT32_C(0x21029d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21029e): { /* push ds */ tick(s,UINT32_C(0x21029e),1); push(s,s->seg[3],16); }
case UINT32_C(0x21029f): { /* push 0x198 */ tick(s,UINT32_C(0x21029f),3); push(s,UINT32_C(0x198),16); }
case UINT32_C(0x2102a2): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x2102a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x2102a6): { /* push word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2102a6),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16),16); }
case UINT32_C(0x2102ab): { /* push word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2102ab),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),16); }
case UINT32_C(0x2102b0): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x2102b0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2102b5): { /* add sp, 0xa */ tick(s,UINT32_C(0x2102b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2102b8): { /* jmp 0x2102c3 */ if(rd(s,UINT32_C(0x2102b8),16)==0x9090){record_tick(s,UINT32_C(0x2102b8));record_tick(s,UINT32_C(0x2102b9));s->ip=UINT32_C(0x2102ba);return;}tick(s,UINT32_C(0x2102b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2102c3))&65535u));return; }
case UINT32_C(0x2102ba): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2102ba),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2102bf): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2102bf),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2102c3): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x2102c3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x2102c7): { /* add word ptr es:[0x2d50], 6 */ tick(s,UINT32_C(0x2102c7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),b=UINT32_C(0x6),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2102cd): { /* inc word ptr [bp - 0x472] */ tick(s,UINT32_C(0x2102cd),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffb8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffb8e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2102d1): { /* jmp 0x2102ec */ if(rd(s,UINT32_C(0x2102d1),16)==0x9090){record_tick(s,UINT32_C(0x2102d1));record_tick(s,UINT32_C(0x2102d2));s->ip=UINT32_C(0x2102d3);return;}tick(s,UINT32_C(0x2102d1),2); s->ip=(sb(s,CS)+((UINT32_C(0x2102ec))&65535u));return; }
case UINT32_C(0x2102d3): { /* nop  */ tick(s,UINT32_C(0x2102d3),1);  }
case UINT32_C(0x2102d4): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2102d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2102d7): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x2102d7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x2102db): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2102db),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2102e0): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2102e0),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2102e3): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x2102e3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x2102e7): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2102e7),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2102ec): { /* jmp 0x2101e0 */ tick(s,UINT32_C(0x2102ec),3); s->ip=(sb(s,CS)+((UINT32_C(0x2101e0))&65535u));return; }
case UINT32_C(0x2102ef): { /* nop  */ tick(s,UINT32_C(0x2102ef),1);  }
case UINT32_C(0x2102f0): { /* mov ax, word ptr [bp - 0x47c] */ tick(s,UINT32_C(0x2102f0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffb84) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2102f4): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x2102f4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x2102f8): { /* cmp word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x2102f8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x2102fd);return;
case UINT32_C(0x2102fa): { /* push es */ tick(s,UINT32_C(0x2102fa),1); push(s,s->seg[0],16); }
case UINT32_C(0x2102fb): { /* push ax */ tick(s,UINT32_C(0x2102fb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2102fc): { /* sub ax, 0x576 */ tick(s,UINT32_C(0x2102fc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x576),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2102ff);return;
case UINT32_C(0x2102fd): { /* jbe 0x210304 */ tick(s,UINT32_C(0x2102fd),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x210304))&65535u));return;} }
case UINT32_C(0x2102ff): { /* mov al, 1 */ tick(s,UINT32_C(0x2102ff),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210301): { /* jmp 0x210306 */ if(rd(s,UINT32_C(0x210301),16)==0x9090){record_tick(s,UINT32_C(0x210301));record_tick(s,UINT32_C(0x210302));s->ip=UINT32_C(0x210303);return;}tick(s,UINT32_C(0x210301),2); s->ip=(sb(s,CS)+((UINT32_C(0x210306))&65535u));return; }
case UINT32_C(0x210303): { /* nop  */ tick(s,UINT32_C(0x210303),1);  }
case UINT32_C(0x210304): { /* sub al, al */ tick(s,UINT32_C(0x210304),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210306): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x210306),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210309): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x210309),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21030c): { /* or al, al */ tick(s,UINT32_C(0x21030c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21030e): { /* je 0x21031a */ tick(s,UINT32_C(0x21030e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21031a))&65535u));return;} }
case UINT32_C(0x210310): { /* les bx, ptr [bp - 0x47c] */ tick(s,UINT32_C(0x210310),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffb84) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210314): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x210314),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210318): { /* jmp 0x210327 */ if(rd(s,UINT32_C(0x210318),16)==0x9090){record_tick(s,UINT32_C(0x210318));record_tick(s,UINT32_C(0x210319));s->ip=UINT32_C(0x21031a);return;}tick(s,UINT32_C(0x210318),2); s->ip=(sb(s,CS)+((UINT32_C(0x210327))&65535u));return; }
case UINT32_C(0x21031a): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x21031a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x21031e): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x21031e),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210323): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x210323),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210327): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x210327),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21032a): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x21032a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21032d): { /* mov es, word ptr [0x6b4e] */ tick(s,UINT32_C(0x21032d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b4e))&65535u)),16)); }
case UINT32_C(0x210331): { /* mov bx, word ptr es:[0x3436] */ tick(s,UINT32_C(0x210331),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210336): { /* shl bx, 2 */ tick(s,UINT32_C(0x210336),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210339);return;
case UINT32_C(0x210338): { /* add cl, byte ptr [bx + di - 0x5b79] */ tick(s,UINT32_C(0x210338),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffa487) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x21033c);return;
case UINT32_C(0x210339): { /* mov word ptr [bx + 0x71a4], ax */ tick(s,UINT32_C(0x210339),4); wr(s,(sb(s,3)+((UINT32_C(0x71a4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x21033d);return;
case UINT32_C(0x21033c): { /* jno 0x2102c7 */ tick(s,UINT32_C(0x21033c),2); if(!(s->flags&OF)){s->ip=(sb(s,CS)+((UINT32_C(0x2102c7))&65535u));return;} }
s->ip=UINT32_C(0x21033e);return;
case UINT32_C(0x21033d): { /* mov word ptr [bx + 0x71a6], dx */ tick(s,UINT32_C(0x21033d),4); wr(s,(sb(s,3)+((UINT32_C(0x71a6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x210341);return;
case UINT32_C(0x21033e): { /* xchg di, ax */ tick(s,UINT32_C(0x21033e),1); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21033f): { /* cmpsb byte ptr [si], byte ptr es:[di] */ tick(s,UINT32_C(0x21033f),1); stringop(s,3,8,0,3,16); }
case UINT32_C(0x210340): { /* jno 0x2102fa */ tick(s,UINT32_C(0x210340),2); if(!(s->flags&OF)){s->ip=(sb(s,CS)+((UINT32_C(0x2102fa))&65535u));return;} }
s->ip=UINT32_C(0x210342);return;
case UINT32_C(0x210341): { /* mov ax, 1 */ tick(s,UINT32_C(0x210341),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210344);return;
case UINT32_C(0x210342): { /* add word ptr [bx + si], ax */ tick(s,UINT32_C(0x210342),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x210344): { /* pop ds */ tick(s,UINT32_C(0x210344),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x210345): { /* pop si */ tick(s,UINT32_C(0x210345),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210346): { /* leave  */ tick(s,UINT32_C(0x210346),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210347): { /* retf  */ tick(s,UINT32_C(0x210347),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210348): { /* pop ds */ tick(s,UINT32_C(0x210348),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x210349): { /* pop si */ tick(s,UINT32_C(0x210349),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21034a): { /* leave  */ tick(s,UINT32_C(0x21034a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21034b): { /* retf  */ tick(s,UINT32_C(0x21034b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x21034c): { /* enter 0x51c, 0 */ tick(s,UINT32_C(0x21034c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-1308); }
case UINT32_C(0x210350): { /* push si */ tick(s,UINT32_C(0x210350),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210351): { /* push ds */ tick(s,UINT32_C(0x210351),1); push(s,s->seg[3],16); }
case UINT32_C(0x210352): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x210352),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210355): { /* mov ds, ax */ tick(s,UINT32_C(0x210355),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x210357): { /* mov es, word ptr [0x6b54] */ tick(s,UINT32_C(0x210357),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b54))&65535u)),16)); }
case UINT32_C(0x21035b): { /* les bx, ptr es:[0xd3c] */ tick(s,UINT32_C(0x21035b),5); uint32_t a=(sb(s,0)+((UINT32_C(0xd3c))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210360): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x210360),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210364): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x210364),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210368): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x210368),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21036b): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x21036b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21036e): { /* mov es, word ptr [0x6b56] */ tick(s,UINT32_C(0x21036e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b56))&65535u)),16)); }
case UINT32_C(0x210372): { /* mov ax, word ptr es:[0x3438] */ tick(s,UINT32_C(0x210372),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3438))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210376): { /* dec ax */ tick(s,UINT32_C(0x210376),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210377): { /* mov es, word ptr [0x6b4e] */ tick(s,UINT32_C(0x210377),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b4e))&65535u)),16)); }
case UINT32_C(0x21037b): { /* mov cx, word ptr es:[0x3436] */ tick(s,UINT32_C(0x21037b),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210380): { /* inc cx */ tick(s,UINT32_C(0x210380),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210381): { /* cmp ax, cx */ tick(s,UINT32_C(0x210381),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x210383): { /* jae 0x2103c4 */ tick(s,UINT32_C(0x210383),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2103c4))&65535u));return;} }
case UINT32_C(0x210385): { /* mov es, word ptr [0x6b58] */ tick(s,UINT32_C(0x210385),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b58))&65535u)),16)); }
case UINT32_C(0x210389): { /* mov byte ptr es:[0x8fa], 0 */ tick(s,UINT32_C(0x210389),6); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x21038f): { /* push 0x40 */ tick(s,UINT32_C(0x21038f),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x210391): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x210391),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x396),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210396): { /* add sp, 2 */ tick(s,UINT32_C(0x210396),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210399): { /* mov es, word ptr [0x6b5a] */ tick(s,UINT32_C(0x210399),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b5a))&65535u)),16)); }
case UINT32_C(0x21039d): { /* cmp byte ptr es:[0x3433], 0 */ tick(s,UINT32_C(0x21039d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3433))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2103a3): { /* jne 0x2103b6 */ tick(s,UINT32_C(0x2103a3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2103b6))&65535u));return;} }
case UINT32_C(0x2103a5): { /* mov es, word ptr [0x6b5c] */ tick(s,UINT32_C(0x2103a5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b5c))&65535u)),16)); }
case UINT32_C(0x2103a9): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2103a9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2103ad): { /* push ax */ tick(s,UINT32_C(0x2103ad),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2103ae): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2103ae),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2103b3): { /* add sp, 2 */ tick(s,UINT32_C(0x2103b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103b6): { /* push 0x63 */ tick(s,UINT32_C(0x2103b6),2); push(s,UINT32_C(0x63),16); }
case UINT32_C(0x2103b8): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2103b8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3bd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2103bd): { /* add sp, 2 */ tick(s,UINT32_C(0x2103bd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103c0): { /* pop ds */ tick(s,UINT32_C(0x2103c0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2103c1): { /* pop si */ tick(s,UINT32_C(0x2103c1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103c2): { /* leave  */ tick(s,UINT32_C(0x2103c2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103c3): { /* retf  */ tick(s,UINT32_C(0x2103c3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2103c4): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x2103c4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2103c7): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x2103c7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2103ca): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x2103ca),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x2103cd): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x2103cd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103d0): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x2103d0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103d4): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x2103d4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2103d7): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x2103d7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2103da): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x2103da),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103de): { /* mov word ptr [bp - 0xb2], ax */ tick(s,UINT32_C(0x2103de),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff4e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2103e2): { /* mov ax, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x2103e2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103e6): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x2103e6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2103e9): { /* sub al, al */ tick(s,UINT32_C(0x2103e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2103eb): { /* mov byte ptr [bp - 0x16], al */ tick(s,UINT32_C(0x2103eb),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2103ee): { /* mov byte ptr [bp - 0x51a], al */ tick(s,UINT32_C(0x2103ee),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffae6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2103f2): { /* lea ax, [bp - 0x518] */ tick(s,UINT32_C(0x2103f2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffae8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2103f6): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2103f6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2103f9): { /* mov word ptr [bp - 6], ss */ tick(s,UINT32_C(0x2103f9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x2103fc): { /* mov word ptr [bp - 0xaa], ax */ tick(s,UINT32_C(0x2103fc),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210400): { /* mov word ptr [bp - 0xa8], ss */ tick(s,UINT32_C(0x210400),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x210404): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x210404),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210407): { /* or ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x210407),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21040a): { /* je 0x210449 */ tick(s,UINT32_C(0x21040a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210449))&65535u));return;} }
case UINT32_C(0x21040c): { /* push 1 */ tick(s,UINT32_C(0x21040c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x21040e): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x21040e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x210411): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x210411),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x210414): { /* lea ax, [bp - 0xb0] */ tick(s,UINT32_C(0x210414),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff50) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210418): { /* push ss */ tick(s,UINT32_C(0x210418),1); push(s,s->seg[2],16); }
case UINT32_C(0x210419): { /* push ax */ tick(s,UINT32_C(0x210419),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21041a): { /* lea ax, [bp - 0x1a] */ tick(s,UINT32_C(0x21041a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21041d): { /* push ss */ tick(s,UINT32_C(0x21041d),1); push(s,s->seg[2],16); }
case UINT32_C(0x21041e): { /* push ax */ tick(s,UINT32_C(0x21041e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21041f): { /* push cs */ tick(s,UINT32_C(0x21041f),1); push(s,s->seg[1],16); }
case UINT32_C(0x210420): { /* call 0x210754 */ tick(s,UINT32_C(0x210420),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x210754))&65535u));push(s,UINT32_C(0x423),16);s->ip=target;return; }
case UINT32_C(0x210423): { /* add sp, 0xe */ tick(s,UINT32_C(0x210423),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210426): { /* mov ax, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x210426),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210429): { /* cmp word ptr [bp - 0xb0], ax */ tick(s,UINT32_C(0x210429),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff50) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x21042d): { /* jbe 0x210444 */ tick(s,UINT32_C(0x21042d),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x210444))&65535u));return;} }
case UINT32_C(0x21042f): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x21042f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210432): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x210432),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210435): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x210435),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210438): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x210438),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21043b): { /* inc word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x21043b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x21043e): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x21043e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x210441): { /* jmp 0x210426 */ if(rd(s,UINT32_C(0x210441),16)==0x9090){record_tick(s,UINT32_C(0x210441));record_tick(s,UINT32_C(0x210442));s->ip=UINT32_C(0x210443);return;}tick(s,UINT32_C(0x210441),2); s->ip=(sb(s,CS)+((UINT32_C(0x210426))&65535u));return; }
case UINT32_C(0x210443): { /* nop  */ tick(s,UINT32_C(0x210443),1);  }
case UINT32_C(0x210444): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x210444),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x449),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210449): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x210449),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x21044c): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x21044c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x21044f): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x21044f),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210453): { /* push 1 */ tick(s,UINT32_C(0x210453),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x210455): { /* push 0 */ tick(s,UINT32_C(0x210455),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x210457): { /* push 0 */ tick(s,UINT32_C(0x210457),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x210459): { /* lea ax, [bp - 0xb0] */ tick(s,UINT32_C(0x210459),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff50) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21045d): { /* push ss */ tick(s,UINT32_C(0x21045d),1); push(s,s->seg[2],16); }
case UINT32_C(0x21045e): { /* push ax */ tick(s,UINT32_C(0x21045e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21045f): { /* lea cx, [bp - 0x1a] */ tick(s,UINT32_C(0x21045f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210462);return;
case UINT32_C(0x210460): { /* dec si */ tick(s,UINT32_C(0x210460),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210461): { /* out 0x16, al */ tick(s,UINT32_C(0x210461),2); fail(s,"unsupported out"); }
case UINT32_C(0x210462): { /* push ss */ tick(s,UINT32_C(0x210462),1); push(s,s->seg[2],16); }
case UINT32_C(0x210463): { /* push cx */ tick(s,UINT32_C(0x210463),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210464): { /* push cs */ tick(s,UINT32_C(0x210464),1); push(s,s->seg[1],16); }
case UINT32_C(0x210465): { /* call 0x210754 */ tick(s,UINT32_C(0x210465),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x210754))&65535u));push(s,UINT32_C(0x468),16);s->ip=target;return; }
case UINT32_C(0x210468): { /* add sp, 0xe */ tick(s,UINT32_C(0x210468),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21046b): { /* cmp byte ptr [bp - 0x51a], 0x23 */ tick(s,UINT32_C(0x21046b),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffae6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x210470): { /* jae 0x2104c2 */ tick(s,UINT32_C(0x210470),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2104c2))&65535u));return;} }
case UINT32_C(0x210472): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x210472),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210475): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x210475),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210478): { /* inc byte ptr [bp - 0x51a] */ tick(s,UINT32_C(0x210478),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffae6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffae6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x21047c): { /* mov cl, byte ptr [bp - 0x51a] */ tick(s,UINT32_C(0x21047c),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffae6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210480): { /* sub ch, ch */ tick(s,UINT32_C(0x210480),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x210482): { /* mov si, cx */ tick(s,UINT32_C(0x210482),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210484): { /* shl si, 2 */ tick(s,UINT32_C(0x210484),3); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210487): { /* mov word ptr [bp + si - 0xaa], ax */ tick(s,UINT32_C(0x210487),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21048b): { /* mov word ptr [bp + si - 0xa8], dx */ tick(s,UINT32_C(0x21048b),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21048f): { /* mov ax, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x21048f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x210492);return;
case UINT32_C(0x210490): { /* inc si */ tick(s,UINT32_C(0x210490),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210491): { /* out 0x39, al */ tick(s,UINT32_C(0x210491),2); fail(s,"unsupported out"); }
case UINT32_C(0x210492): { /* cmp word ptr [bp - 0xb0], ax */ tick(s,UINT32_C(0x210492),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff50) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x210496);return;
case UINT32_C(0x210493): { /* xchg byte ptr [bx + si - 1], dl */ tick(s,UINT32_C(0x210493),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210496): { /* jbe 0x21049b */ tick(s,UINT32_C(0x210496),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x21049b))&65535u));return;} }
case UINT32_C(0x210498): { /* inc byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x210498),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x21049b): { /* mov ax, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x21049b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21049e): { /* cmp word ptr [bp - 0xb0], ax */ tick(s,UINT32_C(0x21049e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff50) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2104a2): { /* jbe 0x2104b8 */ tick(s,UINT32_C(0x2104a2),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2104b8))&65535u));return;} }
case UINT32_C(0x2104a4): { /* les bx, ptr [bp - 0x1a] */ tick(s,UINT32_C(0x2104a4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2104a7): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2104a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2104aa): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2104aa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2104ad): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2104ad),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2104b0): { /* inc word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x2104b0),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2104b3): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x2104b3),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2104b6): { /* jmp 0x21049b */ if(rd(s,UINT32_C(0x2104b6),16)==0x9090){record_tick(s,UINT32_C(0x2104b6));record_tick(s,UINT32_C(0x2104b7));s->ip=UINT32_C(0x2104b8);return;}tick(s,UINT32_C(0x2104b6),2); s->ip=(sb(s,CS)+((UINT32_C(0x21049b))&65535u));return; }
case UINT32_C(0x2104b8): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2104b8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2104bb): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x2104bb),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2104be): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2104be),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2104c2): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x2104c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x2104c6): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2104c6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2104cb): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x2104cb),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2104cf): { /* je 0x2104d4 */ tick(s,UINT32_C(0x2104cf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2104d4))&65535u));return;} }
case UINT32_C(0x2104d1): { /* jmp 0x2104e0 */ if(rd(s,UINT32_C(0x2104d1),16)==0x9090){record_tick(s,UINT32_C(0x2104d1));record_tick(s,UINT32_C(0x2104d2));s->ip=UINT32_C(0x2104d3);return;}tick(s,UINT32_C(0x2104d1),2); s->ip=(sb(s,CS)+((UINT32_C(0x2104e0))&65535u));return; }
case UINT32_C(0x2104d3): { /* nop  */ tick(s,UINT32_C(0x2104d3),1);  }
case UINT32_C(0x2104d4): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x2104d4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x2104d8): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2104d8),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2104dd): { /* jmp 0x210453 */ tick(s,UINT32_C(0x2104dd),3); s->ip=(sb(s,CS)+((UINT32_C(0x210453))&65535u));return; }
case UINT32_C(0x2104e0): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2104e0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2104e3): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2104e3),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2104e7): { /* mov al, byte ptr [bp - 0x51a] */ tick(s,UINT32_C(0x2104e7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffae6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2104eb): { /* sub ah, ah */ tick(s,UINT32_C(0x2104eb),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2104ed): { /* inc ax */ tick(s,UINT32_C(0x2104ed),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104ee): { /* mov word ptr [bp - 0xac], ax */ tick(s,UINT32_C(0x2104ee),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2104f2): { /* jmp 0x2104f8 */ if(rd(s,UINT32_C(0x2104f2),16)==0x9090){record_tick(s,UINT32_C(0x2104f2));record_tick(s,UINT32_C(0x2104f3));s->ip=UINT32_C(0x2104f4);return;}tick(s,UINT32_C(0x2104f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x2104f8))&65535u));return; }
case UINT32_C(0x2104f4): { /* inc word ptr [bp - 0xac] */ tick(s,UINT32_C(0x2104f4),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2104f8): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2104f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2104fb): { /* cmp word ptr [bp - 0xac], ax */ tick(s,UINT32_C(0x2104fb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2104ff): { /* ja 0x210518 */ tick(s,UINT32_C(0x2104ff),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x210518))&65535u));return;} }
case UINT32_C(0x210501): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x210501),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210504): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x210504),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210507): { /* mov si, word ptr [bp - 0xac] */ tick(s,UINT32_C(0x210507),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21050b): { /* shl si, 2 */ tick(s,UINT32_C(0x21050b),3); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21050e): { /* mov word ptr [bp + si - 0xaa], ax */ tick(s,UINT32_C(0x21050e),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210512): { /* mov word ptr [bp + si - 0xa8], dx */ tick(s,UINT32_C(0x210512),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210516): { /* jmp 0x2104f4 */ if(rd(s,UINT32_C(0x210516),16)==0x9090){record_tick(s,UINT32_C(0x210516));record_tick(s,UINT32_C(0x210517));s->ip=UINT32_C(0x210518);return;}tick(s,UINT32_C(0x210516),2); s->ip=(sb(s,CS)+((UINT32_C(0x2104f4))&65535u));return; }
case UINT32_C(0x210518): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x210518),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21051c): { /* je 0x210584 */ tick(s,UINT32_C(0x21051c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210584))&65535u));return;} }
case UINT32_C(0x21051e): { /* push 0 */ tick(s,UINT32_C(0x21051e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x210520): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x210520),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x525),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210525): { /* add sp, 2 */ tick(s,UINT32_C(0x210525),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210528): { /* mov es, word ptr [0x6b5c] */ tick(s,UINT32_C(0x210528),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b5c))&65535u)),16)); }
case UINT32_C(0x21052c): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x21052c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210532): { /* jne 0x210536 */ tick(s,UINT32_C(0x210532),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210536))&65535u));return;} }
case UINT32_C(0x210534): { /* je 0x210562 */ tick(s,UINT32_C(0x210534),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210562))&65535u));return;} }
case UINT32_C(0x210536): { /* mov es, word ptr [0x6b4e] */ tick(s,UINT32_C(0x210536),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b4e))&65535u)),16)); }
case UINT32_C(0x21053a): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x21053a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x210540): { /* je 0x21054e */ tick(s,UINT32_C(0x210540),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21054e))&65535u));return;} }
case UINT32_C(0x210542): { /* mov es, word ptr [0x6b5e] */ tick(s,UINT32_C(0x210542),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b5e))&65535u)),16)); }
case UINT32_C(0x210546): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x210546),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21054c): { /* je 0x210562 */ tick(s,UINT32_C(0x21054c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210562))&65535u));return;} }
case UINT32_C(0x21054e): { /* mov es, word ptr [0x6b60] */ tick(s,UINT32_C(0x21054e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b60))&65535u)),16)); }
case UINT32_C(0x210552): { /* cmp byte ptr es:[0x3411], 0 */ tick(s,UINT32_C(0x210552),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3411))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210558): { /* je 0x210562 */ tick(s,UINT32_C(0x210558),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210562))&65535u));return;} }
case UINT32_C(0x21055a): { /* mov word ptr [bp - 0x51c], 1 */ tick(s,UINT32_C(0x21055a),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffae4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x210560): { /* jmp 0x210568 */ if(rd(s,UINT32_C(0x210560),16)==0x9090){record_tick(s,UINT32_C(0x210560));record_tick(s,UINT32_C(0x210561));s->ip=UINT32_C(0x210562);return;}tick(s,UINT32_C(0x210560),2); s->ip=(sb(s,CS)+((UINT32_C(0x210568))&65535u));return; }
case UINT32_C(0x210562): { /* mov word ptr [bp - 0x51c], 0 */ tick(s,UINT32_C(0x210562),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffae4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x210568): { /* mov al, byte ptr [bp - 0x51c] */ tick(s,UINT32_C(0x210568),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffae4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21056c): { /* push ax */ tick(s,UINT32_C(0x21056c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21056d): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x21056d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x572),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210572): { /* add sp, 2 */ tick(s,UINT32_C(0x210572),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210575): { /* push 0x4a */ tick(s,UINT32_C(0x210575),2); push(s,UINT32_C(0x4a),16); }
case UINT32_C(0x210577): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x210577),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x57c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21057c): { /* add sp, 2 */ tick(s,UINT32_C(0x21057c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21057f): { /* lcall 0x230, 0x260 */ tick(s,UINT32_C(0x21057f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x260);push(s,s->seg[CS],16);push(s,UINT32_C(0x584),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210584): { /* mov es, word ptr [0x6b62] */ tick(s,UINT32_C(0x210584),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b62))&65535u)),16)); }
case UINT32_C(0x210588): { /* mov al, byte ptr es:[0x345c] */ tick(s,UINT32_C(0x210588),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21058c): { /* mov byte ptr [bp - 0x10], al */ tick(s,UINT32_C(0x21058c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x21058f): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x21058f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210592): { /* push ax */ tick(s,UINT32_C(0x210592),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210593): { /* mov es, word ptr [0x6b64] */ tick(s,UINT32_C(0x210593),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b64))&65535u)),16)); }
case UINT32_C(0x210597): { /* push word ptr es:[0x345a] */ tick(s,UINT32_C(0x210597),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16),16); }
case UINT32_C(0x21059c): { /* lea ax, [bp - 0xaa] */ tick(s,UINT32_C(0x21059c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105a0): { /* push ss */ tick(s,UINT32_C(0x2105a0),1); push(s,s->seg[2],16); }
case UINT32_C(0x2105a1): { /* push ax */ tick(s,UINT32_C(0x2105a1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2105a2): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2105a2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2105a5): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2105a5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2105a8): { /* push cs */ tick(s,UINT32_C(0x2105a8),1); push(s,s->seg[1],16); }
case UINT32_C(0x2105a9): { /* call 0x210002 */ tick(s,UINT32_C(0x2105a9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x210002))&65535u));push(s,UINT32_C(0x5ac),16);s->ip=target;return; }
case UINT32_C(0x2105ac): { /* add sp, 0xc */ tick(s,UINT32_C(0x2105ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105af): { /* push 0x228 */ tick(s,UINT32_C(0x2105af),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x2105b2): { /* push 0x1546 */ tick(s,UINT32_C(0x2105b2),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x2105b5): { /* push ds */ tick(s,UINT32_C(0x2105b5),1); push(s,s->seg[3],16); }
case UINT32_C(0x2105b6): { /* push 0x19f */ tick(s,UINT32_C(0x2105b6),3); push(s,UINT32_C(0x19f),16); }
case UINT32_C(0x2105b9): { /* lcall 0x210, 0xfe */ tick(s,UINT32_C(0x2105b9),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xfe);push(s,s->seg[CS],16);push(s,UINT32_C(0x5be),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2105be): { /* add sp, 8 */ tick(s,UINT32_C(0x2105be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105c1): { /* mov es, dx */ tick(s,UINT32_C(0x2105c1),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2105c3): { /* mov bx, ax */ tick(s,UINT32_C(0x2105c3),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105c5): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x2105c5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2105c8): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x2105c8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x2105cb): { /* mov al, byte ptr es:[bx + 8] */ tick(s,UINT32_C(0x2105cb),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2105cf): { /* mov byte ptr [bp - 0x14], al */ tick(s,UINT32_C(0x2105cf),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2105d2): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x2105d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2105d5): { /* sub ah, ah */ tick(s,UINT32_C(0x2105d5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2105d7): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2105d7),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2105db): { /* mov word ptr es:[bx + 0xa], 0 */ tick(s,UINT32_C(0x2105db),6); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2105e1): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x2105e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2105e4): { /* cmp byte ptr [bp - 0x14], al */ tick(s,UINT32_C(0x2105e4),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2105e7): { /* je 0x2105e9 */ tick(s,UINT32_C(0x2105e7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2105e9))&65535u));return;} }
case UINT32_C(0x2105e9): { /* mov ax, word ptr [bp - 0xb2] */ tick(s,UINT32_C(0x2105e9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff4e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105ed): { /* mov es, word ptr [0x6b64] */ tick(s,UINT32_C(0x2105ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b64))&65535u)),16)); }
case UINT32_C(0x2105f1): { /* add word ptr es:[0x345a], ax */ tick(s,UINT32_C(0x2105f1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),v,16); }
case UINT32_C(0x2105f6): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x2105f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2105f9): { /* push ss */ tick(s,UINT32_C(0x2105f9),1); push(s,s->seg[2],16); }
case UINT32_C(0x2105fa): { /* push ax */ tick(s,UINT32_C(0x2105fa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2105fb): { /* push cs */ tick(s,UINT32_C(0x2105fb),1); push(s,s->seg[1],16); }
case UINT32_C(0x2105fc): { /* call 0x21008a */ tick(s,UINT32_C(0x2105fc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x21008a))&65535u));push(s,UINT32_C(0x5ff),16);s->ip=target;return; }
case UINT32_C(0x2105ff): { /* add sp, 4 */ tick(s,UINT32_C(0x2105ff),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210602): { /* or ax, ax */ tick(s,UINT32_C(0x210602),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210604): { /* jne 0x21061c */ tick(s,UINT32_C(0x210604),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21061c))&65535u));return;} }
case UINT32_C(0x210606): { /* cmp byte ptr [bp + 6], 1 */ tick(s,UINT32_C(0x210606),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x21060a): { /* sbb al, al */ tick(s,UINT32_C(0x21060a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21060c): { /* and al, 0x51 */ tick(s,UINT32_C(0x21060c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21060e): { /* add al, 0x11 */ tick(s,UINT32_C(0x21060e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x11),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210610): { /* mov es, word ptr [0x6b58] */ tick(s,UINT32_C(0x210610),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b58))&65535u)),16)); }
case UINT32_C(0x210614): { /* mov byte ptr es:[0x8fa], al */ tick(s,UINT32_C(0x210614),4); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x210618): { /* jmp 0x2106a9 */ tick(s,UINT32_C(0x210618),3); s->ip=(sb(s,CS)+((UINT32_C(0x2106a9))&65535u));return; }
case UINT32_C(0x21061b): { /* nop  */ tick(s,UINT32_C(0x21061b),1);  }
case UINT32_C(0x21061c): { /* cmp byte ptr [bp - 0x12], 0 */ tick(s,UINT32_C(0x21061c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210620): { /* je 0x210658 */ tick(s,UINT32_C(0x210620),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210658))&65535u));return;} }
case UINT32_C(0x210622): { /* push 0x338 */ tick(s,UINT32_C(0x210622),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x210625): { /* push 0x490 */ tick(s,UINT32_C(0x210625),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x210628): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x210628),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x62d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21062d): { /* add sp, 4 */ tick(s,UINT32_C(0x21062d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210630): { /* push 0x40 */ tick(s,UINT32_C(0x210630),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x210632): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x210632),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x637),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210637): { /* add sp, 2 */ tick(s,UINT32_C(0x210637),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21063a): { /* mov es, word ptr [0x6b5c] */ tick(s,UINT32_C(0x21063a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b5c))&65535u)),16)); }
case UINT32_C(0x21063e): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x21063e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210642): { /* push ax */ tick(s,UINT32_C(0x210642),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210643): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x210643),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x648),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210648): { /* add sp, 2 */ tick(s,UINT32_C(0x210648),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21064b): { /* push 0x7f */ tick(s,UINT32_C(0x21064b),2); push(s,UINT32_C(0x7f),16); }
case UINT32_C(0x21064d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x21064d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x652),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210652): { /* add sp, 2 */ tick(s,UINT32_C(0x210652),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210655): { /* jmp 0x2106a9 */ if(rd(s,UINT32_C(0x210655),16)==0x9090){record_tick(s,UINT32_C(0x210655));record_tick(s,UINT32_C(0x210656));s->ip=UINT32_C(0x210657);return;}tick(s,UINT32_C(0x210655),2); s->ip=(sb(s,CS)+((UINT32_C(0x2106a9))&65535u));return; }
case UINT32_C(0x210657): { /* nop  */ tick(s,UINT32_C(0x210657),1);  }
case UINT32_C(0x210658): { /* push 0x338 */ tick(s,UINT32_C(0x210658),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x21065b): { /* push 0x490 */ tick(s,UINT32_C(0x21065b),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x21065e): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x21065e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x663),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210663): { /* add sp, 4 */ tick(s,UINT32_C(0x210663),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210666): { /* mov es, word ptr [0x6b5c] */ tick(s,UINT32_C(0x210666),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b5c))&65535u)),16)); }
case UINT32_C(0x21066a): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x21066a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21066e): { /* mov byte ptr [bp - 0xb4], al */ tick(s,UINT32_C(0x21066e),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff4c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x210672): { /* mov es, word ptr [0x6b5e] */ tick(s,UINT32_C(0x210672),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b5e))&65535u)),16)); }
case UINT32_C(0x210676): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x210676),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21067c): { /* je 0x21068e */ tick(s,UINT32_C(0x21067c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21068e))&65535u));return;} }
case UINT32_C(0x21067e): { /* or al, al */ tick(s,UINT32_C(0x21067e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210680): { /* je 0x21068e */ tick(s,UINT32_C(0x210680),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21068e))&65535u));return;} }
case UINT32_C(0x210682): { /* mov es, word ptr [0x6b5c] */ tick(s,UINT32_C(0x210682),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b5c))&65535u)),16)); }
case UINT32_C(0x210686): { /* mov byte ptr es:[0x3408], 1 */ tick(s,UINT32_C(0x210686),6); wr(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x21068c): { /* jmp 0x210698 */ if(rd(s,UINT32_C(0x21068c),16)==0x9090){record_tick(s,UINT32_C(0x21068c));record_tick(s,UINT32_C(0x21068d));s->ip=UINT32_C(0x21068e);return;}tick(s,UINT32_C(0x21068c),2); s->ip=(sb(s,CS)+((UINT32_C(0x210698))&65535u));return; }
case UINT32_C(0x21068e): { /* mov es, word ptr [0x6b5c] */ tick(s,UINT32_C(0x21068e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b5c))&65535u)),16)); }
case UINT32_C(0x210692): { /* mov byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x210692),6); wr(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210698): { /* lcall 0x178, 0x20d8 */ tick(s,UINT32_C(0x210698),5); uint32_t selector=UINT32_C(0x178),offset=UINT32_C(0x20d8);push(s,s->seg[CS],16);push(s,UINT32_C(0x69d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x21069d): { /* mov al, byte ptr [bp - 0xb4] */ tick(s,UINT32_C(0x21069d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff4c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2106a1): { /* mov es, word ptr [0x6b5c] */ tick(s,UINT32_C(0x2106a1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b5c))&65535u)),16)); }
case UINT32_C(0x2106a5): { /* mov byte ptr es:[0x3408], al */ tick(s,UINT32_C(0x2106a5),4); wr(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2106a9): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2106a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106ac): { /* or ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2106ac),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106af): { /* je 0x2106d8 */ tick(s,UINT32_C(0x2106af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2106d8))&65535u));return;} }
case UINT32_C(0x2106b1): { /* mov es, word ptr [0x6b58] */ tick(s,UINT32_C(0x2106b1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b58))&65535u)),16)); }
case UINT32_C(0x2106b5): { /* cmp byte ptr es:[0x8fa], 6 */ tick(s,UINT32_C(0x2106b5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x2106bb): { /* je 0x2106d8 */ tick(s,UINT32_C(0x2106bb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2106d8))&65535u));return;} }
case UINT32_C(0x2106bd): { /* cmp byte ptr es:[0x8fa], 0x1c */ tick(s,UINT32_C(0x2106bd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2106c3): { /* je 0x2106d8 */ tick(s,UINT32_C(0x2106c3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2106d8))&65535u));return;} }
case UINT32_C(0x2106c5): { /* cmp byte ptr es:[0x8fa], 0x11 */ tick(s,UINT32_C(0x2106c5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x11),v=alu(s,2,a,b,8); }
case UINT32_C(0x2106cb): { /* je 0x2106d8 */ tick(s,UINT32_C(0x2106cb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2106d8))&65535u));return;} }
case UINT32_C(0x2106cd): { /* cmp byte ptr es:[0x8fa], 0x62 */ tick(s,UINT32_C(0x2106cd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x2106d3): { /* je 0x2106d8 */ tick(s,UINT32_C(0x2106d3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2106d8))&65535u));return;} }
case UINT32_C(0x2106d5): { /* jmp 0x2105f6 */ tick(s,UINT32_C(0x2106d5),3); s->ip=(sb(s,CS)+((UINT32_C(0x2105f6))&65535u));return; }
case UINT32_C(0x2106d8): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x2106d8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2106dc): { /* je 0x2106ed */ tick(s,UINT32_C(0x2106dc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2106ed))&65535u));return;} }
case UINT32_C(0x2106de): { /* push 0x4b */ tick(s,UINT32_C(0x2106de),2); push(s,UINT32_C(0x4b),16); }
case UINT32_C(0x2106e0): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2106e0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x6e5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2106e5): { /* add sp, 2 */ tick(s,UINT32_C(0x2106e5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2106e8): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x2106e8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x6ed),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2106ed): { /* mov es, word ptr [0x6b4e] */ tick(s,UINT32_C(0x2106ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b4e))&65535u)),16)); }
case UINT32_C(0x2106f1): { /* dec word ptr es:[0x3436] */ tick(s,UINT32_C(0x2106f1),5); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),v,16); }
case UINT32_C(0x2106f6): { /* mov al, byte ptr [bp - 0x10] */ tick(s,UINT32_C(0x2106f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2106f9): { /* mov es, word ptr [0x6b62] */ tick(s,UINT32_C(0x2106f9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b62))&65535u)),16)); }
case UINT32_C(0x2106fd): { /* mov byte ptr es:[0x345c], al */ tick(s,UINT32_C(0x2106fd),4); wr(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x210701): { /* mov es, word ptr [0x6b66] */ tick(s,UINT32_C(0x210701),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b66))&65535u)),16)); }
case UINT32_C(0x210705): { /* mov byte ptr es:[0x3435], 0 */ tick(s,UINT32_C(0x210705),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x21070b): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x21070b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x21070e): { /* cmp byte ptr [bp - 0x14], al */ tick(s,UINT32_C(0x21070e),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x210711): { /* je 0x21073e */ tick(s,UINT32_C(0x210711),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21073e))&65535u));return;} }
case UINT32_C(0x210713): { /* push 0x228 */ tick(s,UINT32_C(0x210713),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x210716): { /* push 0x1546 */ tick(s,UINT32_C(0x210716),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x210719): { /* push ds */ tick(s,UINT32_C(0x210719),1); push(s,s->seg[3],16); }
case UINT32_C(0x21071a): { /* push 0x1a4 */ tick(s,UINT32_C(0x21071a),3); push(s,UINT32_C(0x1a4),16); }
case UINT32_C(0x21071d): { /* lcall 0x210, 0xfe */ tick(s,UINT32_C(0x21071d),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xfe);push(s,s->seg[CS],16);push(s,UINT32_C(0x722),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x210722): { /* add sp, 8 */ tick(s,UINT32_C(0x210722),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210725): { /* mov es, dx */ tick(s,UINT32_C(0x210725),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x210727): { /* mov bx, ax */ tick(s,UINT32_C(0x210727),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210729): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x210729),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21072c): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x21072c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x21072f): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x21072f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x210732): { /* sub ah, ah */ tick(s,UINT32_C(0x210732),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x210734): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x210734),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210738): { /* mov word ptr es:[bx + 0xa], 0 */ tick(s,UINT32_C(0x210738),6); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x21073e): { /* mov es, word ptr [0x6b58] */ tick(s,UINT32_C(0x21073e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b58))&65535u)),16)); }
case UINT32_C(0x210742): { /* cmp byte ptr es:[0x8fa], 6 */ tick(s,UINT32_C(0x210742),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x210748): { /* je 0x210750 */ tick(s,UINT32_C(0x210748),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210750))&65535u));return;} }
case UINT32_C(0x21074a): { /* mov byte ptr es:[0x8fa], 0 */ tick(s,UINT32_C(0x21074a),6); wr(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210750): { /* pop ds */ tick(s,UINT32_C(0x210750),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x210751): { /* pop si */ tick(s,UINT32_C(0x210751),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210752): { /* leave  */ tick(s,UINT32_C(0x210752),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210753): { /* retf  */ tick(s,UINT32_C(0x210753),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210754): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x210754),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x210758): { /* push ds */ tick(s,UINT32_C(0x210758),1); push(s,s->seg[3],16); }
case UINT32_C(0x210759): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x210759),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21075c): { /* mov ds, ax */ tick(s,UINT32_C(0x21075c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x21075e): { /* mov byte ptr [bp - 0xa], 0x2c */ tick(s,UINT32_C(0x21075e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2c),8); }
case UINT32_C(0x210762): { /* mov ax, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x210762),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210765): { /* or ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x210765),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210768): { /* je 0x210772 */ tick(s,UINT32_C(0x210768),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210772))&65535u));return;} }
case UINT32_C(0x21076a): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x21076a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21076d): { /* mov dx, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x21076d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210770): { /* jmp 0x21077f */ if(rd(s,UINT32_C(0x210770),16)==0x9090){record_tick(s,UINT32_C(0x210770));record_tick(s,UINT32_C(0x210771));s->ip=UINT32_C(0x210772);return;}tick(s,UINT32_C(0x210770),2); s->ip=(sb(s,CS)+((UINT32_C(0x21077f))&65535u));return; }
case UINT32_C(0x210772): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x210772),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x210776): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x210776),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21077a): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x21077a),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21077f): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x21077f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210782): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x210782),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210785): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x210785),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210788): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x210788),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21078b): { /* mov ax, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x21078b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21078e): { /* or ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x21078e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210791): { /* je 0x210797 */ tick(s,UINT32_C(0x210791),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210797))&65535u));return;} }
case UINT32_C(0x210793): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x210793),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x210797): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x210797),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x21079a): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x21079a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x21079e): { /* jne 0x2107a3 */ tick(s,UINT32_C(0x21079e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2107a3))&65535u));return;} }
case UINT32_C(0x2107a0): { /* jmp 0x21082c */ tick(s,UINT32_C(0x2107a0),3); s->ip=(sb(s,CS)+((UINT32_C(0x21082c))&65535u));return; }
case UINT32_C(0x2107a3): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2107a3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2107a7): { /* jne 0x2107ac */ tick(s,UINT32_C(0x2107a7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2107ac))&65535u));return;} }
case UINT32_C(0x2107a9): { /* jmp 0x21082c */ tick(s,UINT32_C(0x2107a9),3); s->ip=(sb(s,CS)+((UINT32_C(0x21082c))&65535u));return; }
case UINT32_C(0x2107ac): { /* mov al, byte ptr [bp - 0xa] */ tick(s,UINT32_C(0x2107ac),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2107af): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x2107af),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2107b2): { /* je 0x21082c */ tick(s,UINT32_C(0x2107b2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21082c))&65535u));return;} }
case UINT32_C(0x2107b4): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x2107b4),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2107b8): { /* je 0x21082c */ tick(s,UINT32_C(0x2107b8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21082c))&65535u));return;} }
case UINT32_C(0x2107ba): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x2107ba),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2107be): { /* je 0x21082c */ tick(s,UINT32_C(0x2107be),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x21082c))&65535u));return;} }
case UINT32_C(0x2107c0): { /* cmp byte ptr es:[bx], 0x27 */ tick(s,UINT32_C(0x2107c0),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x2107c4): { /* jne 0x2107ea */ tick(s,UINT32_C(0x2107c4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2107ea))&65535u));return;} }
case UINT32_C(0x2107c6): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x2107c6),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2107c9): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x2107c9),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2107cc): { /* cmp byte ptr es:[bx], 0x27 */ tick(s,UINT32_C(0x2107cc),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x2107d0): { /* je 0x2107de */ tick(s,UINT32_C(0x2107d0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2107de))&65535u));return;} }
case UINT32_C(0x2107d2): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2107d2),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2107d6): { /* je 0x2107de */ tick(s,UINT32_C(0x2107d6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2107de))&65535u));return;} }
case UINT32_C(0x2107d8): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x2107d8),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2107db): { /* jmp 0x2107c9 */ if(rd(s,UINT32_C(0x2107db),16)==0x9090){record_tick(s,UINT32_C(0x2107db));record_tick(s,UINT32_C(0x2107dc));s->ip=UINT32_C(0x2107dd);return;}tick(s,UINT32_C(0x2107db),2); s->ip=(sb(s,CS)+((UINT32_C(0x2107c9))&65535u));return; }
case UINT32_C(0x2107dd): { /* nop  */ tick(s,UINT32_C(0x2107dd),1);  }
case UINT32_C(0x2107de): { /* cmp byte ptr es:[bx], 0x27 */ tick(s,UINT32_C(0x2107de),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x2107e2): { /* jne 0x2107e7 */ tick(s,UINT32_C(0x2107e2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2107e7))&65535u));return;} }
case UINT32_C(0x2107e4): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x2107e4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2107e7): { /* jmp 0x210829 */ if(rd(s,UINT32_C(0x2107e7),16)==0x9090){record_tick(s,UINT32_C(0x2107e7));record_tick(s,UINT32_C(0x2107e8));s->ip=UINT32_C(0x2107e9);return;}tick(s,UINT32_C(0x2107e7),2); s->ip=(sb(s,CS)+((UINT32_C(0x210829))&65535u));return; }
case UINT32_C(0x2107e9): { /* nop  */ tick(s,UINT32_C(0x2107e9),1);  }
case UINT32_C(0x2107ea): { /* cmp byte ptr es:[bx], 0x3c */ tick(s,UINT32_C(0x2107ea),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2107ee): { /* jne 0x210826 */ tick(s,UINT32_C(0x2107ee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210826))&65535u));return;} }
case UINT32_C(0x2107f0): { /* mov byte ptr [bp - 0xc], 1 */ tick(s,UINT32_C(0x2107f0),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2107f4): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x2107f4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2107f7): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2107f7),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2107fa): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x2107fa),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x2107fe): { /* je 0x210824 */ tick(s,UINT32_C(0x2107fe),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210824))&65535u));return;} }
case UINT32_C(0x210800): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x210800),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x210804): { /* je 0x210824 */ tick(s,UINT32_C(0x210804),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210824))&65535u));return;} }
case UINT32_C(0x210806): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x210806),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x21080a): { /* je 0x210824 */ tick(s,UINT32_C(0x21080a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210824))&65535u));return;} }
case UINT32_C(0x21080c): { /* cmp byte ptr es:[bx], 0x3c */ tick(s,UINT32_C(0x21080c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x210810): { /* jne 0x210818 */ tick(s,UINT32_C(0x210810),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210818))&65535u));return;} }
case UINT32_C(0x210812): { /* inc byte ptr [bp - 0xc] */ tick(s,UINT32_C(0x210812),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x210815): { /* jmp 0x210821 */ if(rd(s,UINT32_C(0x210815),16)==0x9090){record_tick(s,UINT32_C(0x210815));record_tick(s,UINT32_C(0x210816));s->ip=UINT32_C(0x210817);return;}tick(s,UINT32_C(0x210815),2); s->ip=(sb(s,CS)+((UINT32_C(0x210821))&65535u));return; }
case UINT32_C(0x210817): { /* nop  */ tick(s,UINT32_C(0x210817),1);  }
case UINT32_C(0x210818): { /* cmp byte ptr es:[bx], 0x3e */ tick(s,UINT32_C(0x210818),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x21081c): { /* jne 0x210821 */ tick(s,UINT32_C(0x21081c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210821))&65535u));return;} }
case UINT32_C(0x21081e): { /* dec byte ptr [bp - 0xc] */ tick(s,UINT32_C(0x21081e),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x210821): { /* jmp 0x2107f4 */ if(rd(s,UINT32_C(0x210821),16)==0x9090){record_tick(s,UINT32_C(0x210821));record_tick(s,UINT32_C(0x210822));s->ip=UINT32_C(0x210823);return;}tick(s,UINT32_C(0x210821),2); s->ip=(sb(s,CS)+((UINT32_C(0x2107f4))&65535u));return; }
case UINT32_C(0x210823): { /* nop  */ tick(s,UINT32_C(0x210823),1);  }
case UINT32_C(0x210824): { /* jmp 0x210829 */ if(rd(s,UINT32_C(0x210824),16)==0x9090){record_tick(s,UINT32_C(0x210824));record_tick(s,UINT32_C(0x210825));s->ip=UINT32_C(0x210826);return;}tick(s,UINT32_C(0x210824),2); s->ip=(sb(s,CS)+((UINT32_C(0x210829))&65535u));return; }
case UINT32_C(0x210826): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x210826),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x210829): { /* jmp 0x210797 */ tick(s,UINT32_C(0x210829),3); s->ip=(sb(s,CS)+((UINT32_C(0x210797))&65535u));return; }
case UINT32_C(0x21082c): { /* mov ax, bx */ tick(s,UINT32_C(0x21082c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21082e): { /* mov dx, es */ tick(s,UINT32_C(0x21082e),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210830): { /* mov es, word ptr [0x6b52] */ tick(s,UINT32_C(0x210830),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b52))&65535u)),16)); }
case UINT32_C(0x210834): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x210834),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210838): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x210838),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21083d): { /* cmp word ptr [bp + 0x12], 0 */ tick(s,UINT32_C(0x21083d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x210841): { /* je 0x210860 */ tick(s,UINT32_C(0x210841),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210860))&65535u));return;} }
case UINT32_C(0x210843): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x210843),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210846): { /* cmp byte ptr es:[bx], 0x3c */ tick(s,UINT32_C(0x210846),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x21084a): { /* jne 0x210860 */ tick(s,UINT32_C(0x21084a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210860))&65535u));return;} }
case UINT32_C(0x21084c): { /* mov es, dx */ tick(s,UINT32_C(0x21084c),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x21084e): { /* mov bx, ax */ tick(s,UINT32_C(0x21084e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210850): { /* cmp byte ptr es:[bx - 1], 0x3e */ tick(s,UINT32_C(0x210850),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x210855): { /* jne 0x210860 */ tick(s,UINT32_C(0x210855),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x210860))&65535u));return;} }
case UINT32_C(0x210857): { /* lea ax, [bx - 1] */ tick(s,UINT32_C(0x210857),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21085a): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x21085a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21085d): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x21085d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x210860): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x210860),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210863): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x210863),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210866): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x210866),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210869): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x210869),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21086c): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x21086c),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210870): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x210870),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210873): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x210873),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210876): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x210876),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x210879): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x210879),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x21087c): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x21087c),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210880): { /* pop ds */ tick(s,UINT32_C(0x210880),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x210881): { /* leave  */ tick(s,UINT32_C(0x210881),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210882): { /* retf  */ tick(s,UINT32_C(0x210882),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x210883): { /* nop  */ tick(s,UINT32_C(0x210883),1);  }
case UINT32_C(0x210884): { /* push bp */ tick(s,UINT32_C(0x210884),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x210885): { /* mov bp, sp */ tick(s,UINT32_C(0x210885),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x210887): { /* push ds */ tick(s,UINT32_C(0x210887),1); push(s,s->seg[3],16); }
case UINT32_C(0x210888): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x210888),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x21088b): { /* mov ds, ax */ tick(s,UINT32_C(0x21088b),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x21088d): { /* push 0x42 */ tick(s,UINT32_C(0x21088d),2); push(s,UINT32_C(0x42),16); }
case UINT32_C(0x21088f): { /* lcall 0, 0 */ tick(s,UINT32_C(0x21088f),5); uint32_t selector=UINT32_C(0x0),offset=UINT32_C(0x0);push(s,s->seg[CS],16);push(s,UINT32_C(0x894),16);far_transfer(s,selector,offset);return; }
default: fail(s,"untranslated instruction address"); }}
