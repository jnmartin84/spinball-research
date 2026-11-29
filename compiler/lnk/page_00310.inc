static void page_310(CPU *s) { switch(s->ip) {
case UINT32_C(0x310000): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x310000),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x310002);return;
case UINT32_C(0x310001): { /* add cl, cl */ tick(s,UINT32_C(0x310001),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x310003);return;
case UINT32_C(0x310002): { /* leave  */ tick(s,UINT32_C(0x310002),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310003): { /* retf  */ tick(s,UINT32_C(0x310003),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310004): { /* leave  */ tick(s,UINT32_C(0x310004),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310005): { /* retf  */ tick(s,UINT32_C(0x310005),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310006): { /* push bp */ tick(s,UINT32_C(0x310006),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310007): { /* mov bp, sp */ tick(s,UINT32_C(0x310007),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310009): { /* push ax */ tick(s,UINT32_C(0x310009),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31000a): { /* mov bx, ax */ tick(s,UINT32_C(0x31000a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31000c): { /* shl bx, 1 */ tick(s,UINT32_C(0x31000c),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x31000e);return;
case UINT32_C(0x31000d): { /* jcxz 0x310012 */ tick(s,UINT32_C(0x31000d),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x310012))&65535u));return;} }
s->ip=UINT32_C(0x31000f);return;
case UINT32_C(0x31000e): { /* add bx, ax */ tick(s,UINT32_C(0x31000e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x310010);return;
case UINT32_C(0x31000f): { /* fcom st(1) */ tick(s,UINT32_C(0x31000f),2); fp_compare(s,s->fp[s->top],s->fp[(s->top+1)&7]); }
s->ip=UINT32_C(0x310011);return;
case UINT32_C(0x310010): { /* shl bx, 1 */ tick(s,UINT32_C(0x310010),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x310012);return;
case UINT32_C(0x310011): { /* jcxz 0x310016 */ tick(s,UINT32_C(0x310011),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x310016))&65535u));return;} }
s->ip=UINT32_C(0x310013);return;
case UINT32_C(0x310012): { /* add bx, ax */ tick(s,UINT32_C(0x310012),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x310014);return;
case UINT32_C(0x310013): { /* fcom st(1) */ tick(s,UINT32_C(0x310013),2); fp_compare(s,s->fp[s->top],s->fp[(s->top+1)&7]); }
s->ip=UINT32_C(0x310015);return;
case UINT32_C(0x310014): { /* shl bx, 1 */ tick(s,UINT32_C(0x310014),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x310016);return;
case UINT32_C(0x310015): { /* jcxz 0x30ffa1 */ tick(s,UINT32_C(0x310015),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x30ffa1))&65535u));return;} }
s->ip=UINT32_C(0x310017);return;
case UINT32_C(0x310016): { /* mov al, byte ptr [bx + 0x2140] */ tick(s,UINT32_C(0x310016),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2140) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x31001a);return;
case UINT32_C(0x310017): { /* xchg word ptr [bx + si + 0x21], ax */ tick(s,UINT32_C(0x310017),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x21) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,3)+((UINT32_C(0x21) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31001a): { /* leave  */ tick(s,UINT32_C(0x31001a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31001b): { /* retf  */ tick(s,UINT32_C(0x31001b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x31001c): { /* leave  */ tick(s,UINT32_C(0x31001c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31001d): { /* retf  */ tick(s,UINT32_C(0x31001d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x31001e): { /* enter 2, 0 */ tick(s,UINT32_C(0x31001e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
s->ip=UINT32_C(0x310022);return;
case UINT32_C(0x310020): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x310020),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x310022): { /* push ax */ tick(s,UINT32_C(0x310022),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310023): { /* push bx */ tick(s,UINT32_C(0x310023),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310024): { /* cwde  */ tick(s,UINT32_C(0x310024),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310025): { /* push ax */ tick(s,UINT32_C(0x310025),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310026): { /* push bx */ tick(s,UINT32_C(0x310026),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310027): { /* lcall 0x218, 0x1718 */ tick(s,UINT32_C(0x310027),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1718);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310029): { /* pop ss */ tick(s,UINT32_C(0x310029),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x31002a): { /* sbb byte ptr [bp + si], al */ tick(s,UINT32_C(0x31002a),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x31002c): { /* add sp, 4 */ tick(s,UINT32_C(0x31002c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31002f): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x31002f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310032): { /* or ax, ax */ tick(s,UINT32_C(0x310032),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x310034);return;
case UINT32_C(0x310033): { /* sal byte ptr [di + 4], 0xc9 */ tick(s,UINT32_C(0x310033),4); uint32_t v=shift(s,0,rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0xc9),8);wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x310037);return;
case UINT32_C(0x310034): { /* jne 0x31003a */ tick(s,UINT32_C(0x310034),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31003a))&65535u));return;} }
s->ip=UINT32_C(0x310036);return;
case UINT32_C(0x310035): { /* add al, 0xc9 */ tick(s,UINT32_C(0x310035),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc9),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x310037);return;
case UINT32_C(0x310036): { /* leave  */ tick(s,UINT32_C(0x310036),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310037): { /* retf  */ tick(s,UINT32_C(0x310037),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310038): { /* leave  */ tick(s,UINT32_C(0x310038),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310039): { /* retf  */ tick(s,UINT32_C(0x310039),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x31003a): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x31003a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x31003d);return;
case UINT32_C(0x31003b): { /* inc si */ tick(s,UINT32_C(0x31003b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31003c): { /* cli  */ tick(s,UINT32_C(0x31003c),1);  }
case UINT32_C(0x31003d): { /* cmp word ptr [bp - 2], ax */ tick(s,UINT32_C(0x31003d),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x310040): { /* je 0x31004b */ tick(s,UINT32_C(0x310040),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31004b))&65535u));return;} }
case UINT32_C(0x310042): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x310042),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310045): { /* cmp byte ptr [bx - 1], 0x60 */ tick(s,UINT32_C(0x310045),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x60),v=alu(s,2,a,b,8); }
case UINT32_C(0x310049): { /* je 0x310052 */ tick(s,UINT32_C(0x310049),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310052))&65535u));return;} }
case UINT32_C(0x31004b): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x31004b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31004e): { /* leave  */ tick(s,UINT32_C(0x31004e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31004f): { /* retf  */ tick(s,UINT32_C(0x31004f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310050): { /* leave  */ tick(s,UINT32_C(0x310050),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310051): { /* retf  */ tick(s,UINT32_C(0x310051),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310052): { /* inc bx */ tick(s,UINT32_C(0x310052),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310053): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x310053),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310056): { /* push cs */ tick(s,UINT32_C(0x310056),1); push(s,s->seg[1],16); }
case UINT32_C(0x310057): { /* call 0x31001e */ tick(s,UINT32_C(0x310057),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x31001e))&65535u));push(s,UINT32_C(0x5a),16);s->ip=target;return; }
case UINT32_C(0x31005a): { /* leave  */ tick(s,UINT32_C(0x31005a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31005b): { /* retf  */ tick(s,UINT32_C(0x31005b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x31005c): { /* leave  */ tick(s,UINT32_C(0x31005c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31005d): { /* retf  */ tick(s,UINT32_C(0x31005d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x31005e): { /* enter 4, 0 */ tick(s,UINT32_C(0x31005e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x310062): { /* push dx */ tick(s,UINT32_C(0x310062),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310063): { /* push ax */ tick(s,UINT32_C(0x310063),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310064): { /* push bx */ tick(s,UINT32_C(0x310064),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310065): { /* push si */ tick(s,UINT32_C(0x310065),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310066): { /* push dx */ tick(s,UINT32_C(0x310066),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310067): { /* push ax */ tick(s,UINT32_C(0x310067),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310068): { /* push bx */ tick(s,UINT32_C(0x310068),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310069): { /* mov si, bx */ tick(s,UINT32_C(0x310069),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31006b): { /* lcall 0x218, 0xfce */ tick(s,UINT32_C(0x31006b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xfce);push(s,s->seg[CS],16);push(s,UINT32_C(0x70),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310070): { /* add sp, 6 */ tick(s,UINT32_C(0x310070),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310073): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x310073),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310076): { /* or ax, ax */ tick(s,UINT32_C(0x310076),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310078): { /* jne 0x31007d */ tick(s,UINT32_C(0x310078),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31007d))&65535u));return;} }
case UINT32_C(0x31007a): { /* jmp 0x31014a */ tick(s,UINT32_C(0x31007a),3); s->ip=(sb(s,CS)+((UINT32_C(0x31014a))&65535u));return; }
case UINT32_C(0x31007d): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x31007d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x310082);return;
case UINT32_C(0x31007f): { /* push es */ tick(s,UINT32_C(0x31007f),1); push(s,s->seg[0],16); }
case UINT32_C(0x310080): { /* rol byte ptr [bx + si], 1 */ tick(s,UINT32_C(0x310080),2); uint32_t v=shift(s,3,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x310082): { /* jne 0x3100a2 */ tick(s,UINT32_C(0x310082),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3100a2))&65535u));return;} }
case UINT32_C(0x310084): { /* push word ptr [0x25be] */ tick(s,UINT32_C(0x310084),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25be))&65535u)),16),16); }
case UINT32_C(0x310088): { /* push si */ tick(s,UINT32_C(0x310088),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310089): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x310089),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x8e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31008e): { /* add sp, 4 */ tick(s,UINT32_C(0x31008e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310091): { /* inc ax */ tick(s,UINT32_C(0x310091),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310092): { /* jne 0x31009e */ tick(s,UINT32_C(0x310092),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31009e))&65535u));return;} }
case UINT32_C(0x310094): { /* mov ax, 0x33 */ tick(s,UINT32_C(0x310094),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x33)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310097): { /* sub bx, bx */ tick(s,UINT32_C(0x310097),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310099): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x310099),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x9e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31009e): { /* jmp 0x31014a */ tick(s,UINT32_C(0x31009e),3); s->ip=(sb(s,CS)+((UINT32_C(0x31014a))&65535u));return; }
case UINT32_C(0x3100a1): { /* nop  */ tick(s,UINT32_C(0x3100a1),1);  }
case UINT32_C(0x3100a2): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3100a2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3100a5): { /* cmp byte ptr [bx], 0x23 */ tick(s,UINT32_C(0x3100a5),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x3100a8): { /* jne 0x310110 */ tick(s,UINT32_C(0x3100a8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310110))&65535u));return;} }
case UINT32_C(0x3100aa): { /* mov bx, ax */ tick(s,UINT32_C(0x3100aa),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3100ac): { /* mov byte ptr [bx], 0x3b */ tick(s,UINT32_C(0x3100ac),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3b),8); }
case UINT32_C(0x3100af): { /* add word ptr [bp - 0xa], 2 */ tick(s,UINT32_C(0x3100af),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3100b3): { /* cmp byte ptr [0x25c2], 0 */ tick(s,UINT32_C(0x3100b3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3100b8): { /* jne 0x3100f8 */ tick(s,UINT32_C(0x3100b8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3100f8))&65535u));return;} }
case UINT32_C(0x3100ba): { /* cmp byte ptr [0x25c4], 0 */ tick(s,UINT32_C(0x3100ba),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c4))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3100bf): { /* jne 0x3100e8 */ tick(s,UINT32_C(0x3100bf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3100e8))&65535u));return;} }
case UINT32_C(0x3100c1): { /* mov ax, word ptr [0x265a] */ tick(s,UINT32_C(0x3100c1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x265a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3100c4): { /* add ax, word ptr [0x2658] */ tick(s,UINT32_C(0x3100c4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2658))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3100c8): { /* je 0x3100e8 */ tick(s,UINT32_C(0x3100c8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3100e8))&65535u));return;} }
case UINT32_C(0x3100ca): { /* push 0x400c */ tick(s,UINT32_C(0x3100ca),3); push(s,UINT32_C(0x400c),16); }
case UINT32_C(0x3100cd): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3100cd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3100d0): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x3100d0),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xd5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3100d5): { /* add sp, 4 */ tick(s,UINT32_C(0x3100d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3100d8): { /* push 0x4014 */ tick(s,UINT32_C(0x3100d8),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x3100db): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3100db),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3100de): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x3100de),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xe3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3100e3): { /* add sp, 4 */ tick(s,UINT32_C(0x3100e3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3100e6): { /* jmp 0x3100f6 */ if(rd(s,UINT32_C(0x3100e6),16)==0x9090){record_tick(s,UINT32_C(0x3100e6));record_tick(s,UINT32_C(0x3100e7));s->ip=UINT32_C(0x3100e8);return;}tick(s,UINT32_C(0x3100e6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3100f6))&65535u));return; }
case UINT32_C(0x3100e8): { /* push 0x400c */ tick(s,UINT32_C(0x3100e8),3); push(s,UINT32_C(0x400c),16); }
case UINT32_C(0x3100eb): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3100eb),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3100ee): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x3100ee),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0xf3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3100f3): { /* add sp, 4 */ tick(s,UINT32_C(0x3100f3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3100f6): { /* jmp 0x31010d */ if(rd(s,UINT32_C(0x3100f6),16)==0x9090){record_tick(s,UINT32_C(0x3100f6));record_tick(s,UINT32_C(0x3100f7));s->ip=UINT32_C(0x3100f8);return;}tick(s,UINT32_C(0x3100f6),2); s->ip=(sb(s,CS)+((UINT32_C(0x31010d))&65535u));return; }
case UINT32_C(0x3100f8): { /* cmp byte ptr [0x25c4], 0 */ tick(s,UINT32_C(0x3100f8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c4))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3100fd): { /* jne 0x31010d */ tick(s,UINT32_C(0x3100fd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31010d))&65535u));return;} }
case UINT32_C(0x3100ff): { /* push 0x4014 */ tick(s,UINT32_C(0x3100ff),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x310102): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x310102),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x310105): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x310105),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x10a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31010a): { /* add sp, 4 */ tick(s,UINT32_C(0x31010a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31010d): { /* jmp 0x31011e */ if(rd(s,UINT32_C(0x31010d),16)==0x9090){record_tick(s,UINT32_C(0x31010d));record_tick(s,UINT32_C(0x31010e));s->ip=UINT32_C(0x31010f);return;}tick(s,UINT32_C(0x31010d),2); s->ip=(sb(s,CS)+((UINT32_C(0x31011e))&65535u));return; }
case UINT32_C(0x31010f): { /* nop  */ tick(s,UINT32_C(0x31010f),1);  }
case UINT32_C(0x310110): { /* cmp byte ptr [bx], 0x21 */ tick(s,UINT32_C(0x310110),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x310113): { /* jne 0x31011e */ tick(s,UINT32_C(0x310113),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31011e))&65535u));return;} }
case UINT32_C(0x310115): { /* mov bx, ax */ tick(s,UINT32_C(0x310115),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310117): { /* mov byte ptr [bx], 0x3b */ tick(s,UINT32_C(0x310117),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3b),8); }
case UINT32_C(0x31011a): { /* add word ptr [bp - 0xa], 2 */ tick(s,UINT32_C(0x31011a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x31011e): { /* cmp byte ptr [0x25c4], 0 */ tick(s,UINT32_C(0x31011e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c4))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310123): { /* je 0x31012c */ tick(s,UINT32_C(0x310123),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31012c))&65535u));return;} }
case UINT32_C(0x310125): { /* cmp byte ptr [0x25c3], 0 */ tick(s,UINT32_C(0x310125),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c3))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31012a): { /* jne 0x31014a */ tick(s,UINT32_C(0x31012a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31014a))&65535u));return;} }
case UINT32_C(0x31012c): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x31012c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x31012f): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x31012f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x134),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310134): { /* add sp, 2 */ tick(s,UINT32_C(0x310134),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310137): { /* mov si, ax */ tick(s,UINT32_C(0x310137),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310139): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x310139),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31013c): { /* mov byte ptr [bx + si - 1], 0 */ tick(s,UINT32_C(0x31013c),4); wr(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x310140): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x310140),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x145),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310145): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x310145),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x14a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31014a): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x31014a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31014d): { /* pop si */ tick(s,UINT32_C(0x31014d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31014e): { /* leave  */ tick(s,UINT32_C(0x31014e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31014f): { /* retf  */ tick(s,UINT32_C(0x31014f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310150): { /* pop si */ tick(s,UINT32_C(0x310150),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310151): { /* leave  */ tick(s,UINT32_C(0x310151),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310152): { /* retf  */ tick(s,UINT32_C(0x310152),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310153): { /* nop  */ tick(s,UINT32_C(0x310153),1);  }
case UINT32_C(0x310154): { /* push bp */ tick(s,UINT32_C(0x310154),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310155): { /* mov bp, sp */ tick(s,UINT32_C(0x310155),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310157): { /* push bx */ tick(s,UINT32_C(0x310157),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310158): { /* push si */ tick(s,UINT32_C(0x310158),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310159): { /* cmp byte ptr [bx], 0x2a */ tick(s,UINT32_C(0x310159),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x31015c): { /* jne 0x310164 */ tick(s,UINT32_C(0x31015c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310164))&65535u));return;} }
case UINT32_C(0x31015e): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x31015e),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x310161): { /* pop si */ tick(s,UINT32_C(0x310161),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310162): { /* leave  */ tick(s,UINT32_C(0x310162),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310163): { /* retf  */ tick(s,UINT32_C(0x310163),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310164): { /* mov al, 0x3b */ tick(s,UINT32_C(0x310164),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3b)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310166): { /* push cs */ tick(s,UINT32_C(0x310166),1); push(s,s->seg[1],16); }
case UINT32_C(0x310167): { /* call 0x31001e */ tick(s,UINT32_C(0x310167),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x31001e))&65535u));push(s,UINT32_C(0x16a),16);s->ip=target;return; }
case UINT32_C(0x31016a): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x31016a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31016d): { /* or ax, ax */ tick(s,UINT32_C(0x31016d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31016f): { /* je 0x31018d */ tick(s,UINT32_C(0x31016f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31018d))&65535u));return;} }
case UINT32_C(0x310171): { /* mov bx, ax */ tick(s,UINT32_C(0x310171),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310173): { /* mov al, byte ptr [bx - 1] */ tick(s,UINT32_C(0x310173),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310176): { /* cwde  */ tick(s,UINT32_C(0x310176),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310177): { /* mov si, ax */ tick(s,UINT32_C(0x310177),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310179): { /* test byte ptr [si + 0x4147], 8 */ tick(s,UINT32_C(0x310179),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x31017e): { /* je 0x310188 */ tick(s,UINT32_C(0x31017e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310188))&65535u));return;} }
case UINT32_C(0x310180): { /* mov byte ptr [bx - 1], 0 */ tick(s,UINT32_C(0x310180),4); wr(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x310184): { /* pop si */ tick(s,UINT32_C(0x310184),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310185): { /* leave  */ tick(s,UINT32_C(0x310185),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310186): { /* retf  */ tick(s,UINT32_C(0x310186),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310187): { /* nop  */ tick(s,UINT32_C(0x310187),1);  }
case UINT32_C(0x310188): { /* inc bx */ tick(s,UINT32_C(0x310188),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310189): { /* push cs */ tick(s,UINT32_C(0x310189),1); push(s,s->seg[1],16); }
case UINT32_C(0x31018a): { /* call 0x310154 */ tick(s,UINT32_C(0x31018a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x310154))&65535u));push(s,UINT32_C(0x18d),16);s->ip=target;return; }
case UINT32_C(0x31018d): { /* pop si */ tick(s,UINT32_C(0x31018d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31018e): { /* leave  */ tick(s,UINT32_C(0x31018e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31018f): { /* retf  */ tick(s,UINT32_C(0x31018f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310190): { /* enter 6, 0 */ tick(s,UINT32_C(0x310190),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x310194): { /* push bx */ tick(s,UINT32_C(0x310194),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310195): { /* push si */ tick(s,UINT32_C(0x310195),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310196): { /* cmp byte ptr [0x25c3], 1 */ tick(s,UINT32_C(0x310196),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c3))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x31019b): { /* jne 0x3101af */ tick(s,UINT32_C(0x31019b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3101af))&65535u));return;} }
case UINT32_C(0x31019d): { /* lea bx, [0xcb2a] */ tick(s,UINT32_C(0x31019d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffcb2a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101a1): { /* lcall 0x198, 0x164 */ tick(s,UINT32_C(0x3101a1),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x164);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3101a6): { /* lea bx, [0x242e] */ tick(s,UINT32_C(0x3101a6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x242e))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101aa): { /* lcall 0x198, 0x164 */ tick(s,UINT32_C(0x3101aa),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x164);push(s,s->seg[CS],16);push(s,UINT32_C(0x1af),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3101af): { /* mov ax, 0xff */ tick(s,UINT32_C(0x3101af),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101b2): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3101b2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3101b5): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3101b5),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101b8): { /* mov dx, word ptr [0x25b2] */ tick(s,UINT32_C(0x3101b8),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101bc): { /* push cs */ tick(s,UINT32_C(0x3101bc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3101bd): { /* call 0x31005e */ tick(s,UINT32_C(0x3101bd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x31005e))&65535u));push(s,UINT32_C(0x1c0),16);s->ip=target;return; }
case UINT32_C(0x3101c0): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3101c0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3101c3): { /* or ax, ax */ tick(s,UINT32_C(0x3101c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101c5): { /* je 0x310208 */ tick(s,UINT32_C(0x3101c5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310208))&65535u));return;} }
case UINT32_C(0x3101c7): { /* mov bx, ax */ tick(s,UINT32_C(0x3101c7),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101c9): { /* push cs */ tick(s,UINT32_C(0x3101c9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3101ca): { /* call 0x310154 */ tick(s,UINT32_C(0x3101ca),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x310154))&65535u));push(s,UINT32_C(0x1cd),16);s->ip=target;return; }
case UINT32_C(0x3101cd): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3101cd),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101d0): { /* mov al, 0x23 */ tick(s,UINT32_C(0x3101d0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x23)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3101d2): { /* push cs */ tick(s,UINT32_C(0x3101d2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3101d3): { /* call 0x31001e */ tick(s,UINT32_C(0x3101d3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x31001e))&65535u));push(s,UINT32_C(0x1d6),16);s->ip=target;return; }
case UINT32_C(0x3101d6): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3101d6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3101d9): { /* or ax, ax */ tick(s,UINT32_C(0x3101d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101db): { /* je 0x310208 */ tick(s,UINT32_C(0x3101db),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310208))&65535u));return;} }
case UINT32_C(0x3101dd): { /* mov bx, ax */ tick(s,UINT32_C(0x3101dd),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101df): { /* mov byte ptr [bx], 0x20 */ tick(s,UINT32_C(0x3101df),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),8); }
case UINT32_C(0x3101e2): { /* sub ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3101e2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101e5): { /* neg ax */ tick(s,UINT32_C(0x3101e5),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101e7): { /* dec ax */ tick(s,UINT32_C(0x3101e7),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101e8): { /* add word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3101e8),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3101eb): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x3101eb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101ee): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3101ee),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3101f1): { /* mov bx, ax */ tick(s,UINT32_C(0x3101f1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101f3): { /* mov si, ax */ tick(s,UINT32_C(0x3101f3),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101f5): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3101f5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101f8): { /* mov dx, word ptr [0x25b2] */ tick(s,UINT32_C(0x3101f8),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3101fc): { /* push cs */ tick(s,UINT32_C(0x3101fc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3101fd): { /* call 0x31005e */ tick(s,UINT32_C(0x3101fd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x31005e))&65535u));push(s,UINT32_C(0x200),16);s->ip=target;return; }
case UINT32_C(0x310200): { /* mov bx, si */ tick(s,UINT32_C(0x310200),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310202): { /* push cs */ tick(s,UINT32_C(0x310202),1); push(s,s->seg[1],16); }
case UINT32_C(0x310203): { /* call 0x310154 */ tick(s,UINT32_C(0x310203),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x310154))&65535u));push(s,UINT32_C(0x206),16);s->ip=target;return; }
case UINT32_C(0x310206): { /* jmp 0x3101cd */ if(rd(s,UINT32_C(0x310206),16)==0x9090){record_tick(s,UINT32_C(0x310206));record_tick(s,UINT32_C(0x310207));s->ip=UINT32_C(0x310208);return;}tick(s,UINT32_C(0x310206),2); s->ip=(sb(s,CS)+((UINT32_C(0x3101cd))&65535u));return; }
case UINT32_C(0x310208): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x310208),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31020b): { /* pop si */ tick(s,UINT32_C(0x31020b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31020c): { /* leave  */ tick(s,UINT32_C(0x31020c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31020d): { /* retf  */ tick(s,UINT32_C(0x31020d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x31020e): { /* pop si */ tick(s,UINT32_C(0x31020e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31020f): { /* leave  */ tick(s,UINT32_C(0x31020f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310210): { /* retf  */ tick(s,UINT32_C(0x310210),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310211): { /* nop  */ tick(s,UINT32_C(0x310211),1);  }
case UINT32_C(0x310212): { /* enter 0x102, 0 */ tick(s,UINT32_C(0x310212),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-258); }
case UINT32_C(0x310216): { /* lea ax, [bp - 0x102] */ tick(s,UINT32_C(0x310216),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31021a): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x31021a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31021d): { /* lcall 0x170, 0xc46 */ tick(s,UINT32_C(0x31021d),5); uint32_t selector=UINT32_C(0x170),offset=UINT32_C(0xc46);push(s,s->seg[CS],16);push(s,UINT32_C(0x222),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310222): { /* mov word ptr [0xd006], 1 */ tick(s,UINT32_C(0x310222),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x310228): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x310228),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31022b): { /* mov ax, 0xff */ tick(s,UINT32_C(0x31022b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31022e): { /* mov dx, word ptr [0x25b2] */ tick(s,UINT32_C(0x31022e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310232): { /* push cs */ tick(s,UINT32_C(0x310232),1); push(s,s->seg[1],16); }
case UINT32_C(0x310233): { /* call 0x31005e */ tick(s,UINT32_C(0x310233),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x31005e))&65535u));push(s,UINT32_C(0x236),16);s->ip=target;return; }
case UINT32_C(0x310236): { /* or ax, ax */ tick(s,UINT32_C(0x310236),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310238): { /* je 0x31023c */ tick(s,UINT32_C(0x310238),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31023c))&65535u));return;} }
case UINT32_C(0x31023a): { /* jmp 0x310228 */ if(rd(s,UINT32_C(0x31023a),16)==0x9090){record_tick(s,UINT32_C(0x31023a));record_tick(s,UINT32_C(0x31023b));s->ip=UINT32_C(0x31023c);return;}tick(s,UINT32_C(0x31023a),2); s->ip=(sb(s,CS)+((UINT32_C(0x310228))&65535u));return; }
case UINT32_C(0x31023c): { /* leave  */ tick(s,UINT32_C(0x31023c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31023d): { /* retf  */ tick(s,UINT32_C(0x31023d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x31023e): { /* push bp */ tick(s,UINT32_C(0x31023e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31023f): { /* mov bp, sp */ tick(s,UINT32_C(0x31023f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310241): { /* push bx */ tick(s,UINT32_C(0x310241),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310242): { /* push si */ tick(s,UINT32_C(0x310242),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310243): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x310243),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310246): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x310246),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310249): { /* je 0x310262 */ tick(s,UINT32_C(0x310249),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310262))&65535u));return;} }
case UINT32_C(0x31024b): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x31024b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31024d): { /* cwde  */ tick(s,UINT32_C(0x31024d),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31024e): { /* mov si, ax */ tick(s,UINT32_C(0x31024e),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310250): { /* test byte ptr [si + 0x4147], 2 */ tick(s,UINT32_C(0x310250),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x310255): { /* je 0x31025c */ tick(s,UINT32_C(0x310255),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31025c))&65535u));return;} }
case UINT32_C(0x310257): { /* sub byte ptr [bx], 0x20 */ tick(s,UINT32_C(0x310257),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x31025a): { /* jmp 0x31025c */ if(rd(s,UINT32_C(0x31025a),16)==0x9090){record_tick(s,UINT32_C(0x31025a));record_tick(s,UINT32_C(0x31025b));s->ip=UINT32_C(0x31025c);return;}tick(s,UINT32_C(0x31025a),2); s->ip=(sb(s,CS)+((UINT32_C(0x31025c))&65535u));return; }
case UINT32_C(0x31025c): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x31025c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x31025f): { /* jmp 0x310243 */ if(rd(s,UINT32_C(0x31025f),16)==0x9090){record_tick(s,UINT32_C(0x31025f));record_tick(s,UINT32_C(0x310260));s->ip=UINT32_C(0x310261);return;}tick(s,UINT32_C(0x31025f),2); s->ip=(sb(s,CS)+((UINT32_C(0x310243))&65535u));return; }
case UINT32_C(0x310261): { /* nop  */ tick(s,UINT32_C(0x310261),1);  }
case UINT32_C(0x310262): { /* pop si */ tick(s,UINT32_C(0x310262),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310263): { /* leave  */ tick(s,UINT32_C(0x310263),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310264): { /* retf  */ tick(s,UINT32_C(0x310264),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310265): { /* pop si */ tick(s,UINT32_C(0x310265),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310266): { /* leave  */ tick(s,UINT32_C(0x310266),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310267): { /* retf  */ tick(s,UINT32_C(0x310267),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310268): { /* enter 0x8a, 0 */ tick(s,UINT32_C(0x310268),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-138); }
case UINT32_C(0x31026c): { /* push bx */ tick(s,UINT32_C(0x31026c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31026d): { /* push di */ tick(s,UINT32_C(0x31026d),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31026e): { /* push si */ tick(s,UINT32_C(0x31026e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31026f): { /* mov word ptr [bp - 0x86], 0x35 */ tick(s,UINT32_C(0x31026f),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x35),16); }
case UINT32_C(0x310275): { /* mov word ptr [bp - 0x82], 0xffff */ tick(s,UINT32_C(0x310275),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x31027b): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x31027b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31027d): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x31027d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310281): { /* mov word ptr [bp - 0x84], ax */ tick(s,UINT32_C(0x310281),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310285): { /* cmp word ptr [bp - 0x82], -1 */ tick(s,UINT32_C(0x310285),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x31028a): { /* je 0x310296 */ tick(s,UINT32_C(0x31028a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310296))&65535u));return;} }
case UINT32_C(0x31028c): { /* cmp word ptr [bp - 0x82], 0 */ tick(s,UINT32_C(0x31028c),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x310291): { /* je 0x310296 */ tick(s,UINT32_C(0x310291),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310296))&65535u));return;} }
case UINT32_C(0x310293): { /* jmp 0x310398 */ tick(s,UINT32_C(0x310293),3); s->ip=(sb(s,CS)+((UINT32_C(0x310398))&65535u));return; }
case UINT32_C(0x310296): { /* mov bx, word ptr [bp - 0x84] */ tick(s,UINT32_C(0x310296),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31029a): { /* mov word ptr [bp - 0x88], bx */ tick(s,UINT32_C(0x31029a),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31029e): { /* push cs */ tick(s,UINT32_C(0x31029e),1); push(s,s->seg[1],16); }
case UINT32_C(0x31029f): { /* call 0x310190 */ tick(s,UINT32_C(0x31029f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x310190))&65535u));push(s,UINT32_C(0x2a2),16);s->ip=target;return; }
case UINT32_C(0x3102a2): { /* or ax, ax */ tick(s,UINT32_C(0x3102a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102a4): { /* jne 0x3102a9 */ tick(s,UINT32_C(0x3102a4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3102a9))&65535u));return;} }
case UINT32_C(0x3102a6): { /* jmp 0x310364 */ tick(s,UINT32_C(0x3102a6),3); s->ip=(sb(s,CS)+((UINT32_C(0x310364))&65535u));return; }
case UINT32_C(0x3102a9): { /* mov word ptr [bp - 0x82], 0 */ tick(s,UINT32_C(0x3102a9),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3102af): { /* mov bx, word ptr [bp - 0x88] */ tick(s,UINT32_C(0x3102af),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102b3): { /* cmp byte ptr [bx], 0x3b */ tick(s,UINT32_C(0x3102b3),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3102b6): { /* jne 0x3102bb */ tick(s,UINT32_C(0x3102b6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3102bb))&65535u));return;} }
case UINT32_C(0x3102b8): { /* jmp 0x310362 */ tick(s,UINT32_C(0x3102b8),3); s->ip=(sb(s,CS)+((UINT32_C(0x310362))&65535u));return; }
case UINT32_C(0x3102bb): { /* mov ax, word ptr [0x2694] */ tick(s,UINT32_C(0x3102bb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2694))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102be): { /* mov dl, 1 */ tick(s,UINT32_C(0x3102be),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3102c0): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x3102c0),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3102c5): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x3102c5),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3102c9): { /* or ax, ax */ tick(s,UINT32_C(0x3102c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102cb): { /* jne 0x3102d0 */ tick(s,UINT32_C(0x3102cb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3102d0))&65535u));return;} }
case UINT32_C(0x3102cd): { /* jmp 0x310362 */ tick(s,UINT32_C(0x3102cd),3); s->ip=(sb(s,CS)+((UINT32_C(0x310362))&65535u));return; }
case UINT32_C(0x3102d0): { /* push 0x7f */ tick(s,UINT32_C(0x3102d0),2); push(s,UINT32_C(0x7f),16); }
case UINT32_C(0x3102d2): { /* push ax */ tick(s,UINT32_C(0x3102d2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3102d3): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x3102d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102d6): { /* push ax */ tick(s,UINT32_C(0x3102d6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3102d7): { /* lcall 0x218, 0xece */ tick(s,UINT32_C(0x3102d7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xece);push(s,s->seg[CS],16);push(s,UINT32_C(0x2dc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3102dc): { /* add sp, 6 */ tick(s,UINT32_C(0x3102dc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102df): { /* mov byte ptr [bp - 1], 0 */ tick(s,UINT32_C(0x3102df),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3102e3): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x3102e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102e6): { /* push ax */ tick(s,UINT32_C(0x3102e6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3102e7): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x3102e7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3102ec): { /* add sp, 2 */ tick(s,UINT32_C(0x3102ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102ef): { /* mov di, ax */ tick(s,UINT32_C(0x3102ef),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102f1): { /* mov word ptr [bp - 0x82], 0xffff */ tick(s,UINT32_C(0x3102f1),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3102f7): { /* sub si, si */ tick(s,UINT32_C(0x3102f7),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102f9): { /* jmp 0x3102fd */ if(rd(s,UINT32_C(0x3102f9),16)==0x9090){record_tick(s,UINT32_C(0x3102f9));record_tick(s,UINT32_C(0x3102fa));s->ip=UINT32_C(0x3102fb);return;}tick(s,UINT32_C(0x3102f9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3102fd))&65535u));return; }
case UINT32_C(0x3102fb): { /* nop  */ tick(s,UINT32_C(0x3102fb),1);  }
case UINT32_C(0x3102fc): { /* inc si */ tick(s,UINT32_C(0x3102fc),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3102fd): { /* cmp word ptr [bp - 0x86], si */ tick(s,UINT32_C(0x3102fd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x310301): { /* jl 0x310362 */ tick(s,UINT32_C(0x310301),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x310362))&65535u));return;} }
case UINT32_C(0x310303): { /* cmp word ptr [bp - 0x82], -1 */ tick(s,UINT32_C(0x310303),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x310308): { /* jne 0x310362 */ tick(s,UINT32_C(0x310308),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310362))&65535u));return;} }
case UINT32_C(0x31030a): { /* mov bx, si */ tick(s,UINT32_C(0x31030a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31030c): { /* shl bx, 1 */ tick(s,UINT32_C(0x31030c),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31030e): { /* add bx, si */ tick(s,UINT32_C(0x31030e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310310): { /* shl bx, 1 */ tick(s,UINT32_C(0x310310),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310312): { /* add bx, si */ tick(s,UINT32_C(0x310312),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310314): { /* shl bx, 1 */ tick(s,UINT32_C(0x310314),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310316): { /* cmp word ptr [bx + 0x213c], di */ tick(s,UINT32_C(0x310316),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x213c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x31031a): { /* ja 0x310322 */ tick(s,UINT32_C(0x31031a),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x310322))&65535u));return;} }
case UINT32_C(0x31031c): { /* cmp word ptr [bx + 0x213e], di */ tick(s,UINT32_C(0x31031c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x213e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x310320): { /* jae 0x310324 */ tick(s,UINT32_C(0x310320),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x310324))&65535u));return;} }
case UINT32_C(0x310322): { /* jmp 0x3102fc */ if(rd(s,UINT32_C(0x310322),16)==0x9090){record_tick(s,UINT32_C(0x310322));record_tick(s,UINT32_C(0x310323));s->ip=UINT32_C(0x310324);return;}tick(s,UINT32_C(0x310322),2); s->ip=(sb(s,CS)+((UINT32_C(0x3102fc))&65535u));return; }
case UINT32_C(0x310324): { /* push di */ tick(s,UINT32_C(0x310324),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310325): { /* mov bx, si */ tick(s,UINT32_C(0x310325),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310327): { /* shl bx, 1 */ tick(s,UINT32_C(0x310327),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310329): { /* add bx, si */ tick(s,UINT32_C(0x310329),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31032b): { /* shl bx, 1 */ tick(s,UINT32_C(0x31032b),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31032d): { /* add bx, si */ tick(s,UINT32_C(0x31032d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31032f): { /* shl bx, 1 */ tick(s,UINT32_C(0x31032f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310331): { /* push word ptr [bx + 0x213a] */ tick(s,UINT32_C(0x310331),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x213a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x310335): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x310335),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310338): { /* push ax */ tick(s,UINT32_C(0x310338),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310339): { /* mov word ptr [bp - 0x8a], bx */ tick(s,UINT32_C(0x310339),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31033d): { /* lcall 0x218, 0xef6 */ tick(s,UINT32_C(0x31033d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xef6);push(s,s->seg[CS],16);push(s,UINT32_C(0x342),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310342): { /* add sp, 6 */ tick(s,UINT32_C(0x310342),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310345): { /* or ax, ax */ tick(s,UINT32_C(0x310345),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310347): { /* jne 0x310360 */ tick(s,UINT32_C(0x310347),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310360))&65535u));return;} }
case UINT32_C(0x310349): { /* mov bx, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x310349),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31034d): { /* cmp byte ptr [bx + 0x2141], 0 */ tick(s,UINT32_C(0x31034d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2141) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310352): { /* je 0x31035a */ tick(s,UINT32_C(0x310352),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31035a))&65535u));return;} }
case UINT32_C(0x310354): { /* mov word ptr [bp - 0x82], si */ tick(s,UINT32_C(0x310354),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310358): { /* jmp 0x31035d */ if(rd(s,UINT32_C(0x310358),16)==0x9090){record_tick(s,UINT32_C(0x310358));record_tick(s,UINT32_C(0x310359));s->ip=UINT32_C(0x31035a);return;}tick(s,UINT32_C(0x310358),2); s->ip=(sb(s,CS)+((UINT32_C(0x31035d))&65535u));return; }
case UINT32_C(0x31035a): { /* mov si, 0x36 */ tick(s,UINT32_C(0x31035a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x36)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31035d): { /* jmp 0x310362 */ if(rd(s,UINT32_C(0x31035d),16)==0x9090){record_tick(s,UINT32_C(0x31035d));record_tick(s,UINT32_C(0x31035e));s->ip=UINT32_C(0x31035f);return;}tick(s,UINT32_C(0x31035d),2); s->ip=(sb(s,CS)+((UINT32_C(0x310362))&65535u));return; }
case UINT32_C(0x31035f): { /* nop  */ tick(s,UINT32_C(0x31035f),1);  }
case UINT32_C(0x310360): { /* jmp 0x3102fc */ if(rd(s,UINT32_C(0x310360),16)==0x9090){record_tick(s,UINT32_C(0x310360));record_tick(s,UINT32_C(0x310361));s->ip=UINT32_C(0x310362);return;}tick(s,UINT32_C(0x310360),2); s->ip=(sb(s,CS)+((UINT32_C(0x3102fc))&65535u));return; }
case UINT32_C(0x310362): { /* jmp 0x31036a */ if(rd(s,UINT32_C(0x310362),16)==0x9090){record_tick(s,UINT32_C(0x310362));record_tick(s,UINT32_C(0x310363));s->ip=UINT32_C(0x310364);return;}tick(s,UINT32_C(0x310362),2); s->ip=(sb(s,CS)+((UINT32_C(0x31036a))&65535u));return; }
case UINT32_C(0x310364): { /* mov word ptr [bp - 0x82], 0xf */ tick(s,UINT32_C(0x310364),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xf),16); }
case UINT32_C(0x31036a): { /* cmp word ptr [bp - 0x82], -1 */ tick(s,UINT32_C(0x31036a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x31036f): { /* jne 0x310394 */ tick(s,UINT32_C(0x31036f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310394))&65535u));return;} }
case UINT32_C(0x310371): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x310371),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x310376): { /* je 0x310394 */ tick(s,UINT32_C(0x310376),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310394))&65535u));return;} }
case UINT32_C(0x310378): { /* cmp si, 0x35 */ tick(s,UINT32_C(0x310378),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x35),v=alu(s,2,a,b,16); }
case UINT32_C(0x31037b): { /* jg 0x31038a */ tick(s,UINT32_C(0x31037b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x31038a))&65535u));return;} }
case UINT32_C(0x31037d): { /* mov ax, 0x29 */ tick(s,UINT32_C(0x31037d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x29)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310380): { /* sub bx, bx */ tick(s,UINT32_C(0x310380),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310382): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x310382),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x387),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310387): { /* jmp 0x310394 */ if(rd(s,UINT32_C(0x310387),16)==0x9090){record_tick(s,UINT32_C(0x310387));record_tick(s,UINT32_C(0x310388));s->ip=UINT32_C(0x310389);return;}tick(s,UINT32_C(0x310387),2); s->ip=(sb(s,CS)+((UINT32_C(0x310394))&65535u));return; }
case UINT32_C(0x310389): { /* nop  */ tick(s,UINT32_C(0x310389),1);  }
case UINT32_C(0x31038a): { /* mov ax, 9 */ tick(s,UINT32_C(0x31038a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x9)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31038d): { /* sub bx, bx */ tick(s,UINT32_C(0x31038d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31038f): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x31038f),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x394),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310394): { /* jmp 0x310285 */ tick(s,UINT32_C(0x310394),3); s->ip=(sb(s,CS)+((UINT32_C(0x310285))&65535u));return; }
case UINT32_C(0x310397): { /* nop  */ tick(s,UINT32_C(0x310397),1);  }
case UINT32_C(0x310398): { /* mov ax, word ptr [bp - 0x88] */ tick(s,UINT32_C(0x310398),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31039c): { /* mov bx, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x31039c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103a0): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x3103a0),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3103a2): { /* mov ax, word ptr [bp - 0x82] */ tick(s,UINT32_C(0x3103a2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103a6): { /* pop si */ tick(s,UINT32_C(0x3103a6),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103a7): { /* pop di */ tick(s,UINT32_C(0x3103a7),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103a8): { /* leave  */ tick(s,UINT32_C(0x3103a8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103a9): { /* retf  */ tick(s,UINT32_C(0x3103a9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3103aa): { /* pop si */ tick(s,UINT32_C(0x3103aa),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103ab): { /* pop di */ tick(s,UINT32_C(0x3103ab),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103ac): { /* leave  */ tick(s,UINT32_C(0x3103ac),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103ad): { /* retf  */ tick(s,UINT32_C(0x3103ad),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3103ae): { /* push bp */ tick(s,UINT32_C(0x3103ae),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3103af): { /* mov bp, sp */ tick(s,UINT32_C(0x3103af),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103b1): { /* push bx */ tick(s,UINT32_C(0x3103b1),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3103b2): { /* push di */ tick(s,UINT32_C(0x3103b2),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3103b3): { /* push si */ tick(s,UINT32_C(0x3103b3),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3103b4): { /* mov di, bx */ tick(s,UINT32_C(0x3103b4),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103b6): { /* sub bx, bx */ tick(s,UINT32_C(0x3103b6),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103b8): { /* mov ax, word ptr [0x269c] */ tick(s,UINT32_C(0x3103b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x269c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103bb): { /* sub dl, dl */ tick(s,UINT32_C(0x3103bb),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3103bd): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x3103bd),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3103c2): { /* mov si, ax */ tick(s,UINT32_C(0x3103c2),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103c4): { /* or si, si */ tick(s,UINT32_C(0x3103c4),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103c6): { /* je 0x3103e8 */ tick(s,UINT32_C(0x3103c6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3103e8))&65535u));return;} }
case UINT32_C(0x3103c8): { /* push si */ tick(s,UINT32_C(0x3103c8),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3103c9): { /* push di */ tick(s,UINT32_C(0x3103c9),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3103ca): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x3103ca),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x3cf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3103cf): { /* add sp, 4 */ tick(s,UINT32_C(0x3103cf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103d2): { /* mov bx, di */ tick(s,UINT32_C(0x3103d2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103d4): { /* mov ax, 0x7f */ tick(s,UINT32_C(0x3103d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7f)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103d7): { /* lcall 0x160, 0xd44 */ tick(s,UINT32_C(0x3103d7),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xd44);push(s,s->seg[CS],16);push(s,UINT32_C(0x3dc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3103dc): { /* mov ax, 1 */ tick(s,UINT32_C(0x3103dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103df): { /* pop si */ tick(s,UINT32_C(0x3103df),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103e0): { /* pop di */ tick(s,UINT32_C(0x3103e0),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103e1): { /* leave  */ tick(s,UINT32_C(0x3103e1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103e2): { /* retf  */ tick(s,UINT32_C(0x3103e2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3103e3): { /* pop si */ tick(s,UINT32_C(0x3103e3),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103e4): { /* pop di */ tick(s,UINT32_C(0x3103e4),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103e5): { /* leave  */ tick(s,UINT32_C(0x3103e5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103e6): { /* retf  */ tick(s,UINT32_C(0x3103e6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3103e7): { /* nop  */ tick(s,UINT32_C(0x3103e7),1);  }
case UINT32_C(0x3103e8): { /* sub ax, ax */ tick(s,UINT32_C(0x3103e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103ea): { /* pop si */ tick(s,UINT32_C(0x3103ea),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103eb): { /* pop di */ tick(s,UINT32_C(0x3103eb),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103ec): { /* leave  */ tick(s,UINT32_C(0x3103ec),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103ed): { /* retf  */ tick(s,UINT32_C(0x3103ed),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3103ee): { /* pop si */ tick(s,UINT32_C(0x3103ee),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103ef): { /* pop di */ tick(s,UINT32_C(0x3103ef),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103f0): { /* leave  */ tick(s,UINT32_C(0x3103f0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103f1): { /* retf  */ tick(s,UINT32_C(0x3103f1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3103f2): { /* enter 2, 0 */ tick(s,UINT32_C(0x3103f2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x3103f6): { /* push ax */ tick(s,UINT32_C(0x3103f6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3103f7): { /* push bx */ tick(s,UINT32_C(0x3103f7),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3103f8): { /* push di */ tick(s,UINT32_C(0x3103f8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3103f9): { /* push si */ tick(s,UINT32_C(0x3103f9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3103fa): { /* mov di, bx */ tick(s,UINT32_C(0x3103fa),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103fc): { /* sub bx, bx */ tick(s,UINT32_C(0x3103fc),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3103fe): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3103fe),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310401): { /* mov ax, word ptr [0x269c] */ tick(s,UINT32_C(0x310401),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x269c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310404): { /* sub dl, dl */ tick(s,UINT32_C(0x310404),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310406): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x310406),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x40b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31040b): { /* mov si, ax */ tick(s,UINT32_C(0x31040b),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31040d): { /* or si, si */ tick(s,UINT32_C(0x31040d),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31040f): { /* je 0x310452 */ tick(s,UINT32_C(0x31040f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310452))&65535u));return;} }
case UINT32_C(0x310411): { /* push si */ tick(s,UINT32_C(0x310411),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310412): { /* push di */ tick(s,UINT32_C(0x310412),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310413): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x310413),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x418),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310418): { /* add sp, 4 */ tick(s,UINT32_C(0x310418),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31041b): { /* mov bx, di */ tick(s,UINT32_C(0x31041b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31041d): { /* mov ax, 0x7f */ tick(s,UINT32_C(0x31041d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7f)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310420): { /* lcall 0x160, 0xd44 */ tick(s,UINT32_C(0x310420),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xd44);push(s,s->seg[CS],16);push(s,UINT32_C(0x425),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310425): { /* sub bx, bx */ tick(s,UINT32_C(0x310425),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310427): { /* mov ax, word ptr [0x269c] */ tick(s,UINT32_C(0x310427),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x269c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31042a): { /* sub dl, dl */ tick(s,UINT32_C(0x31042a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31042c): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x31042c),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x431),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310431): { /* mov si, ax */ tick(s,UINT32_C(0x310431),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310433): { /* or si, si */ tick(s,UINT32_C(0x310433),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310435): { /* je 0x31044c */ tick(s,UINT32_C(0x310435),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31044c))&65535u));return;} }
case UINT32_C(0x310437): { /* mov bx, ax */ tick(s,UINT32_C(0x310437),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310439): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x310439),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31043c): { /* sub dl, dl */ tick(s,UINT32_C(0x31043c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31043e): { /* lcall 0x160, 0xa9e */ tick(s,UINT32_C(0x31043e),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xa9e);push(s,s->seg[CS],16);push(s,UINT32_C(0x443),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310443): { /* sub ah, ah */ tick(s,UINT32_C(0x310443),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x310445): { /* pop si */ tick(s,UINT32_C(0x310445),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310446): { /* pop di */ tick(s,UINT32_C(0x310446),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310447): { /* leave  */ tick(s,UINT32_C(0x310447),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310448): { /* retf  */ tick(s,UINT32_C(0x310448),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310449): { /* jmp 0x310452 */ if(rd(s,UINT32_C(0x310449),16)==0x9090){record_tick(s,UINT32_C(0x310449));record_tick(s,UINT32_C(0x31044a));s->ip=UINT32_C(0x31044b);return;}tick(s,UINT32_C(0x310449),2); s->ip=(sb(s,CS)+((UINT32_C(0x310452))&65535u));return; }
case UINT32_C(0x31044b): { /* nop  */ tick(s,UINT32_C(0x31044b),1);  }
case UINT32_C(0x31044c): { /* sub ax, ax */ tick(s,UINT32_C(0x31044c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31044e): { /* pop si */ tick(s,UINT32_C(0x31044e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31044f): { /* pop di */ tick(s,UINT32_C(0x31044f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310450): { /* leave  */ tick(s,UINT32_C(0x310450),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310451): { /* retf  */ tick(s,UINT32_C(0x310451),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310452): { /* sub ax, ax */ tick(s,UINT32_C(0x310452),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310454): { /* pop si */ tick(s,UINT32_C(0x310454),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310455): { /* pop di */ tick(s,UINT32_C(0x310455),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310456): { /* leave  */ tick(s,UINT32_C(0x310456),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310457): { /* retf  */ tick(s,UINT32_C(0x310457),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310458): { /* pop si */ tick(s,UINT32_C(0x310458),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310459): { /* pop di */ tick(s,UINT32_C(0x310459),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31045a): { /* leave  */ tick(s,UINT32_C(0x31045a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31045b): { /* retf  */ tick(s,UINT32_C(0x31045b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x31045c): { /* enter 2, 0 */ tick(s,UINT32_C(0x31045c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x310460): { /* push dx */ tick(s,UINT32_C(0x310460),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310461): { /* push ax */ tick(s,UINT32_C(0x310461),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310462): { /* push bx */ tick(s,UINT32_C(0x310462),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310463): { /* push di */ tick(s,UINT32_C(0x310463),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310464): { /* push si */ tick(s,UINT32_C(0x310464),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310465): { /* mov si, bx */ tick(s,UINT32_C(0x310465),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310467): { /* sub bx, bx */ tick(s,UINT32_C(0x310467),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310469): { /* mov di, ax */ tick(s,UINT32_C(0x310469),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31046b): { /* mov ax, word ptr [0x269c] */ tick(s,UINT32_C(0x31046b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x269c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31046e): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x31046e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310471): { /* sub dl, dl */ tick(s,UINT32_C(0x310471),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310473): { /* lcall 0x160, 0x8f8 */ tick(s,UINT32_C(0x310473),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x8f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x478),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310478): { /* mov word ptr [di], ax */ tick(s,UINT32_C(0x310478),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31047a): { /* or ax, ax */ tick(s,UINT32_C(0x31047a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31047c): { /* je 0x310492 */ tick(s,UINT32_C(0x31047c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310492))&65535u));return;} }
case UINT32_C(0x31047e): { /* mov ax, si */ tick(s,UINT32_C(0x31047e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310480): { /* mov bx, word ptr [di] */ tick(s,UINT32_C(0x310480),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310482): { /* mov dl, byte ptr [bp - 2] */ tick(s,UINT32_C(0x310482),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310485): { /* lcall 0x160, 0xa9e */ tick(s,UINT32_C(0x310485),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xa9e);push(s,s->seg[CS],16);push(s,UINT32_C(0x48a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31048a): { /* pop si */ tick(s,UINT32_C(0x31048a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31048b): { /* pop di */ tick(s,UINT32_C(0x31048b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31048c): { /* leave  */ tick(s,UINT32_C(0x31048c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31048d): { /* retf  */ tick(s,UINT32_C(0x31048d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x31048e): { /* pop si */ tick(s,UINT32_C(0x31048e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31048f): { /* pop di */ tick(s,UINT32_C(0x31048f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310490): { /* leave  */ tick(s,UINT32_C(0x310490),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310491): { /* retf  */ tick(s,UINT32_C(0x310491),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310492): { /* sub al, al */ tick(s,UINT32_C(0x310492),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310494): { /* pop si */ tick(s,UINT32_C(0x310494),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310495): { /* pop di */ tick(s,UINT32_C(0x310495),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310496): { /* leave  */ tick(s,UINT32_C(0x310496),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310497): { /* retf  */ tick(s,UINT32_C(0x310497),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x310498): { /* pop si */ tick(s,UINT32_C(0x310498),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310499): { /* pop di */ tick(s,UINT32_C(0x310499),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31049a): { /* leave  */ tick(s,UINT32_C(0x31049a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31049b): { /* retf  */ tick(s,UINT32_C(0x31049b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x31049c): { /* enter 0x108, 0 */ tick(s,UINT32_C(0x31049c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-264); }
case UINT32_C(0x3104a0): { /* push dx */ tick(s,UINT32_C(0x3104a0),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104a1): { /* push ax */ tick(s,UINT32_C(0x3104a1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104a2): { /* push bx */ tick(s,UINT32_C(0x3104a2),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104a3): { /* push si */ tick(s,UINT32_C(0x3104a3),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104a4): { /* lea cx, [bp - 0x106] */ tick(s,UINT32_C(0x3104a4),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104a8): { /* mov word ptr [bp - 4], cx */ tick(s,UINT32_C(0x3104a8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104ab): { /* mov bx, ax */ tick(s,UINT32_C(0x3104ab),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104ad): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x3104ad),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104af): { /* mov word ptr [bp - 2], bx */ tick(s,UINT32_C(0x3104af),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104b2): { /* mov al, byte ptr [bx + 0x100] */ tick(s,UINT32_C(0x3104b2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x100) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3104b6): { /* mov byte ptr [bp - 0x108], al */ tick(s,UINT32_C(0x3104b6),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3104ba): { /* mov byte ptr [bx + 0x100], 0 */ tick(s,UINT32_C(0x3104ba),5); wr(s,(sb(s,3)+((UINT32_C(0x100) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3104bf): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3104bf),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104c2): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x3104c2),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3104c5): { /* je 0x3104ee */ tick(s,UINT32_C(0x3104c5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3104ee))&65535u));return;} }
case UINT32_C(0x3104c7): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3104c7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3104c9): { /* cwde  */ tick(s,UINT32_C(0x3104c9),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104ca): { /* push ax */ tick(s,UINT32_C(0x3104ca),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3104cb): { /* push word ptr [bp - 0x10e] */ tick(s,UINT32_C(0x3104cb),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffef2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3104cf): { /* lcall 0x218, 0x1718 */ tick(s,UINT32_C(0x3104cf),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1718);push(s,s->seg[CS],16);push(s,UINT32_C(0x4d4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3104d4): { /* add sp, 4 */ tick(s,UINT32_C(0x3104d4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104d7): { /* or ax, ax */ tick(s,UINT32_C(0x3104d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104d9): { /* jne 0x3104ee */ tick(s,UINT32_C(0x3104d9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3104ee))&65535u));return;} }
case UINT32_C(0x3104db): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3104db),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104de): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x3104de),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3104e0): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3104e0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104e3): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x3104e3),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3104e5): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x3104e5),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3104e8): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x3104e8),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3104eb): { /* jmp 0x3104bf */ if(rd(s,UINT32_C(0x3104eb),16)==0x9090){record_tick(s,UINT32_C(0x3104eb));record_tick(s,UINT32_C(0x3104ec));s->ip=UINT32_C(0x3104ed);return;}tick(s,UINT32_C(0x3104eb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3104bf))&65535u));return; }
case UINT32_C(0x3104ed): { /* nop  */ tick(s,UINT32_C(0x3104ed),1);  }
case UINT32_C(0x3104ee): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3104ee),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104f1): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x3104f1),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3104f4): { /* mov al, byte ptr [bp - 0x108] */ tick(s,UINT32_C(0x3104f4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3104f8): { /* mov bx, word ptr [bp - 0x10c] */ tick(s,UINT32_C(0x3104f8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104fc): { /* mov si, word ptr [bx] */ tick(s,UINT32_C(0x3104fc),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3104fe): { /* mov byte ptr [si + 0x100], al */ tick(s,UINT32_C(0x3104fe),4); wr(s,(sb(s,3)+((UINT32_C(0x100) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x310502): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x310502),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310505): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x310505),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310507): { /* mov bx, ax */ tick(s,UINT32_C(0x310507),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310509): { /* cmp byte ptr [bx], 0x7d */ tick(s,UINT32_C(0x310509),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7d),v=alu(s,2,a,b,8); }
case UINT32_C(0x31050c): { /* jne 0x310512 */ tick(s,UINT32_C(0x31050c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310512))&65535u));return;} }
case UINT32_C(0x31050e): { /* mov al, 1 */ tick(s,UINT32_C(0x31050e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310510): { /* jmp 0x310514 */ if(rd(s,UINT32_C(0x310510),16)==0x9090){record_tick(s,UINT32_C(0x310510));record_tick(s,UINT32_C(0x310511));s->ip=UINT32_C(0x310512);return;}tick(s,UINT32_C(0x310510),2); s->ip=(sb(s,CS)+((UINT32_C(0x310514))&65535u));return; }
case UINT32_C(0x310512): { /* sub al, al */ tick(s,UINT32_C(0x310512),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310514): { /* mov bx, word ptr [bp - 0x10a] */ tick(s,UINT32_C(0x310514),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffef6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310518): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x310518),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31051a): { /* lea bx, [bp - 0x106] */ tick(s,UINT32_C(0x31051a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffefa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31051e): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x31051e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310521): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x310521),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310524): { /* jne 0x31052e */ tick(s,UINT32_C(0x310524),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31052e))&65535u));return;} }
case UINT32_C(0x310526): { /* sub ax, ax */ tick(s,UINT32_C(0x310526),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310528): { /* cdq  */ tick(s,UINT32_C(0x310528),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310529): { /* pop si */ tick(s,UINT32_C(0x310529),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31052a): { /* leave  */ tick(s,UINT32_C(0x31052a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31052b): { /* retf 2 */ tick(s,UINT32_C(0x31052b),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x31052e): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x31052e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310531): { /* jmp 0x31054e */ if(rd(s,UINT32_C(0x310531),16)==0x9090){record_tick(s,UINT32_C(0x310531));record_tick(s,UINT32_C(0x310532));s->ip=UINT32_C(0x310533);return;}tick(s,UINT32_C(0x310531),2); s->ip=(sb(s,CS)+((UINT32_C(0x31054e))&65535u));return; }
case UINT32_C(0x310533): { /* nop  */ tick(s,UINT32_C(0x310533),1);  }
case UINT32_C(0x310534): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x310534),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310537): { /* mov ax, bx */ tick(s,UINT32_C(0x310537),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310539): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x310539),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31053c): { /* lcall 0x108, 0x604 */ tick(s,UINT32_C(0x31053c),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x604);push(s,s->seg[CS],16);push(s,UINT32_C(0x541),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310541): { /* jmp 0x310556 */ if(rd(s,UINT32_C(0x310541),16)==0x9090){record_tick(s,UINT32_C(0x310541));record_tick(s,UINT32_C(0x310542));s->ip=UINT32_C(0x310543);return;}tick(s,UINT32_C(0x310541),2); s->ip=(sb(s,CS)+((UINT32_C(0x310556))&65535u));return; }
case UINT32_C(0x310543): { /* nop  */ tick(s,UINT32_C(0x310543),1);  }
case UINT32_C(0x310544): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x310544),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310547): { /* push cs */ tick(s,UINT32_C(0x310547),1); push(s,s->seg[1],16); }
case UINT32_C(0x310548): { /* call 0x31023e */ tick(s,UINT32_C(0x310548),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x31023e))&65535u));push(s,UINT32_C(0x54b),16);s->ip=target;return; }
case UINT32_C(0x31054b): { /* jmp 0x310556 */ if(rd(s,UINT32_C(0x31054b),16)==0x9090){record_tick(s,UINT32_C(0x31054b));record_tick(s,UINT32_C(0x31054c));s->ip=UINT32_C(0x31054d);return;}tick(s,UINT32_C(0x31054b),2); s->ip=(sb(s,CS)+((UINT32_C(0x310556))&65535u));return; }
case UINT32_C(0x31054d): { /* nop  */ tick(s,UINT32_C(0x31054d),1);  }
case UINT32_C(0x31054e): { /* dec ax */ tick(s,UINT32_C(0x31054e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31054f): { /* jl 0x310544 */ tick(s,UINT32_C(0x31054f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x310544))&65535u));return;} }
case UINT32_C(0x310551): { /* dec ax */ tick(s,UINT32_C(0x310551),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310552): { /* jle 0x310534 */ tick(s,UINT32_C(0x310552),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x310534))&65535u));return;} }
case UINT32_C(0x310554): { /* jmp 0x310544 */ if(rd(s,UINT32_C(0x310554),16)==0x9090){record_tick(s,UINT32_C(0x310554));record_tick(s,UINT32_C(0x310555));s->ip=UINT32_C(0x310556);return;}tick(s,UINT32_C(0x310554),2); s->ip=(sb(s,CS)+((UINT32_C(0x310544))&65535u));return; }
case UINT32_C(0x310556): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x310556),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310559): { /* lcall 0x130, 0xac */ tick(s,UINT32_C(0x310559),5); uint32_t selector=UINT32_C(0x130),offset=UINT32_C(0xac);push(s,s->seg[CS],16);push(s,UINT32_C(0x55e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31055e): { /* pop si */ tick(s,UINT32_C(0x31055e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31055f): { /* leave  */ tick(s,UINT32_C(0x31055f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310560): { /* retf 2 */ tick(s,UINT32_C(0x310560),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x310563): { /* pop si */ tick(s,UINT32_C(0x310563),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310564): { /* leave  */ tick(s,UINT32_C(0x310564),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310565): { /* retf 2 */ tick(s,UINT32_C(0x310565),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x310568): { /* enter 4, 0 */ tick(s,UINT32_C(0x310568),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x31056c): { /* push dx */ tick(s,UINT32_C(0x31056c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31056d): { /* push ax */ tick(s,UINT32_C(0x31056d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31056e): { /* push bx */ tick(s,UINT32_C(0x31056e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31056f): { /* push di */ tick(s,UINT32_C(0x31056f),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310570): { /* push si */ tick(s,UINT32_C(0x310570),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310571): { /* mov si, 2 */ tick(s,UINT32_C(0x310571),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310574): { /* mov cx, word ptr [0xd008] */ tick(s,UINT32_C(0x310574),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd008))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310578): { /* mov di, word ptr [0xd00a] */ tick(s,UINT32_C(0x310578),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd00a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31057c): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x31057c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31057f): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x31057f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310582): { /* mov word ptr [bx], cx */ tick(s,UINT32_C(0x310582),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310584): { /* mov word ptr [bx + 2], di */ tick(s,UINT32_C(0x310584),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310587): { /* mov bx, ax */ tick(s,UINT32_C(0x310587),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310589): { /* mov word ptr [bx], cx */ tick(s,UINT32_C(0x310589),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31058b): { /* mov word ptr [bx + 2], di */ tick(s,UINT32_C(0x31058b),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31058e): { /* mov bx, dx */ tick(s,UINT32_C(0x31058e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310590): { /* mov word ptr [bx], cx */ tick(s,UINT32_C(0x310590),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310592): { /* mov word ptr [bx + 2], di */ tick(s,UINT32_C(0x310592),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310595): { /* push word ptr [0x2694] */ tick(s,UINT32_C(0x310595),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2694))&65535u)),16),16); }
case UINT32_C(0x310599): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x310599),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31059c): { /* push word ptr [bx] */ tick(s,UINT32_C(0x31059c),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x31059e): { /* lcall 0x218, 0x1742 */ tick(s,UINT32_C(0x31059e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1742);push(s,s->seg[CS],16);push(s,UINT32_C(0x5a3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3105a3): { /* add sp, 4 */ tick(s,UINT32_C(0x3105a3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105a6): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3105a6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105a9): { /* add word ptr [bx], ax */ tick(s,UINT32_C(0x3105a9),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3105ab): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x3105ab),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105ad): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x3105ad),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3105b0): { /* jne 0x3105ba */ tick(s,UINT32_C(0x3105b0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3105ba))&65535u));return;} }
case UINT32_C(0x3105b2): { /* sub al, al */ tick(s,UINT32_C(0x3105b2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3105b4): { /* pop si */ tick(s,UINT32_C(0x3105b4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105b5): { /* pop di */ tick(s,UINT32_C(0x3105b5),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105b6): { /* leave  */ tick(s,UINT32_C(0x3105b6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105b7): { /* retf 2 */ tick(s,UINT32_C(0x3105b7),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x3105ba): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3105ba),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105bd): { /* mov di, word ptr [bx] */ tick(s,UINT32_C(0x3105bd),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105bf): { /* cmp byte ptr [di], 0x7b */ tick(s,UINT32_C(0x3105bf),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3105c2): { /* je 0x310612 */ tick(s,UINT32_C(0x3105c2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310612))&65535u));return;} }
case UINT32_C(0x3105c4): { /* push 1 */ tick(s,UINT32_C(0x3105c4),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3105c6): { /* mov ax, bx */ tick(s,UINT32_C(0x3105c6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105c8): { /* mov bx, word ptr [0x2696] */ tick(s,UINT32_C(0x3105c8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2696))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105cc): { /* lea dx, [bp - 2] */ tick(s,UINT32_C(0x3105cc),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105cf): { /* push cs */ tick(s,UINT32_C(0x3105cf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3105d0): { /* call 0x31049c */ tick(s,UINT32_C(0x3105d0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x31049c))&65535u));push(s,UINT32_C(0x5d3),16);s->ip=target;return; }
case UINT32_C(0x3105d3): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3105d3),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105d6): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x3105d6),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3105d8): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x3105d8),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3105db): { /* mov ax, dx */ tick(s,UINT32_C(0x3105db),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105dd): { /* or ax, word ptr [bx] */ tick(s,UINT32_C(0x3105dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105df): { /* jne 0x3105ec */ tick(s,UINT32_C(0x3105df),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3105ec))&65535u));return;} }
case UINT32_C(0x3105e1): { /* sub al, al */ tick(s,UINT32_C(0x3105e1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3105e3): { /* pop si */ tick(s,UINT32_C(0x3105e3),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105e4): { /* pop di */ tick(s,UINT32_C(0x3105e4),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105e5): { /* leave  */ tick(s,UINT32_C(0x3105e5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105e6): { /* retf 2 */ tick(s,UINT32_C(0x3105e6),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x3105e9): { /* jmp 0x31060e */ if(rd(s,UINT32_C(0x3105e9),16)==0x9090){record_tick(s,UINT32_C(0x3105e9));record_tick(s,UINT32_C(0x3105ea));s->ip=UINT32_C(0x3105eb);return;}tick(s,UINT32_C(0x3105e9),2); s->ip=(sb(s,CS)+((UINT32_C(0x31060e))&65535u));return; }
case UINT32_C(0x3105eb): { /* nop  */ tick(s,UINT32_C(0x3105eb),1);  }
case UINT32_C(0x3105ec): { /* push word ptr [0x2698] */ tick(s,UINT32_C(0x3105ec),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2698))&65535u)),16),16); }
case UINT32_C(0x3105f0): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3105f0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105f3): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x3105f3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105f5): { /* inc ax */ tick(s,UINT32_C(0x3105f5),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105f6): { /* push ax */ tick(s,UINT32_C(0x3105f6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3105f7): { /* lcall 0x218, 0x1742 */ tick(s,UINT32_C(0x3105f7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1742);push(s,s->seg[CS],16);push(s,UINT32_C(0x5fc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3105fc): { /* add sp, 4 */ tick(s,UINT32_C(0x3105fc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3105ff): { /* inc ax */ tick(s,UINT32_C(0x3105ff),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310600): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x310600),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310603): { /* add word ptr [bx], ax */ tick(s,UINT32_C(0x310603),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x310605): { /* mov al, 1 */ tick(s,UINT32_C(0x310605),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310607): { /* pop si */ tick(s,UINT32_C(0x310607),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310608): { /* pop di */ tick(s,UINT32_C(0x310608),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310609): { /* leave  */ tick(s,UINT32_C(0x310609),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31060a): { /* retf 2 */ tick(s,UINT32_C(0x31060a),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x31060d): { /* nop  */ tick(s,UINT32_C(0x31060d),1);  }
case UINT32_C(0x31060e): { /* jmp 0x31073e */ tick(s,UINT32_C(0x31060e),3); s->ip=(sb(s,CS)+((UINT32_C(0x31073e))&65535u));return; }
case UINT32_C(0x310611): { /* nop  */ tick(s,UINT32_C(0x310611),1);  }
case UINT32_C(0x310612): { /* inc word ptr [bx] */ tick(s,UINT32_C(0x310612),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x310614): { /* push 1 */ tick(s,UINT32_C(0x310614),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x310616): { /* mov ax, bx */ tick(s,UINT32_C(0x310616),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310618): { /* mov bx, word ptr [0x2698] */ tick(s,UINT32_C(0x310618),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2698))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31061c): { /* lea dx, [bp - 2] */ tick(s,UINT32_C(0x31061c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31061f): { /* push cs */ tick(s,UINT32_C(0x31061f),1); push(s,s->seg[1],16); }
case UINT32_C(0x310620): { /* call 0x31049c */ tick(s,UINT32_C(0x310620),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x31049c))&65535u));push(s,UINT32_C(0x623),16);s->ip=target;return; }
case UINT32_C(0x310623): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x310623),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310626): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x310626),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310628): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x310628),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31062b): { /* mov ax, dx */ tick(s,UINT32_C(0x31062b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31062d): { /* or ax, word ptr [bx] */ tick(s,UINT32_C(0x31062d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31062f): { /* jne 0x310642 */ tick(s,UINT32_C(0x31062f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310642))&65535u));return;} }
case UINT32_C(0x310631): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x310631),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310635): { /* je 0x310640 */ tick(s,UINT32_C(0x310635),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310640))&65535u));return;} }
case UINT32_C(0x310637): { /* sub al, al */ tick(s,UINT32_C(0x310637),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310639): { /* pop si */ tick(s,UINT32_C(0x310639),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31063a): { /* pop di */ tick(s,UINT32_C(0x31063a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31063b): { /* leave  */ tick(s,UINT32_C(0x31063b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31063c): { /* retf 2 */ tick(s,UINT32_C(0x31063c),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x31063f): { /* nop  */ tick(s,UINT32_C(0x31063f),1);  }
case UINT32_C(0x310640): { /* jmp 0x310666 */ if(rd(s,UINT32_C(0x310640),16)==0x9090){record_tick(s,UINT32_C(0x310640));record_tick(s,UINT32_C(0x310641));s->ip=UINT32_C(0x310642);return;}tick(s,UINT32_C(0x310640),2); s->ip=(sb(s,CS)+((UINT32_C(0x310666))&65535u));return; }
case UINT32_C(0x310642): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x310642),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310646): { /* je 0x310666 */ tick(s,UINT32_C(0x310646),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310666))&65535u));return;} }
case UINT32_C(0x310648): { /* push word ptr [0x2698] */ tick(s,UINT32_C(0x310648),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2698))&65535u)),16),16); }
case UINT32_C(0x31064c): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x31064c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31064f): { /* push word ptr [bx] */ tick(s,UINT32_C(0x31064f),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x310651): { /* lcall 0x218, 0x1742 */ tick(s,UINT32_C(0x310651),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1742);push(s,s->seg[CS],16);push(s,UINT32_C(0x656),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310656): { /* add sp, 4 */ tick(s,UINT32_C(0x310656),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310659): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x310659),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31065c): { /* add word ptr [bx], ax */ tick(s,UINT32_C(0x31065c),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x31065e): { /* mov al, 1 */ tick(s,UINT32_C(0x31065e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310660): { /* pop si */ tick(s,UINT32_C(0x310660),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310661): { /* pop di */ tick(s,UINT32_C(0x310661),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310662): { /* leave  */ tick(s,UINT32_C(0x310662),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310663): { /* retf 2 */ tick(s,UINT32_C(0x310663),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x310666): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x310666),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310669): { /* inc word ptr [bx] */ tick(s,UINT32_C(0x310669),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x31066b): { /* push 2 */ tick(s,UINT32_C(0x31066b),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x31066d): { /* mov ax, bx */ tick(s,UINT32_C(0x31066d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31066f): { /* mov bx, word ptr [0x2698] */ tick(s,UINT32_C(0x31066f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2698))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310673): { /* lea dx, [bp - 2] */ tick(s,UINT32_C(0x310673),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310676): { /* push cs */ tick(s,UINT32_C(0x310676),1); push(s,s->seg[1],16); }
case UINT32_C(0x310677): { /* call 0x31049c */ tick(s,UINT32_C(0x310677),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x31049c))&65535u));push(s,UINT32_C(0x67a),16);s->ip=target;return; }
case UINT32_C(0x31067a): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x31067a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31067d): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x31067d),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31067f): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x31067f),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310682): { /* mov ax, dx */ tick(s,UINT32_C(0x310682),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310684): { /* or ax, word ptr [bx] */ tick(s,UINT32_C(0x310684),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310686): { /* jne 0x3106a0 */ tick(s,UINT32_C(0x310686),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3106a0))&65535u));return;} }
case UINT32_C(0x310688): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x310688),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31068c): { /* je 0x31069e */ tick(s,UINT32_C(0x31068c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31069e))&65535u));return;} }
case UINT32_C(0x31068e): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x31068e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310691): { /* mov ax, word ptr [bx + 2] */ tick(s,UINT32_C(0x310691),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310694): { /* or ax, word ptr [bx] */ tick(s,UINT32_C(0x310694),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310696): { /* jne 0x31069e */ tick(s,UINT32_C(0x310696),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31069e))&65535u));return;} }
case UINT32_C(0x310698): { /* sub al, al */ tick(s,UINT32_C(0x310698),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31069a): { /* jmp 0x31073e */ tick(s,UINT32_C(0x31069a),3); s->ip=(sb(s,CS)+((UINT32_C(0x31073e))&65535u));return; }
case UINT32_C(0x31069d): { /* nop  */ tick(s,UINT32_C(0x31069d),1);  }
case UINT32_C(0x31069e): { /* jmp 0x3106c2 */ if(rd(s,UINT32_C(0x31069e),16)==0x9090){record_tick(s,UINT32_C(0x31069e));record_tick(s,UINT32_C(0x31069f));s->ip=UINT32_C(0x3106a0);return;}tick(s,UINT32_C(0x31069e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3106c2))&65535u));return; }
case UINT32_C(0x3106a0): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3106a0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3106a4): { /* je 0x3106c2 */ tick(s,UINT32_C(0x3106a4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3106c2))&65535u));return;} }
case UINT32_C(0x3106a6): { /* push word ptr [0x2698] */ tick(s,UINT32_C(0x3106a6),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2698))&65535u)),16),16); }
case UINT32_C(0x3106aa): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3106aa),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106ad): { /* push word ptr [bx] */ tick(s,UINT32_C(0x3106ad),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3106af): { /* lcall 0x218, 0x1742 */ tick(s,UINT32_C(0x3106af),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1742);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3106b4): { /* add sp, 4 */ tick(s,UINT32_C(0x3106b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106b7): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3106b7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106ba): { /* add word ptr [bx], ax */ tick(s,UINT32_C(0x3106ba),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3106bc): { /* mov al, 1 */ tick(s,UINT32_C(0x3106bc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3106be): { /* jmp 0x31073e */ if(rd(s,UINT32_C(0x3106be),16)==0x9090){record_tick(s,UINT32_C(0x3106be));record_tick(s,UINT32_C(0x3106bf));s->ip=UINT32_C(0x3106c0);return;}tick(s,UINT32_C(0x3106be),2); s->ip=(sb(s,CS)+((UINT32_C(0x31073e))&65535u));return; }
case UINT32_C(0x3106c0): { /* nop  */ tick(s,UINT32_C(0x3106c0),1);  }
case UINT32_C(0x3106c1): { /* nop  */ tick(s,UINT32_C(0x3106c1),1);  }
case UINT32_C(0x3106c2): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3106c2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106c5): { /* inc word ptr [bx] */ tick(s,UINT32_C(0x3106c5),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3106c7): { /* push 9 */ tick(s,UINT32_C(0x3106c7),2); push(s,UINT32_C(0x9),16); }
case UINT32_C(0x3106c9): { /* mov ax, bx */ tick(s,UINT32_C(0x3106c9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106cb): { /* mov bx, word ptr [0x2698] */ tick(s,UINT32_C(0x3106cb),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2698))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106cf): { /* lea dx, [bp - 2] */ tick(s,UINT32_C(0x3106cf),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106d2): { /* push cs */ tick(s,UINT32_C(0x3106d2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3106d3): { /* call 0x31049c */ tick(s,UINT32_C(0x3106d3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x31049c))&65535u));push(s,UINT32_C(0x6d6),16);s->ip=target;return; }
case UINT32_C(0x3106d6): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x3106d6),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106d9): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x3106d9),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3106db): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x3106db),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3106de): { /* mov ax, dx */ tick(s,UINT32_C(0x3106de),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106e0): { /* or ax, word ptr [bx] */ tick(s,UINT32_C(0x3106e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106e2): { /* jne 0x31070a */ tick(s,UINT32_C(0x3106e2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x31070a))&65535u));return;} }
case UINT32_C(0x3106e4): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x3106e4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3106e8): { /* je 0x310704 */ tick(s,UINT32_C(0x3106e8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310704))&65535u));return;} }
case UINT32_C(0x3106ea): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3106ea),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106ed): { /* mov ax, word ptr [bx + 2] */ tick(s,UINT32_C(0x3106ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106f0): { /* or ax, word ptr [bx] */ tick(s,UINT32_C(0x3106f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106f2): { /* jne 0x310704 */ tick(s,UINT32_C(0x3106f2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310704))&65535u));return;} }
case UINT32_C(0x3106f4): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3106f4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106f7): { /* mov ax, word ptr [bx + 2] */ tick(s,UINT32_C(0x3106f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106fa): { /* or ax, word ptr [bx] */ tick(s,UINT32_C(0x3106fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3106fc): { /* jne 0x310704 */ tick(s,UINT32_C(0x3106fc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310704))&65535u));return;} }
case UINT32_C(0x3106fe): { /* sub al, al */ tick(s,UINT32_C(0x3106fe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310700): { /* jmp 0x31073e */ if(rd(s,UINT32_C(0x310700),16)==0x9090){record_tick(s,UINT32_C(0x310700));record_tick(s,UINT32_C(0x310701));s->ip=UINT32_C(0x310702);return;}tick(s,UINT32_C(0x310700),2); s->ip=(sb(s,CS)+((UINT32_C(0x31073e))&65535u));return; }
case UINT32_C(0x310702): { /* jmp 0x310708 */ if(rd(s,UINT32_C(0x310702),16)==0x9090){record_tick(s,UINT32_C(0x310702));record_tick(s,UINT32_C(0x310703));s->ip=UINT32_C(0x310704);return;}tick(s,UINT32_C(0x310702),2); s->ip=(sb(s,CS)+((UINT32_C(0x310708))&65535u));return; }
case UINT32_C(0x310704): { /* sub al, al */ tick(s,UINT32_C(0x310704),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x310706): { /* jmp 0x31073e */ if(rd(s,UINT32_C(0x310706),16)==0x9090){record_tick(s,UINT32_C(0x310706));record_tick(s,UINT32_C(0x310707));s->ip=UINT32_C(0x310708);return;}tick(s,UINT32_C(0x310706),2); s->ip=(sb(s,CS)+((UINT32_C(0x31073e))&65535u));return; }
case UINT32_C(0x310708): { /* jmp 0x31073e */ if(rd(s,UINT32_C(0x310708),16)==0x9090){record_tick(s,UINT32_C(0x310708));record_tick(s,UINT32_C(0x310709));s->ip=UINT32_C(0x31070a);return;}tick(s,UINT32_C(0x310708),2); s->ip=(sb(s,CS)+((UINT32_C(0x31073e))&65535u));return; }
case UINT32_C(0x31070a): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x31070a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31070e): { /* je 0x310730 */ tick(s,UINT32_C(0x31070e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x310730))&65535u));return;} }
case UINT32_C(0x310710): { /* push word ptr [0x2698] */ tick(s,UINT32_C(0x310710),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2698))&65535u)),16),16); }
case UINT32_C(0x310714): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x310714),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310717): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x310717),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310719): { /* inc ax */ tick(s,UINT32_C(0x310719),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31071a): { /* push ax */ tick(s,UINT32_C(0x31071a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31071b): { /* lcall 0x218, 0x1742 */ tick(s,UINT32_C(0x31071b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1742);push(s,s->seg[CS],16);push(s,UINT32_C(0x720),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x310720): { /* add sp, 4 */ tick(s,UINT32_C(0x310720),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310723): { /* inc ax */ tick(s,UINT32_C(0x310723),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310724): { /* mov bx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x310724),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310727): { /* add word ptr [bx], ax */ tick(s,UINT32_C(0x310727),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x310729): { /* mov al, 1 */ tick(s,UINT32_C(0x310729),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31072b): { /* jmp 0x31073e */ if(rd(s,UINT32_C(0x31072b),16)==0x9090){record_tick(s,UINT32_C(0x31072b));record_tick(s,UINT32_C(0x31072c));s->ip=UINT32_C(0x31072d);return;}tick(s,UINT32_C(0x31072b),2); s->ip=(sb(s,CS)+((UINT32_C(0x31073e))&65535u));return; }
case UINT32_C(0x31072d): { /* jmp 0x31073e */ if(rd(s,UINT32_C(0x31072d),16)==0x9090){record_tick(s,UINT32_C(0x31072d));record_tick(s,UINT32_C(0x31072e));s->ip=UINT32_C(0x31072f);return;}tick(s,UINT32_C(0x31072d),2); s->ip=(sb(s,CS)+((UINT32_C(0x31073e))&65535u));return; }
case UINT32_C(0x31072f): { /* nop  */ tick(s,UINT32_C(0x31072f),1);  }
case UINT32_C(0x310730): { /* mov ax, 0xd */ tick(s,UINT32_C(0x310730),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310733): { /* sub bx, bx */ tick(s,UINT32_C(0x310733),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310735): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x310735),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x73a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x31073a): { /* sub al, al */ tick(s,UINT32_C(0x31073a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31073c): { /* jmp 0x31073e */ if(rd(s,UINT32_C(0x31073c),16)==0x9090){record_tick(s,UINT32_C(0x31073c));record_tick(s,UINT32_C(0x31073d));s->ip=UINT32_C(0x31073e);return;}tick(s,UINT32_C(0x31073c),2); s->ip=(sb(s,CS)+((UINT32_C(0x31073e))&65535u));return; }
case UINT32_C(0x31073e): { /* pop si */ tick(s,UINT32_C(0x31073e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31073f): { /* pop di */ tick(s,UINT32_C(0x31073f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310740): { /* leave  */ tick(s,UINT32_C(0x310740),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x310741): { /* retf 2 */ tick(s,UINT32_C(0x310741),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x310744): { /* enter 0x120, 0 */ tick(s,UINT32_C(0x310744),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-288); }
case UINT32_C(0x310748): { /* push si */ tick(s,UINT32_C(0x310748),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x310749): { /* push 0x2430 */ tick(s,UINT32_C(0x310749),3); push(s,UINT32_C(0x2430),16); }
case UINT32_C(0x31074c): { /* lea ax, [bp - 0x10c] */ tick(s,UINT32_C(0x31074c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffef4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x310750);return;
default: fail(s,"untranslated instruction address"); }}
