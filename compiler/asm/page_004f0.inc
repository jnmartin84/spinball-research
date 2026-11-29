static void page_4f0(CPU *s) { switch(s->ip) {
case UINT32_C(0x4f0000): { /* enter 6, 0 */ tick(s,UINT32_C(0x4f0000),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
s->ip=UINT32_C(0x4f0004);return;
case UINT32_C(0x4f0001): { /* push es */ tick(s,UINT32_C(0x4f0001),1); push(s,s->seg[0],16); }
case UINT32_C(0x4f0002): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4f0002),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4f0004): { /* push di */ tick(s,UINT32_C(0x4f0004),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0005): { /* push si */ tick(s,UINT32_C(0x4f0005),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0006): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0006),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0009): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x4f0009),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f000d): { /* shl ax, 1 */ tick(s,UINT32_C(0x4f000d),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f000f): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x4f000f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x4f0012);return;
case UINT32_C(0x4f0010): { /* inc si */ tick(s,UINT32_C(0x4f0010),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0011): { /* cli  */ tick(s,UINT32_C(0x4f0011),1);  }
case UINT32_C(0x4f0012): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x4f0012),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f0016): { /* jg 0x4f001b */ tick(s,UINT32_C(0x4f0016),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4f001b))&65535u));return;} }
case UINT32_C(0x4f0018): { /* jmp 0x4f001e */ tick(s,UINT32_C(0x4f0018),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f001e))&65535u));return; }
case UINT32_C(0x4f001b): { /* jmp 0x4f0030 */ tick(s,UINT32_C(0x4f001b),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0030))&65535u));return; }
case UINT32_C(0x4f001e): { /* push 0x1e */ tick(s,UINT32_C(0x4f001e),2); push(s,UINT32_C(0x1e),16); }
case UINT32_C(0x4f0020): { /* push ds */ tick(s,UINT32_C(0x4f0020),1); push(s,s->seg[3],16); }
case UINT32_C(0x4f0021): { /* push 0x625c */ tick(s,UINT32_C(0x4f0021),3); push(s,UINT32_C(0x625c),16); }
case UINT32_C(0x4f0024): { /* push ds */ tick(s,UINT32_C(0x4f0024),1); push(s,s->seg[3],16); }
case UINT32_C(0x4f0025): { /* push 0x6265 */ tick(s,UINT32_C(0x4f0025),3); push(s,UINT32_C(0x6265),16); }
s->ip=UINT32_C(0x4f0028);return;
case UINT32_C(0x4f0027): { /* bound bx, dword ptr [bp + si + 0x1fd2] */ tick(s,UINT32_C(0x4f0027),4); fail(s,"unsupported bound"); }
case UINT32_C(0x4f0028): { /* lcall 0x290, 0x1fd2 */ tick(s,UINT32_C(0x4f0028),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1fd2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f002b): { /* nop  */ tick(s,UINT32_C(0x4f002b),1);  }
case UINT32_C(0x4f002c): { /* add al, byte ptr [bp + di + 0xac4] */ tick(s,UINT32_C(0x4f002c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xac4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x4f0030);return;
case UINT32_C(0x4f002d): { /* add sp, 0xa */ tick(s,UINT32_C(0x4f002d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0030): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x4f0030),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0033): { /* add ax, 7 */ tick(s,UINT32_C(0x4f0033),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0036): { /* push ax */ tick(s,UINT32_C(0x4f0036),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0037): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x4f0037),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f003c): { /* add sp, 2 */ tick(s,UINT32_C(0x4f003c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f003f): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4f003f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0042): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x4f0042),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0045): { /* or dx, ax */ tick(s,UINT32_C(0x4f0045),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0047): { /* je 0x4f004c */ tick(s,UINT32_C(0x4f0047),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4f004c))&65535u));return;} }
case UINT32_C(0x4f0049): { /* jmp 0x4f005c */ tick(s,UINT32_C(0x4f0049),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f005c))&65535u));return; }
case UINT32_C(0x4f004c): { /* push 1 */ tick(s,UINT32_C(0x4f004c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x4f004e): { /* push 0x338 */ tick(s,UINT32_C(0x4f004e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4f0051): { /* push 0x1770 */ tick(s,UINT32_C(0x4f0051),3); push(s,UINT32_C(0x1770),16); }
case UINT32_C(0x4f0054): { /* lcall 0x290, 0x1e10 */ tick(s,UINT32_C(0x4f0054),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1e10);push(s,s->seg[CS],16);push(s,UINT32_C(0x59),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f0059): { /* add sp, 6 */ tick(s,UINT32_C(0x4f0059),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f005c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f005c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f005f): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x4f005f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0063): { /* add ax, 7 */ tick(s,UINT32_C(0x4f0063),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0066): { /* push ax */ tick(s,UINT32_C(0x4f0066),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0067): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4f0067),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x4f006a);return;
case UINT32_C(0x4f0069): { /* or bh, bh */ tick(s,UINT32_C(0x4f0069),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x4f006b);return;
case UINT32_C(0x4f006a): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4f006a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x4f006d);return;
case UINT32_C(0x4f006b): { /* jbe 0x4f0073 */ tick(s,UINT32_C(0x4f006b),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4f0073))&65535u));return;} }
case UINT32_C(0x4f006d): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x4f006d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0070): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x4f0070),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0073): { /* lcall 0x290, 0x1d56 */ tick(s,UINT32_C(0x4f0073),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1d56);push(s,s->seg[CS],16);push(s,UINT32_C(0x78),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f0078): { /* add sp, 0xa */ tick(s,UINT32_C(0x4f0078),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f007b): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x4f007b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f007e): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x4f007e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0081): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x4f0081),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0085): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4f0085),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0088): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x4f0088),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f008b): { /* jmp 0x4f008e */ tick(s,UINT32_C(0x4f008b),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f008e))&65535u));return; }
case UINT32_C(0x4f008e): { /* pop si */ tick(s,UINT32_C(0x4f008e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f008f): { /* pop di */ tick(s,UINT32_C(0x4f008f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0090): { /* leave  */ tick(s,UINT32_C(0x4f0090),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0091): { /* retf  */ tick(s,UINT32_C(0x4f0091),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4f0092): { /* enter 2, 0 */ tick(s,UINT32_C(0x4f0092),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x4f0096): { /* push di */ tick(s,UINT32_C(0x4f0096),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0097): { /* push si */ tick(s,UINT32_C(0x4f0097),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0098): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x4f0098),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f009b): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4f009b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f009e): { /* jne 0x4f00a3 */ tick(s,UINT32_C(0x4f009e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4f00a3))&65535u));return;} }
case UINT32_C(0x4f00a0): { /* jmp 0x4f00a6 */ tick(s,UINT32_C(0x4f00a0),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f00a6))&65535u));return; }
case UINT32_C(0x4f00a3): { /* jmp 0x4f00b8 */ tick(s,UINT32_C(0x4f00a3),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f00b8))&65535u));return; }
case UINT32_C(0x4f00a6): { /* push 0x3c */ tick(s,UINT32_C(0x4f00a6),2); push(s,UINT32_C(0x3c),16); }
case UINT32_C(0x4f00a8): { /* push ds */ tick(s,UINT32_C(0x4f00a8),1); push(s,s->seg[3],16); }
case UINT32_C(0x4f00a9): { /* push 0x626c */ tick(s,UINT32_C(0x4f00a9),3); push(s,UINT32_C(0x626c),16); }
case UINT32_C(0x4f00ac): { /* push ds */ tick(s,UINT32_C(0x4f00ac),1); push(s,s->seg[3],16); }
case UINT32_C(0x4f00ad): { /* push 0x6275 */ tick(s,UINT32_C(0x4f00ad),3); push(s,UINT32_C(0x6275),16); }
case UINT32_C(0x4f00b0): { /* lcall 0x290, 0x1fd2 */ tick(s,UINT32_C(0x4f00b0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1fd2);push(s,s->seg[CS],16);push(s,UINT32_C(0xb5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f00b5): { /* add sp, 0xa */ tick(s,UINT32_C(0x4f00b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f00b8): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f00b8),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f00bb): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4f00bb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f00bf): { /* add ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f00bf),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f00c2): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f00c2),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f00c5): { /* cmp ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x4f00c5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f00c9): { /* jg 0x4f00ce */ tick(s,UINT32_C(0x4f00c9),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4f00ce))&65535u));return;} }
case UINT32_C(0x4f00cb): { /* jmp 0x4f00e5 */ tick(s,UINT32_C(0x4f00cb),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f00e5))&65535u));return; }
case UINT32_C(0x4f00ce): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4f00ce),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f00d1): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4f00d1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f00d4): { /* nop  */ tick(s,UINT32_C(0x4f00d4),1);  }
case UINT32_C(0x4f00d5): { /* push cs */ tick(s,UINT32_C(0x4f00d5),1); push(s,s->seg[1],16); }
case UINT32_C(0x4f00d6): { /* call 0x4f0000 */ tick(s,UINT32_C(0x4f00d6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4f0000))&65535u));push(s,UINT32_C(0xd9),16);s->ip=target;return; }
case UINT32_C(0x4f00d9): { /* add sp, 4 */ tick(s,UINT32_C(0x4f00d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f00dc): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4f00dc),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f00df): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x4f00df),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f00e2): { /* jmp 0x4f00b8 */ tick(s,UINT32_C(0x4f00e2),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f00b8))&65535u));return; }
case UINT32_C(0x4f00e5): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f00e5),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f00e8): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4f00e8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f00ec): { /* dec ax */ tick(s,UINT32_C(0x4f00ec),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f00ed): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4f00ed),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x4f00f0);return;
case UINT32_C(0x4f00ee): { /* inc si */ tick(s,UINT32_C(0x4f00ee),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4f00ef);return;
case UINT32_C(0x4f00f0): { /* jmp 0x4f00f6 */ tick(s,UINT32_C(0x4f00f0),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f00f6))&65535u));return; }
case UINT32_C(0x4f00f3): { /* dec word ptr [bp - 2] */ tick(s,UINT32_C(0x4f00f3),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4f00f6): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x4f00f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f00f9): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f00f9),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f00fc): { /* cmp word ptr es:[bx], ax */ tick(s,UINT32_C(0x4f00fc),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f00ff): { /* jle 0x4f0104 */ tick(s,UINT32_C(0x4f00ff),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4f0104))&65535u));return;} }
case UINT32_C(0x4f0101): { /* jmp 0x4f0120 */ tick(s,UINT32_C(0x4f0101),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0120))&65535u));return; }
case UINT32_C(0x4f0104): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0104),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0107): { /* add bx, 6 */ tick(s,UINT32_C(0x4f0107),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f010a): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x4f010a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f010d): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x4f010d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4f0110): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0110),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0113): { /* add bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x4f0113),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0116): { /* mov si, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f0116),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0119): { /* mov byte ptr es:[bx + si + 6], al */ tick(s,UINT32_C(0x4f0119),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4f011d): { /* jmp 0x4f00f3 */ tick(s,UINT32_C(0x4f011d),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f00f3))&65535u));return; }
case UINT32_C(0x4f0120): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f0120),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0123): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0123),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0126): { /* add word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x4f0126),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4f012a): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f012a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f012d): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f012d),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0130): { /* add word ptr es:[bx], ax */ tick(s,UINT32_C(0x4f0130),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4f0133): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0133),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0136): { /* mov si, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4f0136),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f013a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f013a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f013d): { /* mov byte ptr es:[bx + si + 6], 0 */ tick(s,UINT32_C(0x4f013d),5); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4f0142): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4f0142),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0145): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4f0145),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0148): { /* jmp 0x4f014b */ tick(s,UINT32_C(0x4f0148),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f014b))&65535u));return; }
case UINT32_C(0x4f014b): { /* pop si */ tick(s,UINT32_C(0x4f014b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f014c): { /* pop di */ tick(s,UINT32_C(0x4f014c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f014d): { /* leave  */ tick(s,UINT32_C(0x4f014d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f014e): { /* retf  */ tick(s,UINT32_C(0x4f014e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4f014f): { /* enter 0, 0 */ tick(s,UINT32_C(0x4f014f),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x4f0153): { /* push di */ tick(s,UINT32_C(0x4f0153),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0154): { /* push si */ tick(s,UINT32_C(0x4f0154),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0155): { /* push 0x7530 */ tick(s,UINT32_C(0x4f0155),3); push(s,UINT32_C(0x7530),16); }
case UINT32_C(0x4f0158): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4f0158),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f015b): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f015b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f015e): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f015e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0161): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4f0161),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0164): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4f0164),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0167): { /* nop  */ tick(s,UINT32_C(0x4f0167),1);  }
case UINT32_C(0x4f0168): { /* push cs */ tick(s,UINT32_C(0x4f0168),1); push(s,s->seg[1],16); }
case UINT32_C(0x4f0169): { /* call 0x4f0176 */ tick(s,UINT32_C(0x4f0169),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4f0176))&65535u));push(s,UINT32_C(0x16c),16);s->ip=target;return; }
case UINT32_C(0x4f016c): { /* add sp, 0xc */ tick(s,UINT32_C(0x4f016c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f016f): { /* jmp 0x4f0172 */ tick(s,UINT32_C(0x4f016f),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0172))&65535u));return; }
case UINT32_C(0x4f0172): { /* pop si */ tick(s,UINT32_C(0x4f0172),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0173): { /* pop di */ tick(s,UINT32_C(0x4f0173),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0174): { /* leave  */ tick(s,UINT32_C(0x4f0174),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0175): { /* retf  */ tick(s,UINT32_C(0x4f0175),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4f0176): { /* enter 0, 0 */ tick(s,UINT32_C(0x4f0176),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x4f017a): { /* push di */ tick(s,UINT32_C(0x4f017a),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f017b): { /* push si */ tick(s,UINT32_C(0x4f017b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f017c): { /* cmp word ptr [bp + 0xa], 0 */ tick(s,UINT32_C(0x4f017c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f0180): { /* jl 0x4f0185 */ tick(s,UINT32_C(0x4f0180),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4f0185))&65535u));return;} }
case UINT32_C(0x4f0182): { /* jmp 0x4f0196 */ tick(s,UINT32_C(0x4f0182),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0196))&65535u));return; }
case UINT32_C(0x4f0185): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4f0185),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0188): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4f0188),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f018b): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x4f018b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x190),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f0190): { /* add sp, 4 */ tick(s,UINT32_C(0x4f0190),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0193): { /* mov word ptr [bp + 0xa], ax */ tick(s,UINT32_C(0x4f0193),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0196): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4f0196),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0199): { /* or ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f0199),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f019c): { /* jne 0x4f01a1 */ tick(s,UINT32_C(0x4f019c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4f01a1))&65535u));return;} }
case UINT32_C(0x4f019e): { /* jmp 0x4f01a4 */ tick(s,UINT32_C(0x4f019e),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f01a4))&65535u));return; }
case UINT32_C(0x4f01a1): { /* jmp 0x4f01b6 */ tick(s,UINT32_C(0x4f01a1),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f01b6))&65535u));return; }
case UINT32_C(0x4f01a4): { /* push 0x69 */ tick(s,UINT32_C(0x4f01a4),2); push(s,UINT32_C(0x69),16); }
case UINT32_C(0x4f01a6): { /* push ds */ tick(s,UINT32_C(0x4f01a6),1); push(s,s->seg[3],16); }
case UINT32_C(0x4f01a7): { /* push 0x627c */ tick(s,UINT32_C(0x4f01a7),3); push(s,UINT32_C(0x627c),16); }
case UINT32_C(0x4f01aa): { /* push ds */ tick(s,UINT32_C(0x4f01aa),1); push(s,s->seg[3],16); }
case UINT32_C(0x4f01ab): { /* push 0x6285 */ tick(s,UINT32_C(0x4f01ab),3); push(s,UINT32_C(0x6285),16); }
case UINT32_C(0x4f01ae): { /* lcall 0x290, 0x1fd2 */ tick(s,UINT32_C(0x4f01ae),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1fd2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f01b3): { /* add sp, 0xa */ tick(s,UINT32_C(0x4f01b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f01b6): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f01b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f01b9): { /* cmp word ptr [bp + 0x10], ax */ tick(s,UINT32_C(0x4f01b9),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f01bc): { /* jl 0x4f01c1 */ tick(s,UINT32_C(0x4f01bc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4f01c1))&65535u));return;} }
case UINT32_C(0x4f01be): { /* jmp 0x4f01c7 */ tick(s,UINT32_C(0x4f01be),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f01c7))&65535u));return; }
case UINT32_C(0x4f01c1): { /* mov ax, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x4f01c1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f01c4): { /* mov word ptr [bp + 0xa], ax */ tick(s,UINT32_C(0x4f01c4),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f01c7): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f01c7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f01ca): { /* les bx, ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f01ca),3); uint32_t a=(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f01cd): { /* cmp word ptr es:[bx], ax */ tick(s,UINT32_C(0x4f01cd),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f01d0): { /* jl 0x4f01d5 */ tick(s,UINT32_C(0x4f01d0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4f01d5))&65535u));return;} }
case UINT32_C(0x4f01d2): { /* jmp 0x4f01f3 */ tick(s,UINT32_C(0x4f01d2),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f01f3))&65535u));return; }
case UINT32_C(0x4f01d5): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f01d5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f01d8): { /* les bx, ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f01d8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f01db): { /* sub ax, word ptr es:[bx] */ tick(s,UINT32_C(0x4f01db),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f01de): { /* push ax */ tick(s,UINT32_C(0x4f01de),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f01df): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4f01df),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f01e2): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f01e2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f01e5): { /* nop  */ tick(s,UINT32_C(0x4f01e5),1);  }
case UINT32_C(0x4f01e6): { /* push cs */ tick(s,UINT32_C(0x4f01e6),1); push(s,s->seg[1],16); }
case UINT32_C(0x4f01e7): { /* call 0x4f0092 */ tick(s,UINT32_C(0x4f01e7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4f0092))&65535u));push(s,UINT32_C(0x1ea),16);s->ip=target;return; }
case UINT32_C(0x4f01ea): { /* add sp, 6 */ tick(s,UINT32_C(0x4f01ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f01ed): { /* mov word ptr [bp + 0xc], ax */ tick(s,UINT32_C(0x4f01ed),3); wr(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f01f0): { /* mov word ptr [bp + 0xe], dx */ tick(s,UINT32_C(0x4f01f0),3); wr(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f01f3): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f01f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f01f6): { /* les bx, ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f01f6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f01f9): { /* sub word ptr es:[bx], ax */ tick(s,UINT32_C(0x4f01f9),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4f01fc): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f01fc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f01ff): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4f01ff),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0202): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4f0202),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0205): { /* les bx, ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f0205),3); uint32_t a=(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0208): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x4f0208),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f020b): { /* add ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f020b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f020e): { /* mov dx, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4f020e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0211): { /* add ax, 6 */ tick(s,UINT32_C(0x4f0211),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0214): { /* push dx */ tick(s,UINT32_C(0x4f0214),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0215): { /* push ax */ tick(s,UINT32_C(0x4f0215),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0216): { /* lcall 0x290, 0x1d56 */ tick(s,UINT32_C(0x4f0216),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1d56);push(s,s->seg[CS],16);push(s,UINT32_C(0x21b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f021b): { /* add sp, 0xa */ tick(s,UINT32_C(0x4f021b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f021e): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f021e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0221): { /* mov dx, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4f0221),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0224): { /* jmp 0x4f0227 */ tick(s,UINT32_C(0x4f0224),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0227))&65535u));return; }
case UINT32_C(0x4f0227): { /* pop si */ tick(s,UINT32_C(0x4f0227),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0228): { /* pop di */ tick(s,UINT32_C(0x4f0228),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0229): { /* leave  */ tick(s,UINT32_C(0x4f0229),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f022a): { /* retf  */ tick(s,UINT32_C(0x4f022a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4f022b): { /* enter 0, 0 */ tick(s,UINT32_C(0x4f022b),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x4f022f): { /* push di */ tick(s,UINT32_C(0x4f022f),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0230): { /* push si */ tick(s,UINT32_C(0x4f0230),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0231): { /* push 0x7530 */ tick(s,UINT32_C(0x4f0231),3); push(s,UINT32_C(0x7530),16); }
case UINT32_C(0x4f0234): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4f0234),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0237): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f0237),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f023a): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f023a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f023d): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4f023d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0240): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4f0240),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0243): { /* nop  */ tick(s,UINT32_C(0x4f0243),1);  }
case UINT32_C(0x4f0244): { /* push cs */ tick(s,UINT32_C(0x4f0244),1); push(s,s->seg[1],16); }
case UINT32_C(0x4f0245): { /* call 0x4f0252 */ tick(s,UINT32_C(0x4f0245),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4f0252))&65535u));push(s,UINT32_C(0x248),16);s->ip=target;return; }
case UINT32_C(0x4f0248): { /* add sp, 0xc */ tick(s,UINT32_C(0x4f0248),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f024b): { /* jmp 0x4f024e */ tick(s,UINT32_C(0x4f024b),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f024e))&65535u));return; }
case UINT32_C(0x4f024e): { /* pop si */ tick(s,UINT32_C(0x4f024e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f024f): { /* pop di */ tick(s,UINT32_C(0x4f024f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0250): { /* leave  */ tick(s,UINT32_C(0x4f0250),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0251): { /* retf  */ tick(s,UINT32_C(0x4f0251),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4f0252): { /* enter 2, 0 */ tick(s,UINT32_C(0x4f0252),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x4f0256): { /* push di */ tick(s,UINT32_C(0x4f0256),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0257): { /* push si */ tick(s,UINT32_C(0x4f0257),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0258): { /* cmp word ptr [bp + 0xe], 0 */ tick(s,UINT32_C(0x4f0258),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f025c): { /* jl 0x4f0261 */ tick(s,UINT32_C(0x4f025c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4f0261))&65535u));return;} }
case UINT32_C(0x4f025e): { /* jmp 0x4f0272 */ tick(s,UINT32_C(0x4f025e),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0272))&65535u));return; }
case UINT32_C(0x4f0261): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f0261),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0264): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f0264),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0267): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x4f0267),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x26c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f026c): { /* add sp, 4 */ tick(s,UINT32_C(0x4f026c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f026f): { /* mov word ptr [bp + 0xe], ax */ tick(s,UINT32_C(0x4f026f),3); wr(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0272): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x4f0272),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0275): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4f0275),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0278): { /* jne 0x4f027d */ tick(s,UINT32_C(0x4f0278),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4f027d))&65535u));return;} }
case UINT32_C(0x4f027a): { /* jmp 0x4f0280 */ tick(s,UINT32_C(0x4f027a),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0280))&65535u));return; }
case UINT32_C(0x4f027d): { /* jmp 0x4f0293 */ tick(s,UINT32_C(0x4f027d),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0293))&65535u));return; }
case UINT32_C(0x4f0280): { /* push 0x97 */ tick(s,UINT32_C(0x4f0280),3); push(s,UINT32_C(0x97),16); }
case UINT32_C(0x4f0283): { /* push ds */ tick(s,UINT32_C(0x4f0283),1); push(s,s->seg[3],16); }
case UINT32_C(0x4f0284): { /* push 0x628c */ tick(s,UINT32_C(0x4f0284),3); push(s,UINT32_C(0x628c),16); }
case UINT32_C(0x4f0287): { /* push ds */ tick(s,UINT32_C(0x4f0287),1); push(s,s->seg[3],16); }
case UINT32_C(0x4f0288): { /* push 0x6295 */ tick(s,UINT32_C(0x4f0288),3); push(s,UINT32_C(0x6295),16); }
case UINT32_C(0x4f028b): { /* lcall 0x290, 0x1fd2 */ tick(s,UINT32_C(0x4f028b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1fd2);push(s,s->seg[CS],16);push(s,UINT32_C(0x290),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f0290): { /* add sp, 0xa */ tick(s,UINT32_C(0x4f0290),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0293): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4f0293),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0296): { /* cmp word ptr [bp + 0x10], ax */ tick(s,UINT32_C(0x4f0296),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f0299): { /* jl 0x4f029e */ tick(s,UINT32_C(0x4f0299),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4f029e))&65535u));return;} }
case UINT32_C(0x4f029b): { /* jmp 0x4f02a4 */ tick(s,UINT32_C(0x4f029b),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f02a4))&65535u));return; }
case UINT32_C(0x4f029e): { /* mov ax, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x4f029e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f02a1): { /* mov word ptr [bp + 0xe], ax */ tick(s,UINT32_C(0x4f02a1),3); wr(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f02a4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f02a4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f02a7): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4f02a7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f02ab): { /* add ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4f02ab),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f02ae): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4f02ae),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f02b1): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x4f02b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f02b4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f02b4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f02b7): { /* cmp word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x4f02b7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f02bb): { /* jl 0x4f02c0 */ tick(s,UINT32_C(0x4f02bb),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4f02c0))&65535u));return;} }
case UINT32_C(0x4f02bd): { /* jmp 0x4f02d7 */ tick(s,UINT32_C(0x4f02bd),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f02d7))&65535u));return; }
case UINT32_C(0x4f02c0): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4f02c0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f02c3): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4f02c3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f02c6): { /* nop  */ tick(s,UINT32_C(0x4f02c6),1);  }
case UINT32_C(0x4f02c7): { /* push cs */ tick(s,UINT32_C(0x4f02c7),1); push(s,s->seg[1],16); }
case UINT32_C(0x4f02c8): { /* call 0x4f0000 */ tick(s,UINT32_C(0x4f02c8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4f0000))&65535u));push(s,UINT32_C(0x2cb),16);s->ip=target;return; }
case UINT32_C(0x4f02cb): { /* add sp, 4 */ tick(s,UINT32_C(0x4f02cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f02ce): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4f02ce),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f02d1): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x4f02d1),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f02d4): { /* jmp 0x4f02b1 */ tick(s,UINT32_C(0x4f02d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f02b1))&65535u));return; }
case UINT32_C(0x4f02d7): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4f02d7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f02da): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f02da),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f02dd): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f02dd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f02e0): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f02e0),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f02e3): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4f02e3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f02e7): { /* add ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4f02e7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f02ea): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4f02ea),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f02ed): { /* add ax, 6 */ tick(s,UINT32_C(0x4f02ed),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f02f0): { /* push dx */ tick(s,UINT32_C(0x4f02f0),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f02f1): { /* push ax */ tick(s,UINT32_C(0x4f02f1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f02f2): { /* lcall 0x290, 0x1d56 */ tick(s,UINT32_C(0x4f02f2),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1d56);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f02f7): { /* add sp, 0xa */ tick(s,UINT32_C(0x4f02f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f02fa): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4f02fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f02fd): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f02fd),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0300): { /* add word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x4f0300),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4f0304): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0304),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0307): { /* mov si, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4f0307),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f030b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f030b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f030e): { /* mov byte ptr es:[bx + si + 6], 0 */ tick(s,UINT32_C(0x4f030e),5); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4f0313): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4f0313),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0316): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4f0316),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0319): { /* jmp 0x4f031c */ tick(s,UINT32_C(0x4f0319),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f031c))&65535u));return; }
case UINT32_C(0x4f031c): { /* pop si */ tick(s,UINT32_C(0x4f031c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f031d): { /* pop di */ tick(s,UINT32_C(0x4f031d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f031e): { /* leave  */ tick(s,UINT32_C(0x4f031e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f031f): { /* retf  */ tick(s,UINT32_C(0x4f031f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4f0320): { /* enter 0, 0 */ tick(s,UINT32_C(0x4f0320),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x4f0324): { /* push di */ tick(s,UINT32_C(0x4f0324),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0325): { /* push si */ tick(s,UINT32_C(0x4f0325),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0326): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x4f0326),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0329): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4f0329),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f032c): { /* jne 0x4f0331 */ tick(s,UINT32_C(0x4f032c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4f0331))&65535u));return;} }
case UINT32_C(0x4f032e): { /* jmp 0x4f033a */ tick(s,UINT32_C(0x4f032e),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f033a))&65535u));return; }
case UINT32_C(0x4f0331): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4f0331),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0334): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4f0334),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0337): { /* jmp 0x4f0396 */ tick(s,UINT32_C(0x4f0337),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0396))&65535u));return; }
case UINT32_C(0x4f0338): { /* pop sp */ tick(s,UINT32_C(0x4f0338),1); uint32_t v=pop(s,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0339): { /* add byte ptr [bp + si + 0x27], ch */ tick(s,UINT32_C(0x4f0339),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x27) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x27) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x4f033c);return;
case UINT32_C(0x4f033a): { /* push 0x27 */ tick(s,UINT32_C(0x4f033a),2); push(s,UINT32_C(0x27),16); }
case UINT32_C(0x4f033c): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x4f033c),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x341),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f0341): { /* add sp, 2 */ tick(s,UINT32_C(0x4f0341),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0344): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4f0344),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0347): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x4f0347),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f034a): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x4f034a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f034d): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4f034d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0350): { /* je 0x4f0355 */ tick(s,UINT32_C(0x4f0350),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4f0355))&65535u));return;} }
case UINT32_C(0x4f0352): { /* jmp 0x4f0365 */ tick(s,UINT32_C(0x4f0352),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0365))&65535u));return; }
case UINT32_C(0x4f0355): { /* push 1 */ tick(s,UINT32_C(0x4f0355),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x4f0357): { /* push 0x338 */ tick(s,UINT32_C(0x4f0357),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4f035a): { /* push 0x1770 */ tick(s,UINT32_C(0x4f035a),3); push(s,UINT32_C(0x1770),16); }
case UINT32_C(0x4f035d): { /* lcall 0x290, 0x1e10 */ tick(s,UINT32_C(0x4f035d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1e10);push(s,s->seg[CS],16);push(s,UINT32_C(0x362),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f0362): { /* add sp, 6 */ tick(s,UINT32_C(0x4f0362),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0365): { /* mov ax, 0x10 */ tick(s,UINT32_C(0x4f0365),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0368): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0368),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f036b): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x4f036b),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f036f): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f036f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0372): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x4f0372),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0375): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0375),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0378): { /* mov word ptr es:[bx + 4], 0x20 */ tick(s,UINT32_C(0x4f0378),6); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),16); }
case UINT32_C(0x4f037e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f037e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0381): { /* mov si, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4f0381),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0385): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0385),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0388): { /* mov byte ptr es:[bx + si + 6], 0 */ tick(s,UINT32_C(0x4f0388),5); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4f038d): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4f038d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0390): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4f0390),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0393): { /* jmp 0x4f0396 */ tick(s,UINT32_C(0x4f0393),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0396))&65535u));return; }
case UINT32_C(0x4f0396): { /* pop si */ tick(s,UINT32_C(0x4f0396),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0397): { /* pop di */ tick(s,UINT32_C(0x4f0397),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0398): { /* leave  */ tick(s,UINT32_C(0x4f0398),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0399): { /* retf  */ tick(s,UINT32_C(0x4f0399),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4f039a): { /* enter 0, 0 */ tick(s,UINT32_C(0x4f039a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x4f039e): { /* push di */ tick(s,UINT32_C(0x4f039e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f039f): { /* push si */ tick(s,UINT32_C(0x4f039f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f03a0): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x4f03a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f03a3): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4f03a3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f03a6): { /* jne 0x4f03ab */ tick(s,UINT32_C(0x4f03a6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4f03ab))&65535u));return;} }
case UINT32_C(0x4f03a8): { /* jmp 0x4f03ab */ tick(s,UINT32_C(0x4f03a8),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f03ab))&65535u));return; }
case UINT32_C(0x4f03ab): { /* pop si */ tick(s,UINT32_C(0x4f03ab),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f03ac): { /* pop di */ tick(s,UINT32_C(0x4f03ac),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f03ad): { /* leave  */ tick(s,UINT32_C(0x4f03ad),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f03ae): { /* retf  */ tick(s,UINT32_C(0x4f03ae),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4f03af): { /* enter 2, 0 */ tick(s,UINT32_C(0x4f03af),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x4f03b3): { /* push di */ tick(s,UINT32_C(0x4f03b3),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f03b4): { /* push si */ tick(s,UINT32_C(0x4f03b4),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f03b5): { /* cmp word ptr [bp + 0xe], 0 */ tick(s,UINT32_C(0x4f03b5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f03b9): { /* jl 0x4f03be */ tick(s,UINT32_C(0x4f03b9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4f03be))&65535u));return;} }
case UINT32_C(0x4f03bb): { /* jmp 0x4f03cf */ tick(s,UINT32_C(0x4f03bb),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f03cf))&65535u));return; }
case UINT32_C(0x4f03be): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f03be),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f03c1): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f03c1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f03c4): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x4f03c4),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f03c9): { /* add sp, 4 */ tick(s,UINT32_C(0x4f03c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f03cc): { /* mov word ptr [bp + 0xe], ax */ tick(s,UINT32_C(0x4f03cc),3); wr(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f03cf): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4f03cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f03d2): { /* shl ax, 1 */ tick(s,UINT32_C(0x4f03d2),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f03d4): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4f03d4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f03d7): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x4f03d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f03da): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f03da),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f03dd): { /* cmp word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x4f03dd),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f03e1): { /* jl 0x4f03e6 */ tick(s,UINT32_C(0x4f03e1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4f03e6))&65535u));return;} }
case UINT32_C(0x4f03e3): { /* jmp 0x4f03fd */ tick(s,UINT32_C(0x4f03e3),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f03fd))&65535u));return; }
case UINT32_C(0x4f03e6): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4f03e6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f03e9): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4f03e9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f03ec): { /* nop  */ tick(s,UINT32_C(0x4f03ec),1);  }
case UINT32_C(0x4f03ed): { /* push cs */ tick(s,UINT32_C(0x4f03ed),1); push(s,s->seg[1],16); }
case UINT32_C(0x4f03ee): { /* call 0x4f0000 */ tick(s,UINT32_C(0x4f03ee),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4f0000))&65535u));push(s,UINT32_C(0x3f1),16);s->ip=target;return; }
case UINT32_C(0x4f03f1): { /* add sp, 4 */ tick(s,UINT32_C(0x4f03f1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f03f4): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4f03f4),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f03f7): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x4f03f7),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f03fa): { /* jmp 0x4f03d7 */ tick(s,UINT32_C(0x4f03fa),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f03d7))&65535u));return; }
case UINT32_C(0x4f03fd): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f03fd),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0400): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x4f0400),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0404): { /* cdq  */ tick(s,UINT32_C(0x4f0404),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0405): { /* sub ax, dx */ tick(s,UINT32_C(0x4f0405),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0407): { /* sar ax, 1 */ tick(s,UINT32_C(0x4f0407),2); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0409): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0409),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f040c): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x4f040c),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0410): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0410),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0413): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x4f0413),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0416): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4f0416),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0419): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4f0419),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f041c): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f041c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f041f): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4f041f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0422): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4f0422),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4f0425): { /* nop  */ tick(s,UINT32_C(0x4f0425),1);  }
case UINT32_C(0x4f0426): { /* push cs */ tick(s,UINT32_C(0x4f0426),1); push(s,s->seg[1],16); }
case UINT32_C(0x4f0427): { /* call 0x4f022b */ tick(s,UINT32_C(0x4f0427),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4f022b))&65535u));push(s,UINT32_C(0x42a),16);s->ip=target;return; }
case UINT32_C(0x4f042a): { /* add sp, 0xa */ tick(s,UINT32_C(0x4f042a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f042d): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4f042d),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0430): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x4f0430),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0433): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4f0433),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0436): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4f0436),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0439): { /* jmp 0x4f043c */ tick(s,UINT32_C(0x4f0439),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f043c))&65535u));return; }
case UINT32_C(0x4f043c): { /* pop si */ tick(s,UINT32_C(0x4f043c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f043d): { /* pop di */ tick(s,UINT32_C(0x4f043d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f043e): { /* leave  */ tick(s,UINT32_C(0x4f043e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f043f): { /* retf  */ tick(s,UINT32_C(0x4f043f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4f0440): { /* enter 0, 0 */ tick(s,UINT32_C(0x4f0440),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x4f0444): { /* push di */ tick(s,UINT32_C(0x4f0444),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0445): { /* push si */ tick(s,UINT32_C(0x4f0445),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f0446): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0446),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0449): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4f0449),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f044d): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f044d),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0450): { /* sub ax, word ptr es:[bx] */ tick(s,UINT32_C(0x4f0450),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0453): { /* cmp ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f0453),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x4f0456): { /* jl 0x4f045b */ tick(s,UINT32_C(0x4f0456),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4f045b))&65535u));return;} }
case UINT32_C(0x4f0458): { /* jmp 0x4f0471 */ tick(s,UINT32_C(0x4f0458),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0471))&65535u));return; }
case UINT32_C(0x4f045b): { /* push 0xee */ tick(s,UINT32_C(0x4f045b),3); push(s,UINT32_C(0xee),16); }
case UINT32_C(0x4f045e): { /* push ds */ tick(s,UINT32_C(0x4f045e),1); push(s,s->seg[3],16); }
case UINT32_C(0x4f045f): { /* push 0x629c */ tick(s,UINT32_C(0x4f045f),3); push(s,UINT32_C(0x629c),16); }
case UINT32_C(0x4f0462): { /* push ds */ tick(s,UINT32_C(0x4f0462),1); push(s,s->seg[3],16); }
case UINT32_C(0x4f0463): { /* push 0x62a5 */ tick(s,UINT32_C(0x4f0463),3); push(s,UINT32_C(0x62a5),16); }
case UINT32_C(0x4f0466): { /* lcall 0x290, 0x1fd2 */ tick(s,UINT32_C(0x4f0466),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1fd2);push(s,s->seg[CS],16);push(s,UINT32_C(0x46b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4f046b): { /* add sp, 0xa */ tick(s,UINT32_C(0x4f046b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f046e): { /* jmp 0x4f0471 */ tick(s,UINT32_C(0x4f046e),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0471))&65535u));return; }
case UINT32_C(0x4f0471): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4f0471),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0474): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0474),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0477): { /* sub word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x4f0477),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4f047b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f047b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f047e): { /* mov si, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4f047e),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0482): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4f0482),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4f0485): { /* mov byte ptr es:[bx + si + 6], 0 */ tick(s,UINT32_C(0x4f0485),5); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4f048a): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4f048a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f048d): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4f048d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0490): { /* jmp 0x4f0493 */ tick(s,UINT32_C(0x4f0490),3); s->ip=(sb(s,CS)+((UINT32_C(0x4f0493))&65535u));return; }
case UINT32_C(0x4f0493): { /* pop si */ tick(s,UINT32_C(0x4f0493),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0494): { /* pop di */ tick(s,UINT32_C(0x4f0494),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0495): { /* leave  */ tick(s,UINT32_C(0x4f0495),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4f0496): { /* retf  */ tick(s,UINT32_C(0x4f0496),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4f0497): { /* add al, cl */ tick(s,UINT32_C(0x4f0497),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x4f0499);return;
case UINT32_C(0x4f0498): { /* enter 0, 0 */ tick(s,UINT32_C(0x4f0498),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
s->ip=UINT32_C(0x4f049c);return;
case UINT32_C(0x4f0499): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4f0499),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x4f049b): { /* add byte ptr [bx + 0x56], dl */ tick(s,UINT32_C(0x4f049b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x4f049e);return;
case UINT32_C(0x4f049c): { /* push di */ tick(s,UINT32_C(0x4f049c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f049d): { /* push si */ tick(s,UINT32_C(0x4f049d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4f049e): { /* push 0 */ tick(s,UINT32_C(0x4f049e),2); push(s,UINT32_C(0x0),16); }
s->ip=UINT32_C(0x4f04a0);return;
default: fail(s,"untranslated instruction address"); }}
