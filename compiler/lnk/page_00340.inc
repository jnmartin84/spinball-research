static void page_340(CPU *s) { switch(s->ip) {
case UINT32_C(0x340000): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x340000),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
s->ip=UINT32_C(0x340004);return;
case UINT32_C(0x340001): { /* or al, byte ptr [bx + si] */ tick(s,UINT32_C(0x340001),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x340003): { /* add byte ptr [bx + si + 0x53], dl */ tick(s,UINT32_C(0x340003),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x53) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x53) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x340006);return;
case UINT32_C(0x340004): { /* push ax */ tick(s,UINT32_C(0x340004),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340005): { /* push bx */ tick(s,UINT32_C(0x340005),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340006): { /* push di */ tick(s,UINT32_C(0x340006),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340007): { /* push si */ tick(s,UINT32_C(0x340007),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340008): { /* push bx */ tick(s,UINT32_C(0x340008),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340009): { /* mov si, ax */ tick(s,UINT32_C(0x340009),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34000b): { /* mov di, bx */ tick(s,UINT32_C(0x34000b),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34000d): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x34000d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x12),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x340012): { /* add sp, 2 */ tick(s,UINT32_C(0x340012),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340015): { /* add ax, 7 */ tick(s,UINT32_C(0x340015),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340018): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x340018),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34001b): { /* lcall 0x160, 0x40 */ tick(s,UINT32_C(0x34001b),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x40);push(s,s->seg[CS],16);push(s,UINT32_C(0x20),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x340020): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x340020),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340023): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x340023),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340026): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x340026),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340029): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x340029),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34002c): { /* add ax, 6 */ tick(s,UINT32_C(0x34002c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34002f): { /* push dx */ tick(s,UINT32_C(0x34002f),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340030): { /* push ax */ tick(s,UINT32_C(0x340030),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340031): { /* mov bx, di */ tick(s,UINT32_C(0x340031),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340033): { /* lcall 0x160, 0xfac */ tick(s,UINT32_C(0x340033),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xfac);push(s,s->seg[CS],16);push(s,UINT32_C(0x38),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x340038): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x340038),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x34003b): { /* mov word ptr es:[bx + 4], si */ tick(s,UINT32_C(0x34003b),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34003f): { /* mov ax, word ptr [0x9d38] */ tick(s,UINT32_C(0x34003f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x9d38))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340042): { /* mov dx, word ptr [0x9d3a] */ tick(s,UINT32_C(0x340042),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffff9d3a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340046): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x340046),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340049): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x340049),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34004d): { /* mov word ptr [0x9d38], bx */ tick(s,UINT32_C(0x34004d),4); wr(s,(sb(s,3)+((UINT32_C(0xffff9d38))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340051): { /* mov word ptr [0x9d3a], es */ tick(s,UINT32_C(0x340051),4); wr(s,(sb(s,3)+((UINT32_C(0xffff9d3a))&65535u)),s->seg[0],16); }
case UINT32_C(0x340055): { /* mov ax, 1 */ tick(s,UINT32_C(0x340055),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340058): { /* pop si */ tick(s,UINT32_C(0x340058),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340059): { /* pop di */ tick(s,UINT32_C(0x340059),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34005a): { /* leave  */ tick(s,UINT32_C(0x34005a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34005b): { /* retf  */ tick(s,UINT32_C(0x34005b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x34005c): { /* pop si */ tick(s,UINT32_C(0x34005c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34005d): { /* pop di */ tick(s,UINT32_C(0x34005d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34005e): { /* leave  */ tick(s,UINT32_C(0x34005e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34005f): { /* retf  */ tick(s,UINT32_C(0x34005f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x340060): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x340060),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x340064): { /* push bx */ tick(s,UINT32_C(0x340064),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340065): { /* mov ax, word ptr [0x2690] */ tick(s,UINT32_C(0x340065),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2690))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340068): { /* mov dx, word ptr [0x2692] */ tick(s,UINT32_C(0x340068),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2692))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34006c): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x34006c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34006f): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x34006f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340072): { /* mov ax, dx */ tick(s,UINT32_C(0x340072),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340074): { /* or ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x340074),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340077): { /* je 0x3400be */ tick(s,UINT32_C(0x340077),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3400be))&65535u));return;} }
case UINT32_C(0x340079): { /* mov cx, dx */ tick(s,UINT32_C(0x340079),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34007b): { /* mov bx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x34007b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34007e): { /* mov es, dx */ tick(s,UINT32_C(0x34007e),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x340080);return;
case UINT32_C(0x34007f): { /* ret 0x5e89 */ tick(s,UINT32_C(0x34007f),3); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,24201);return; }
case UINT32_C(0x340080): { /* mov word ptr [bp - 8], bx */ tick(s,UINT32_C(0x340080),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x340083);return;
case UINT32_C(0x340082): { /* clc  */ tick(s,UINT32_C(0x340082),1); s->flags&=~CF; }
case UINT32_C(0x340083): { /* mov word ptr [bp - 6], es */ tick(s,UINT32_C(0x340083),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x340086): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x340086),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34008a): { /* mov dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x34008a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34008e): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x34008e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340091): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x340091),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340094): { /* add ax, 4 */ tick(s,UINT32_C(0x340094),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340097): { /* push dx */ tick(s,UINT32_C(0x340097),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340098): { /* push ax */ tick(s,UINT32_C(0x340098),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340099): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x340099),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34009c): { /* lcall 0x160, 0xe62 */ tick(s,UINT32_C(0x34009c),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xe62);push(s,s->seg[CS],16);push(s,UINT32_C(0xa1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3400a1): { /* or ax, ax */ tick(s,UINT32_C(0x3400a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400a3): { /* jne 0x3400aa */ tick(s,UINT32_C(0x3400a3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3400aa))&65535u));return;} }
case UINT32_C(0x3400a5): { /* mov al, 1 */ tick(s,UINT32_C(0x3400a5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3400a7): { /* leave  */ tick(s,UINT32_C(0x3400a7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400a8): { /* retf  */ tick(s,UINT32_C(0x3400a8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3400a9): { /* nop  */ tick(s,UINT32_C(0x3400a9),1);  }
case UINT32_C(0x3400aa): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3400aa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3400ad): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3400ad),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400b1): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3400b1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400b5): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3400b5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3400b8): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3400b8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3400bb): { /* jmp 0x340072 */ if(rd(s,UINT32_C(0x3400bb),16)==0x9090){record_tick(s,UINT32_C(0x3400bb));record_tick(s,UINT32_C(0x3400bc));s->ip=UINT32_C(0x3400bd);return;}tick(s,UINT32_C(0x3400bb),2); s->ip=(sb(s,CS)+((UINT32_C(0x340072))&65535u));return; }
case UINT32_C(0x3400bd): { /* nop  */ tick(s,UINT32_C(0x3400bd),1);  }
case UINT32_C(0x3400be): { /* sub al, al */ tick(s,UINT32_C(0x3400be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3400c0): { /* leave  */ tick(s,UINT32_C(0x3400c0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400c1): { /* retf  */ tick(s,UINT32_C(0x3400c1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3400c2): { /* leave  */ tick(s,UINT32_C(0x3400c2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400c3): { /* retf  */ tick(s,UINT32_C(0x3400c3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3400c4): { /* enter 4, 0 */ tick(s,UINT32_C(0x3400c4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x3400c8): { /* push ax */ tick(s,UINT32_C(0x3400c8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3400c9): { /* push bx */ tick(s,UINT32_C(0x3400c9),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3400ca): { /* push si */ tick(s,UINT32_C(0x3400ca),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3400cb): { /* dec ax */ tick(s,UINT32_C(0x3400cb),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400cc): { /* jne 0x34010e */ tick(s,UINT32_C(0x3400cc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34010e))&65535u));return;} }
case UINT32_C(0x3400ce): { /* cmp word ptr [0xcb28], 0 */ tick(s,UINT32_C(0x3400ce),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcb28))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3400d3): { /* jne 0x34010e */ tick(s,UINT32_C(0x3400d3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34010e))&65535u));return;} }
case UINT32_C(0x3400d5): { /* push 0x160 */ tick(s,UINT32_C(0x3400d5),3); push(s,UINT32_C(0x160),16); }
case UINT32_C(0x3400d8): { /* push 0x7fe */ tick(s,UINT32_C(0x3400d8),3); push(s,UINT32_C(0x7fe),16); }
case UINT32_C(0x3400db): { /* mov si, bx */ tick(s,UINT32_C(0x3400db),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400dd): { /* lcall 0x140, 0x3b8 */ tick(s,UINT32_C(0x3400dd),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x3b8);push(s,s->seg[CS],16);push(s,UINT32_C(0xe2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3400e2): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3400e2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3400e5): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3400e5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3400e8): { /* or dx, ax */ tick(s,UINT32_C(0x3400e8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400ea): { /* je 0x34010e */ tick(s,UINT32_C(0x3400ea),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34010e))&65535u));return;} }
case UINT32_C(0x3400ec): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3400ec),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3400ef): { /* mov ax, word ptr es:[bx + 0x34] */ tick(s,UINT32_C(0x3400ef),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400f3): { /* mov cx, ax */ tick(s,UINT32_C(0x3400f3),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3400f5): { /* test al, 0x10 */ tick(s,UINT32_C(0x3400f5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3400f7): { /* jne 0x34010e */ tick(s,UINT32_C(0x3400f7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34010e))&65535u));return;} }
case UINT32_C(0x3400f9): { /* test cl, 8 */ tick(s,UINT32_C(0x3400f9),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3400fc): { /* je 0x34010e */ tick(s,UINT32_C(0x3400fc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34010e))&65535u));return;} }
case UINT32_C(0x3400fe): { /* mov bx, si */ tick(s,UINT32_C(0x3400fe),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340100): { /* push cs */ tick(s,UINT32_C(0x340100),1); push(s,s->seg[1],16); }
case UINT32_C(0x340101): { /* call 0x340060 */ tick(s,UINT32_C(0x340101),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x340060))&65535u));push(s,UINT32_C(0x104),16);s->ip=target;return; }
case UINT32_C(0x340104): { /* or al, al */ tick(s,UINT32_C(0x340104),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x340106): { /* jne 0x34010e */ tick(s,UINT32_C(0x340106),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34010e))&65535u));return;} }
case UINT32_C(0x340108): { /* mov word ptr [0xcb28], 1 */ tick(s,UINT32_C(0x340108),6); wr(s,(sb(s,3)+((UINT32_C(0xffffcb28))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x34010e): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x34010e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340111): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x340111),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340114): { /* push cs */ tick(s,UINT32_C(0x340114),1); push(s,s->seg[1],16); }
case UINT32_C(0x340115): { /* call 0x340000 */ tick(s,UINT32_C(0x340115),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x340000))&65535u));push(s,UINT32_C(0x118),16);s->ip=target;return; }
case UINT32_C(0x340118): { /* pop si */ tick(s,UINT32_C(0x340118),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340119): { /* leave  */ tick(s,UINT32_C(0x340119),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34011a): { /* retf  */ tick(s,UINT32_C(0x34011a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x34011b): { /* nop  */ tick(s,UINT32_C(0x34011b),1);  }
case UINT32_C(0x34011c): { /* sub ax, ax */ tick(s,UINT32_C(0x34011c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34011e): { /* mov word ptr [0x9d3a], ax */ tick(s,UINT32_C(0x34011e),3); wr(s,(sb(s,3)+((UINT32_C(0x9d3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340121): { /* mov word ptr [0x9d38], ax */ tick(s,UINT32_C(0x340121),3); wr(s,(sb(s,3)+((UINT32_C(0x9d38))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340124): { /* retf  */ tick(s,UINT32_C(0x340124),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x340125): { /* nop  */ tick(s,UINT32_C(0x340125),1);  }
case UINT32_C(0x340126): { /* enter 0x8c, 0 */ tick(s,UINT32_C(0x340126),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-140); }
case UINT32_C(0x34012a): { /* push ax */ tick(s,UINT32_C(0x34012a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34012b): { /* push si */ tick(s,UINT32_C(0x34012b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34012c): { /* mov cx, word ptr [0x9d38] */ tick(s,UINT32_C(0x34012c),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffff9d38))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340130): { /* mov dx, word ptr [0x9d3a] */ tick(s,UINT32_C(0x340130),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffff9d3a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340134): { /* mov word ptr [bp - 0x8c], cx */ tick(s,UINT32_C(0x340134),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340138): { /* mov word ptr [bp - 0x8a], dx */ tick(s,UINT32_C(0x340138),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34013c): { /* dec ax */ tick(s,UINT32_C(0x34013c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34013d): { /* je 0x340142 */ tick(s,UINT32_C(0x34013d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340142))&65535u));return;} }
case UINT32_C(0x34013f): { /* jmp 0x340230 */ tick(s,UINT32_C(0x34013f),3); s->ip=(sb(s,CS)+((UINT32_C(0x340230))&65535u));return; }
case UINT32_C(0x340142): { /* mov ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x340142),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340146): { /* or ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x340146),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34014a): { /* jne 0x34014f */ tick(s,UINT32_C(0x34014a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34014f))&65535u));return;} }
case UINT32_C(0x34014c): { /* jmp 0x34022e */ tick(s,UINT32_C(0x34014c),3); s->ip=(sb(s,CS)+((UINT32_C(0x34022e))&65535u));return; }
case UINT32_C(0x34014f): { /* les bx, ptr [bp - 0x8c] */ tick(s,UINT32_C(0x34014f),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x340153): { /* mov si, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x340153),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340157): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x340157),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34015a): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x34015a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34015e): { /* mov word ptr [bp - 0x84], ax */ tick(s,UINT32_C(0x34015e),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x340162);return;
case UINT32_C(0x340160): { /* jl 0x340161 */ tick(s,UINT32_C(0x340160),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x340161))&65535u));return;} }
s->ip=UINT32_C(0x340162);return;
case UINT32_C(0x340161): { /* dec word ptr [bx + di + 0x7e96] */ tick(s,UINT32_C(0x340161),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x7e96) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x7e96) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x340165);return;
case UINT32_C(0x340162): { /* mov word ptr [bp - 0x82], dx */ tick(s,UINT32_C(0x340162),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x340166);return;
case UINT32_C(0x340165): { /* dec word ptr [di + 0x647] */ tick(s,UINT32_C(0x340165),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x647) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x647) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x340169);return;
case UINT32_C(0x340166): { /* lea ax, [bx + 6] */ tick(s,UINT32_C(0x340166),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340169): { /* push es */ tick(s,UINT32_C(0x340169),1); push(s,s->seg[0],16); }
case UINT32_C(0x34016a): { /* push ax */ tick(s,UINT32_C(0x34016a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34016b): { /* lea bx, [bp - 0x80] */ tick(s,UINT32_C(0x34016b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34016e): { /* mov ax, 0x7f */ tick(s,UINT32_C(0x34016e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7f)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340171): { /* lcall 0x160, 0xf2a */ tick(s,UINT32_C(0x340171),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf2a);push(s,s->seg[CS],16);push(s,UINT32_C(0x176),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x340176): { /* mov byte ptr [bp - 1], 0 */ tick(s,UINT32_C(0x340176),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x34017a): { /* push 0x160 */ tick(s,UINT32_C(0x34017a),3); push(s,UINT32_C(0x160),16); }
case UINT32_C(0x34017d): { /* push 0x7fe */ tick(s,UINT32_C(0x34017d),3); push(s,UINT32_C(0x7fe),16); }
case UINT32_C(0x340180): { /* lea bx, [bp - 0x80] */ tick(s,UINT32_C(0x340180),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340183): { /* lcall 0x140, 0x3b8 */ tick(s,UINT32_C(0x340183),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x3b8);push(s,s->seg[CS],16);push(s,UINT32_C(0x188),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x340188): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x340188),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34018c): { /* mov word ptr [bp - 0x86], dx */ tick(s,UINT32_C(0x34018c),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340190): { /* or dx, ax */ tick(s,UINT32_C(0x340190),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340192): { /* jne 0x3401e0 */ tick(s,UINT32_C(0x340192),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3401e0))&65535u));return;} }
case UINT32_C(0x340194): { /* push 0x160 */ tick(s,UINT32_C(0x340194),3); push(s,UINT32_C(0x160),16); }
case UINT32_C(0x340197): { /* push 0x7f6 */ tick(s,UINT32_C(0x340197),3); push(s,UINT32_C(0x7f6),16); }
case UINT32_C(0x34019a): { /* lea bx, [bp - 0x80] */ tick(s,UINT32_C(0x34019a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34019d): { /* lcall 0x140, 0x474 */ tick(s,UINT32_C(0x34019d),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x474);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3401a2): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x3401a2),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3401a6): { /* mov word ptr [bp - 0x86], dx */ tick(s,UINT32_C(0x3401a6),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3401aa): { /* push dx */ tick(s,UINT32_C(0x3401aa),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3401ab): { /* push ax */ tick(s,UINT32_C(0x3401ab),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3401ac): { /* lcall 0x190, 0x1a6 */ tick(s,UINT32_C(0x3401ac),5); uint32_t selector=UINT32_C(0x190),offset=UINT32_C(0x1a6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3401b1): { /* les bx, ptr [bp - 0x88] */ tick(s,UINT32_C(0x3401b1),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3401b5): { /* mov word ptr es:[bx + 0x28], 0xffff */ tick(s,UINT32_C(0x3401b5),6); wr(s,(sb(s,0)+((UINT32_C(0x28) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3401bb): { /* mov word ptr es:[bx + 0x2a], 0xffff */ tick(s,UINT32_C(0x3401bb),6); wr(s,(sb(s,0)+((UINT32_C(0x2a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x3401c1): { /* or si, si */ tick(s,UINT32_C(0x3401c1),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3401c3): { /* jne 0x3401d0 */ tick(s,UINT32_C(0x3401c3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3401d0))&65535u));return;} }
case UINT32_C(0x3401c5): { /* or byte ptr es:[bx + 0x34], 8 */ tick(s,UINT32_C(0x3401c5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3401ca): { /* inc word ptr [0xcaf0] */ tick(s,UINT32_C(0x3401ca),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffcaf0))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffcaf0))&65535u)),v,16); }
case UINT32_C(0x3401ce): { /* jmp 0x3401de */ if(rd(s,UINT32_C(0x3401ce),16)==0x9090){record_tick(s,UINT32_C(0x3401ce));record_tick(s,UINT32_C(0x3401cf));s->ip=UINT32_C(0x3401d0);return;}tick(s,UINT32_C(0x3401ce),2); s->ip=(sb(s,CS)+((UINT32_C(0x3401de))&65535u));return; }
case UINT32_C(0x3401d0): { /* les bx, ptr [bp - 0x88] */ tick(s,UINT32_C(0x3401d0),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3401d4): { /* and byte ptr es:[bx + 0x35], 0xf6 */ tick(s,UINT32_C(0x3401d4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf6),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3401d9): { /* or byte ptr es:[bx + 0x34], 0x50 */ tick(s,UINT32_C(0x3401d9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x50),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3401de): { /* jmp 0x34021b */ if(rd(s,UINT32_C(0x3401de),16)==0x9090){record_tick(s,UINT32_C(0x3401de));record_tick(s,UINT32_C(0x3401df));s->ip=UINT32_C(0x3401e0);return;}tick(s,UINT32_C(0x3401de),2); s->ip=(sb(s,CS)+((UINT32_C(0x34021b))&65535u));return; }
case UINT32_C(0x3401e0): { /* les bx, ptr [bp - 0x88] */ tick(s,UINT32_C(0x3401e0),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3401e4): { /* test byte ptr es:[bx + 0x34], 0x10 */ tick(s,UINT32_C(0x3401e4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3401e9): { /* je 0x340208 */ tick(s,UINT32_C(0x3401e9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340208))&65535u));return;} }
case UINT32_C(0x3401eb): { /* or si, si */ tick(s,UINT32_C(0x3401eb),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3401ed): { /* jne 0x3401f6 */ tick(s,UINT32_C(0x3401ed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3401f6))&65535u));return;} }
case UINT32_C(0x3401ef): { /* or byte ptr es:[bx + 0x34], 0x48 */ tick(s,UINT32_C(0x3401ef),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x48),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3401f4): { /* jmp 0x340205 */ if(rd(s,UINT32_C(0x3401f4),16)==0x9090){record_tick(s,UINT32_C(0x3401f4));record_tick(s,UINT32_C(0x3401f5));s->ip=UINT32_C(0x3401f6);return;}tick(s,UINT32_C(0x3401f4),2); s->ip=(sb(s,CS)+((UINT32_C(0x340205))&65535u));return; }
case UINT32_C(0x3401f6): { /* mov al, byte ptr es:[bx + 0x34] */ tick(s,UINT32_C(0x3401f6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3401fa): { /* and al, 0x40 */ tick(s,UINT32_C(0x3401fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3401fc): { /* cmp al, 0x40 */ tick(s,UINT32_C(0x3401fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x3401fe): { /* jne 0x340205 */ tick(s,UINT32_C(0x3401fe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340205))&65535u));return;} }
case UINT32_C(0x340200): { /* or byte ptr es:[bx + 0x35], 8 */ tick(s,UINT32_C(0x340200),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x340205): { /* jmp 0x34021b */ if(rd(s,UINT32_C(0x340205),16)==0x9090){record_tick(s,UINT32_C(0x340205));record_tick(s,UINT32_C(0x340206));s->ip=UINT32_C(0x340207);return;}tick(s,UINT32_C(0x340205),2); s->ip=(sb(s,CS)+((UINT32_C(0x34021b))&65535u));return; }
case UINT32_C(0x340207): { /* nop  */ tick(s,UINT32_C(0x340207),1);  }
case UINT32_C(0x340208): { /* cmp si, 1 */ tick(s,UINT32_C(0x340208),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x34020b): { /* jne 0x34021b */ tick(s,UINT32_C(0x34020b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x34021b))&65535u));return;} }
case UINT32_C(0x34020d): { /* and byte ptr es:[bx + 0x35], 0xfe */ tick(s,UINT32_C(0x34020d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x340212): { /* or byte ptr es:[bx + 0x34], 0x54 */ tick(s,UINT32_C(0x340212),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x54),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x340217): { /* dec word ptr [0xcaf0] */ tick(s,UINT32_C(0x340217),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0xffffcaf0))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffcaf0))&65535u)),v,16); }
case UINT32_C(0x34021b): { /* mov ax, word ptr [bp - 0x84] */ tick(s,UINT32_C(0x34021b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34021f): { /* mov dx, word ptr [bp - 0x82] */ tick(s,UINT32_C(0x34021f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340223): { /* mov word ptr [bp - 0x8c], ax */ tick(s,UINT32_C(0x340223),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340227): { /* mov word ptr [bp - 0x8a], dx */ tick(s,UINT32_C(0x340227),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34022b): { /* jmp 0x340142 */ tick(s,UINT32_C(0x34022b),3); s->ip=(sb(s,CS)+((UINT32_C(0x340142))&65535u));return; }
case UINT32_C(0x34022e): { /* jmp 0x340258 */ if(rd(s,UINT32_C(0x34022e),16)==0x9090){record_tick(s,UINT32_C(0x34022e));record_tick(s,UINT32_C(0x34022f));s->ip=UINT32_C(0x340230);return;}tick(s,UINT32_C(0x34022e),2); s->ip=(sb(s,CS)+((UINT32_C(0x340258))&65535u));return; }
case UINT32_C(0x340230): { /* mov ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x340230),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340234): { /* or ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x340234),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340238): { /* je 0x340258 */ tick(s,UINT32_C(0x340238),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x340258))&65535u));return;} }
case UINT32_C(0x34023a): { /* les bx, ptr [bp - 0x8c] */ tick(s,UINT32_C(0x34023a),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x34023e): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x34023e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340241): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x340241),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340245): { /* mov word ptr [bp - 0x84], ax */ tick(s,UINT32_C(0x340245),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340249): { /* mov word ptr [bp - 0x82], dx */ tick(s,UINT32_C(0x340249),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34024d): { /* mov word ptr [bp - 0x8c], ax */ tick(s,UINT32_C(0x34024d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340251): { /* mov word ptr [bp - 0x8a], dx */ tick(s,UINT32_C(0x340251),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340255): { /* jmp 0x340230 */ if(rd(s,UINT32_C(0x340255),16)==0x9090){record_tick(s,UINT32_C(0x340255));record_tick(s,UINT32_C(0x340256));s->ip=UINT32_C(0x340257);return;}tick(s,UINT32_C(0x340255),2); s->ip=(sb(s,CS)+((UINT32_C(0x340230))&65535u));return; }
case UINT32_C(0x340257): { /* nop  */ tick(s,UINT32_C(0x340257),1);  }
case UINT32_C(0x340258): { /* sub ax, ax */ tick(s,UINT32_C(0x340258),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34025a): { /* mov word ptr [0x9d3a], ax */ tick(s,UINT32_C(0x34025a),3); wr(s,(sb(s,3)+((UINT32_C(0x9d3a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x34025d): { /* mov word ptr [0x9d38], ax */ tick(s,UINT32_C(0x34025d),3); wr(s,(sb(s,3)+((UINT32_C(0x9d38))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340260): { /* pop si */ tick(s,UINT32_C(0x340260),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340261): { /* leave  */ tick(s,UINT32_C(0x340261),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x340262): { /* retf  */ tick(s,UINT32_C(0x340262),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x340263): { /* nop  */ tick(s,UINT32_C(0x340263),1);  }
case UINT32_C(0x340264): { /* push di */ tick(s,UINT32_C(0x340264),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340265): { /* push si */ tick(s,UINT32_C(0x340265),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x340266): { /* mov byte ptr [0x25cd], 1 */ tick(s,UINT32_C(0x340266),5); wr(s,(sb(s,3)+((UINT32_C(0x25cd))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x34026b): { /* sub di, di */ tick(s,UINT32_C(0x34026b),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34026d): { /* sub bx, bx */ tick(s,UINT32_C(0x34026d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34026f): { /* mov ax, word ptr [0] */ tick(s,UINT32_C(0x34026f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x340272);return;
default: fail(s,"untranslated instruction address"); }}
