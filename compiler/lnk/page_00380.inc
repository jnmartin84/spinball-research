static void page_380(CPU *s) { switch(s->ip) {
case UINT32_C(0x380000): { /* sub byte ptr [bx + si], al */ tick(s,UINT32_C(0x380000),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x380002);return;
case UINT32_C(0x380001): { /* add cl, cl */ tick(s,UINT32_C(0x380001),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x380003);return;
case UINT32_C(0x380002): { /* leave  */ tick(s,UINT32_C(0x380002),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380003): { /* retf  */ tick(s,UINT32_C(0x380003),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x380004): { /* enter 6, 0 */ tick(s,UINT32_C(0x380004),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x380008): { /* push bx */ tick(s,UINT32_C(0x380008),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380009): { /* mov word ptr [bp - 6], bx */ tick(s,UINT32_C(0x380009),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38000c): { /* cmp byte ptr [0x25cc], 0 */ tick(s,UINT32_C(0x38000c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25cc))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x380011): { /* jne 0x380018 */ tick(s,UINT32_C(0x380011),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380018))&65535u));return;} }
s->ip=UINT32_C(0x380013);return;
case UINT32_C(0x380012): { /* add ax, 0xc38b */ tick(s,UINT32_C(0x380012),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc38b),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x380015);return;
case UINT32_C(0x380013): { /* mov ax, bx */ tick(s,UINT32_C(0x380013),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x380015);return;
case UINT32_C(0x380014): { /* ret  */ tick(s,UINT32_C(0x380014),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x380015): { /* leave  */ tick(s,UINT32_C(0x380015),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380016): { /* retf  */ tick(s,UINT32_C(0x380016),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x380017): { /* nop  */ tick(s,UINT32_C(0x380017),1);  }
case UINT32_C(0x380018): { /* cmp byte ptr [bx], 0x5f */ tick(s,UINT32_C(0x380018),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x38001b): { /* jne 0x380020 */ tick(s,UINT32_C(0x38001b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380020))&65535u));return;} }
case UINT32_C(0x38001d): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x38001d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x380020): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x380020),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380023): { /* lcall 0x1f0, 0x71e */ tick(s,UINT32_C(0x380023),5); uint32_t selector=UINT32_C(0x1f0),offset=UINT32_C(0x71e);push(s,s->seg[CS],16);push(s,UINT32_C(0x28),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380028): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x380028),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38002b): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x38002b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38002e): { /* mov cx, word ptr [bp - 8] */ tick(s,UINT32_C(0x38002e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380031): { /* mov bx, ds */ tick(s,UINT32_C(0x380031),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380033): { /* cmp ax, cx */ tick(s,UINT32_C(0x380033),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x380035): { /* jne 0x38003b */ tick(s,UINT32_C(0x380035),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38003b))&65535u));return;} }
case UINT32_C(0x380037): { /* cmp dx, bx */ tick(s,UINT32_C(0x380037),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x380039): { /* je 0x380052 */ tick(s,UINT32_C(0x380039),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380052))&65535u));return;} }
case UINT32_C(0x38003b): { /* or dx, ax */ tick(s,UINT32_C(0x38003b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38003d): { /* je 0x380052 */ tick(s,UINT32_C(0x38003d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380052))&65535u));return;} }
case UINT32_C(0x38003f): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x38003f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380042): { /* push ax */ tick(s,UINT32_C(0x380042),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380043): { /* lea bx, [0xa640] */ tick(s,UINT32_C(0x380043),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa640))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380047): { /* lcall 0x148, 0x38 */ tick(s,UINT32_C(0x380047),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x38);push(s,s->seg[CS],16);push(s,UINT32_C(0x4c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38004c): { /* mov ax, 0xa640 */ tick(s,UINT32_C(0x38004c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa640)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38004f): { /* leave  */ tick(s,UINT32_C(0x38004f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380050): { /* retf  */ tick(s,UINT32_C(0x380050),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x380051): { /* nop  */ tick(s,UINT32_C(0x380051),1);  }
case UINT32_C(0x380052): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x380052),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380055): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x380055),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380058): { /* jne 0x380065 */ tick(s,UINT32_C(0x380058),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380065))&65535u));return;} }
case UINT32_C(0x38005a): { /* push 0x293b */ tick(s,UINT32_C(0x38005a),3); push(s,UINT32_C(0x293b),16); }
case UINT32_C(0x38005d): { /* lcall 0x218, 0xb70 */ tick(s,UINT32_C(0x38005d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xb70);push(s,s->seg[CS],16);push(s,UINT32_C(0x62),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380062): { /* add sp, 2 */ tick(s,UINT32_C(0x380062),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380065): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x380065),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380068): { /* leave  */ tick(s,UINT32_C(0x380068),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380069): { /* retf  */ tick(s,UINT32_C(0x380069),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x38006a): { /* leave  */ tick(s,UINT32_C(0x38006a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38006b): { /* retf  */ tick(s,UINT32_C(0x38006b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x38006c): { /* push bp */ tick(s,UINT32_C(0x38006c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38006d): { /* mov bp, sp */ tick(s,UINT32_C(0x38006d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38006f): { /* push ax */ tick(s,UINT32_C(0x38006f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380070): { /* push si */ tick(s,UINT32_C(0x380070),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380071): { /* sub si, si */ tick(s,UINT32_C(0x380071),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380073): { /* jmp 0x380077 */ if(rd(s,UINT32_C(0x380073),16)==0x9090){record_tick(s,UINT32_C(0x380073));record_tick(s,UINT32_C(0x380074));s->ip=UINT32_C(0x380075);return;}tick(s,UINT32_C(0x380073),2); s->ip=(sb(s,CS)+((UINT32_C(0x380077))&65535u));return; }
case UINT32_C(0x380075): { /* nop  */ tick(s,UINT32_C(0x380075),1);  }
case UINT32_C(0x380076): { /* inc si */ tick(s,UINT32_C(0x380076),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380077): { /* mov bx, si */ tick(s,UINT32_C(0x380077),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380079): { /* shl bx, 2 */ tick(s,UINT32_C(0x380079),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38007c): { /* cmp word ptr [bx + 0x295c], 0 */ tick(s,UINT32_C(0x38007c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x295c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x380081);return;
case UINT32_C(0x38007f): { /* sub word ptr [bx + si], ax */ tick(s,UINT32_C(0x38007f),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x380081);return;
case UINT32_C(0x380080): { /* add byte ptr [si + 0xd], dh */ tick(s,UINT32_C(0x380080),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xd) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xd) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x380083);return;
case UINT32_C(0x380081): { /* je 0x380090 */ tick(s,UINT32_C(0x380081),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380090))&65535u));return;} }
case UINT32_C(0x380083): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x380083),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380086): { /* cmp word ptr [bx + 0x295c], ax */ tick(s,UINT32_C(0x380086),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x295c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x38008a): { /* jne 0x38008e */ tick(s,UINT32_C(0x38008a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38008e))&65535u));return;} }
case UINT32_C(0x38008c): { /* jmp 0x380090 */ if(rd(s,UINT32_C(0x38008c),16)==0x9090){record_tick(s,UINT32_C(0x38008c));record_tick(s,UINT32_C(0x38008d));s->ip=UINT32_C(0x38008e);return;}tick(s,UINT32_C(0x38008c),2); s->ip=(sb(s,CS)+((UINT32_C(0x380090))&65535u));return; }
case UINT32_C(0x38008e): { /* jmp 0x380076 */ if(rd(s,UINT32_C(0x38008e),16)==0x9090){record_tick(s,UINT32_C(0x38008e));record_tick(s,UINT32_C(0x38008f));s->ip=UINT32_C(0x380090);return;}tick(s,UINT32_C(0x38008e),2); s->ip=(sb(s,CS)+((UINT32_C(0x380076))&65535u));return; }
case UINT32_C(0x380090): { /* mov bx, si */ tick(s,UINT32_C(0x380090),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380092): { /* shl bx, 2 */ tick(s,UINT32_C(0x380092),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380095): { /* mov ax, word ptr [bx + 0x295e] */ tick(s,UINT32_C(0x380095),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x295e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380099): { /* pop si */ tick(s,UINT32_C(0x380099),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38009a): { /* leave  */ tick(s,UINT32_C(0x38009a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38009b): { /* retf  */ tick(s,UINT32_C(0x38009b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x38009c): { /* pop si */ tick(s,UINT32_C(0x38009c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38009d): { /* leave  */ tick(s,UINT32_C(0x38009d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38009e): { /* retf  */ tick(s,UINT32_C(0x38009e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x38009f): { /* nop  */ tick(s,UINT32_C(0x38009f),1);  }
case UINT32_C(0x3800a0): { /* cmp byte ptr [0x25c2], 0 */ tick(s,UINT32_C(0x3800a0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3800a5): { /* jne 0x3800a8 */ tick(s,UINT32_C(0x3800a5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3800a8))&65535u));return;} }
case UINT32_C(0x3800a7): { /* retf  */ tick(s,UINT32_C(0x3800a7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3800a8): { /* lcall 0x198, 0x9c */ tick(s,UINT32_C(0x3800a8),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x9c);push(s,s->seg[CS],16);push(s,UINT32_C(0xad),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3800ad): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3800ad),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xb2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3800b2): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3800b2),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xb7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3800b7): { /* push 0xcf85 */ tick(s,UINT32_C(0x3800b7),3); push(s,UINT32_C(0xcf85),16); }
case UINT32_C(0x3800ba): { /* push 0x29ac */ tick(s,UINT32_C(0x3800ba),3); push(s,UINT32_C(0x29ac),16); }
case UINT32_C(0x3800bd): { /* push 0x29c0 */ tick(s,UINT32_C(0x3800bd),3); push(s,UINT32_C(0x29c0),16); }
case UINT32_C(0x3800c0): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3800c0),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3800c3): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3800c3),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xc8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3800c8): { /* add sp, 8 */ tick(s,UINT32_C(0x3800c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3800cb): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x3800cb),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3800cf): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x3800cf),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xd4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3800d4): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3800d4),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xd9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3800d9): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3800d9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3800de): { /* je 0x3800f8 */ tick(s,UINT32_C(0x3800de),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3800f8))&65535u));return;} }
case UINT32_C(0x3800e0): { /* push 0x29c9 */ tick(s,UINT32_C(0x3800e0),3); push(s,UINT32_C(0x29c9),16); }
case UINT32_C(0x3800e3): { /* push 0x29d5 */ tick(s,UINT32_C(0x3800e3),3); push(s,UINT32_C(0x29d5),16); }
case UINT32_C(0x3800e6): { /* push 0x29eb */ tick(s,UINT32_C(0x3800e6),3); push(s,UINT32_C(0x29eb),16); }
case UINT32_C(0x3800e9): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3800e9),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3800ec): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3800ec),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xf1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3800f1): { /* add sp, 8 */ tick(s,UINT32_C(0x3800f1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3800f4): { /* jmp 0x3801ae */ tick(s,UINT32_C(0x3800f4),3); s->ip=(sb(s,CS)+((UINT32_C(0x3801ae))&65535u));return; }
case UINT32_C(0x3800f7): { /* nop  */ tick(s,UINT32_C(0x3800f7),1);  }
case UINT32_C(0x3800f8): { /* cmp word ptr [0x25c8], 2 */ tick(s,UINT32_C(0x3800f8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3800fd): { /* jne 0x380116 */ tick(s,UINT32_C(0x3800fd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380116))&65535u));return;} }
case UINT32_C(0x3800ff): { /* push 0x29f2 */ tick(s,UINT32_C(0x3800ff),3); push(s,UINT32_C(0x29f2),16); }
s->ip=UINT32_C(0x380102);return;
case UINT32_C(0x380100): { /* sub word ptr [bx + si - 9], bp */ tick(s,UINT32_C(0x380100),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xfffffff7) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xfffffff7) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x380104);return;
case UINT32_C(0x380102): { /* push 0x29f7 */ tick(s,UINT32_C(0x380102),3); push(s,UINT32_C(0x29f7),16); }
s->ip=UINT32_C(0x380105);return;
case UINT32_C(0x380104): { /* sub word ptr [bx + si + 0xd], bp */ tick(s,UINT32_C(0x380104),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xd) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xd) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x380107);return;
case UINT32_C(0x380105): { /* push 0x2a0d */ tick(s,UINT32_C(0x380105),3); push(s,UINT32_C(0x2a0d),16); }
s->ip=UINT32_C(0x380108);return;
case UINT32_C(0x380107): { /* sub ch, byte ptr [bx + si - 0x3a] */ tick(s,UINT32_C(0x380107),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffffc6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x38010a);return;
case UINT32_C(0x380108): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380108),3); push(s,UINT32_C(0xa7c6),16); }
s->ip=UINT32_C(0x38010b);return;
case UINT32_C(0x38010a): { /* cmpsw word ptr [si], word ptr es:[di] */ tick(s,UINT32_C(0x38010a),1); stringop(s,3,16,0,3,16); }
case UINT32_C(0x38010b): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x38010b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x110),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380110): { /* add sp, 8 */ tick(s,UINT32_C(0x380110),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380113): { /* jmp 0x3801ae */ tick(s,UINT32_C(0x380113),3); s->ip=(sb(s,CS)+((UINT32_C(0x3801ae))&65535u));return; }
case UINT32_C(0x380116): { /* cmp word ptr [0x25c8], 4 */ tick(s,UINT32_C(0x380116),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x38011b): { /* jne 0x380182 */ tick(s,UINT32_C(0x38011b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380182))&65535u));return;} }
case UINT32_C(0x38011d): { /* cmp word ptr [0x2590], 0 */ tick(s,UINT32_C(0x38011d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x380122): { /* jne 0x38013a */ tick(s,UINT32_C(0x380122),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38013a))&65535u));return;} }
case UINT32_C(0x380124): { /* push 0x2a14 */ tick(s,UINT32_C(0x380124),3); push(s,UINT32_C(0x2a14),16); }
case UINT32_C(0x380127): { /* push 0x2a20 */ tick(s,UINT32_C(0x380127),3); push(s,UINT32_C(0x2a20),16); }
case UINT32_C(0x38012a): { /* push 0x2a36 */ tick(s,UINT32_C(0x38012a),3); push(s,UINT32_C(0x2a36),16); }
case UINT32_C(0x38012d): { /* push 0xa7c6 */ tick(s,UINT32_C(0x38012d),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380130): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380130),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x135),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380135): { /* add sp, 8 */ tick(s,UINT32_C(0x380135),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380138): { /* jmp 0x380180 */ if(rd(s,UINT32_C(0x380138),16)==0x9090){record_tick(s,UINT32_C(0x380138));record_tick(s,UINT32_C(0x380139));s->ip=UINT32_C(0x38013a);return;}tick(s,UINT32_C(0x380138),2); s->ip=(sb(s,CS)+((UINT32_C(0x380180))&65535u));return; }
case UINT32_C(0x38013a): { /* cmp word ptr [0x2590], 3 */ tick(s,UINT32_C(0x38013a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x38013f): { /* je 0x38014f */ tick(s,UINT32_C(0x38013f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38014f))&65535u));return;} }
case UINT32_C(0x380141): { /* cmp word ptr [0x2590], 4 */ tick(s,UINT32_C(0x380141),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x380146): { /* je 0x38014f */ tick(s,UINT32_C(0x380146),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38014f))&65535u));return;} }
case UINT32_C(0x380148): { /* cmp word ptr [0x2590], 2 */ tick(s,UINT32_C(0x380148),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2590))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x38014d): { /* jne 0x38016c */ tick(s,UINT32_C(0x38014d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38016c))&65535u));return;} }
case UINT32_C(0x38014f): { /* cmp word ptr [0x25d8], 2 */ tick(s,UINT32_C(0x38014f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25d8))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x380154): { /* je 0x38016c */ tick(s,UINT32_C(0x380154),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38016c))&65535u));return;} }
case UINT32_C(0x380156): { /* push 0x2a3d */ tick(s,UINT32_C(0x380156),3); push(s,UINT32_C(0x2a3d),16); }
case UINT32_C(0x380159): { /* push 0x2a49 */ tick(s,UINT32_C(0x380159),3); push(s,UINT32_C(0x2a49),16); }
case UINT32_C(0x38015c): { /* push 0x2a5f */ tick(s,UINT32_C(0x38015c),3); push(s,UINT32_C(0x2a5f),16); }
case UINT32_C(0x38015f): { /* push 0xa7c6 */ tick(s,UINT32_C(0x38015f),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380162): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380162),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x167),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380167): { /* add sp, 8 */ tick(s,UINT32_C(0x380167),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38016a): { /* jmp 0x380180 */ if(rd(s,UINT32_C(0x38016a),16)==0x9090){record_tick(s,UINT32_C(0x38016a));record_tick(s,UINT32_C(0x38016b));s->ip=UINT32_C(0x38016c);return;}tick(s,UINT32_C(0x38016a),2); s->ip=(sb(s,CS)+((UINT32_C(0x380180))&65535u));return; }
case UINT32_C(0x38016c): { /* push 0x2a66 */ tick(s,UINT32_C(0x38016c),3); push(s,UINT32_C(0x2a66),16); }
case UINT32_C(0x38016f): { /* push 0x2a72 */ tick(s,UINT32_C(0x38016f),3); push(s,UINT32_C(0x2a72),16); }
case UINT32_C(0x380172): { /* push 0x2a88 */ tick(s,UINT32_C(0x380172),3); push(s,UINT32_C(0x2a88),16); }
case UINT32_C(0x380175): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380175),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380178): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380178),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x17d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38017d): { /* add sp, 8 */ tick(s,UINT32_C(0x38017d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380180): { /* jmp 0x3801ae */ if(rd(s,UINT32_C(0x380180),16)==0x9090){record_tick(s,UINT32_C(0x380180));record_tick(s,UINT32_C(0x380181));s->ip=UINT32_C(0x380182);return;}tick(s,UINT32_C(0x380180),2); s->ip=(sb(s,CS)+((UINT32_C(0x3801ae))&65535u));return; }
case UINT32_C(0x380182): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x380182),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x380187): { /* jne 0x3801a0 */ tick(s,UINT32_C(0x380187),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3801a0))&65535u));return;} }
case UINT32_C(0x380189): { /* push 0x2a8f */ tick(s,UINT32_C(0x380189),3); push(s,UINT32_C(0x2a8f),16); }
case UINT32_C(0x38018c): { /* push 0x2a92 */ tick(s,UINT32_C(0x38018c),3); push(s,UINT32_C(0x2a92),16); }
case UINT32_C(0x38018f): { /* push 0x2aa8 */ tick(s,UINT32_C(0x38018f),3); push(s,UINT32_C(0x2aa8),16); }
case UINT32_C(0x380192): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380192),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380195): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380195),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x19a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38019a): { /* add sp, 8 */ tick(s,UINT32_C(0x38019a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38019d): { /* jmp 0x3801ae */ if(rd(s,UINT32_C(0x38019d),16)==0x9090){record_tick(s,UINT32_C(0x38019d));record_tick(s,UINT32_C(0x38019e));s->ip=UINT32_C(0x38019f);return;}tick(s,UINT32_C(0x38019d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3801ae))&65535u));return; }
case UINT32_C(0x38019f): { /* nop  */ tick(s,UINT32_C(0x38019f),1);  }
case UINT32_C(0x3801a0): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x3801a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3801a3): { /* lea bx, [0x2aaf] */ tick(s,UINT32_C(0x3801a3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x2aaf))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3801a7): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3801a7),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ac),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3801ac): { /* retf  */ tick(s,UINT32_C(0x3801ac),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3801ad): { /* nop  */ tick(s,UINT32_C(0x3801ad),1);  }
case UINT32_C(0x3801ae): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x3801ae),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3801b2): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x3801b2),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3801b7): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3801b7),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1bc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3801bc): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3801bc),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3801c1): { /* retf  */ tick(s,UINT32_C(0x3801c1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3801c2): { /* retf  */ tick(s,UINT32_C(0x3801c2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3801c3): { /* nop  */ tick(s,UINT32_C(0x3801c3),1);  }
case UINT32_C(0x3801c4): { /* enter 0x16, 0 */ tick(s,UINT32_C(0x3801c4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-22); }
case UINT32_C(0x3801c8): { /* push ax */ tick(s,UINT32_C(0x3801c8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3801c9): { /* push si */ tick(s,UINT32_C(0x3801c9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3801ca): { /* mov byte ptr [bp - 0x16], 1 */ tick(s,UINT32_C(0x3801ca),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3801ce): { /* mov byte ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x3801ce),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3801d2): { /* sub si, si */ tick(s,UINT32_C(0x3801d2),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3801d4): { /* jmp 0x3801d7 */ if(rd(s,UINT32_C(0x3801d4),16)==0x9090){record_tick(s,UINT32_C(0x3801d4));record_tick(s,UINT32_C(0x3801d5));s->ip=UINT32_C(0x3801d6);return;}tick(s,UINT32_C(0x3801d4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3801d7))&65535u));return; }
case UINT32_C(0x3801d6): { /* inc si */ tick(s,UINT32_C(0x3801d6),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3801d7): { /* cmp si, 8 */ tick(s,UINT32_C(0x3801d7),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x3801da): { /* jge 0x38022a */ tick(s,UINT32_C(0x3801da),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x38022a))&65535u));return;} }
case UINT32_C(0x3801dc): { /* mov cx, si */ tick(s,UINT32_C(0x3801dc),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3801de): { /* mov ax, 1 */ tick(s,UINT32_C(0x3801de),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3801e1): { /* shl ax, cl */ tick(s,UINT32_C(0x3801e1),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3801e3): { /* test word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x3801e3),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x3801e6): { /* je 0x380227 */ tick(s,UINT32_C(0x3801e6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380227))&65535u));return;} }
case UINT32_C(0x3801e8): { /* cmp byte ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x3801e8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3801ec): { /* je 0x380204 */ tick(s,UINT32_C(0x3801ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380204))&65535u));return;} }
case UINT32_C(0x3801ee): { /* push si */ tick(s,UINT32_C(0x3801ee),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3801ef): { /* push 0x2ac8 */ tick(s,UINT32_C(0x3801ef),3); push(s,UINT32_C(0x2ac8),16); }
case UINT32_C(0x3801f2): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3801f2),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3801f5): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3801f5),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1fa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3801fa): { /* add sp, 6 */ tick(s,UINT32_C(0x3801fa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3801fd): { /* mov byte ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x3801fd),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x380201): { /* jmp 0x380227 */ if(rd(s,UINT32_C(0x380201),16)==0x9090){record_tick(s,UINT32_C(0x380201));record_tick(s,UINT32_C(0x380202));s->ip=UINT32_C(0x380203);return;}tick(s,UINT32_C(0x380201),2); s->ip=(sb(s,CS)+((UINT32_C(0x380227))&65535u));return; }
case UINT32_C(0x380203): { /* nop  */ tick(s,UINT32_C(0x380203),1);  }
case UINT32_C(0x380204): { /* push si */ tick(s,UINT32_C(0x380204),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380205): { /* push 0x2af1 */ tick(s,UINT32_C(0x380205),3); push(s,UINT32_C(0x2af1),16); }
case UINT32_C(0x380208): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x380208),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38020b): { /* push ax */ tick(s,UINT32_C(0x38020b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38020c): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x38020c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x211),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380211): { /* add sp, 6 */ tick(s,UINT32_C(0x380211),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380214): { /* lea ax, [bp - 0x14] */ tick(s,UINT32_C(0x380214),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380217): { /* push ax */ tick(s,UINT32_C(0x380217),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380218): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380218),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x38021b): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x38021b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0x220),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380220): { /* add sp, 4 */ tick(s,UINT32_C(0x380220),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380223): { /* mov byte ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x380223),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x380227): { /* jmp 0x3801d6 */ if(rd(s,UINT32_C(0x380227),16)==0x9090){record_tick(s,UINT32_C(0x380227));record_tick(s,UINT32_C(0x380228));s->ip=UINT32_C(0x380229);return;}tick(s,UINT32_C(0x380227),2); s->ip=(sb(s,CS)+((UINT32_C(0x3801d6))&65535u));return; }
case UINT32_C(0x380229): { /* nop  */ tick(s,UINT32_C(0x380229),1);  }
case UINT32_C(0x38022a): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x38022a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38022e): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x38022e),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x233),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380233): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380233),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x238),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380238): { /* pop si */ tick(s,UINT32_C(0x380238),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380239): { /* leave  */ tick(s,UINT32_C(0x380239),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38023a): { /* retf  */ tick(s,UINT32_C(0x38023a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x38023b): { /* pop si */ tick(s,UINT32_C(0x38023b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38023c): { /* leave  */ tick(s,UINT32_C(0x38023c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38023d): { /* retf  */ tick(s,UINT32_C(0x38023d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x38023e): { /* enter 0x16, 0 */ tick(s,UINT32_C(0x38023e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-22); }
case UINT32_C(0x380242): { /* push bx */ tick(s,UINT32_C(0x380242),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380243): { /* push dx */ tick(s,UINT32_C(0x380243),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380244): { /* push ax */ tick(s,UINT32_C(0x380244),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380245): { /* push si */ tick(s,UINT32_C(0x380245),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380246): { /* cmp byte ptr [0x25c2], 0 */ tick(s,UINT32_C(0x380246),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38024b): { /* jne 0x380252 */ tick(s,UINT32_C(0x38024b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380252))&65535u));return;} }
case UINT32_C(0x38024d): { /* pop si */ tick(s,UINT32_C(0x38024d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38024e): { /* leave  */ tick(s,UINT32_C(0x38024e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38024f): { /* retf 0xa */ tick(s,UINT32_C(0x38024f),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,10);return; }
case UINT32_C(0x380252): { /* cmp byte ptr [0x2c2f], 0 */ tick(s,UINT32_C(0x380252),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2c2f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x380257): { /* jne 0x38025c */ tick(s,UINT32_C(0x380257),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38025c))&65535u));return;} }
case UINT32_C(0x380259): { /* jmp 0x3802dc */ tick(s,UINT32_C(0x380259),3); s->ip=(sb(s,CS)+((UINT32_C(0x3802dc))&65535u));return; }
case UINT32_C(0x38025c): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x38025c),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x261),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380261): { /* push 0x2b19 */ tick(s,UINT32_C(0x380261),3); push(s,UINT32_C(0x2b19),16); }
case UINT32_C(0x380264): { /* push 0x2b29 */ tick(s,UINT32_C(0x380264),3); push(s,UINT32_C(0x2b29),16); }
case UINT32_C(0x380267): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380267),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x38026a): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x38026a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x26f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38026f): { /* add sp, 6 */ tick(s,UINT32_C(0x38026f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380272): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380272),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380276): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380276),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x27b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38027b): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x38027b),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x280),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380280): { /* push 0x2b2c */ tick(s,UINT32_C(0x380280),3); push(s,UINT32_C(0x2b2c),16); }
case UINT32_C(0x380283): { /* push 0x2b3c */ tick(s,UINT32_C(0x380283),3); push(s,UINT32_C(0x2b3c),16); }
case UINT32_C(0x380286): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380286),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380289): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380289),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x28e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38028e): { /* add sp, 6 */ tick(s,UINT32_C(0x38028e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380291): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380291),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380295): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380295),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x29a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38029a): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x38029a),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x29f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38029f): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x38029f),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3802a4): { /* push 0x2b3f */ tick(s,UINT32_C(0x3802a4),3); push(s,UINT32_C(0x2b3f),16); }
case UINT32_C(0x3802a7): { /* push 0x2b47 */ tick(s,UINT32_C(0x3802a7),3); push(s,UINT32_C(0x2b47),16); }
case UINT32_C(0x3802aa): { /* push 0x2b4e */ tick(s,UINT32_C(0x3802aa),3); push(s,UINT32_C(0x2b4e),16); }
case UINT32_C(0x3802ad): { /* push 0x2b52 */ tick(s,UINT32_C(0x3802ad),3); push(s,UINT32_C(0x2b52),16); }
case UINT32_C(0x3802b0): { /* push 0x2b58 */ tick(s,UINT32_C(0x3802b0),3); push(s,UINT32_C(0x2b58),16); }
case UINT32_C(0x3802b3): { /* push 0x2b62 */ tick(s,UINT32_C(0x3802b3),3); push(s,UINT32_C(0x2b62),16); }
case UINT32_C(0x3802b6): { /* push 0x2b6a */ tick(s,UINT32_C(0x3802b6),3); push(s,UINT32_C(0x2b6a),16); }
case UINT32_C(0x3802b9): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3802b9),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3802bc): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3802bc),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3802c1): { /* add sp, 0x10 */ tick(s,UINT32_C(0x3802c1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3802c4): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x3802c4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3802c8): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x3802c8),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x2cd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3802cd): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3802cd),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3802d2): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3802d2),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3802d7): { /* mov byte ptr [0x2c2f], 0 */ tick(s,UINT32_C(0x3802d7),5); wr(s,(sb(s,3)+((UINT32_C(0x2c2f))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3802dc): { /* cmp byte ptr [bp - 0x18], 0 */ tick(s,UINT32_C(0x3802dc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3802e0): { /* je 0x3802e9 */ tick(s,UINT32_C(0x3802e0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3802e9))&65535u));return;} }
case UINT32_C(0x3802e2): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3802e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3802e5): { /* push cs */ tick(s,UINT32_C(0x3802e5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3802e6): { /* call 0x3801c4 */ tick(s,UINT32_C(0x3802e6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3801c4))&65535u));push(s,UINT32_C(0x2e9),16);s->ip=target;return; }
case UINT32_C(0x3802e9): { /* mov ax, word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x3802e9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3802ec): { /* mov dx, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x3802ec),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3802ef): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3802ef),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3802f4): { /* mov es, dx */ tick(s,UINT32_C(0x3802f4),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3802f6): { /* mov bx, ax */ tick(s,UINT32_C(0x3802f6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3802f8): { /* mov word ptr [bp - 0x12], bx */ tick(s,UINT32_C(0x3802f8),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3802fb): { /* mov word ptr [bp - 0x10], es */ tick(s,UINT32_C(0x3802fb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3802fe): { /* cmp word ptr es:[bx + 0x12], 0 */ tick(s,UINT32_C(0x3802fe),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x380303): { /* jne 0x38030c */ tick(s,UINT32_C(0x380303),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38030c))&65535u));return;} }
case UINT32_C(0x380305): { /* cmp word ptr es:[bx + 0x10], 4 */ tick(s,UINT32_C(0x380305),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x38030a): { /* jbe 0x380312 */ tick(s,UINT32_C(0x38030a),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x380312))&65535u));return;} }
case UINT32_C(0x38030c): { /* mov bx, 3 */ tick(s,UINT32_C(0x38030c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38030f): { /* jmp 0x380316 */ if(rd(s,UINT32_C(0x38030f),16)==0x9090){record_tick(s,UINT32_C(0x38030f));record_tick(s,UINT32_C(0x380310));s->ip=UINT32_C(0x380311);return;}tick(s,UINT32_C(0x38030f),2); s->ip=(sb(s,CS)+((UINT32_C(0x380316))&65535u));return; }
case UINT32_C(0x380311): { /* nop  */ tick(s,UINT32_C(0x380311),1);  }
case UINT32_C(0x380312): { /* mov bx, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x380312),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380316): { /* shl bx, 1 */ tick(s,UINT32_C(0x380316),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380318): { /* mov ax, word ptr [bx + 0x2c30] */ tick(s,UINT32_C(0x380318),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2c30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38031c): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x38031c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38031f): { /* mov bx, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x38031f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380322): { /* test byte ptr es:[bx + 0x3f], 2 */ tick(s,UINT32_C(0x380322),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3f) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x380327): { /* je 0x380380 */ tick(s,UINT32_C(0x380327),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380380))&65535u));return;} }
case UINT32_C(0x380329): { /* push 0x2ba1 */ tick(s,UINT32_C(0x380329),3); push(s,UINT32_C(0x2ba1),16); }
case UINT32_C(0x38032c): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x38032c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38032f): { /* push ax */ tick(s,UINT32_C(0x38032f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380330): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x380330),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x335),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380335): { /* add sp, 4 */ tick(s,UINT32_C(0x380335),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380338): { /* push 9 */ tick(s,UINT32_C(0x380338),2); push(s,UINT32_C(0x9),16); }
case UINT32_C(0x38033a): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x38033a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x38033d): { /* mov ax, word ptr es:[bx + 0x38] */ tick(s,UINT32_C(0x38033d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x38) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380341): { /* mov dx, word ptr es:[bx + 0x3a] */ tick(s,UINT32_C(0x380341),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380345): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x380345),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x34a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38034a): { /* push dx */ tick(s,UINT32_C(0x38034a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38034b): { /* push ax */ tick(s,UINT32_C(0x38034b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38034c): { /* lcall 0x138, 0x550 */ tick(s,UINT32_C(0x38034c),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x550);push(s,s->seg[CS],16);push(s,UINT32_C(0x351),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380351): { /* push ax */ tick(s,UINT32_C(0x380351),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380352): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x380352),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380355): { /* push ax */ tick(s,UINT32_C(0x380355),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380356): { /* lcall 0x218, 0xe98 */ tick(s,UINT32_C(0x380356),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe98);push(s,s->seg[CS],16);push(s,UINT32_C(0x35b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38035b): { /* add sp, 6 */ tick(s,UINT32_C(0x38035b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38035e): { /* push 0x2ba3 */ tick(s,UINT32_C(0x38035e),3); push(s,UINT32_C(0x2ba3),16); }
case UINT32_C(0x380361): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x380361),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380364): { /* push ax */ tick(s,UINT32_C(0x380364),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380365): { /* lcall 0x218, 0xdde */ tick(s,UINT32_C(0x380365),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xdde);push(s,s->seg[CS],16);push(s,UINT32_C(0x36a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38036a): { /* add sp, 4 */ tick(s,UINT32_C(0x38036a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38036d): { /* mov ax, word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x38036d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380370): { /* mov dx, word ptr [bp - 0x1a] */ tick(s,UINT32_C(0x380370),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380373): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x380373),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x378),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380378): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x380378),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38037b): { /* mov word ptr [bp - 0x10], dx */ tick(s,UINT32_C(0x38037b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38037e): { /* jmp 0x38038f */ if(rd(s,UINT32_C(0x38037e),16)==0x9090){record_tick(s,UINT32_C(0x38037e));record_tick(s,UINT32_C(0x38037f));s->ip=UINT32_C(0x380380);return;}tick(s,UINT32_C(0x38037e),2); s->ip=(sb(s,CS)+((UINT32_C(0x38038f))&65535u));return; }
case UINT32_C(0x380380): { /* push 0x2ba5 */ tick(s,UINT32_C(0x380380),3); push(s,UINT32_C(0x2ba5),16); }
case UINT32_C(0x380383): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x380383),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380386): { /* push ax */ tick(s,UINT32_C(0x380386),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380387): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x380387),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x38c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38038c): { /* add sp, 4 */ tick(s,UINT32_C(0x38038c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38038f): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x38038f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380392): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x380392),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380395): { /* lcall 0x138, 0x550 */ tick(s,UINT32_C(0x380395),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x550);push(s,s->seg[CS],16);push(s,UINT32_C(0x39a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38039a): { /* mov si, ax */ tick(s,UINT32_C(0x38039a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38039c): { /* push si */ tick(s,UINT32_C(0x38039c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38039d): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x38039d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3803a2): { /* add sp, 2 */ tick(s,UINT32_C(0x3803a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3803a5): { /* cmp ax, 8 */ tick(s,UINT32_C(0x3803a5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x3803a8): { /* jbe 0x3803bc */ tick(s,UINT32_C(0x3803a8),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3803bc))&65535u));return;} }
case UINT32_C(0x3803aa): { /* push si */ tick(s,UINT32_C(0x3803aa),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3803ab): { /* push 0x2ba7 */ tick(s,UINT32_C(0x3803ab),3); push(s,UINT32_C(0x2ba7),16); }
case UINT32_C(0x3803ae): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3803ae),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3803b1): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3803b1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3803b6): { /* add sp, 6 */ tick(s,UINT32_C(0x3803b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3803b9): { /* jmp 0x3803cb */ if(rd(s,UINT32_C(0x3803b9),16)==0x9090){record_tick(s,UINT32_C(0x3803b9));record_tick(s,UINT32_C(0x3803ba));s->ip=UINT32_C(0x3803bb);return;}tick(s,UINT32_C(0x3803b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3803cb))&65535u));return; }
case UINT32_C(0x3803bb): { /* nop  */ tick(s,UINT32_C(0x3803bb),1);  }
case UINT32_C(0x3803bc): { /* push si */ tick(s,UINT32_C(0x3803bc),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3803bd): { /* push 0x2bb6 */ tick(s,UINT32_C(0x3803bd),3); push(s,UINT32_C(0x2bb6),16); }
case UINT32_C(0x3803c0): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3803c0),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3803c3): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3803c3),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3803c8): { /* add sp, 6 */ tick(s,UINT32_C(0x3803c8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3803cb): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3803cb),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3803ce): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3803ce),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x3d3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3803d3): { /* add sp, 2 */ tick(s,UINT32_C(0x3803d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3803d6): { /* mov si, ax */ tick(s,UINT32_C(0x3803d6),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3803d8): { /* add si, 0xa7c6 */ tick(s,UINT32_C(0x3803d8),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa7c6),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3803dc): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3803dc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3803e1): { /* je 0x380410 */ tick(s,UINT32_C(0x3803e1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380410))&65535u));return;} }
case UINT32_C(0x3803e3): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3803e3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3803e6): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x3803e6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3803e9): { /* push word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3803e9),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3803ed): { /* push word ptr es:[bx + 0x26] */ tick(s,UINT32_C(0x3803ed),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3803f1): { /* push word ptr es:[bx + 0x24] */ tick(s,UINT32_C(0x3803f1),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x24) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3803f5): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x3803f5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3803f8): { /* push ax */ tick(s,UINT32_C(0x3803f8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3803f9): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x3803f9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3803fd): { /* push cs */ tick(s,UINT32_C(0x3803fd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3803fe): { /* call 0x38006c */ tick(s,UINT32_C(0x3803fe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x38006c))&65535u));push(s,UINT32_C(0x401),16);s->ip=target;return; }
case UINT32_C(0x380401): { /* push ax */ tick(s,UINT32_C(0x380401),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380402): { /* push 0x2bc0 */ tick(s,UINT32_C(0x380402),3); push(s,UINT32_C(0x2bc0),16); }
case UINT32_C(0x380405): { /* push si */ tick(s,UINT32_C(0x380405),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380406): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380406),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x40b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38040b): { /* add sp, 0x10 */ tick(s,UINT32_C(0x38040b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38040e): { /* jmp 0x380449 */ if(rd(s,UINT32_C(0x38040e),16)==0x9090){record_tick(s,UINT32_C(0x38040e));record_tick(s,UINT32_C(0x38040f));s->ip=UINT32_C(0x380410);return;}tick(s,UINT32_C(0x38040e),2); s->ip=(sb(s,CS)+((UINT32_C(0x380449))&65535u));return; }
case UINT32_C(0x380410): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x380410),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380413): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x380413),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x380416): { /* push word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x380416),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x38041a): { /* push word ptr es:[bx + 0x26] */ tick(s,UINT32_C(0x38041a),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x38041e): { /* push word ptr es:[bx + 0x24] */ tick(s,UINT32_C(0x38041e),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x24) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380422): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x380422),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380425): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x380425),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380428): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x380428),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x38042c): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x38042c),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380430): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x380430),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380433): { /* push ax */ tick(s,UINT32_C(0x380433),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380434): { /* mov ax, word ptr es:[bx + 0x3c] */ tick(s,UINT32_C(0x380434),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380438): { /* push cs */ tick(s,UINT32_C(0x380438),1); push(s,s->seg[1],16); }
case UINT32_C(0x380439): { /* call 0x38006c */ tick(s,UINT32_C(0x380439),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x38006c))&65535u));push(s,UINT32_C(0x43c),16);s->ip=target;return; }
case UINT32_C(0x38043c): { /* push ax */ tick(s,UINT32_C(0x38043c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38043d): { /* push 0x2bfc */ tick(s,UINT32_C(0x38043d),3); push(s,UINT32_C(0x2bfc),16); }
case UINT32_C(0x380440): { /* push si */ tick(s,UINT32_C(0x380440),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380441): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380441),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x446),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380446): { /* add sp, 0x18 */ tick(s,UINT32_C(0x380446),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380449): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380449),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38044d): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x38044d),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x452),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380452): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380452),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x457),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380457): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x380457),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38045a): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x38045a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38045d): { /* les bx, ptr [bp - 0x12] */ tick(s,UINT32_C(0x38045d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x380460): { /* cmp word ptr es:[bx + 0x1a], dx */ tick(s,UINT32_C(0x380460),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x380464): { /* ja 0x380478 */ tick(s,UINT32_C(0x380464),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x380478))&65535u));return;} }
case UINT32_C(0x380466): { /* jb 0x38046e */ tick(s,UINT32_C(0x380466),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x38046e))&65535u));return;} }
case UINT32_C(0x380468): { /* cmp word ptr es:[bx + 0x18], ax */ tick(s,UINT32_C(0x380468),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x38046c): { /* jae 0x380478 */ tick(s,UINT32_C(0x38046c),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x380478))&65535u));return;} }
case UINT32_C(0x38046e): { /* mov ax, 0x11 */ tick(s,UINT32_C(0x38046e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x11)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380471): { /* sub bx, bx */ tick(s,UINT32_C(0x380471),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380473): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x380473),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x478),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380478): { /* pop si */ tick(s,UINT32_C(0x380478),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380479): { /* leave  */ tick(s,UINT32_C(0x380479),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38047a): { /* retf 0xa */ tick(s,UINT32_C(0x38047a),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,10);return; }
case UINT32_C(0x38047d): { /* nop  */ tick(s,UINT32_C(0x38047d),1);  }
case UINT32_C(0x38047e): { /* enter 0x8a, 0 */ tick(s,UINT32_C(0x38047e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-138); }
case UINT32_C(0x380482): { /* push dx */ tick(s,UINT32_C(0x380482),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380483): { /* push ax */ tick(s,UINT32_C(0x380483),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380484): { /* push bx */ tick(s,UINT32_C(0x380484),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380485): { /* cmp byte ptr [0x25c2], 0 */ tick(s,UINT32_C(0x380485),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38048a): { /* jne 0x380490 */ tick(s,UINT32_C(0x38048a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380490))&65535u));return;} }
case UINT32_C(0x38048c): { /* leave  */ tick(s,UINT32_C(0x38048c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38048d): { /* retf 6 */ tick(s,UINT32_C(0x38048d),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x380490): { /* cmp byte ptr [0x2d63], 0 */ tick(s,UINT32_C(0x380490),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2d63))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x380495): { /* jne 0x38049a */ tick(s,UINT32_C(0x380495),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38049a))&65535u));return;} }
case UINT32_C(0x380497): { /* jmp 0x38052b */ tick(s,UINT32_C(0x380497),3); s->ip=(sb(s,CS)+((UINT32_C(0x38052b))&65535u));return; }
case UINT32_C(0x38049a): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x38049a),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x49f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38049f): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x38049f),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x4a4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3804a4): { /* push 0x2c3a */ tick(s,UINT32_C(0x3804a4),3); push(s,UINT32_C(0x2c3a),16); }
case UINT32_C(0x3804a7): { /* push 0x2c49 */ tick(s,UINT32_C(0x3804a7),3); push(s,UINT32_C(0x2c49),16); }
case UINT32_C(0x3804aa): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3804aa),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3804ad): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3804ad),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x4b2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3804b2): { /* add sp, 6 */ tick(s,UINT32_C(0x3804b2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3804b5): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x3804b5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3804b9): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x3804b9),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x4be),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3804be): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3804be),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x4c3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3804c3): { /* push 0x2c4c */ tick(s,UINT32_C(0x3804c3),3); push(s,UINT32_C(0x2c4c),16); }
case UINT32_C(0x3804c6): { /* push 0x2c5b */ tick(s,UINT32_C(0x3804c6),3); push(s,UINT32_C(0x2c5b),16); }
case UINT32_C(0x3804c9): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3804c9),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3804cc): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3804cc),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x4d1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3804d1): { /* add sp, 6 */ tick(s,UINT32_C(0x3804d1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3804d4): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x3804d4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3804d8): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x3804d8),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x4dd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3804dd): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3804dd),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x4e2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3804e2): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3804e2),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x4e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3804e7): { /* cmp byte ptr [0x258c], 0 */ tick(s,UINT32_C(0x3804e7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x258c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3804ec): { /* je 0x380502 */ tick(s,UINT32_C(0x3804ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380502))&65535u));return;} }
case UINT32_C(0x3804ee): { /* push 0x2c5e */ tick(s,UINT32_C(0x3804ee),3); push(s,UINT32_C(0x2c5e),16); }
case UINT32_C(0x3804f1): { /* push 0x2ca6 */ tick(s,UINT32_C(0x3804f1),3); push(s,UINT32_C(0x2ca6),16); }
case UINT32_C(0x3804f4): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3804f4),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3804f7): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3804f7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x4fc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3804fc): { /* add sp, 6 */ tick(s,UINT32_C(0x3804fc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3804ff): { /* jmp 0x380513 */ if(rd(s,UINT32_C(0x3804ff),16)==0x9090){record_tick(s,UINT32_C(0x3804ff));record_tick(s,UINT32_C(0x380500));s->ip=UINT32_C(0x380501);return;}tick(s,UINT32_C(0x3804ff),2); s->ip=(sb(s,CS)+((UINT32_C(0x380513))&65535u));return; }
case UINT32_C(0x380501): { /* nop  */ tick(s,UINT32_C(0x380501),1);  }
case UINT32_C(0x380502): { /* push 0x2ca9 */ tick(s,UINT32_C(0x380502),3); push(s,UINT32_C(0x2ca9),16); }
case UINT32_C(0x380505): { /* push 0x2ce4 */ tick(s,UINT32_C(0x380505),3); push(s,UINT32_C(0x2ce4),16); }
case UINT32_C(0x380508): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380508),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x38050b): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x38050b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x510),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380510): { /* add sp, 6 */ tick(s,UINT32_C(0x380510),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380513): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380513),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380517): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380517),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x51c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38051c): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x38051c),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x521),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380521): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380521),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x526),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380526): { /* mov byte ptr [0x2d63], 0 */ tick(s,UINT32_C(0x380526),5); wr(s,(sb(s,3)+((UINT32_C(0x2d63))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x38052b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x38052b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x38052e): { /* mov ax, word ptr es:[bx + 0x22] */ tick(s,UINT32_C(0x38052e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x22) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380532): { /* or ax, word ptr es:[bx + 0x20] */ tick(s,UINT32_C(0x380532),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380536): { /* jne 0x380548 */ tick(s,UINT32_C(0x380536),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380548))&65535u));return;} }
case UINT32_C(0x380538): { /* mov ax, word ptr es:[bx + 0x1c] */ tick(s,UINT32_C(0x380538),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38053c): { /* mov dx, word ptr es:[bx + 0x1e] */ tick(s,UINT32_C(0x38053c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380540): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x380540),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380543): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x380543),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380546): { /* jmp 0x380564 */ if(rd(s,UINT32_C(0x380546),16)==0x9090){record_tick(s,UINT32_C(0x380546));record_tick(s,UINT32_C(0x380547));s->ip=UINT32_C(0x380548);return;}tick(s,UINT32_C(0x380546),2); s->ip=(sb(s,CS)+((UINT32_C(0x380564))&65535u));return; }
case UINT32_C(0x380548): { /* mov ax, word ptr es:[bx + 0x1c] */ tick(s,UINT32_C(0x380548),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38054c): { /* mov dx, word ptr es:[bx + 0x1e] */ tick(s,UINT32_C(0x38054c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380550): { /* add ax, word ptr es:[bx + 0x20] */ tick(s,UINT32_C(0x380550),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380554): { /* adc dx, word ptr es:[bx + 0x22] */ tick(s,UINT32_C(0x380554),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x22) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380558): { /* sub ax, 1 */ tick(s,UINT32_C(0x380558),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38055b): { /* sbb dx, 0 */ tick(s,UINT32_C(0x38055b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38055e): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x38055e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380561): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x380561),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380564): { /* cmp byte ptr [0x258c], 0 */ tick(s,UINT32_C(0x380564),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x258c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x380569): { /* jne 0x38056e */ tick(s,UINT32_C(0x380569),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38056e))&65535u));return;} }
case UINT32_C(0x38056b): { /* jmp 0x380602 */ tick(s,UINT32_C(0x38056b),3); s->ip=(sb(s,CS)+((UINT32_C(0x380602))&65535u));return; }
case UINT32_C(0x38056e): { /* test byte ptr es:[bx + 0x38], 0x20 */ tick(s,UINT32_C(0x38056e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x38) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x380573): { /* je 0x38059a */ tick(s,UINT32_C(0x380573),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38059a))&65535u));return;} }
case UINT32_C(0x380575): { /* mov ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x380575),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380579): { /* mov dx, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x380579),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38057d): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x38057d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380580): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x380580),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380583): { /* add ax, 4 */ tick(s,UINT32_C(0x380583),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380586): { /* push dx */ tick(s,UINT32_C(0x380586),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380587): { /* push ax */ tick(s,UINT32_C(0x380587),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380588): { /* lea bx, [bp - 0x8a] */ tick(s,UINT32_C(0x380588),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38058c): { /* mov ax, 0x80 */ tick(s,UINT32_C(0x38058c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38058f): { /* lcall 0x160, 0xf2a */ tick(s,UINT32_C(0x38058f),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf2a);push(s,s->seg[CS],16);push(s,UINT32_C(0x594),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380594): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x380594),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x380598): { /* jmp 0x3805aa */ if(rd(s,UINT32_C(0x380598),16)==0x9090){record_tick(s,UINT32_C(0x380598));record_tick(s,UINT32_C(0x380599));s->ip=UINT32_C(0x38059a);return;}tick(s,UINT32_C(0x380598),2); s->ip=(sb(s,CS)+((UINT32_C(0x3805aa))&65535u));return; }
case UINT32_C(0x38059a): { /* push 0x2ce7 */ tick(s,UINT32_C(0x38059a),3); push(s,UINT32_C(0x2ce7),16); }
case UINT32_C(0x38059d): { /* lea ax, [bp - 0x8a] */ tick(s,UINT32_C(0x38059d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3805a1): { /* push ax */ tick(s,UINT32_C(0x3805a1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3805a2): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x3805a2),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x5a7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3805a7): { /* add sp, 4 */ tick(s,UINT32_C(0x3805a7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3805aa): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3805aa),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3805ad): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3805ad),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3805b0): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3805b0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3805b3): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3805b3),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3805b6): { /* push word ptr es:[bx + 0x1e] */ tick(s,UINT32_C(0x3805b6),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3805ba): { /* push word ptr es:[bx + 0x1c] */ tick(s,UINT32_C(0x3805ba),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3805be): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3805be),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3805c1): { /* lea ax, [bp - 0x8a] */ tick(s,UINT32_C(0x3805c1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3805c5): { /* push ax */ tick(s,UINT32_C(0x3805c5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3805c6): { /* push word ptr [bp - 0x90] */ tick(s,UINT32_C(0x3805c6),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3805ca): { /* push 0x2cee */ tick(s,UINT32_C(0x3805ca),3); push(s,UINT32_C(0x2cee),16); }
case UINT32_C(0x3805cd): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3805cd),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3805d0): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3805d0),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x5d5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3805d5): { /* add sp, 0x14 */ tick(s,UINT32_C(0x3805d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3805d8): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x3805d8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3805dc): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x3805dc),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x5e1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3805e1): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3805e1),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3805e5): { /* push word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x3805e5),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3805e9): { /* push 0x2d20 */ tick(s,UINT32_C(0x3805e9),3); push(s,UINT32_C(0x2d20),16); }
case UINT32_C(0x3805ec): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3805ec),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3805ef): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3805ef),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x5f4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3805f4): { /* add sp, 8 */ tick(s,UINT32_C(0x3805f4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3805f7): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x3805f7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3805fb): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x3805fb),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x600),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380600): { /* jmp 0x38064c */ if(rd(s,UINT32_C(0x380600),16)==0x9090){record_tick(s,UINT32_C(0x380600));record_tick(s,UINT32_C(0x380601));s->ip=UINT32_C(0x380602);return;}tick(s,UINT32_C(0x380600),2); s->ip=(sb(s,CS)+((UINT32_C(0x38064c))&65535u));return; }
case UINT32_C(0x380602): { /* push dx */ tick(s,UINT32_C(0x380602),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380603): { /* push ax */ tick(s,UINT32_C(0x380603),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380604): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x380604),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380607): { /* push word ptr es:[bx + 0x1e] */ tick(s,UINT32_C(0x380607),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x38060b): { /* push word ptr es:[bx + 0x1c] */ tick(s,UINT32_C(0x38060b),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x38060f): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x38060f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380612): { /* push word ptr [bp - 0x90] */ tick(s,UINT32_C(0x380612),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380616): { /* push 0x2d2d */ tick(s,UINT32_C(0x380616),3); push(s,UINT32_C(0x2d2d),16); }
case UINT32_C(0x380619): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380619),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x38061c): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x38061c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x621),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380621): { /* add sp, 0x12 */ tick(s,UINT32_C(0x380621),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380624): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380624),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380628): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380628),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x62d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38062d): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x38062d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380631): { /* push word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x380631),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380635): { /* push 0x2d56 */ tick(s,UINT32_C(0x380635),3); push(s,UINT32_C(0x2d56),16); }
case UINT32_C(0x380638): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380638),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x38063b): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x38063b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x640),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380640): { /* add sp, 8 */ tick(s,UINT32_C(0x380640),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380643): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380643),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380647): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380647),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x64c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38064c): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x38064c),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x651),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380651): { /* leave  */ tick(s,UINT32_C(0x380651),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380652): { /* retf 6 */ tick(s,UINT32_C(0x380652),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x380655): { /* leave  */ tick(s,UINT32_C(0x380655),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380656): { /* retf 6 */ tick(s,UINT32_C(0x380656),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x380659): { /* nop  */ tick(s,UINT32_C(0x380659),1);  }
case UINT32_C(0x38065a): { /* enter 4, 0 */ tick(s,UINT32_C(0x38065a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x38065e): { /* push ax */ tick(s,UINT32_C(0x38065e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38065f): { /* push bx */ tick(s,UINT32_C(0x38065f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380660): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x380660),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x380665): { /* je 0x38066a */ tick(s,UINT32_C(0x380665),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38066a))&65535u));return;} }
case UINT32_C(0x380667): { /* leave  */ tick(s,UINT32_C(0x380667),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380668): { /* retf  */ tick(s,UINT32_C(0x380668),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x380669): { /* nop  */ tick(s,UINT32_C(0x380669),1);  }
case UINT32_C(0x38066a): { /* cmp byte ptr [0x2e08], 0 */ tick(s,UINT32_C(0x38066a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2e08))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x38066f): { /* je 0x3806a4 */ tick(s,UINT32_C(0x38066f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3806a4))&65535u));return;} }
case UINT32_C(0x380671): { /* mov ax, 0x15 */ tick(s,UINT32_C(0x380671),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380674): { /* lea bx, [0x2d64] */ tick(s,UINT32_C(0x380674),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x2d64))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380678): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x380678),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x67d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38067d): { /* mov ax, 0x14 */ tick(s,UINT32_C(0x38067d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x14)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380680): { /* sub bx, bx */ tick(s,UINT32_C(0x380680),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380682): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x380682),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x687),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380687): { /* mov ax, 0x15 */ tick(s,UINT32_C(0x380687),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38068a): { /* lea bx, [0x2d67] */ tick(s,UINT32_C(0x38068a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x2d67))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38068e): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x38068e),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x693),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380693): { /* mov ax, 0x15 */ tick(s,UINT32_C(0x380693),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380696): { /* lea bx, [0x2d6a] */ tick(s,UINT32_C(0x380696),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x2d6a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38069a): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x38069a),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x69f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38069f): { /* mov byte ptr [0x2e08], 0 */ tick(s,UINT32_C(0x38069f),5); wr(s,(sb(s,3)+((UINT32_C(0x2e08))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3806a4): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3806a4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3806a7): { /* push cs */ tick(s,UINT32_C(0x3806a7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3806a8): { /* call 0x380004 */ tick(s,UINT32_C(0x3806a8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x380004))&65535u));push(s,UINT32_C(0x6ab),16);s->ip=target;return; }
case UINT32_C(0x3806ab): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3806ab),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3806ae): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3806ae),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3806b1): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3806b1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3806b6): { /* add sp, 2 */ tick(s,UINT32_C(0x3806b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3806b9): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3806b9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3806bc): { /* cmp ax, 0x29 */ tick(s,UINT32_C(0x3806bc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x29),v=alu(s,2,a,b,16); }
case UINT32_C(0x3806bf): { /* jle 0x380720 */ tick(s,UINT32_C(0x3806bf),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380720))&65535u));return;} }
case UINT32_C(0x3806c1): { /* cmp ax, 0x50 */ tick(s,UINT32_C(0x3806c1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x50),v=alu(s,2,a,b,16); }
case UINT32_C(0x3806c4): { /* jg 0x3806da */ tick(s,UINT32_C(0x3806c4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3806da))&65535u));return;} }
case UINT32_C(0x3806c6): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3806c6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3806c9): { /* push 0x2d9d */ tick(s,UINT32_C(0x3806c9),3); push(s,UINT32_C(0x2d9d),16); }
case UINT32_C(0x3806cc): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3806cc),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3806cf): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3806cf),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x6d4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3806d4): { /* add sp, 6 */ tick(s,UINT32_C(0x3806d4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3806d7): { /* jmp 0x3806f2 */ if(rd(s,UINT32_C(0x3806d7),16)==0x9090){record_tick(s,UINT32_C(0x3806d7));record_tick(s,UINT32_C(0x3806d8));s->ip=UINT32_C(0x3806d9);return;}tick(s,UINT32_C(0x3806d7),2); s->ip=(sb(s,CS)+((UINT32_C(0x3806f2))&65535u));return; }
case UINT32_C(0x3806d9): { /* nop  */ tick(s,UINT32_C(0x3806d9),1);  }
case UINT32_C(0x3806da): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3806da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3806dd): { /* add ax, 0x50 */ tick(s,UINT32_C(0x3806dd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x50),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3806e0): { /* push ax */ tick(s,UINT32_C(0x3806e0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3806e1): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3806e1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3806e4): { /* push 0x2da6 */ tick(s,UINT32_C(0x3806e4),3); push(s,UINT32_C(0x2da6),16); }
case UINT32_C(0x3806e7): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3806e7),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3806ea): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3806ea),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x6ef),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3806ef): { /* add sp, 8 */ tick(s,UINT32_C(0x3806ef),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3806f2): { /* mov ax, 0x15 */ tick(s,UINT32_C(0x3806f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3806f5): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x3806f5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3806f9): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3806f9),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x6fe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3806fe): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3806fe),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380701): { /* push 0x2db8 */ tick(s,UINT32_C(0x380701),3); push(s,UINT32_C(0x2db8),16); }
case UINT32_C(0x380704): { /* push 0x2dba */ tick(s,UINT32_C(0x380704),3); push(s,UINT32_C(0x2dba),16); }
case UINT32_C(0x380707): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380707),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x38070a): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x38070a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x70f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38070f): { /* add sp, 8 */ tick(s,UINT32_C(0x38070f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380712): { /* mov ax, 0x15 */ tick(s,UINT32_C(0x380712),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380715): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380715),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380719): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x380719),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x71e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38071e): { /* jmp 0x380740 */ if(rd(s,UINT32_C(0x38071e),16)==0x9090){record_tick(s,UINT32_C(0x38071e));record_tick(s,UINT32_C(0x38071f));s->ip=UINT32_C(0x380720);return;}tick(s,UINT32_C(0x38071e),2); s->ip=(sb(s,CS)+((UINT32_C(0x380740))&65535u));return; }
case UINT32_C(0x380720): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x380720),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380723): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x380723),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380726): { /* push 0x2dc7 */ tick(s,UINT32_C(0x380726),3); push(s,UINT32_C(0x2dc7),16); }
case UINT32_C(0x380729): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380729),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x38072c): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x38072c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x731),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380731): { /* add sp, 8 */ tick(s,UINT32_C(0x380731),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380734): { /* mov ax, 0x15 */ tick(s,UINT32_C(0x380734),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380737): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380737),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38073b): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x38073b),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x740),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380740): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x380740),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380743): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x380743),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x748),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380748): { /* add sp, 2 */ tick(s,UINT32_C(0x380748),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38074b): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x38074b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38074e): { /* cmp ax, 0x26 */ tick(s,UINT32_C(0x38074e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x26),v=alu(s,2,a,b,16); }
case UINT32_C(0x380751): { /* jle 0x380798 */ tick(s,UINT32_C(0x380751),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380798))&65535u));return;} }
case UINT32_C(0x380753): { /* cmp ax, 0x50 */ tick(s,UINT32_C(0x380753),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x50),v=alu(s,2,a,b,16); }
case UINT32_C(0x380756): { /* jg 0x380770 */ tick(s,UINT32_C(0x380756),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380770))&65535u));return;} }
case UINT32_C(0x380758): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x380758),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38075b): { /* add ax, 0x26 */ tick(s,UINT32_C(0x38075b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x26),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38075e): { /* push ax */ tick(s,UINT32_C(0x38075e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38075f): { /* push 0x2dd9 */ tick(s,UINT32_C(0x38075f),3); push(s,UINT32_C(0x2dd9),16); }
case UINT32_C(0x380762): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380762),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380765): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380765),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x76a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38076a): { /* add sp, 6 */ tick(s,UINT32_C(0x38076a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38076d): { /* jmp 0x38078c */ if(rd(s,UINT32_C(0x38076d),16)==0x9090){record_tick(s,UINT32_C(0x38076d));record_tick(s,UINT32_C(0x38076e));s->ip=UINT32_C(0x38076f);return;}tick(s,UINT32_C(0x38076d),2); s->ip=(sb(s,CS)+((UINT32_C(0x38078c))&65535u));return; }
case UINT32_C(0x38076f): { /* nop  */ tick(s,UINT32_C(0x38076f),1);  }
case UINT32_C(0x380770): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x380770),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380773): { /* add ax, 0x76 */ tick(s,UINT32_C(0x380773),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380776): { /* push ax */ tick(s,UINT32_C(0x380776),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380777): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x380777),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38077a): { /* add ax, 0x26 */ tick(s,UINT32_C(0x38077a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x26),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38077d): { /* push ax */ tick(s,UINT32_C(0x38077d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38077e): { /* push 0x2de2 */ tick(s,UINT32_C(0x38077e),3); push(s,UINT32_C(0x2de2),16); }
case UINT32_C(0x380781): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380781),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380784): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380784),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x789),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380789): { /* add sp, 8 */ tick(s,UINT32_C(0x380789),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38078c): { /* mov ax, 0x15 */ tick(s,UINT32_C(0x38078c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38078f): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x38078f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380793): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x380793),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x798),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380798): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x380798),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38079b): { /* cmp word ptr [bp - 2], ax */ tick(s,UINT32_C(0x38079b),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x38079e): { /* je 0x3807ea */ tick(s,UINT32_C(0x38079e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3807ea))&65535u));return;} }
case UINT32_C(0x3807a0): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3807a0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3807a3): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3807a3),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x7a8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3807a8): { /* add sp, 2 */ tick(s,UINT32_C(0x3807a8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3807ab): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3807ab),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3807ae): { /* cmp ax, 0x50 */ tick(s,UINT32_C(0x3807ae),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x50),v=alu(s,2,a,b,16); }
case UINT32_C(0x3807b1): { /* jg 0x3807c6 */ tick(s,UINT32_C(0x3807b1),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3807c6))&65535u));return;} }
case UINT32_C(0x3807b3): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3807b3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3807b6): { /* push 0x2dee */ tick(s,UINT32_C(0x3807b6),3); push(s,UINT32_C(0x2dee),16); }
case UINT32_C(0x3807b9): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3807b9),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3807bc): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3807bc),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x7c1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3807c1): { /* add sp, 6 */ tick(s,UINT32_C(0x3807c1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3807c4): { /* jmp 0x3807de */ if(rd(s,UINT32_C(0x3807c4),16)==0x9090){record_tick(s,UINT32_C(0x3807c4));record_tick(s,UINT32_C(0x3807c5));s->ip=UINT32_C(0x3807c6);return;}tick(s,UINT32_C(0x3807c4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3807de))&65535u));return; }
case UINT32_C(0x3807c6): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x3807c6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3807c9): { /* add ax, 0x50 */ tick(s,UINT32_C(0x3807c9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x50),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3807cc): { /* push ax */ tick(s,UINT32_C(0x3807cc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3807cd): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3807cd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3807d0): { /* push 0x2df7 */ tick(s,UINT32_C(0x3807d0),3); push(s,UINT32_C(0x2df7),16); }
case UINT32_C(0x3807d3): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3807d3),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3807d6): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3807d6),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x7db),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3807db): { /* add sp, 8 */ tick(s,UINT32_C(0x3807db),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3807de): { /* mov ax, 0x15 */ tick(s,UINT32_C(0x3807de),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3807e1): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x3807e1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3807e5): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3807e5),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x7ea),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3807ea): { /* leave  */ tick(s,UINT32_C(0x3807ea),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3807eb): { /* retf  */ tick(s,UINT32_C(0x3807eb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3807ec): { /* leave  */ tick(s,UINT32_C(0x3807ec),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3807ed): { /* retf  */ tick(s,UINT32_C(0x3807ed),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3807ee): { /* enter 0x216, 0 */ tick(s,UINT32_C(0x3807ee),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-534); }
case UINT32_C(0x3807f2): { /* cmp byte ptr [0x30fd], 0 */ tick(s,UINT32_C(0x3807f2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x30fd))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3807f7);return;
case UINT32_C(0x3807f6): { /* add byte ptr [si + 0x76], dh */ tick(s,UINT32_C(0x3807f6),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x76) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x76) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3807f9);return;
case UINT32_C(0x3807f7): { /* je 0x38086f */ tick(s,UINT32_C(0x3807f7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38086f))&65535u));return;} }
case UINT32_C(0x3807f9): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3807f9),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x7fe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3807fe): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3807fe),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x803),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380803): { /* push 0x2e09 */ tick(s,UINT32_C(0x380803),3); push(s,UINT32_C(0x2e09),16); }
case UINT32_C(0x380806): { /* push 0x2e1c */ tick(s,UINT32_C(0x380806),3); push(s,UINT32_C(0x2e1c),16); }
case UINT32_C(0x380809): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380809),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x38080c): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x38080c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x811),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380811): { /* add sp, 6 */ tick(s,UINT32_C(0x380811),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380814): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380814),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380818): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380818),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x81d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38081d): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x38081d),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x822),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380822): { /* push 0x2e1f */ tick(s,UINT32_C(0x380822),3); push(s,UINT32_C(0x2e1f),16); }
case UINT32_C(0x380825): { /* push 0x2e32 */ tick(s,UINT32_C(0x380825),3); push(s,UINT32_C(0x2e32),16); }
case UINT32_C(0x380828): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380828),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x38082b): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x38082b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x830),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380830): { /* add sp, 6 */ tick(s,UINT32_C(0x380830),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380833): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380833),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380837): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380837),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x83c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38083c): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x38083c),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x841),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380841): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380841),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x846),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380846): { /* push 0x2e35 */ tick(s,UINT32_C(0x380846),3); push(s,UINT32_C(0x2e35),16); }
case UINT32_C(0x380849): { /* push 0x2e8d */ tick(s,UINT32_C(0x380849),3); push(s,UINT32_C(0x2e8d),16); }
case UINT32_C(0x38084c): { /* push 0xa7c6 */ tick(s,UINT32_C(0x38084c),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x38084f): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x38084f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x854),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380854): { /* add sp, 6 */ tick(s,UINT32_C(0x380854),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380857): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380857),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38085b): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x38085b),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x860),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380860): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380860),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x865),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380865): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380865),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x86a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38086a): { /* mov byte ptr [0x30fd], 0 */ tick(s,UINT32_C(0x38086a),5); wr(s,(sb(s,3)+((UINT32_C(0x30fd))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x38086f): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x38086f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380872): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x380872),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380875): { /* add ax, 0x26 */ tick(s,UINT32_C(0x380875),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x26),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380878): { /* push dx */ tick(s,UINT32_C(0x380878),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380879): { /* push ax */ tick(s,UINT32_C(0x380879),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38087a): { /* lea bx, [bp - 0x210] */ tick(s,UINT32_C(0x38087a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffdf0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38087e): { /* mov ax, 0x80 */ tick(s,UINT32_C(0x38087e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380881): { /* lcall 0x160, 0xf2a */ tick(s,UINT32_C(0x380881),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf2a);push(s,s->seg[CS],16);push(s,UINT32_C(0x886),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380886): { /* mov byte ptr [bp - 0x190], 0 */ tick(s,UINT32_C(0x380886),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffe70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x38088b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x38088b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x38088e): { /* mov ax, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x38088e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380892): { /* or ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x380892),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380896): { /* je 0x3808c6 */ tick(s,UINT32_C(0x380896),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3808c6))&65535u));return;} }
case UINT32_C(0x380898): { /* mov ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x380898),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38089c): { /* mov dx, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x38089c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3808a0): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3808a0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3808a3): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3808a3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3808a6): { /* add ax, 4 */ tick(s,UINT32_C(0x3808a6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3808a9): { /* push dx */ tick(s,UINT32_C(0x3808a9),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3808aa): { /* push ax */ tick(s,UINT32_C(0x3808aa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3808ab): { /* lea bx, [bp - 0x106] */ tick(s,UINT32_C(0x3808ab),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3808af): { /* mov ax, 0x100 */ tick(s,UINT32_C(0x3808af),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x100)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3808b2): { /* lcall 0x160, 0xf2a */ tick(s,UINT32_C(0x3808b2),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf2a);push(s,s->seg[CS],16);push(s,UINT32_C(0x8b7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3808b7): { /* mov byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x3808b7),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3808bb): { /* lea ax, [bp - 0x106] */ tick(s,UINT32_C(0x3808bb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3808bf): { /* mov word ptr [bp - 0x212], ax */ tick(s,UINT32_C(0x3808bf),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3808c3): { /* jmp 0x3808cc */ if(rd(s,UINT32_C(0x3808c3),16)==0x9090){record_tick(s,UINT32_C(0x3808c3));record_tick(s,UINT32_C(0x3808c4));s->ip=UINT32_C(0x3808c5);return;}tick(s,UINT32_C(0x3808c3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3808cc))&65535u));return; }
case UINT32_C(0x3808c5): { /* nop  */ tick(s,UINT32_C(0x3808c5),1);  }
case UINT32_C(0x3808c6): { /* mov word ptr [bp - 0x212], 0x2e90 */ tick(s,UINT32_C(0x3808c6),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2e90),16); }
case UINT32_C(0x3808cc): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3808cc),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3808cf): { /* mov ax, word ptr es:[bx + 0x12] */ tick(s,UINT32_C(0x3808cf),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3808d3): { /* or ax, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3808d3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3808d7): { /* je 0x38090a */ tick(s,UINT32_C(0x3808d7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x38090a))&65535u));return;} }
case UINT32_C(0x3808d9): { /* mov ax, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x3808d9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3808dd): { /* mov dx, word ptr es:[bx + 0x12] */ tick(s,UINT32_C(0x3808dd),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3808e1): { /* mov word ptr [bp - 0x10c], ax */ tick(s,UINT32_C(0x3808e1),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3808e5): { /* mov word ptr [bp - 0x10a], dx */ tick(s,UINT32_C(0x3808e5),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3808e9): { /* add ax, 4 */ tick(s,UINT32_C(0x3808e9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3808ec): { /* push dx */ tick(s,UINT32_C(0x3808ec),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3808ed): { /* push ax */ tick(s,UINT32_C(0x3808ed),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3808ee): { /* lea bx, [bp - 0x18e] */ tick(s,UINT32_C(0x3808ee),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3808f2): { /* mov ax, 0x80 */ tick(s,UINT32_C(0x3808f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3808f5): { /* lcall 0x160, 0xf2a */ tick(s,UINT32_C(0x3808f5),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf2a);push(s,s->seg[CS],16);push(s,UINT32_C(0x8fa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3808fa): { /* mov byte ptr [bp - 0x10e], 0 */ tick(s,UINT32_C(0x3808fa),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3808ff): { /* lea ax, [bp - 0x18e] */ tick(s,UINT32_C(0x3808ff),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffe72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380903): { /* mov word ptr [bp - 0x108], ax */ tick(s,UINT32_C(0x380903),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380907): { /* jmp 0x380910 */ if(rd(s,UINT32_C(0x380907),16)==0x9090){record_tick(s,UINT32_C(0x380907));record_tick(s,UINT32_C(0x380908));s->ip=UINT32_C(0x380909);return;}tick(s,UINT32_C(0x380907),2); s->ip=(sb(s,CS)+((UINT32_C(0x380910))&65535u));return; }
case UINT32_C(0x380909): { /* nop  */ tick(s,UINT32_C(0x380909),1);  }
case UINT32_C(0x38090a): { /* mov word ptr [bp - 0x108], 0x2e92 */ tick(s,UINT32_C(0x38090a),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2e92),16); }
case UINT32_C(0x380910): { /* lea ax, [bp - 0x210] */ tick(s,UINT32_C(0x380910),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffdf0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380914): { /* push ax */ tick(s,UINT32_C(0x380914),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380915): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x380915),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x91a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38091a): { /* add sp, 2 */ tick(s,UINT32_C(0x38091a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38091d): { /* mov word ptr [bp - 0x216], ax */ tick(s,UINT32_C(0x38091d),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffdea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380921): { /* cmp ax, 0x29 */ tick(s,UINT32_C(0x380921),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x29),v=alu(s,2,a,b,16); }
case UINT32_C(0x380924): { /* jle 0x380947 */ tick(s,UINT32_C(0x380924),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380947))&65535u));return;} }
case UINT32_C(0x380926): { /* lea ax, [bp - 0x210] */ tick(s,UINT32_C(0x380926),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffdf0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38092a): { /* push ax */ tick(s,UINT32_C(0x38092a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x38092b): { /* push 0x2e94 */ tick(s,UINT32_C(0x38092b),3); push(s,UINT32_C(0x2e94),16); }
case UINT32_C(0x38092e): { /* push 0xa7c6 */ tick(s,UINT32_C(0x38092e),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380931): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380931),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x936),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380936): { /* add sp, 6 */ tick(s,UINT32_C(0x380936),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380939): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380939),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38093d): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x38093d),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x942),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380942): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380942),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x947),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380947): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x380947),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x38094a): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x38094a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38094e): { /* jmp 0x380be2 */ tick(s,UINT32_C(0x38094e),3); s->ip=(sb(s,CS)+((UINT32_C(0x380be2))&65535u));return; }
case UINT32_C(0x380951): { /* nop  */ tick(s,UINT32_C(0x380951),1);  }
case UINT32_C(0x380952): { /* cmp word ptr [bp - 0x216], 0x29 */ tick(s,UINT32_C(0x380952),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x29),v=alu(s,2,a,b,16); }
case UINT32_C(0x380957): { /* jle 0x380980 */ tick(s,UINT32_C(0x380957),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380980))&65535u));return;} }
case UINT32_C(0x380959): { /* push word ptr [bp - 0x108] */ tick(s,UINT32_C(0x380959),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x38095d): { /* push word ptr [bp - 0x212] */ tick(s,UINT32_C(0x38095d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380961): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x380961),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x380964): { /* push word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x380964),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380968): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x380968),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x38096c): { /* push 0x2e97 */ tick(s,UINT32_C(0x38096c),3); push(s,UINT32_C(0x2e97),16); }
case UINT32_C(0x38096f): { /* push 0x2e99 */ tick(s,UINT32_C(0x38096f),3); push(s,UINT32_C(0x2e99),16); }
case UINT32_C(0x380972): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380972),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380975): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380975),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x97a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x38097a): { /* add sp, 0xe */ tick(s,UINT32_C(0x38097a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x38097d): { /* jmp 0x3809a6 */ if(rd(s,UINT32_C(0x38097d),16)==0x9090){record_tick(s,UINT32_C(0x38097d));record_tick(s,UINT32_C(0x38097e));s->ip=UINT32_C(0x38097f);return;}tick(s,UINT32_C(0x38097d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3809a6))&65535u));return; }
case UINT32_C(0x38097f): { /* nop  */ tick(s,UINT32_C(0x38097f),1);  }
case UINT32_C(0x380980): { /* push word ptr [bp - 0x108] */ tick(s,UINT32_C(0x380980),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380984): { /* push word ptr [bp - 0x212] */ tick(s,UINT32_C(0x380984),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380988): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x380988),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x38098b): { /* push word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x38098b),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x38098f): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x38098f),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380993): { /* lea ax, [bp - 0x210] */ tick(s,UINT32_C(0x380993),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffdf0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380997): { /* push ax */ tick(s,UINT32_C(0x380997),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380998): { /* push 0x2eca */ tick(s,UINT32_C(0x380998),3); push(s,UINT32_C(0x2eca),16); }
case UINT32_C(0x38099b): { /* push 0xa7c6 */ tick(s,UINT32_C(0x38099b),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x38099e): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x38099e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x9a3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3809a3): { /* add sp, 0xe */ tick(s,UINT32_C(0x3809a3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3809a6): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x3809a6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3809aa): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x3809aa),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x9af),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3809af): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x3809af),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x9b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3809b4): { /* jmp 0x380c0a */ tick(s,UINT32_C(0x3809b4),3); s->ip=(sb(s,CS)+((UINT32_C(0x380c0a))&65535u));return; }
case UINT32_C(0x3809b7): { /* nop  */ tick(s,UINT32_C(0x3809b7),1);  }
case UINT32_C(0x3809b8): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3809b8),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3809bb): { /* mov ax, word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x3809bb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3809bf): { /* mov word ptr [bp - 0x214], ax */ tick(s,UINT32_C(0x3809bf),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffdec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3809c3): { /* cmp word ptr [bp - 0x216], 0x29 */ tick(s,UINT32_C(0x3809c3),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x29),v=alu(s,2,a,b,16); }
case UINT32_C(0x3809c8): { /* jle 0x380a0c */ tick(s,UINT32_C(0x3809c8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380a0c))&65535u));return;} }
case UINT32_C(0x3809ca): { /* cmp ax, 7 */ tick(s,UINT32_C(0x3809ca),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x3809cd): { /* jg 0x3809ec */ tick(s,UINT32_C(0x3809cd),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3809ec))&65535u));return;} }
case UINT32_C(0x3809cf): { /* push word ptr [bp - 0x108] */ tick(s,UINT32_C(0x3809cf),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3809d3): { /* push word ptr [bp - 0x212] */ tick(s,UINT32_C(0x3809d3),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3809d7): { /* push ax */ tick(s,UINT32_C(0x3809d7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3809d8): { /* push 0x2efc */ tick(s,UINT32_C(0x3809d8),3); push(s,UINT32_C(0x2efc),16); }
case UINT32_C(0x3809db): { /* push 0x2efe */ tick(s,UINT32_C(0x3809db),3); push(s,UINT32_C(0x2efe),16); }
case UINT32_C(0x3809de): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3809de),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x3809e1): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3809e1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x9e6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3809e6): { /* add sp, 0xc */ tick(s,UINT32_C(0x3809e6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3809e9): { /* jmp 0x380a09 */ if(rd(s,UINT32_C(0x3809e9),16)==0x9090){record_tick(s,UINT32_C(0x3809e9));record_tick(s,UINT32_C(0x3809ea));s->ip=UINT32_C(0x3809eb);return;}tick(s,UINT32_C(0x3809e9),2); s->ip=(sb(s,CS)+((UINT32_C(0x380a09))&65535u));return; }
case UINT32_C(0x3809eb): { /* nop  */ tick(s,UINT32_C(0x3809eb),1);  }
case UINT32_C(0x3809ec): { /* push word ptr [bp - 0x108] */ tick(s,UINT32_C(0x3809ec),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3809f0): { /* push word ptr [bp - 0x212] */ tick(s,UINT32_C(0x3809f0),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3809f4): { /* sub ax, 8 */ tick(s,UINT32_C(0x3809f4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3809f7): { /* push ax */ tick(s,UINT32_C(0x3809f7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3809f8): { /* push 0x2f2e */ tick(s,UINT32_C(0x3809f8),3); push(s,UINT32_C(0x2f2e),16); }
case UINT32_C(0x3809fb): { /* push 0x2f30 */ tick(s,UINT32_C(0x3809fb),3); push(s,UINT32_C(0x2f30),16); }
case UINT32_C(0x3809fe): { /* push 0xa7c6 */ tick(s,UINT32_C(0x3809fe),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380a01): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380a01),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xa06),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380a06): { /* add sp, 0xc */ tick(s,UINT32_C(0x380a06),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380a09): { /* jmp 0x380a4f */ if(rd(s,UINT32_C(0x380a09),16)==0x9090){record_tick(s,UINT32_C(0x380a09));record_tick(s,UINT32_C(0x380a0a));s->ip=UINT32_C(0x380a0b);return;}tick(s,UINT32_C(0x380a09),2); s->ip=(sb(s,CS)+((UINT32_C(0x380a4f))&65535u));return; }
case UINT32_C(0x380a0b): { /* nop  */ tick(s,UINT32_C(0x380a0b),1);  }
case UINT32_C(0x380a0c): { /* cmp ax, 7 */ tick(s,UINT32_C(0x380a0c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x380a0f): { /* jg 0x380a30 */ tick(s,UINT32_C(0x380a0f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380a30))&65535u));return;} }
case UINT32_C(0x380a11): { /* push word ptr [bp - 0x108] */ tick(s,UINT32_C(0x380a11),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380a15): { /* push word ptr [bp - 0x212] */ tick(s,UINT32_C(0x380a15),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380a19): { /* push ax */ tick(s,UINT32_C(0x380a19),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380a1a): { /* lea ax, [bp - 0x210] */ tick(s,UINT32_C(0x380a1a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffdf0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380a1e): { /* push ax */ tick(s,UINT32_C(0x380a1e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380a1f): { /* push 0x2f60 */ tick(s,UINT32_C(0x380a1f),3); push(s,UINT32_C(0x2f60),16); }
case UINT32_C(0x380a22): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380a22),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380a25): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380a25),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xa2a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380a2a): { /* add sp, 0xc */ tick(s,UINT32_C(0x380a2a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380a2d): { /* jmp 0x380a4f */ if(rd(s,UINT32_C(0x380a2d),16)==0x9090){record_tick(s,UINT32_C(0x380a2d));record_tick(s,UINT32_C(0x380a2e));s->ip=UINT32_C(0x380a2f);return;}tick(s,UINT32_C(0x380a2d),2); s->ip=(sb(s,CS)+((UINT32_C(0x380a4f))&65535u));return; }
case UINT32_C(0x380a2f): { /* nop  */ tick(s,UINT32_C(0x380a2f),1);  }
case UINT32_C(0x380a30): { /* push word ptr [bp - 0x108] */ tick(s,UINT32_C(0x380a30),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380a34): { /* push word ptr [bp - 0x212] */ tick(s,UINT32_C(0x380a34),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380a38): { /* sub ax, 8 */ tick(s,UINT32_C(0x380a38),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380a3b): { /* push ax */ tick(s,UINT32_C(0x380a3b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380a3c): { /* lea ax, [bp - 0x210] */ tick(s,UINT32_C(0x380a3c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffdf0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380a40): { /* push ax */ tick(s,UINT32_C(0x380a40),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380a41): { /* push 0x2f91 */ tick(s,UINT32_C(0x380a41),3); push(s,UINT32_C(0x2f91),16); }
case UINT32_C(0x380a44): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380a44),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380a47): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380a47),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xa4c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380a4c): { /* add sp, 0xc */ tick(s,UINT32_C(0x380a4c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380a4f): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380a4f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380a53): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380a53),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xa58),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380a58): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380a58),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xa5d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380a5d): { /* jmp 0x380c0a */ tick(s,UINT32_C(0x380a5d),3); s->ip=(sb(s,CS)+((UINT32_C(0x380c0a))&65535u));return; }
case UINT32_C(0x380a60): { /* cmp word ptr [bp - 0x216], 0x29 */ tick(s,UINT32_C(0x380a60),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x29),v=alu(s,2,a,b,16); }
case UINT32_C(0x380a65): { /* jle 0x380a8e */ tick(s,UINT32_C(0x380a65),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380a8e))&65535u));return;} }
case UINT32_C(0x380a67): { /* push word ptr [bp - 0x108] */ tick(s,UINT32_C(0x380a67),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380a6b): { /* push word ptr [bp - 0x212] */ tick(s,UINT32_C(0x380a6b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380a6f): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x380a6f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x380a72): { /* push word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x380a72),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380a76): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x380a76),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380a7a): { /* push 0x2fc2 */ tick(s,UINT32_C(0x380a7a),3); push(s,UINT32_C(0x2fc2),16); }
case UINT32_C(0x380a7d): { /* push 0x2fc4 */ tick(s,UINT32_C(0x380a7d),3); push(s,UINT32_C(0x2fc4),16); }
case UINT32_C(0x380a80): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380a80),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380a83): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380a83),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xa88),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380a88): { /* add sp, 0xe */ tick(s,UINT32_C(0x380a88),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380a8b): { /* jmp 0x380ab4 */ if(rd(s,UINT32_C(0x380a8b),16)==0x9090){record_tick(s,UINT32_C(0x380a8b));record_tick(s,UINT32_C(0x380a8c));s->ip=UINT32_C(0x380a8d);return;}tick(s,UINT32_C(0x380a8b),2); s->ip=(sb(s,CS)+((UINT32_C(0x380ab4))&65535u));return; }
case UINT32_C(0x380a8d): { /* nop  */ tick(s,UINT32_C(0x380a8d),1);  }
case UINT32_C(0x380a8e): { /* push word ptr [bp - 0x108] */ tick(s,UINT32_C(0x380a8e),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380a92): { /* push word ptr [bp - 0x212] */ tick(s,UINT32_C(0x380a92),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380a96): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x380a96),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x380a99): { /* push word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x380a99),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380a9d): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x380a9d),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380aa1): { /* lea ax, [bp - 0x210] */ tick(s,UINT32_C(0x380aa1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffdf0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380aa5): { /* push ax */ tick(s,UINT32_C(0x380aa5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380aa6): { /* push 0x2ffb */ tick(s,UINT32_C(0x380aa6),3); push(s,UINT32_C(0x2ffb),16); }
case UINT32_C(0x380aa9): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380aa9),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380aac): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380aac),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xab1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380ab1): { /* add sp, 0xe */ tick(s,UINT32_C(0x380ab1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380ab4): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380ab4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380ab8): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380ab8),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xabd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380abd): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380abd),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xac2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380ac2): { /* jmp 0x380c0a */ tick(s,UINT32_C(0x380ac2),3); s->ip=(sb(s,CS)+((UINT32_C(0x380c0a))&65535u));return; }
case UINT32_C(0x380ac5): { /* nop  */ tick(s,UINT32_C(0x380ac5),1);  }
case UINT32_C(0x380ac6): { /* cmp word ptr [bp - 0x216], 0x29 */ tick(s,UINT32_C(0x380ac6),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x29),v=alu(s,2,a,b,16); }
case UINT32_C(0x380acb): { /* jle 0x380b08 */ tick(s,UINT32_C(0x380acb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380b08))&65535u));return;} }
case UINT32_C(0x380acd): { /* push 0x3033 */ tick(s,UINT32_C(0x380acd),3); push(s,UINT32_C(0x3033),16); }
case UINT32_C(0x380ad0): { /* push word ptr [bp - 0x212] */ tick(s,UINT32_C(0x380ad0),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380ad4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x380ad4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x380ad7): { /* push word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x380ad7),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380adb): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x380adb),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380adf): { /* mov ax, word ptr es:[bx + 0x20] */ tick(s,UINT32_C(0x380adf),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380ae3): { /* mov dx, word ptr es:[bx + 0x22] */ tick(s,UINT32_C(0x380ae3),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x22) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380ae7): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x380ae7),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0xaec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380aec): { /* push dx */ tick(s,UINT32_C(0x380aec),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380aed): { /* push ax */ tick(s,UINT32_C(0x380aed),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380aee): { /* lcall 0x138, 0x550 */ tick(s,UINT32_C(0x380aee),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x550);push(s,s->seg[CS],16);push(s,UINT32_C(0xaf3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380af3): { /* push ax */ tick(s,UINT32_C(0x380af3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380af4): { /* push 0x3035 */ tick(s,UINT32_C(0x380af4),3); push(s,UINT32_C(0x3035),16); }
case UINT32_C(0x380af7): { /* push 0x3037 */ tick(s,UINT32_C(0x380af7),3); push(s,UINT32_C(0x3037),16); }
case UINT32_C(0x380afa): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380afa),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380afd): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380afd),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xb02),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380b02): { /* add sp, 0x10 */ tick(s,UINT32_C(0x380b02),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380b05): { /* jmp 0x380b42 */ if(rd(s,UINT32_C(0x380b05),16)==0x9090){record_tick(s,UINT32_C(0x380b05));record_tick(s,UINT32_C(0x380b06));s->ip=UINT32_C(0x380b07);return;}tick(s,UINT32_C(0x380b05),2); s->ip=(sb(s,CS)+((UINT32_C(0x380b42))&65535u));return; }
case UINT32_C(0x380b07): { /* nop  */ tick(s,UINT32_C(0x380b07),1);  }
case UINT32_C(0x380b08): { /* push 0x3066 */ tick(s,UINT32_C(0x380b08),3); push(s,UINT32_C(0x3066),16); }
case UINT32_C(0x380b0b): { /* push word ptr [bp - 0x212] */ tick(s,UINT32_C(0x380b0b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380b0f): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x380b0f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x380b12): { /* push word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x380b12),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380b16): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x380b16),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380b1a): { /* mov ax, word ptr es:[bx + 0x20] */ tick(s,UINT32_C(0x380b1a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380b1e): { /* mov dx, word ptr es:[bx + 0x22] */ tick(s,UINT32_C(0x380b1e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x22) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380b22): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x380b22),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0xb27),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380b27): { /* push dx */ tick(s,UINT32_C(0x380b27),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380b28): { /* push ax */ tick(s,UINT32_C(0x380b28),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380b29): { /* lcall 0x138, 0x550 */ tick(s,UINT32_C(0x380b29),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x550);push(s,s->seg[CS],16);push(s,UINT32_C(0xb2e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380b2e): { /* push ax */ tick(s,UINT32_C(0x380b2e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380b2f): { /* lea ax, [bp - 0x210] */ tick(s,UINT32_C(0x380b2f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffdf0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380b33): { /* push ax */ tick(s,UINT32_C(0x380b33),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380b34): { /* push 0x3068 */ tick(s,UINT32_C(0x380b34),3); push(s,UINT32_C(0x3068),16); }
case UINT32_C(0x380b37): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380b37),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380b3a): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380b3a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xb3f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380b3f): { /* add sp, 0x10 */ tick(s,UINT32_C(0x380b3f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380b42): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380b42),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380b46): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380b46),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xb4b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380b4b): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380b4b),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xb50),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380b50): { /* jmp 0x380c0a */ tick(s,UINT32_C(0x380b50),3); s->ip=(sb(s,CS)+((UINT32_C(0x380c0a))&65535u));return; }
case UINT32_C(0x380b53): { /* nop  */ tick(s,UINT32_C(0x380b53),1);  }
case UINT32_C(0x380b54): { /* cmp word ptr [bp - 0x216], 0x29 */ tick(s,UINT32_C(0x380b54),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x29),v=alu(s,2,a,b,16); }
case UINT32_C(0x380b59): { /* jle 0x380b96 */ tick(s,UINT32_C(0x380b59),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380b96))&65535u));return;} }
case UINT32_C(0x380b5b): { /* push 0x3098 */ tick(s,UINT32_C(0x380b5b),3); push(s,UINT32_C(0x3098),16); }
case UINT32_C(0x380b5e): { /* push word ptr [bp - 0x212] */ tick(s,UINT32_C(0x380b5e),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380b62): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x380b62),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x380b65): { /* push word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x380b65),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380b69): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x380b69),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380b6d): { /* mov ax, word ptr es:[bx + 0x20] */ tick(s,UINT32_C(0x380b6d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380b71): { /* mov dx, word ptr es:[bx + 0x22] */ tick(s,UINT32_C(0x380b71),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x22) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380b75): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x380b75),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0xb7a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380b7a): { /* push dx */ tick(s,UINT32_C(0x380b7a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380b7b): { /* push ax */ tick(s,UINT32_C(0x380b7b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380b7c): { /* lcall 0x138, 0x550 */ tick(s,UINT32_C(0x380b7c),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x550);push(s,s->seg[CS],16);push(s,UINT32_C(0xb81),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380b81): { /* push ax */ tick(s,UINT32_C(0x380b81),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380b82): { /* push 0x309a */ tick(s,UINT32_C(0x380b82),3); push(s,UINT32_C(0x309a),16); }
case UINT32_C(0x380b85): { /* push 0x309c */ tick(s,UINT32_C(0x380b85),3); push(s,UINT32_C(0x309c),16); }
case UINT32_C(0x380b88): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380b88),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380b8b): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380b8b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xb90),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380b90): { /* add sp, 0x10 */ tick(s,UINT32_C(0x380b90),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380b93): { /* jmp 0x380bd0 */ if(rd(s,UINT32_C(0x380b93),16)==0x9090){record_tick(s,UINT32_C(0x380b93));record_tick(s,UINT32_C(0x380b94));s->ip=UINT32_C(0x380b95);return;}tick(s,UINT32_C(0x380b93),2); s->ip=(sb(s,CS)+((UINT32_C(0x380bd0))&65535u));return; }
case UINT32_C(0x380b95): { /* nop  */ tick(s,UINT32_C(0x380b95),1);  }
case UINT32_C(0x380b96): { /* push 0x30cb */ tick(s,UINT32_C(0x380b96),3); push(s,UINT32_C(0x30cb),16); }
case UINT32_C(0x380b99): { /* push word ptr [bp - 0x212] */ tick(s,UINT32_C(0x380b99),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffdee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380b9d): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x380b9d),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x380ba0): { /* push word ptr es:[bx + 0x16] */ tick(s,UINT32_C(0x380ba0),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380ba4): { /* push word ptr es:[bx + 0x14] */ tick(s,UINT32_C(0x380ba4),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380ba8): { /* mov ax, word ptr es:[bx + 0x20] */ tick(s,UINT32_C(0x380ba8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380bac): { /* mov dx, word ptr es:[bx + 0x22] */ tick(s,UINT32_C(0x380bac),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x22) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380bb0): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x380bb0),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0xbb5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380bb5): { /* push dx */ tick(s,UINT32_C(0x380bb5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380bb6): { /* push ax */ tick(s,UINT32_C(0x380bb6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380bb7): { /* lcall 0x138, 0x550 */ tick(s,UINT32_C(0x380bb7),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x550);push(s,s->seg[CS],16);push(s,UINT32_C(0xbbc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380bbc): { /* push ax */ tick(s,UINT32_C(0x380bbc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380bbd): { /* lea ax, [bp - 0x210] */ tick(s,UINT32_C(0x380bbd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffdf0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380bc1): { /* push ax */ tick(s,UINT32_C(0x380bc1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380bc2): { /* push 0x30cd */ tick(s,UINT32_C(0x380bc2),3); push(s,UINT32_C(0x30cd),16); }
case UINT32_C(0x380bc5): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380bc5),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380bc8): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380bc8),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xbcd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380bcd): { /* add sp, 0x10 */ tick(s,UINT32_C(0x380bcd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380bd0): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380bd0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380bd4): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380bd4),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xbd9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380bd9): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380bd9),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xbde),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380bde): { /* jmp 0x380c0a */ if(rd(s,UINT32_C(0x380bde),16)==0x9090){record_tick(s,UINT32_C(0x380bde));record_tick(s,UINT32_C(0x380bdf));s->ip=UINT32_C(0x380be0);return;}tick(s,UINT32_C(0x380bde),2); s->ip=(sb(s,CS)+((UINT32_C(0x380c0a))&65535u));return; }
case UINT32_C(0x380be0): { /* jmp 0x380c0a */ if(rd(s,UINT32_C(0x380be0),16)==0x9090){record_tick(s,UINT32_C(0x380be0));record_tick(s,UINT32_C(0x380be1));s->ip=UINT32_C(0x380be2);return;}tick(s,UINT32_C(0x380be0),2); s->ip=(sb(s,CS)+((UINT32_C(0x380c0a))&65535u));return; }
case UINT32_C(0x380be2): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x380be2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x380be5): { /* jne 0x380bea */ tick(s,UINT32_C(0x380be5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380bea))&65535u));return;} }
case UINT32_C(0x380be7): { /* jmp 0x380b54 */ tick(s,UINT32_C(0x380be7),3); s->ip=(sb(s,CS)+((UINT32_C(0x380b54))&65535u));return; }
case UINT32_C(0x380bea): { /* ja 0x380c0a */ tick(s,UINT32_C(0x380bea),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x380c0a))&65535u));return;} }
case UINT32_C(0x380bec): { /* dec al */ tick(s,UINT32_C(0x380bec),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x380bee): { /* jne 0x380bf3 */ tick(s,UINT32_C(0x380bee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380bf3))&65535u));return;} }
case UINT32_C(0x380bf0): { /* jmp 0x380952 */ tick(s,UINT32_C(0x380bf0),3); s->ip=(sb(s,CS)+((UINT32_C(0x380952))&65535u));return; }
case UINT32_C(0x380bf3): { /* dec al */ tick(s,UINT32_C(0x380bf3),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x380bf5): { /* jne 0x380bfa */ tick(s,UINT32_C(0x380bf5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380bfa))&65535u));return;} }
case UINT32_C(0x380bf7): { /* jmp 0x3809b8 */ tick(s,UINT32_C(0x380bf7),3); s->ip=(sb(s,CS)+((UINT32_C(0x3809b8))&65535u));return; }
case UINT32_C(0x380bfa): { /* dec al */ tick(s,UINT32_C(0x380bfa),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x380bfc): { /* jne 0x380c01 */ tick(s,UINT32_C(0x380bfc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380c01))&65535u));return;} }
case UINT32_C(0x380bfe): { /* jmp 0x380ac6 */ tick(s,UINT32_C(0x380bfe),3); s->ip=(sb(s,CS)+((UINT32_C(0x380ac6))&65535u));return; }
case UINT32_C(0x380c01): { /* sub al, 7 */ tick(s,UINT32_C(0x380c01),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x380c03): { /* jne 0x380c08 */ tick(s,UINT32_C(0x380c03),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380c08))&65535u));return;} }
case UINT32_C(0x380c05): { /* jmp 0x380a60 */ tick(s,UINT32_C(0x380c05),3); s->ip=(sb(s,CS)+((UINT32_C(0x380a60))&65535u));return; }
case UINT32_C(0x380c08): { /* jmp 0x380c0a */ if(rd(s,UINT32_C(0x380c08),16)==0x9090){record_tick(s,UINT32_C(0x380c08));record_tick(s,UINT32_C(0x380c09));s->ip=UINT32_C(0x380c0a);return;}tick(s,UINT32_C(0x380c08),2); s->ip=(sb(s,CS)+((UINT32_C(0x380c0a))&65535u));return; }
case UINT32_C(0x380c0a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x380c0a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x380c0d): { /* mov ax, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x380c0d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380c11): { /* or ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x380c11),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380c15): { /* je 0x380c17 */ tick(s,UINT32_C(0x380c15),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380c17))&65535u));return;} }
case UINT32_C(0x380c17): { /* mov ax, word ptr es:[bx + 0x12] */ tick(s,UINT32_C(0x380c17),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380c1b): { /* or ax, word ptr es:[bx + 0x10] */ tick(s,UINT32_C(0x380c1b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380c1f): { /* je 0x380c21 */ tick(s,UINT32_C(0x380c1f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380c21))&65535u));return;} }
case UINT32_C(0x380c21): { /* leave  */ tick(s,UINT32_C(0x380c21),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380c22): { /* retf 4 */ tick(s,UINT32_C(0x380c22),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x380c25): { /* leave  */ tick(s,UINT32_C(0x380c25),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380c26): { /* retf 4 */ tick(s,UINT32_C(0x380c26),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x380c29): { /* nop  */ tick(s,UINT32_C(0x380c29),1);  }
case UINT32_C(0x380c2a): { /* enter 4, 0 */ tick(s,UINT32_C(0x380c2a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x380c2e): { /* push dx */ tick(s,UINT32_C(0x380c2e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380c2f): { /* push ax */ tick(s,UINT32_C(0x380c2f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380c30): { /* push bx */ tick(s,UINT32_C(0x380c30),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380c31): { /* cmp byte ptr [0x31df], 0 */ tick(s,UINT32_C(0x380c31),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x31df))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x380c36): { /* jne 0x380c3b */ tick(s,UINT32_C(0x380c36),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380c3b))&65535u));return;} }
case UINT32_C(0x380c38): { /* jmp 0x380ccb */ tick(s,UINT32_C(0x380c38),3); s->ip=(sb(s,CS)+((UINT32_C(0x380ccb))&65535u));return; }
case UINT32_C(0x380c3b): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380c3b),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xc40),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380c40): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380c40),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xc45),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380c45): { /* push 0x30fe */ tick(s,UINT32_C(0x380c45),3); push(s,UINT32_C(0x30fe),16); }
case UINT32_C(0x380c48): { /* push 0x3112 */ tick(s,UINT32_C(0x380c48),3); push(s,UINT32_C(0x3112),16); }
case UINT32_C(0x380c4b): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380c4b),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380c4e): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380c4e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xc53),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380c53): { /* add sp, 6 */ tick(s,UINT32_C(0x380c53),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380c56): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380c56),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380c5a): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380c5a),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xc5f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380c5f): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380c5f),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xc64),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380c64): { /* push 0x3115 */ tick(s,UINT32_C(0x380c64),3); push(s,UINT32_C(0x3115),16); }
case UINT32_C(0x380c67): { /* push 0x3129 */ tick(s,UINT32_C(0x380c67),3); push(s,UINT32_C(0x3129),16); }
case UINT32_C(0x380c6a): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380c6a),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380c6d): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380c6d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xc72),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380c72): { /* add sp, 6 */ tick(s,UINT32_C(0x380c72),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380c75): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380c75),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380c79): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380c79),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xc7e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380c7e): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380c7e),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xc83),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380c83): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380c83),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xc88),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380c88): { /* push 0x312c */ tick(s,UINT32_C(0x380c88),3); push(s,UINT32_C(0x312c),16); }
case UINT32_C(0x380c8b): { /* push 0x3157 */ tick(s,UINT32_C(0x380c8b),3); push(s,UINT32_C(0x3157),16); }
case UINT32_C(0x380c8e): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380c8e),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380c91): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380c91),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xc96),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380c96): { /* add sp, 6 */ tick(s,UINT32_C(0x380c96),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380c99): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380c99),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380c9d): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380c9d),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xca2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380ca2): { /* push 0x315a */ tick(s,UINT32_C(0x380ca2),3); push(s,UINT32_C(0x315a),16); }
case UINT32_C(0x380ca5): { /* push 0x317e */ tick(s,UINT32_C(0x380ca5),3); push(s,UINT32_C(0x317e),16); }
case UINT32_C(0x380ca8): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380ca8),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380cab): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380cab),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xcb0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380cb0): { /* add sp, 6 */ tick(s,UINT32_C(0x380cb0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380cb3): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380cb3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380cb7): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380cb7),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xcbc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380cbc): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380cbc),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xcc1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380cc1): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380cc1),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xcc6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380cc6): { /* mov byte ptr [0x31df], 0 */ tick(s,UINT32_C(0x380cc6),5); wr(s,(sb(s,3)+((UINT32_C(0x31df))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x380ccb): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x380ccb),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380cce): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x380cce),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0xcd3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380cd3): { /* add sp, 2 */ tick(s,UINT32_C(0x380cd3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380cd6): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x380cd6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380cd9): { /* cmp ax, 0x29 */ tick(s,UINT32_C(0x380cd9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x29),v=alu(s,2,a,b,16); }
case UINT32_C(0x380cdc): { /* jle 0x380d1c */ tick(s,UINT32_C(0x380cdc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380d1c))&65535u));return;} }
case UINT32_C(0x380cde): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x380cde),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380ce1): { /* push 0x3181 */ tick(s,UINT32_C(0x380ce1),3); push(s,UINT32_C(0x3181),16); }
case UINT32_C(0x380ce4): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380ce4),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380ce7): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380ce7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xcec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380cec): { /* add sp, 6 */ tick(s,UINT32_C(0x380cec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380cef): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380cef),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380cf3): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380cf3),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xcf8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380cf8): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380cf8),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xcfd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380cfd): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x380cfd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380d00): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x380d00),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380d03): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x380d03),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380d06): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x380d06),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380d09): { /* push 0x3184 */ tick(s,UINT32_C(0x380d09),3); push(s,UINT32_C(0x3184),16); }
case UINT32_C(0x380d0c): { /* push 0x3186 */ tick(s,UINT32_C(0x380d0c),3); push(s,UINT32_C(0x3186),16); }
case UINT32_C(0x380d0f): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380d0f),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380d12): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380d12),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xd17),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380d17): { /* add sp, 0xe */ tick(s,UINT32_C(0x380d17),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380d1a): { /* jmp 0x380d39 */ if(rd(s,UINT32_C(0x380d1a),16)==0x9090){record_tick(s,UINT32_C(0x380d1a));record_tick(s,UINT32_C(0x380d1b));s->ip=UINT32_C(0x380d1c);return;}tick(s,UINT32_C(0x380d1a),2); s->ip=(sb(s,CS)+((UINT32_C(0x380d39))&65535u));return; }
case UINT32_C(0x380d1c): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x380d1c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380d1f): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x380d1f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380d22): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x380d22),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380d25): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x380d25),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380d28): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x380d28),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380d2b): { /* push 0x31a9 */ tick(s,UINT32_C(0x380d2b),3); push(s,UINT32_C(0x31a9),16); }
case UINT32_C(0x380d2e): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380d2e),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380d31): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380d31),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xd36),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380d36): { /* add sp, 0xe */ tick(s,UINT32_C(0x380d36),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380d39): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380d39),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380d3d): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380d3d),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xd42),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380d42): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380d42),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xd47),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380d47): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x380d47),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380d4a): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x380d4a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0xd4f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380d4f): { /* add sp, 2 */ tick(s,UINT32_C(0x380d4f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380d52): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x380d52),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380d55): { /* cmp ax, 0x37 */ tick(s,UINT32_C(0x380d55),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x37),v=alu(s,2,a,b,16); }
case UINT32_C(0x380d58): { /* jle 0x380d7d */ tick(s,UINT32_C(0x380d58),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380d7d))&65535u));return;} }
case UINT32_C(0x380d5a): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x380d5a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380d5d): { /* add ax, 0x37 */ tick(s,UINT32_C(0x380d5d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x37),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380d60): { /* push ax */ tick(s,UINT32_C(0x380d60),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380d61): { /* push 0x31d1 */ tick(s,UINT32_C(0x380d61),3); push(s,UINT32_C(0x31d1),16); }
case UINT32_C(0x380d64): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380d64),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380d67): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380d67),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xd6c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380d6c): { /* add sp, 6 */ tick(s,UINT32_C(0x380d6c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380d6f): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380d6f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380d73): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380d73),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xd78),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380d78): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380d78),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xd7d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380d7d): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x380d7d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380d80): { /* push cs */ tick(s,UINT32_C(0x380d80),1); push(s,s->seg[1],16); }
case UINT32_C(0x380d81): { /* call 0x380004 */ tick(s,UINT32_C(0x380d81),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x380004))&65535u));push(s,UINT32_C(0xd84),16);s->ip=target;return; }
case UINT32_C(0x380d84): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x380d84),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380d87): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x380d87),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380d8a): { /* cmp word ptr [bp - 2], ax */ tick(s,UINT32_C(0x380d8a),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x380d8d): { /* je 0x380de4 */ tick(s,UINT32_C(0x380d8d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380de4))&65535u));return;} }
case UINT32_C(0x380d8f): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x380d8f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380d92): { /* push 0x31d4 */ tick(s,UINT32_C(0x380d92),3); push(s,UINT32_C(0x31d4),16); }
case UINT32_C(0x380d95): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380d95),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380d98): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380d98),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xd9d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380d9d): { /* add sp, 6 */ tick(s,UINT32_C(0x380d9d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380da0): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380da0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380da4): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380da4),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xda9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380da9): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380da9),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xdae),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380dae): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x380dae),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380db1): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x380db1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0xdb6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380db6): { /* add sp, 2 */ tick(s,UINT32_C(0x380db6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380db9): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x380db9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380dbc): { /* cmp ax, 0x84 */ tick(s,UINT32_C(0x380dbc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x84),v=alu(s,2,a,b,16); }
case UINT32_C(0x380dbf): { /* jle 0x380de4 */ tick(s,UINT32_C(0x380dbf),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380de4))&65535u));return;} }
case UINT32_C(0x380dc1): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x380dc1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380dc4): { /* add ax, 0x84 */ tick(s,UINT32_C(0x380dc4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x84),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380dc7): { /* push ax */ tick(s,UINT32_C(0x380dc7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380dc8): { /* push 0x31dc */ tick(s,UINT32_C(0x380dc8),3); push(s,UINT32_C(0x31dc),16); }
case UINT32_C(0x380dcb): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380dcb),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380dce): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380dce),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xdd3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380dd3): { /* add sp, 6 */ tick(s,UINT32_C(0x380dd3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380dd6): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380dd6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380dda): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380dda),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xddf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380ddf): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380ddf),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xde4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380de4): { /* leave  */ tick(s,UINT32_C(0x380de4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380de5): { /* retf 4 */ tick(s,UINT32_C(0x380de5),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x380de8): { /* leave  */ tick(s,UINT32_C(0x380de8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380de9): { /* retf 4 */ tick(s,UINT32_C(0x380de9),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x380dec): { /* enter 4, 0 */ tick(s,UINT32_C(0x380dec),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x380df0): { /* push dx */ tick(s,UINT32_C(0x380df0),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380df1): { /* push ax */ tick(s,UINT32_C(0x380df1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380df2): { /* push bx */ tick(s,UINT32_C(0x380df2),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380df3): { /* cmp byte ptr [0x25c2], 0 */ tick(s,UINT32_C(0x380df3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x380df8): { /* jne 0x380dfe */ tick(s,UINT32_C(0x380df8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380dfe))&65535u));return;} }
case UINT32_C(0x380dfa): { /* leave  */ tick(s,UINT32_C(0x380dfa),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380dfb): { /* retf 6 */ tick(s,UINT32_C(0x380dfb),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x380dfe): { /* cmp byte ptr [0x331a], 0 */ tick(s,UINT32_C(0x380dfe),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x331a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x380e03): { /* jne 0x380e08 */ tick(s,UINT32_C(0x380e03),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380e08))&65535u));return;} }
case UINT32_C(0x380e05): { /* jmp 0x380e98 */ tick(s,UINT32_C(0x380e05),3); s->ip=(sb(s,CS)+((UINT32_C(0x380e98))&65535u));return; }
case UINT32_C(0x380e08): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380e08),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xe0d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e0d): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380e0d),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xe12),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e12): { /* push 0x31e0 */ tick(s,UINT32_C(0x380e12),3); push(s,UINT32_C(0x31e0),16); }
case UINT32_C(0x380e15): { /* push 0x31f6 */ tick(s,UINT32_C(0x380e15),3); push(s,UINT32_C(0x31f6),16); }
case UINT32_C(0x380e18): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380e18),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380e1b): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380e1b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xe20),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e20): { /* add sp, 6 */ tick(s,UINT32_C(0x380e20),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380e23): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380e23),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380e27): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380e27),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xe2c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e2c): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380e2c),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xe31),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e31): { /* push 0x31f9 */ tick(s,UINT32_C(0x380e31),3); push(s,UINT32_C(0x31f9),16); }
case UINT32_C(0x380e34): { /* push 0x320f */ tick(s,UINT32_C(0x380e34),3); push(s,UINT32_C(0x320f),16); }
case UINT32_C(0x380e37): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380e37),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380e3a): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380e3a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xe3f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e3f): { /* add sp, 6 */ tick(s,UINT32_C(0x380e3f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380e42): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380e42),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380e46): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380e46),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xe4b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e4b): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380e4b),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xe50),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e50): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380e50),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xe55),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e55): { /* push 0x3212 */ tick(s,UINT32_C(0x380e55),3); push(s,UINT32_C(0x3212),16); }
case UINT32_C(0x380e58): { /* push 0x323d */ tick(s,UINT32_C(0x380e58),3); push(s,UINT32_C(0x323d),16); }
case UINT32_C(0x380e5b): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380e5b),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380e5e): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380e5e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xe63),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e63): { /* add sp, 6 */ tick(s,UINT32_C(0x380e63),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380e66): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380e66),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380e6a): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380e6a),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xe6f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e6f): { /* push 0x3240 */ tick(s,UINT32_C(0x380e6f),3); push(s,UINT32_C(0x3240),16); }
case UINT32_C(0x380e72): { /* push 0x3264 */ tick(s,UINT32_C(0x380e72),3); push(s,UINT32_C(0x3264),16); }
case UINT32_C(0x380e75): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380e75),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380e78): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380e78),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xe7d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e7d): { /* add sp, 6 */ tick(s,UINT32_C(0x380e7d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380e80): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380e80),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380e84): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380e84),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xe89),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e89): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380e89),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xe8e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e8e): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380e8e),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xe93),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380e93): { /* mov byte ptr [0x331a], 0 */ tick(s,UINT32_C(0x380e93),5); wr(s,(sb(s,3)+((UINT32_C(0x331a))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x380e98): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x380e98),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380e9b): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x380e9b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0xea0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380ea0): { /* add sp, 2 */ tick(s,UINT32_C(0x380ea0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380ea3): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x380ea3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380ea6): { /* cmp ax, 0x29 */ tick(s,UINT32_C(0x380ea6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x29),v=alu(s,2,a,b,16); }
case UINT32_C(0x380ea9): { /* jle 0x380eca */ tick(s,UINT32_C(0x380ea9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380eca))&65535u));return;} }
case UINT32_C(0x380eab): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x380eab),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380eae): { /* push 0x3267 */ tick(s,UINT32_C(0x380eae),3); push(s,UINT32_C(0x3267),16); }
case UINT32_C(0x380eb1): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380eb1),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380eb4): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380eb4),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xeb9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380eb9): { /* add sp, 6 */ tick(s,UINT32_C(0x380eb9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380ebc): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380ebc),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380ec0): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380ec0),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xec5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380ec5): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380ec5),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xeca),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380eca): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x380eca),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x380ece): { /* je 0x380f24 */ tick(s,UINT32_C(0x380ece),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x380f24))&65535u));return;} }
case UINT32_C(0x380ed0): { /* cmp word ptr [bp - 4], 0x29 */ tick(s,UINT32_C(0x380ed0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x29),v=alu(s,2,a,b,16); }
case UINT32_C(0x380ed4): { /* jle 0x380ef6 */ tick(s,UINT32_C(0x380ed4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380ef6))&65535u));return;} }
case UINT32_C(0x380ed6): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x380ed6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380ed9): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x380ed9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380edc): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x380edc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380edf): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x380edf),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380ee2): { /* push 0x326a */ tick(s,UINT32_C(0x380ee2),3); push(s,UINT32_C(0x326a),16); }
case UINT32_C(0x380ee5): { /* push 0x326c */ tick(s,UINT32_C(0x380ee5),3); push(s,UINT32_C(0x326c),16); }
case UINT32_C(0x380ee8): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380ee8),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380eeb): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380eeb),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xef0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380ef0): { /* add sp, 0xe */ tick(s,UINT32_C(0x380ef0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380ef3): { /* jmp 0x380f13 */ if(rd(s,UINT32_C(0x380ef3),16)==0x9090){record_tick(s,UINT32_C(0x380ef3));record_tick(s,UINT32_C(0x380ef4));s->ip=UINT32_C(0x380ef5);return;}tick(s,UINT32_C(0x380ef3),2); s->ip=(sb(s,CS)+((UINT32_C(0x380f13))&65535u));return; }
case UINT32_C(0x380ef5): { /* nop  */ tick(s,UINT32_C(0x380ef5),1);  }
case UINT32_C(0x380ef6): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x380ef6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380ef9): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x380ef9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380efc): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x380efc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380eff): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x380eff),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380f02): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x380f02),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380f05): { /* push 0x3290 */ tick(s,UINT32_C(0x380f05),3); push(s,UINT32_C(0x3290),16); }
case UINT32_C(0x380f08): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380f08),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380f0b): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380f0b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xf10),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380f10): { /* add sp, 0xe */ tick(s,UINT32_C(0x380f10),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380f13): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380f13),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380f17): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380f17),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xf1c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380f1c): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380f1c),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xf21),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380f21): { /* jmp 0x380f9f */ if(rd(s,UINT32_C(0x380f21),16)==0x9090){record_tick(s,UINT32_C(0x380f21));record_tick(s,UINT32_C(0x380f22));s->ip=UINT32_C(0x380f23);return;}tick(s,UINT32_C(0x380f21),2); s->ip=(sb(s,CS)+((UINT32_C(0x380f9f))&65535u));return; }
case UINT32_C(0x380f23): { /* nop  */ tick(s,UINT32_C(0x380f23),1);  }
case UINT32_C(0x380f24): { /* cmp word ptr [bp - 4], 0x29 */ tick(s,UINT32_C(0x380f24),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x29),v=alu(s,2,a,b,16); }
case UINT32_C(0x380f28): { /* jle 0x380f44 */ tick(s,UINT32_C(0x380f28),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380f44))&65535u));return;} }
case UINT32_C(0x380f2a): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x380f2a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380f2d): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x380f2d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380f30): { /* push 0x32b5 */ tick(s,UINT32_C(0x380f30),3); push(s,UINT32_C(0x32b5),16); }
case UINT32_C(0x380f33): { /* push 0x32b7 */ tick(s,UINT32_C(0x380f33),3); push(s,UINT32_C(0x32b7),16); }
case UINT32_C(0x380f36): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380f36),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380f39): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380f39),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xf3e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380f3e): { /* add sp, 0xa */ tick(s,UINT32_C(0x380f3e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380f41): { /* jmp 0x380f5b */ if(rd(s,UINT32_C(0x380f41),16)==0x9090){record_tick(s,UINT32_C(0x380f41));record_tick(s,UINT32_C(0x380f42));s->ip=UINT32_C(0x380f43);return;}tick(s,UINT32_C(0x380f41),2); s->ip=(sb(s,CS)+((UINT32_C(0x380f5b))&65535u));return; }
case UINT32_C(0x380f43): { /* nop  */ tick(s,UINT32_C(0x380f43),1);  }
case UINT32_C(0x380f44): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x380f44),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380f47): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x380f47),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380f4a): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x380f4a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380f4d): { /* push 0x32e1 */ tick(s,UINT32_C(0x380f4d),3); push(s,UINT32_C(0x32e1),16); }
case UINT32_C(0x380f50): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380f50),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380f53): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380f53),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xf58),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380f58): { /* add sp, 0xa */ tick(s,UINT32_C(0x380f58),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380f5b): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380f5b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380f5f): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380f5f),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xf64),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380f64): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380f64),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xf69),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380f69): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x380f69),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380f6c): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x380f6c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0xf71),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380f71): { /* add sp, 2 */ tick(s,UINT32_C(0x380f71),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380f74): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x380f74),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380f77): { /* cmp ax, 0x37 */ tick(s,UINT32_C(0x380f77),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x37),v=alu(s,2,a,b,16); }
case UINT32_C(0x380f7a): { /* jle 0x380f9f */ tick(s,UINT32_C(0x380f7a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x380f9f))&65535u));return;} }
case UINT32_C(0x380f7c): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x380f7c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380f7f): { /* add ax, 0x37 */ tick(s,UINT32_C(0x380f7f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x37),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380f82): { /* push ax */ tick(s,UINT32_C(0x380f82),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380f83): { /* push 0x330c */ tick(s,UINT32_C(0x380f83),3); push(s,UINT32_C(0x330c),16); }
case UINT32_C(0x380f86): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380f86),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380f89): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380f89),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xf8e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380f8e): { /* add sp, 6 */ tick(s,UINT32_C(0x380f8e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380f91): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380f91),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380f95): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380f95),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xf9a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380f9a): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380f9a),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xf9f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380f9f): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x380f9f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380fa2): { /* push cs */ tick(s,UINT32_C(0x380fa2),1); push(s,s->seg[1],16); }
case UINT32_C(0x380fa3): { /* call 0x380004 */ tick(s,UINT32_C(0x380fa3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x380004))&65535u));push(s,UINT32_C(0xfa6),16);s->ip=target;return; }
case UINT32_C(0x380fa6): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x380fa6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380fa9): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x380fa9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380fac): { /* cmp word ptr [bp - 2], ax */ tick(s,UINT32_C(0x380fac),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x380faf): { /* je 0x381006 */ tick(s,UINT32_C(0x380faf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x381006))&65535u));return;} }
case UINT32_C(0x380fb1): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x380fb1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380fb4): { /* push 0x330f */ tick(s,UINT32_C(0x380fb4),3); push(s,UINT32_C(0x330f),16); }
case UINT32_C(0x380fb7): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380fb7),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380fba): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380fba),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xfbf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380fbf): { /* add sp, 6 */ tick(s,UINT32_C(0x380fbf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380fc2): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380fc2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380fc6): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380fc6),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xfcb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380fcb): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x380fcb),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0xfd0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380fd0): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x380fd0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x380fd3): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x380fd3),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0xfd8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380fd8): { /* add sp, 2 */ tick(s,UINT32_C(0x380fd8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380fdb): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x380fdb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380fde): { /* cmp ax, 0x84 */ tick(s,UINT32_C(0x380fde),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x84),v=alu(s,2,a,b,16); }
case UINT32_C(0x380fe1): { /* jle 0x381006 */ tick(s,UINT32_C(0x380fe1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x381006))&65535u));return;} }
case UINT32_C(0x380fe3): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x380fe3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380fe6): { /* add ax, 0x84 */ tick(s,UINT32_C(0x380fe6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x84),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380fe9): { /* push ax */ tick(s,UINT32_C(0x380fe9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x380fea): { /* push 0x3317 */ tick(s,UINT32_C(0x380fea),3); push(s,UINT32_C(0x3317),16); }
case UINT32_C(0x380fed): { /* push 0xa7c6 */ tick(s,UINT32_C(0x380fed),3); push(s,UINT32_C(0xa7c6),16); }
case UINT32_C(0x380ff0): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x380ff0),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0xff5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x380ff5): { /* add sp, 6 */ tick(s,UINT32_C(0x380ff5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380ff8): { /* lea bx, [0xa7c6] */ tick(s,UINT32_C(0x380ff8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffa7c6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x380ffc): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x380ffc),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x1001),16);far_transfer(s,selector,offset);return; }
default: fail(s,"untranslated instruction address"); }}
