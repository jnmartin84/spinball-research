static void page_400(CPU *s) { switch(s->ip) {
case UINT32_C(0x400001): { /* mov ax, 0 */ tick(s,UINT32_C(0x400001),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400004): { /* jmp 0x400007 */ tick(s,UINT32_C(0x400004),3); s->ip=(sb(s,CS)+((UINT32_C(0x400007))&65535u));return; }
case UINT32_C(0x400007): { /* pop si */ tick(s,UINT32_C(0x400007),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400008): { /* pop di */ tick(s,UINT32_C(0x400008),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400009): { /* leave  */ tick(s,UINT32_C(0x400009),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40000a): { /* retf  */ tick(s,UINT32_C(0x40000a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x40000b): { /* add al, cl */ tick(s,UINT32_C(0x40000b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x40000d);return;
case UINT32_C(0x40000c): { /* enter 6, 0 */ tick(s,UINT32_C(0x40000c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
s->ip=UINT32_C(0x400010);return;
case UINT32_C(0x40000d): { /* push es */ tick(s,UINT32_C(0x40000d),1); push(s,s->seg[0],16); }
case UINT32_C(0x40000e): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x40000e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x400010): { /* push di */ tick(s,UINT32_C(0x400010),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400011): { /* push si */ tick(s,UINT32_C(0x400011),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400012): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400012),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400015): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x400015),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400019): { /* shl ax, 1 */ tick(s,UINT32_C(0x400019),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40001b): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x40001b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40001e): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x40001e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x400022);return;
case UINT32_C(0x400020): { /* cli  */ tick(s,UINT32_C(0x400020),1);  }
case UINT32_C(0x400021): { /* add byte ptr [bx + 3], bh */ tick(s,UINT32_C(0x400021),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x400024);return;
case UINT32_C(0x400022): { /* jg 0x400027 */ tick(s,UINT32_C(0x400022),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x400027))&65535u));return;} }
case UINT32_C(0x400024): { /* jmp 0x40002a */ tick(s,UINT32_C(0x400024),3); s->ip=(sb(s,CS)+((UINT32_C(0x40002a))&65535u));return; }
case UINT32_C(0x400027): { /* jmp 0x40003a */ tick(s,UINT32_C(0x400027),3); s->ip=(sb(s,CS)+((UINT32_C(0x40003a))&65535u));return; }
case UINT32_C(0x40002a): { /* push 0x21 */ tick(s,UINT32_C(0x40002a),2); push(s,UINT32_C(0x21),16); }
case UINT32_C(0x40002c): { /* push 0x3de8 */ tick(s,UINT32_C(0x40002c),3); push(s,UINT32_C(0x3de8),16); }
case UINT32_C(0x40002f): { /* push 0x3df1 */ tick(s,UINT32_C(0x40002f),3); push(s,UINT32_C(0x3df1),16); }
case UINT32_C(0x400032): { /* lcall 0x218, 0x19e0 */ tick(s,UINT32_C(0x400032),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x19e0);push(s,s->seg[CS],16);push(s,UINT32_C(0x37),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x400037): { /* add sp, 6 */ tick(s,UINT32_C(0x400037),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40003a): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x40003a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40003d): { /* add ax, 7 */ tick(s,UINT32_C(0x40003d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x400040);return;
case UINT32_C(0x40003f): { /* add byte ptr [bp + si + 0x40], bl */ tick(s,UINT32_C(0x40003f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x40) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x40) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x400043);return;
case UINT32_C(0x400040): { /* lcall 0x160, 0x40 */ tick(s,UINT32_C(0x400040),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x40);push(s,s->seg[CS],16);push(s,UINT32_C(0x45),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x400043): { /* pushaw  */ tick(s,UINT32_C(0x400043),1); uint32_t old=s->r[ESP];push(s,s->r[0],16);push(s,s->r[1],16);push(s,s->r[2],16);push(s,s->r[3],16);push(s,old,16);push(s,s->r[5],16);push(s,s->r[6],16);push(s,s->r[7],16); }
case UINT32_C(0x400044): { /* add word ptr [bx + di - 0x3ba], cx */ tick(s,UINT32_C(0x400044),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xfffffc46) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xfffffc46) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x400048);return;
case UINT32_C(0x400045): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x400045),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400048): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x400048),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40004b): { /* or dx, ax */ tick(s,UINT32_C(0x40004b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40004d): { /* je 0x400052 */ tick(s,UINT32_C(0x40004d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400052))&65535u));return;} }
case UINT32_C(0x40004f): { /* jmp 0x40005f */ tick(s,UINT32_C(0x40004f),3); s->ip=(sb(s,CS)+((UINT32_C(0x40005f))&65535u));return; }
case UINT32_C(0x400052): { /* push 1 */ tick(s,UINT32_C(0x400052),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x400054): { /* push 0xcaf2 */ tick(s,UINT32_C(0x400054),3); push(s,UINT32_C(0xcaf2),16); }
case UINT32_C(0x400057): { /* lcall 0x218, 0x183d */ tick(s,UINT32_C(0x400057),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x183d);push(s,s->seg[CS],16);push(s,UINT32_C(0x5c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x40005c): { /* add sp, 4 */ tick(s,UINT32_C(0x40005c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40005f): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x40005f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400062): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x400062),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400065): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x400065),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400068): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x400068),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x40006b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x40006b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x40006e);return;
case UINT32_C(0x40006c): { /* pop si */ tick(s,UINT32_C(0x40006c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40006d): { /* push es */ tick(s,UINT32_C(0x40006d),1); push(s,s->seg[0],16); }
case UINT32_C(0x40006e): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x40006e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400072): { /* add ax, 7 */ tick(s,UINT32_C(0x400072),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400075): { /* lcall 0x148, 0x298 */ tick(s,UINT32_C(0x400075),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x298);push(s,s->seg[CS],16);push(s,UINT32_C(0x7a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x40007a): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x40007a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40007d): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x40007d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400080): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x400080),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400084): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x400084),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400087): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x400087),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40008a): { /* jmp 0x40008d */ tick(s,UINT32_C(0x40008a),3); s->ip=(sb(s,CS)+((UINT32_C(0x40008d))&65535u));return; }
case UINT32_C(0x40008d): { /* pop si */ tick(s,UINT32_C(0x40008d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40008e): { /* pop di */ tick(s,UINT32_C(0x40008e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40008f): { /* leave  */ tick(s,UINT32_C(0x40008f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400090): { /* retf 4 */ tick(s,UINT32_C(0x400090),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x400093): { /* enter 2, 0 */ tick(s,UINT32_C(0x400093),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x400097): { /* push ax */ tick(s,UINT32_C(0x400097),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400098): { /* push di */ tick(s,UINT32_C(0x400098),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400099): { /* push si */ tick(s,UINT32_C(0x400099),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40009a): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x40009a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x40009d);return;
case UINT32_C(0x40009b): { /* inc si */ tick(s,UINT32_C(0x40009b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40009c): { /* or byte ptr [bp + di], cl */ tick(s,UINT32_C(0x40009c),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x40009e);return;
case UINT32_C(0x40009d): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x40009d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4000a0);return;
case UINT32_C(0x40009e): { /* inc si */ tick(s,UINT32_C(0x40009e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40009f): { /* push es */ tick(s,UINT32_C(0x40009f),1); push(s,s->seg[0],16); }
case UINT32_C(0x4000a0): { /* jne 0x4000a5 */ tick(s,UINT32_C(0x4000a0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4000a5))&65535u));return;} }
case UINT32_C(0x4000a2): { /* jmp 0x4000a8 */ tick(s,UINT32_C(0x4000a2),3); s->ip=(sb(s,CS)+((UINT32_C(0x4000a8))&65535u));return; }
case UINT32_C(0x4000a5): { /* jmp 0x4000b8 */ tick(s,UINT32_C(0x4000a5),3); s->ip=(sb(s,CS)+((UINT32_C(0x4000b8))&65535u));return; }
case UINT32_C(0x4000a8): { /* push 0x3f */ tick(s,UINT32_C(0x4000a8),2); push(s,UINT32_C(0x3f),16); }
case UINT32_C(0x4000aa): { /* push 0x3df8 */ tick(s,UINT32_C(0x4000aa),3); push(s,UINT32_C(0x3df8),16); }
case UINT32_C(0x4000ad): { /* push 0x3e01 */ tick(s,UINT32_C(0x4000ad),3); push(s,UINT32_C(0x3e01),16); }
case UINT32_C(0x4000b0): { /* lcall 0x218, 0x19e0 */ tick(s,UINT32_C(0x4000b0),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x19e0);push(s,s->seg[CS],16);push(s,UINT32_C(0xb5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4000b5): { /* add sp, 6 */ tick(s,UINT32_C(0x4000b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000b8): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4000b8),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4000bb): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4000bb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000bf): { /* add ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4000bf),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000c3): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4000c3),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4000c6): { /* cmp ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x4000c6),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x4000ca): { /* jg 0x4000cf */ tick(s,UINT32_C(0x4000ca),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4000cf))&65535u));return;} }
case UINT32_C(0x4000cc): { /* jmp 0x4000e3 */ tick(s,UINT32_C(0x4000cc),3); s->ip=(sb(s,CS)+((UINT32_C(0x4000e3))&65535u));return; }
case UINT32_C(0x4000cf): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4000cf),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4000d2): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4000d2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4000d5): { /* nop  */ tick(s,UINT32_C(0x4000d5),1);  }
case UINT32_C(0x4000d6): { /* push cs */ tick(s,UINT32_C(0x4000d6),1); push(s,s->seg[1],16); }
case UINT32_C(0x4000d7): { /* call 0x40000c */ tick(s,UINT32_C(0x4000d7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x40000c))&65535u));push(s,UINT32_C(0xda),16);s->ip=target;return; }
case UINT32_C(0x4000da): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4000da),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4000dd): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x4000dd),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4000e0): { /* jmp 0x4000b8 */ tick(s,UINT32_C(0x4000e0),3); s->ip=(sb(s,CS)+((UINT32_C(0x4000b8))&65535u));return; }
case UINT32_C(0x4000e3): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4000e3),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4000e6): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4000e6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000ea): { /* dec ax */ tick(s,UINT32_C(0x4000ea),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000eb): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4000eb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4000ee): { /* jmp 0x4000f4 */ tick(s,UINT32_C(0x4000ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x4000f4))&65535u));return; }
case UINT32_C(0x4000f1): { /* dec word ptr [bp - 2] */ tick(s,UINT32_C(0x4000f1),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x4000f4);return;
case UINT32_C(0x4000f3): { /* dec byte ptr [bp + di - 0x1ba] */ tick(s,UINT32_C(0x4000f3),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffe46) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffe46) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x4000f7);return;
case UINT32_C(0x4000f4): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x4000f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4000f7): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4000f7),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4000fa): { /* cmp word ptr es:[bx], ax */ tick(s,UINT32_C(0x4000fa),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4000fd): { /* jle 0x400102 */ tick(s,UINT32_C(0x4000fd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x400102))&65535u));return;} }
case UINT32_C(0x4000ff): { /* jmp 0x40011f */ tick(s,UINT32_C(0x4000ff),3); s->ip=(sb(s,CS)+((UINT32_C(0x40011f))&65535u));return; }
case UINT32_C(0x400102): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400102),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400105): { /* add bx, 6 */ tick(s,UINT32_C(0x400105),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400108): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x400108),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40010b): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x40010b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x40010e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x40010e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400111): { /* add bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x400111),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400114): { /* mov si, word ptr [bp - 4] */ tick(s,UINT32_C(0x400114),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400118): { /* mov byte ptr es:[bx + si + 6], al */ tick(s,UINT32_C(0x400118),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x40011c): { /* jmp 0x4000f1 */ tick(s,UINT32_C(0x40011c),3); s->ip=(sb(s,CS)+((UINT32_C(0x4000f1))&65535u));return; }
case UINT32_C(0x40011f): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x40011f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400123): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400123),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400126): { /* add word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x400126),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x40012a): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x40012a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40012e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x40012e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400131): { /* add word ptr es:[bx], ax */ tick(s,UINT32_C(0x400131),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x400134): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400134),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400137): { /* mov si, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x400137),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40013b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x40013b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x40013e): { /* mov byte ptr es:[bx + si + 6], 0 */ tick(s,UINT32_C(0x40013e),5); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x400143): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x400143),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400146): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x400146),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400149): { /* jmp 0x40014c */ tick(s,UINT32_C(0x400149),3); s->ip=(sb(s,CS)+((UINT32_C(0x40014c))&65535u));return; }
case UINT32_C(0x40014c): { /* pop si */ tick(s,UINT32_C(0x40014c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40014d): { /* pop di */ tick(s,UINT32_C(0x40014d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40014e): { /* leave  */ tick(s,UINT32_C(0x40014e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40014f): { /* retf 4 */ tick(s,UINT32_C(0x40014f),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x400152): { /* enter 0, 0 */ tick(s,UINT32_C(0x400152),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x400156): { /* push ax */ tick(s,UINT32_C(0x400156),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400157): { /* push di */ tick(s,UINT32_C(0x400157),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400158): { /* push si */ tick(s,UINT32_C(0x400158),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400159): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x400159),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x40015c): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x40015c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x40015f): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x40015f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400162): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x400162),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400165): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x400165),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400169): { /* mov dx, 0x7530 */ tick(s,UINT32_C(0x400169),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7530)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40016c): { /* nop  */ tick(s,UINT32_C(0x40016c),1);  }
case UINT32_C(0x40016d): { /* push cs */ tick(s,UINT32_C(0x40016d),1); push(s,s->seg[1],16); }
case UINT32_C(0x40016e): { /* call 0x40017a */ tick(s,UINT32_C(0x40016e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x40017a))&65535u));push(s,UINT32_C(0x171),16);s->ip=target;return; }
case UINT32_C(0x400171): { /* jmp 0x400174 */ tick(s,UINT32_C(0x400171),3); s->ip=(sb(s,CS)+((UINT32_C(0x400174))&65535u));return; }
case UINT32_C(0x400174): { /* pop si */ tick(s,UINT32_C(0x400174),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400175): { /* pop di */ tick(s,UINT32_C(0x400175),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400176): { /* leave  */ tick(s,UINT32_C(0x400176),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400177): { /* retf 8 */ tick(s,UINT32_C(0x400177),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x40017a): { /* enter 0, 0 */ tick(s,UINT32_C(0x40017a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x40017e): { /* push dx */ tick(s,UINT32_C(0x40017e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40017f): { /* push ax */ tick(s,UINT32_C(0x40017f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400180): { /* push di */ tick(s,UINT32_C(0x400180),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400181): { /* push si */ tick(s,UINT32_C(0x400181),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400182): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x400182),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x400187): { /* jl 0x40018c */ tick(s,UINT32_C(0x400187),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x40018c))&65535u));return;} }
case UINT32_C(0x400189): { /* jmp 0x40019b */ tick(s,UINT32_C(0x400189),3); s->ip=(sb(s,CS)+((UINT32_C(0x40019b))&65535u));return; }
case UINT32_C(0x40018c): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x40018c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x40018f): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x40018f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400192): { /* lcall 0x148, 0x9a */ tick(s,UINT32_C(0x400192),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x9a);push(s,s->seg[CS],16);push(s,UINT32_C(0x197),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x400197): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x400197),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40019b): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x40019b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40019e): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x40019e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001a1): { /* jne 0x4001a6 */ tick(s,UINT32_C(0x4001a1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4001a6))&65535u));return;} }
case UINT32_C(0x4001a3): { /* jmp 0x4001a9 */ tick(s,UINT32_C(0x4001a3),3); s->ip=(sb(s,CS)+((UINT32_C(0x4001a9))&65535u));return; }
case UINT32_C(0x4001a6): { /* jmp 0x4001b9 */ tick(s,UINT32_C(0x4001a6),3); s->ip=(sb(s,CS)+((UINT32_C(0x4001b9))&65535u));return; }
case UINT32_C(0x4001a9): { /* push 0x6c */ tick(s,UINT32_C(0x4001a9),2); push(s,UINT32_C(0x6c),16); }
case UINT32_C(0x4001ab): { /* push 0x3e08 */ tick(s,UINT32_C(0x4001ab),3); push(s,UINT32_C(0x3e08),16); }
case UINT32_C(0x4001ae): { /* push 0x3e11 */ tick(s,UINT32_C(0x4001ae),3); push(s,UINT32_C(0x3e11),16); }
case UINT32_C(0x4001b1): { /* lcall 0x218, 0x19e0 */ tick(s,UINT32_C(0x4001b1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x19e0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4001b6): { /* add sp, 6 */ tick(s,UINT32_C(0x4001b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001b9): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4001b9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001bd): { /* cmp word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4001bd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4001c1): { /* jl 0x4001c6 */ tick(s,UINT32_C(0x4001c1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4001c6))&65535u));return;} }
case UINT32_C(0x4001c3): { /* jmp 0x4001ce */ tick(s,UINT32_C(0x4001c3),3); s->ip=(sb(s,CS)+((UINT32_C(0x4001ce))&65535u));return; }
case UINT32_C(0x4001c6): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x4001c6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001ca): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4001ca),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4001ce): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4001ce),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001d2): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4001d2),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4001d5): { /* cmp word ptr es:[bx], ax */ tick(s,UINT32_C(0x4001d5),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4001d8): { /* jl 0x4001dd */ tick(s,UINT32_C(0x4001d8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4001dd))&65535u));return;} }
case UINT32_C(0x4001da): { /* jmp 0x4001f8 */ tick(s,UINT32_C(0x4001da),3); s->ip=(sb(s,CS)+((UINT32_C(0x4001f8))&65535u));return; }
case UINT32_C(0x4001dd): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4001dd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4001e0): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4001e0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4001e3): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4001e3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001e7): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4001e7),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4001ea): { /* sub ax, word ptr es:[bx] */ tick(s,UINT32_C(0x4001ea),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001ed): { /* nop  */ tick(s,UINT32_C(0x4001ed),1);  }
case UINT32_C(0x4001ee): { /* push cs */ tick(s,UINT32_C(0x4001ee),1); push(s,s->seg[1],16); }
case UINT32_C(0x4001ef): { /* call 0x400093 */ tick(s,UINT32_C(0x4001ef),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x400093))&65535u));push(s,UINT32_C(0x1f2),16);s->ip=target;return; }
case UINT32_C(0x4001f2): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4001f2),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4001f5): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x4001f5),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4001f8): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4001f8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4001fc): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4001fc),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4001ff): { /* sub word ptr es:[bx], ax */ tick(s,UINT32_C(0x4001ff),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x400202): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400202),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400205): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x400205),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400208): { /* add ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x400208),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40020b): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x40020b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40020e): { /* add ax, 6 */ tick(s,UINT32_C(0x40020e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400211): { /* push dx */ tick(s,UINT32_C(0x400211),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400212): { /* push ax */ tick(s,UINT32_C(0x400212),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400213): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x400213),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400216): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x400216),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400219): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x400219),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40021d): { /* lcall 0x148, 0x298 */ tick(s,UINT32_C(0x40021d),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x298);push(s,s->seg[CS],16);push(s,UINT32_C(0x222),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x400222): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x400222),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400225): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x400225),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400228): { /* jmp 0x40022b */ tick(s,UINT32_C(0x400228),3); s->ip=(sb(s,CS)+((UINT32_C(0x40022b))&65535u));return; }
case UINT32_C(0x40022b): { /* pop si */ tick(s,UINT32_C(0x40022b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40022c): { /* pop di */ tick(s,UINT32_C(0x40022c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40022d): { /* leave  */ tick(s,UINT32_C(0x40022d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40022e): { /* retf 8 */ tick(s,UINT32_C(0x40022e),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x400231): { /* enter 0, 0 */ tick(s,UINT32_C(0x400231),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x400235): { /* push ax */ tick(s,UINT32_C(0x400235),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400236): { /* push di */ tick(s,UINT32_C(0x400236),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400237): { /* push si */ tick(s,UINT32_C(0x400237),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400238): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x400238),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x40023b): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x40023b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x40023e): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x40023e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400241): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x400241),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400244): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x400244),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400248): { /* mov dx, 0x7530 */ tick(s,UINT32_C(0x400248),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7530)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40024b): { /* nop  */ tick(s,UINT32_C(0x40024b),1);  }
case UINT32_C(0x40024c): { /* push cs */ tick(s,UINT32_C(0x40024c),1); push(s,s->seg[1],16); }
case UINT32_C(0x40024d): { /* call 0x400259 */ tick(s,UINT32_C(0x40024d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x400259))&65535u));push(s,UINT32_C(0x250),16);s->ip=target;return; }
case UINT32_C(0x400250): { /* jmp 0x400253 */ tick(s,UINT32_C(0x400250),3); s->ip=(sb(s,CS)+((UINT32_C(0x400253))&65535u));return; }
case UINT32_C(0x400253): { /* pop si */ tick(s,UINT32_C(0x400253),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400254): { /* pop di */ tick(s,UINT32_C(0x400254),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400255): { /* leave  */ tick(s,UINT32_C(0x400255),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400256): { /* retf 8 */ tick(s,UINT32_C(0x400256),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x400259): { /* enter 2, 0 */ tick(s,UINT32_C(0x400259),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x40025d): { /* push dx */ tick(s,UINT32_C(0x40025d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40025e): { /* push ax */ tick(s,UINT32_C(0x40025e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40025f): { /* push di */ tick(s,UINT32_C(0x40025f),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400260): { /* push si */ tick(s,UINT32_C(0x400260),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400261): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x400261),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x400266): { /* jl 0x40026b */ tick(s,UINT32_C(0x400266),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x40026b))&65535u));return;} }
case UINT32_C(0x400268): { /* jmp 0x40027a */ tick(s,UINT32_C(0x400268),3); s->ip=(sb(s,CS)+((UINT32_C(0x40027a))&65535u));return; }
case UINT32_C(0x40026b): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x40026b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x40026e): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x40026e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400271): { /* lcall 0x148, 0x9a */ tick(s,UINT32_C(0x400271),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x9a);push(s,s->seg[CS],16);push(s,UINT32_C(0x276),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x400276): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x400276),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40027a): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x40027a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40027d): { /* or ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x40027d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400280): { /* jne 0x400285 */ tick(s,UINT32_C(0x400280),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x400285))&65535u));return;} }
case UINT32_C(0x400282): { /* jmp 0x400288 */ tick(s,UINT32_C(0x400282),3); s->ip=(sb(s,CS)+((UINT32_C(0x400288))&65535u));return; }
case UINT32_C(0x400285): { /* jmp 0x400299 */ tick(s,UINT32_C(0x400285),3); s->ip=(sb(s,CS)+((UINT32_C(0x400299))&65535u));return; }
case UINT32_C(0x400288): { /* push 0x9b */ tick(s,UINT32_C(0x400288),3); push(s,UINT32_C(0x9b),16); }
case UINT32_C(0x40028b): { /* push 0x3e18 */ tick(s,UINT32_C(0x40028b),3); push(s,UINT32_C(0x3e18),16); }
case UINT32_C(0x40028e): { /* push 0x3e21 */ tick(s,UINT32_C(0x40028e),3); push(s,UINT32_C(0x3e21),16); }
case UINT32_C(0x400291): { /* lcall 0x218, 0x19e0 */ tick(s,UINT32_C(0x400291),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x19e0);push(s,s->seg[CS],16);push(s,UINT32_C(0x296),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x400296): { /* add sp, 6 */ tick(s,UINT32_C(0x400296),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400299): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x400299),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40029d): { /* cmp word ptr [bp - 4], ax */ tick(s,UINT32_C(0x40029d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4002a1): { /* jl 0x4002a6 */ tick(s,UINT32_C(0x4002a1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4002a6))&65535u));return;} }
case UINT32_C(0x4002a3): { /* jmp 0x4002ae */ tick(s,UINT32_C(0x4002a3),3); s->ip=(sb(s,CS)+((UINT32_C(0x4002ae))&65535u));return; }
case UINT32_C(0x4002a6): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4002a6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002aa): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x4002aa),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4002ae): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x4002ae),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4002b1): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4002b1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002b5): { /* add ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x4002b5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002b9): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4002b9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4002bc): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x4002bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002bf): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x4002bf),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4002c2): { /* cmp word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x4002c2),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4002c6): { /* jl 0x4002cb */ tick(s,UINT32_C(0x4002c6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4002cb))&65535u));return;} }
case UINT32_C(0x4002c8): { /* jmp 0x4002df */ tick(s,UINT32_C(0x4002c8),3); s->ip=(sb(s,CS)+((UINT32_C(0x4002df))&65535u));return; }
case UINT32_C(0x4002cb): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4002cb),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4002ce): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4002ce),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4002d1): { /* nop  */ tick(s,UINT32_C(0x4002d1),1);  }
case UINT32_C(0x4002d2): { /* push cs */ tick(s,UINT32_C(0x4002d2),1); push(s,s->seg[1],16); }
case UINT32_C(0x4002d3): { /* call 0x40000c */ tick(s,UINT32_C(0x4002d3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x40000c))&65535u));push(s,UINT32_C(0x2d6),16);s->ip=target;return; }
case UINT32_C(0x4002d6): { /* mov word ptr [bp + 0xa], ax */ tick(s,UINT32_C(0x4002d6),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4002d9): { /* mov word ptr [bp + 0xc], dx */ tick(s,UINT32_C(0x4002d9),3); wr(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4002dc): { /* jmp 0x4002bc */ tick(s,UINT32_C(0x4002dc),3); s->ip=(sb(s,CS)+((UINT32_C(0x4002bc))&65535u));return; }
case UINT32_C(0x4002df): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x4002df),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4002e2): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4002e2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002e6): { /* add ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4002e6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002e9): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4002e9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002ec): { /* add ax, 6 */ tick(s,UINT32_C(0x4002ec),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002ef): { /* push dx */ tick(s,UINT32_C(0x4002ef),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4002f0): { /* push ax */ tick(s,UINT32_C(0x4002f0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4002f1): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4002f1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4002f4): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4002f4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4002f7): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x4002f7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4002fb): { /* lcall 0x148, 0x298 */ tick(s,UINT32_C(0x4002fb),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x298);push(s,s->seg[CS],16);push(s,UINT32_C(0x300),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x400300): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x400300),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400304): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x400304),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400307): { /* add word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x400307),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x40030b): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x40030b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x40030e): { /* mov si, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x40030e),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400312): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x400312),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400315): { /* mov byte ptr es:[bx + si + 6], 0 */ tick(s,UINT32_C(0x400315),5); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x40031a): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x40031a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40031d): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x40031d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400320): { /* jmp 0x400323 */ tick(s,UINT32_C(0x400320),3); s->ip=(sb(s,CS)+((UINT32_C(0x400323))&65535u));return; }
case UINT32_C(0x400323): { /* pop si */ tick(s,UINT32_C(0x400323),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400324): { /* pop di */ tick(s,UINT32_C(0x400324),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400325): { /* leave  */ tick(s,UINT32_C(0x400325),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400326): { /* retf 8 */ tick(s,UINT32_C(0x400326),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x400329): { /* enter 0, 0 */ tick(s,UINT32_C(0x400329),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x40032d): { /* push di */ tick(s,UINT32_C(0x40032d),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40032e): { /* push si */ tick(s,UINT32_C(0x40032e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40032f): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x40032f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400332): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x400332),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400335): { /* jne 0x40033a */ tick(s,UINT32_C(0x400335),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x40033a))&65535u));return;} }
case UINT32_C(0x400337): { /* jmp 0x400343 */ tick(s,UINT32_C(0x400337),3); s->ip=(sb(s,CS)+((UINT32_C(0x400343))&65535u));return; }
case UINT32_C(0x40033a): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x40033a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40033d): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x40033d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400340): { /* jmp 0x40039a */ tick(s,UINT32_C(0x400340),3); s->ip=(sb(s,CS)+((UINT32_C(0x40039a))&65535u));return; }
case UINT32_C(0x400343): { /* mov ax, 0x27 */ tick(s,UINT32_C(0x400343),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x27)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400346): { /* lcall 0x160, 0x40 */ tick(s,UINT32_C(0x400346),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x40);push(s,s->seg[CS],16);push(s,UINT32_C(0x34b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x40034b): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x40034b),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40034e): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x40034e),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400351): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x400351),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400354): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x400354),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400357): { /* je 0x40035c */ tick(s,UINT32_C(0x400357),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x40035c))&65535u));return;} }
case UINT32_C(0x400359): { /* jmp 0x400369 */ tick(s,UINT32_C(0x400359),3); s->ip=(sb(s,CS)+((UINT32_C(0x400369))&65535u));return; }
case UINT32_C(0x40035c): { /* push 1 */ tick(s,UINT32_C(0x40035c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x40035e): { /* push 0xcaf2 */ tick(s,UINT32_C(0x40035e),3); push(s,UINT32_C(0xcaf2),16); }
case UINT32_C(0x400361): { /* lcall 0x218, 0x183d */ tick(s,UINT32_C(0x400361),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x183d);push(s,s->seg[CS],16);push(s,UINT32_C(0x366),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x400366): { /* add sp, 4 */ tick(s,UINT32_C(0x400366),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400369): { /* mov ax, 0x10 */ tick(s,UINT32_C(0x400369),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40036c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x40036c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x40036f): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x40036f),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400373): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400373),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400376): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x400376),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400379): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400379),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x40037c): { /* mov word ptr es:[bx + 4], 0x20 */ tick(s,UINT32_C(0x40037c),6); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),16); }
case UINT32_C(0x400382): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400382),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400385): { /* mov si, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x400385),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400389): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400389),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x40038c): { /* mov byte ptr es:[bx + si + 6], 0 */ tick(s,UINT32_C(0x40038c),5); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x400391): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x400391),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400394): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x400394),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400397): { /* jmp 0x40039a */ tick(s,UINT32_C(0x400397),3); s->ip=(sb(s,CS)+((UINT32_C(0x40039a))&65535u));return; }
case UINT32_C(0x40039a): { /* pop si */ tick(s,UINT32_C(0x40039a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40039b): { /* pop di */ tick(s,UINT32_C(0x40039b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40039c): { /* leave  */ tick(s,UINT32_C(0x40039c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40039d): { /* retf 4 */ tick(s,UINT32_C(0x40039d),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x4003a0): { /* enter 0, 0 */ tick(s,UINT32_C(0x4003a0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x4003a4): { /* push di */ tick(s,UINT32_C(0x4003a4),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4003a5): { /* push si */ tick(s,UINT32_C(0x4003a5),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4003a6): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x4003a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003a9): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4003a9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003ac): { /* jne 0x4003b1 */ tick(s,UINT32_C(0x4003ac),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4003b1))&65535u));return;} }
case UINT32_C(0x4003ae): { /* jmp 0x4003b1 */ tick(s,UINT32_C(0x4003ae),3); s->ip=(sb(s,CS)+((UINT32_C(0x4003b1))&65535u));return; }
case UINT32_C(0x4003b1): { /* pop si */ tick(s,UINT32_C(0x4003b1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003b2): { /* pop di */ tick(s,UINT32_C(0x4003b2),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003b3): { /* leave  */ tick(s,UINT32_C(0x4003b3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003b4): { /* retf 4 */ tick(s,UINT32_C(0x4003b4),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x4003b7): { /* enter 2, 0 */ tick(s,UINT32_C(0x4003b7),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x4003bb): { /* push ax */ tick(s,UINT32_C(0x4003bb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4003bc): { /* push bx */ tick(s,UINT32_C(0x4003bc),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4003bd): { /* push di */ tick(s,UINT32_C(0x4003bd),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4003be): { /* push si */ tick(s,UINT32_C(0x4003be),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4003bf): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x4003bf),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4003c4): { /* jl 0x4003c9 */ tick(s,UINT32_C(0x4003c4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4003c9))&65535u));return;} }
case UINT32_C(0x4003c6): { /* jmp 0x4003d9 */ tick(s,UINT32_C(0x4003c6),3); s->ip=(sb(s,CS)+((UINT32_C(0x4003d9))&65535u));return; }
case UINT32_C(0x4003c9): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x4003c9),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4003cd): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x4003cd),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x3d2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4003d2): { /* add sp, 2 */ tick(s,UINT32_C(0x4003d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003d5): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4003d5),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4003d9): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4003d9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003dd): { /* shl ax, 1 */ tick(s,UINT32_C(0x4003dd),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003df): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4003df),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4003e2): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x4003e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4003e5): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4003e5),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4003e8): { /* cmp word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x4003e8),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4003ec): { /* jl 0x4003f1 */ tick(s,UINT32_C(0x4003ec),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4003f1))&65535u));return;} }
case UINT32_C(0x4003ee): { /* jmp 0x400405 */ tick(s,UINT32_C(0x4003ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x400405))&65535u));return; }
case UINT32_C(0x4003f1): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4003f1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4003f4): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4003f4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4003f7): { /* nop  */ tick(s,UINT32_C(0x4003f7),1);  }
case UINT32_C(0x4003f8): { /* push cs */ tick(s,UINT32_C(0x4003f8),1); push(s,s->seg[1],16); }
case UINT32_C(0x4003f9): { /* call 0x40000c */ tick(s,UINT32_C(0x4003f9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x40000c))&65535u));push(s,UINT32_C(0x3fc),16);s->ip=target;return; }
case UINT32_C(0x4003fc): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4003fc),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4003ff): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x4003ff),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400402): { /* jmp 0x4003e2 */ tick(s,UINT32_C(0x400402),3); s->ip=(sb(s,CS)+((UINT32_C(0x4003e2))&65535u));return; }
case UINT32_C(0x400405): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400405),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400408): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x400408),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40040c): { /* cdq  */ tick(s,UINT32_C(0x40040c),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40040d): { /* sub ax, dx */ tick(s,UINT32_C(0x40040d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40040f): { /* sar ax, 1 */ tick(s,UINT32_C(0x40040f),2); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400411): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400411),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400414): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x400414),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400418): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400418),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x40041b): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x40041b),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40041e): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x40041e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400421): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x400421),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400424): { /* push ds */ tick(s,UINT32_C(0x400424),1); push(s,s->seg[3],16); }
case UINT32_C(0x400425): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x400425),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x400429): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x400429),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40042d): { /* nop  */ tick(s,UINT32_C(0x40042d),1);  }
case UINT32_C(0x40042e): { /* push cs */ tick(s,UINT32_C(0x40042e),1); push(s,s->seg[1],16); }
case UINT32_C(0x40042f): { /* call 0x400231 */ tick(s,UINT32_C(0x40042f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x400231))&65535u));push(s,UINT32_C(0x432),16);s->ip=target;return; }
case UINT32_C(0x400432): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x400432),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400435): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x400435),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x400438): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x400438),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40043b): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x40043b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40043e): { /* jmp 0x400441 */ tick(s,UINT32_C(0x40043e),3); s->ip=(sb(s,CS)+((UINT32_C(0x400441))&65535u));return; }
case UINT32_C(0x400441): { /* pop si */ tick(s,UINT32_C(0x400441),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400442): { /* pop di */ tick(s,UINT32_C(0x400442),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400443): { /* leave  */ tick(s,UINT32_C(0x400443),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400444): { /* retf 4 */ tick(s,UINT32_C(0x400444),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x400447): { /* enter 0, 0 */ tick(s,UINT32_C(0x400447),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x40044b): { /* push ax */ tick(s,UINT32_C(0x40044b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40044c): { /* push di */ tick(s,UINT32_C(0x40044c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40044d): { /* push si */ tick(s,UINT32_C(0x40044d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x40044e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x40044e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400451): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x400451),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400455): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400455),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400458): { /* sub ax, word ptr es:[bx] */ tick(s,UINT32_C(0x400458),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40045b): { /* cmp ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x40045b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x40045f): { /* jl 0x400464 */ tick(s,UINT32_C(0x40045f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x400464))&65535u));return;} }
case UINT32_C(0x400461): { /* jmp 0x400478 */ tick(s,UINT32_C(0x400461),3); s->ip=(sb(s,CS)+((UINT32_C(0x400478))&65535u));return; }
case UINT32_C(0x400464): { /* push 0xf3 */ tick(s,UINT32_C(0x400464),3); push(s,UINT32_C(0xf3),16); }
case UINT32_C(0x400467): { /* push 0x3e28 */ tick(s,UINT32_C(0x400467),3); push(s,UINT32_C(0x3e28),16); }
case UINT32_C(0x40046a): { /* push 0x3e31 */ tick(s,UINT32_C(0x40046a),3); push(s,UINT32_C(0x3e31),16); }
case UINT32_C(0x40046d): { /* lcall 0x218, 0x19e0 */ tick(s,UINT32_C(0x40046d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x19e0);push(s,s->seg[CS],16);push(s,UINT32_C(0x472),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x400472): { /* add sp, 6 */ tick(s,UINT32_C(0x400472),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400475): { /* jmp 0x400478 */ tick(s,UINT32_C(0x400475),3); s->ip=(sb(s,CS)+((UINT32_C(0x400478))&65535u));return; }
case UINT32_C(0x400478): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x400478),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40047c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x40047c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x40047f): { /* sub word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x40047f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x400483): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x400483),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x400486): { /* mov si, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x400486),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40048a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x40048a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x40048d): { /* mov byte ptr es:[bx + si + 6], 0 */ tick(s,UINT32_C(0x40048d),5); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x400492): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x400492),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400495): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x400495),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x400498): { /* jmp 0x40049b */ tick(s,UINT32_C(0x400498),3); s->ip=(sb(s,CS)+((UINT32_C(0x40049b))&65535u));return; }
case UINT32_C(0x40049b): { /* pop si */ tick(s,UINT32_C(0x40049b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40049c): { /* pop di */ tick(s,UINT32_C(0x40049c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40049d): { /* leave  */ tick(s,UINT32_C(0x40049d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x40049e): { /* retf 4 */ tick(s,UINT32_C(0x40049e),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x4004a1): { /* add al, cl */ tick(s,UINT32_C(0x4004a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x4004a3);return;
case UINT32_C(0x4004a2): { /* enter 0, 0 */ tick(s,UINT32_C(0x4004a2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
s->ip=UINT32_C(0x4004a6);return;
case UINT32_C(0x4004a3): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4004a3),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4004a5): { /* add byte ptr [bp + di + 0x57], dl */ tick(s,UINT32_C(0x4004a5),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x57) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x57) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x4004a8);return;
case UINT32_C(0x4004a6): { /* push bx */ tick(s,UINT32_C(0x4004a6),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4004a7): { /* push di */ tick(s,UINT32_C(0x4004a7),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4004a8): { /* push si */ tick(s,UINT32_C(0x4004a8),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4004a9): { /* push 0 */ tick(s,UINT32_C(0x4004a9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4004ab): { /* push 0 */ tick(s,UINT32_C(0x4004ab),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4004ad): { /* lcall 0, 0x329 */ tick(s,UINT32_C(0x4004ad),5); uint32_t selector=UINT32_C(0x0),offset=UINT32_C(0x329);push(s,s->seg[CS],16);push(s,UINT32_C(0x4b2),16);far_transfer(s,selector,offset);return; }
default: fail(s,"untranslated instruction address"); }}
