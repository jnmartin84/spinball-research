static void page_3a2(CPU *s) { switch(s->ip) {
case UINT32_C(0x3a2000): { /* je 0x3a2015 */ tick(s,UINT32_C(0x3a2000),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2015))&65535u));return;} }
case UINT32_C(0x3a2002): { /* lcall 0x1d8, 0x2516 */ tick(s,UINT32_C(0x3a2002),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x2516);push(s,s->seg[CS],16);push(s,UINT32_C(0x2007),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2007): { /* mov ax, word ptr [0x34dc] */ tick(s,UINT32_C(0x3a2007),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34dc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a200a): { /* mov dx, word ptr [0x34de] */ tick(s,UINT32_C(0x3a200a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34de))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a200e): { /* mov word ptr [0x34e0], ax */ tick(s,UINT32_C(0x3a200e),3); wr(s,(sb(s,3)+((UINT32_C(0x34e0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2011): { /* mov word ptr [0x34e2], dx */ tick(s,UINT32_C(0x3a2011),4); wr(s,(sb(s,3)+((UINT32_C(0x34e2))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2015): { /* mov ax, word ptr [0xd01a] */ tick(s,UINT32_C(0x3a2015),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2018): { /* jmp 0x3a223c */ tick(s,UINT32_C(0x3a2018),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a223c))&65535u));return; }
case UINT32_C(0x3a201b): { /* nop  */ tick(s,UINT32_C(0x3a201b),1);  }
case UINT32_C(0x3a201c): { /* mov ax, word ptr [0xd016] */ tick(s,UINT32_C(0x3a201c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a201f): { /* imul word ptr [bp - 0x1c] */ tick(s,UINT32_C(0x3a201f),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,1,1); }
case UINT32_C(0x3a2022): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x3a2022),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2025): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3a2025),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a202a): { /* jne 0x3a2033 */ tick(s,UINT32_C(0x3a202a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2033))&65535u));return;} }
case UINT32_C(0x3a202c): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3a202c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2031): { /* je 0x3a2042 */ tick(s,UINT32_C(0x3a2031),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2042))&65535u));return;} }
case UINT32_C(0x3a2033): { /* push word ptr [0xd028] */ tick(s,UINT32_C(0x3a2033),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd028))&65535u)),16),16); }
case UINT32_C(0x3a2037): { /* push word ptr [0xd026] */ tick(s,UINT32_C(0x3a2037),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd026))&65535u)),16),16); }
case UINT32_C(0x3a203b): { /* lcall 0x1d8, 0x1640 */ tick(s,UINT32_C(0x3a203b),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1640);push(s,s->seg[CS],16);push(s,UINT32_C(0x2040),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2040): { /* jmp 0x3a20c1 */ if(rd(s,UINT32_C(0x3a2040),16)==0x9090){record_tick(s,UINT32_C(0x3a2040));record_tick(s,UINT32_C(0x3a2041));s->ip=UINT32_C(0x3a2042);return;}tick(s,UINT32_C(0x3a2040),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a20c1))&65535u));return; }
case UINT32_C(0x3a2042): { /* push word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3a2042),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2045): { /* push word ptr [bp - 0x20] */ tick(s,UINT32_C(0x3a2045),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2048): { /* cdq  */ tick(s,UINT32_C(0x3a2048),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2049): { /* push dx */ tick(s,UINT32_C(0x3a2049),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a204a): { /* push ax */ tick(s,UINT32_C(0x3a204a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a204b): { /* lcall 0x218, 0x1af0 */ tick(s,UINT32_C(0x3a204b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1af0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2050),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2050): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3a2050),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2053): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3a2053),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2056): { /* add word ptr [0x25a8], ax */ tick(s,UINT32_C(0x3a2056),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25a8))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x25a8))&65535u)),v,16); }
case UINT32_C(0x3a205a): { /* adc word ptr [0x25aa], dx */ tick(s,UINT32_C(0x3a205a),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25aa))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x25aa))&65535u)),v,16); }
case UINT32_C(0x3a205e): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a205e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2061): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a2061),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2065): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a2065),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x206a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a206a): { /* mov word ptr [bp - 0x2e], ax */ tick(s,UINT32_C(0x3a206a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a206d): { /* mov word ptr [bp - 0x2c], dx */ tick(s,UINT32_C(0x3a206d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2070): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a2070),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2073): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a2073),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2076): { /* les bx, ptr [bp - 0x2e] */ tick(s,UINT32_C(0x3a2076),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a2079): { /* add word ptr es:[bx + 0x2c], ax */ tick(s,UINT32_C(0x3a2079),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a207d): { /* adc word ptr es:[bx + 0x2e], dx */ tick(s,UINT32_C(0x3a207d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a2081): { /* cmp byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x3a2081),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2085): { /* je 0x3a20aa */ tick(s,UINT32_C(0x3a2085),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a20aa))&65535u));return;} }
case UINT32_C(0x3a2087): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a2087),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a208a): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a208a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a208e): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a208e),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2093),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2093): { /* mov word ptr [bp - 0x32], ax */ tick(s,UINT32_C(0x3a2093),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2096): { /* mov word ptr [bp - 0x30], dx */ tick(s,UINT32_C(0x3a2096),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2099): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a2099),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a209c): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a209c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a209f): { /* les bx, ptr [bp - 0x32] */ tick(s,UINT32_C(0x3a209f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a20a2): { /* add word ptr es:[bx + 0x30], ax */ tick(s,UINT32_C(0x3a20a2),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a20a6): { /* adc word ptr es:[bx + 0x32], dx */ tick(s,UINT32_C(0x3a20a6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a20aa): { /* cmp byte ptr [0x265d], 1 */ tick(s,UINT32_C(0x3a20aa),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265d))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a20af): { /* jne 0x3a20c1 */ tick(s,UINT32_C(0x3a20af),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a20c1))&65535u));return;} }
case UINT32_C(0x3a20b1): { /* push word ptr [0xd028] */ tick(s,UINT32_C(0x3a20b1),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd028))&65535u)),16),16); }
case UINT32_C(0x3a20b5): { /* push word ptr [0xd026] */ tick(s,UINT32_C(0x3a20b5),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd026))&65535u)),16),16); }
case UINT32_C(0x3a20b9): { /* mov ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x3a20b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a20bc): { /* lcall 0x1d8, 0x1684 */ tick(s,UINT32_C(0x3a20bc),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1684);push(s,s->seg[CS],16);push(s,UINT32_C(0x20c1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a20c1): { /* jmp 0x3a2252 */ tick(s,UINT32_C(0x3a20c1),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2252))&65535u));return; }
case UINT32_C(0x3a20c4): { /* jmp 0x3a2252 */ tick(s,UINT32_C(0x3a20c4),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2252))&65535u));return; }
case UINT32_C(0x3a20c7): { /* nop  */ tick(s,UINT32_C(0x3a20c7),1);  }
case UINT32_C(0x3a20c8): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3a20c8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a20cd): { /* je 0x3a20ee */ tick(s,UINT32_C(0x3a20cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a20ee))&65535u));return;} }
case UINT32_C(0x3a20cf): { /* mov al, byte ptr [0xd02e] */ tick(s,UINT32_C(0x3a20cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd02e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a20d2): { /* lcall 0x1d8, 0x2530 */ tick(s,UINT32_C(0x3a20d2),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x2530);push(s,s->seg[CS],16);push(s,UINT32_C(0x20d7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a20d7): { /* push cs */ tick(s,UINT32_C(0x3a20d7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a20d8): { /* call 0x3a1826 */ tick(s,UINT32_C(0x3a20d8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a1826))&65535u));push(s,UINT32_C(0x20db),16);s->ip=target;return; }
case UINT32_C(0x3a20db): { /* or ax, ax */ tick(s,UINT32_C(0x3a20db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a20dd): { /* jne 0x3a20e2 */ tick(s,UINT32_C(0x3a20dd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a20e2))&65535u));return;} }
case UINT32_C(0x3a20df): { /* leave  */ tick(s,UINT32_C(0x3a20df),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a20e0): { /* retf  */ tick(s,UINT32_C(0x3a20e0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a20e1): { /* nop  */ tick(s,UINT32_C(0x3a20e1),1);  }
case UINT32_C(0x3a20e2): { /* mov al, byte ptr [0xd02f] */ tick(s,UINT32_C(0x3a20e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd02f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a20e5): { /* lcall 0x1d8, 0x2552 */ tick(s,UINT32_C(0x3a20e5),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x2552);push(s,s->seg[CS],16);push(s,UINT32_C(0x20ea),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a20ea): { /* jmp 0x3a2238 */ tick(s,UINT32_C(0x3a20ea),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2238))&65535u));return; }
case UINT32_C(0x3a20ed): { /* nop  */ tick(s,UINT32_C(0x3a20ed),1);  }
case UINT32_C(0x3a20ee): { /* mov byte ptr [0x34d9], 1 */ tick(s,UINT32_C(0x3a20ee),5); wr(s,(sb(s,3)+((UINT32_C(0x34d9))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a20f3): { /* push cs */ tick(s,UINT32_C(0x3a20f3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a20f4): { /* call 0x3a0fca */ tick(s,UINT32_C(0x3a20f4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0fca))&65535u));push(s,UINT32_C(0x20f7),16);s->ip=target;return; }
case UINT32_C(0x3a20f7): { /* or ax, ax */ tick(s,UINT32_C(0x3a20f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a20f9): { /* jne 0x3a20fe */ tick(s,UINT32_C(0x3a20f9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a20fe))&65535u));return;} }
case UINT32_C(0x3a20fb): { /* leave  */ tick(s,UINT32_C(0x3a20fb),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a20fc): { /* retf  */ tick(s,UINT32_C(0x3a20fc),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a20fd): { /* nop  */ tick(s,UINT32_C(0x3a20fd),1);  }
case UINT32_C(0x3a20fe): { /* cmp word ptr [0xc888], 1 */ tick(s,UINT32_C(0x3a20fe),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc888))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2103): { /* je 0x3a2108 */ tick(s,UINT32_C(0x3a2103),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2108))&65535u));return;} }
case UINT32_C(0x3a2105): { /* jmp 0x3a218a */ tick(s,UINT32_C(0x3a2105),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a218a))&65535u));return; }
case UINT32_C(0x3a2108): { /* mov ax, word ptr [bp - 0x20] */ tick(s,UINT32_C(0x3a2108),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a210b): { /* mov dx, word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3a210b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a210e): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a210e),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2110): { /* rcl dx, 1 */ tick(s,UINT32_C(0x3a2110),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2112): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a2112),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2114): { /* rcl dx, 1 */ tick(s,UINT32_C(0x3a2114),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2116): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3a2116),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2119): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3a2119),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a211c): { /* add word ptr [0x25a8], ax */ tick(s,UINT32_C(0x3a211c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25a8))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x25a8))&65535u)),v,16); }
case UINT32_C(0x3a2120): { /* adc word ptr [0x25aa], dx */ tick(s,UINT32_C(0x3a2120),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25aa))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x25aa))&65535u)),v,16); }
case UINT32_C(0x3a2124): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a2124),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2127): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a2127),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a212b): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a212b),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2130),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2130): { /* mov word ptr [bp - 0x32], ax */ tick(s,UINT32_C(0x3a2130),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2133): { /* mov word ptr [bp - 0x30], dx */ tick(s,UINT32_C(0x3a2133),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2136): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a2136),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2139): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a2139),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a213c): { /* les bx, ptr [bp - 0x32] */ tick(s,UINT32_C(0x3a213c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a213f): { /* add word ptr es:[bx + 0x2c], ax */ tick(s,UINT32_C(0x3a213f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a2143): { /* adc word ptr es:[bx + 0x2e], dx */ tick(s,UINT32_C(0x3a2143),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a2147): { /* cmp byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x3a2147),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a214b): { /* je 0x3a2170 */ tick(s,UINT32_C(0x3a214b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2170))&65535u));return;} }
case UINT32_C(0x3a214d): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a214d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2150): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a2150),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2154): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a2154),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2159),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2159): { /* mov word ptr [bp - 0x2e], ax */ tick(s,UINT32_C(0x3a2159),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a215c): { /* mov word ptr [bp - 0x2c], dx */ tick(s,UINT32_C(0x3a215c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a215f): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a215f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2162): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a2162),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2165): { /* les bx, ptr [bp - 0x2e] */ tick(s,UINT32_C(0x3a2165),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a2168): { /* add word ptr es:[bx + 0x30], ax */ tick(s,UINT32_C(0x3a2168),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a216c): { /* adc word ptr es:[bx + 0x32], dx */ tick(s,UINT32_C(0x3a216c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a2170): { /* cmp byte ptr [0x265d], 1 */ tick(s,UINT32_C(0x3a2170),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265d))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2175): { /* jne 0x3a2186 */ tick(s,UINT32_C(0x3a2175),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2186))&65535u));return;} }
case UINT32_C(0x3a2177): { /* mov ax, word ptr [0xabb0] */ tick(s,UINT32_C(0x3a2177),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xabb0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a217a): { /* mov dx, word ptr [0xabb2] */ tick(s,UINT32_C(0x3a217a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffabb2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a217e): { /* mov bx, 4 */ tick(s,UINT32_C(0x3a217e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2181): { /* lcall 0x1d8, 0x1746 */ tick(s,UINT32_C(0x3a2181),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1746);push(s,s->seg[CS],16);push(s,UINT32_C(0x2186),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2186): { /* jmp 0x3a2238 */ tick(s,UINT32_C(0x3a2186),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2238))&65535u));return; }
case UINT32_C(0x3a2189): { /* nop  */ tick(s,UINT32_C(0x3a2189),1);  }
case UINT32_C(0x3a218a): { /* push word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x3a218a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a218d): { /* push word ptr [bp - 0x20] */ tick(s,UINT32_C(0x3a218d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2190): { /* push word ptr [0xabb6] */ tick(s,UINT32_C(0x3a2190),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffabb6))&65535u)),16),16); }
case UINT32_C(0x3a2194): { /* push word ptr [0xabb4] */ tick(s,UINT32_C(0x3a2194),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffabb4))&65535u)),16),16); }
case UINT32_C(0x3a2198): { /* lcall 0x218, 0x1af0 */ tick(s,UINT32_C(0x3a2198),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1af0);push(s,s->seg[CS],16);push(s,UINT32_C(0x219d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a219d): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3a219d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a21a0): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3a21a0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a21a3): { /* add word ptr [0x25a8], ax */ tick(s,UINT32_C(0x3a21a3),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25a8))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x25a8))&65535u)),v,16); }
case UINT32_C(0x3a21a7): { /* adc word ptr [0x25aa], dx */ tick(s,UINT32_C(0x3a21a7),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25aa))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x25aa))&65535u)),v,16); }
case UINT32_C(0x3a21ab): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a21ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a21ae): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a21ae),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a21b2): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a21b2),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x21b7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a21b7): { /* mov word ptr [bp - 0x32], ax */ tick(s,UINT32_C(0x3a21b7),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a21ba): { /* mov word ptr [bp - 0x30], dx */ tick(s,UINT32_C(0x3a21ba),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a21bd): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a21bd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a21c0): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a21c0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a21c3): { /* les bx, ptr [bp - 0x32] */ tick(s,UINT32_C(0x3a21c3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a21c6): { /* add word ptr es:[bx + 0x2c], ax */ tick(s,UINT32_C(0x3a21c6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a21ca): { /* adc word ptr es:[bx + 0x2e], dx */ tick(s,UINT32_C(0x3a21ca),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x2e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a21ce): { /* cmp byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x3a21ce),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a21d2): { /* je 0x3a21f7 */ tick(s,UINT32_C(0x3a21d2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a21f7))&65535u));return;} }
case UINT32_C(0x3a21d4): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x3a21d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a21d7): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x3a21d7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a21db): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a21db),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x21e0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a21e0): { /* mov word ptr [bp - 0x2e], ax */ tick(s,UINT32_C(0x3a21e0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a21e3): { /* mov word ptr [bp - 0x2c], dx */ tick(s,UINT32_C(0x3a21e3),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a21e6): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a21e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a21e9): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a21e9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a21ec): { /* les bx, ptr [bp - 0x2e] */ tick(s,UINT32_C(0x3a21ec),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a21ef): { /* add word ptr es:[bx + 0x30], ax */ tick(s,UINT32_C(0x3a21ef),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x30) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a21f3): { /* adc word ptr es:[bx + 0x32], dx */ tick(s,UINT32_C(0x3a21f3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3a21f7): { /* cmp byte ptr [0x34d9], 0 */ tick(s,UINT32_C(0x3a21f7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a21fc): { /* je 0x3a221c */ tick(s,UINT32_C(0x3a21fc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a221c))&65535u));return;} }
case UINT32_C(0x3a21fe): { /* push word ptr [0xabb2] */ tick(s,UINT32_C(0x3a21fe),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffabb2))&65535u)),16),16); }
case UINT32_C(0x3a2202): { /* push word ptr [0xabb0] */ tick(s,UINT32_C(0x3a2202),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffabb0))&65535u)),16),16); }
case UINT32_C(0x3a2206): { /* mov al, byte ptr [0xd02e] */ tick(s,UINT32_C(0x3a2206),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd02e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2209): { /* sub ah, ah */ tick(s,UINT32_C(0x3a2209),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a220b): { /* mov dx, word ptr [0xabb4] */ tick(s,UINT32_C(0x3a220b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffabb4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a220f): { /* push cs */ tick(s,UINT32_C(0x3a220f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a2210): { /* call 0x3a3d06 */ tick(s,UINT32_C(0x3a2210),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a3d06))&65535u));push(s,UINT32_C(0x2213),16);s->ip=target;return; }
case UINT32_C(0x3a2213): { /* mov word ptr [0xabb0], ax */ tick(s,UINT32_C(0x3a2213),3); wr(s,(sb(s,3)+((UINT32_C(0xabb0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2216): { /* mov word ptr [0xabb2], dx */ tick(s,UINT32_C(0x3a2216),4); wr(s,(sb(s,3)+((UINT32_C(0xffffabb2))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a221a): { /* jmp 0x3a2224 */ if(rd(s,UINT32_C(0x3a221a),16)==0x9090){record_tick(s,UINT32_C(0x3a221a));record_tick(s,UINT32_C(0x3a221b));s->ip=UINT32_C(0x3a221c);return;}tick(s,UINT32_C(0x3a221a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2224))&65535u));return; }
case UINT32_C(0x3a221c): { /* sub ax, ax */ tick(s,UINT32_C(0x3a221c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a221e): { /* mov word ptr [0xabb2], ax */ tick(s,UINT32_C(0x3a221e),3); wr(s,(sb(s,3)+((UINT32_C(0xabb2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2221): { /* mov word ptr [0xabb0], ax */ tick(s,UINT32_C(0x3a2221),3); wr(s,(sb(s,3)+((UINT32_C(0xabb0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2224): { /* cmp byte ptr [0x265d], 0 */ tick(s,UINT32_C(0x3a2224),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265d))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2229): { /* je 0x3a2238 */ tick(s,UINT32_C(0x3a2229),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2238))&65535u));return;} }
case UINT32_C(0x3a222b): { /* mov bx, word ptr [0xabb4] */ tick(s,UINT32_C(0x3a222b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffabb4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a222f): { /* mov dx, word ptr [0xabb2] */ tick(s,UINT32_C(0x3a222f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffabb2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2233): { /* lcall 0x1d8, 0x1746 */ tick(s,UINT32_C(0x3a2233),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1746);push(s,s->seg[CS],16);push(s,UINT32_C(0x2238),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2238): { /* jmp 0x3a2252 */ if(rd(s,UINT32_C(0x3a2238),16)==0x9090){record_tick(s,UINT32_C(0x3a2238));record_tick(s,UINT32_C(0x3a2239));s->ip=UINT32_C(0x3a223a);return;}tick(s,UINT32_C(0x3a2238),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2252))&65535u));return; }
case UINT32_C(0x3a223a): { /* jmp 0x3a2252 */ if(rd(s,UINT32_C(0x3a223a),16)==0x9090){record_tick(s,UINT32_C(0x3a223a));record_tick(s,UINT32_C(0x3a223b));s->ip=UINT32_C(0x3a223c);return;}tick(s,UINT32_C(0x3a223a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2252))&65535u));return; }
case UINT32_C(0x3a223c): { /* or ax, ax */ tick(s,UINT32_C(0x3a223c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a223e): { /* jne 0x3a2243 */ tick(s,UINT32_C(0x3a223e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2243))&65535u));return;} }
case UINT32_C(0x3a2240): { /* jmp 0x3a201c */ tick(s,UINT32_C(0x3a2240),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a201c))&65535u));return; }
case UINT32_C(0x3a2243): { /* dec ax */ tick(s,UINT32_C(0x3a2243),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2244): { /* jne 0x3a2249 */ tick(s,UINT32_C(0x3a2244),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2249))&65535u));return;} }
case UINT32_C(0x3a2246): { /* jmp 0x3a20c4 */ tick(s,UINT32_C(0x3a2246),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a20c4))&65535u));return; }
case UINT32_C(0x3a2249): { /* dec ax */ tick(s,UINT32_C(0x3a2249),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a224a): { /* jne 0x3a224f */ tick(s,UINT32_C(0x3a224a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a224f))&65535u));return;} }
case UINT32_C(0x3a224c): { /* jmp 0x3a20c8 */ tick(s,UINT32_C(0x3a224c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a20c8))&65535u));return; }
case UINT32_C(0x3a224f): { /* jmp 0x3a2252 */ if(rd(s,UINT32_C(0x3a224f),16)==0x9090){record_tick(s,UINT32_C(0x3a224f));record_tick(s,UINT32_C(0x3a2250));s->ip=UINT32_C(0x3a2251);return;}tick(s,UINT32_C(0x3a224f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2252))&65535u));return; }
case UINT32_C(0x3a2251): { /* nop  */ tick(s,UINT32_C(0x3a2251),1);  }
case UINT32_C(0x3a2252): { /* mov word ptr [bp - 0x20], 1 */ tick(s,UINT32_C(0x3a2252),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3a2257): { /* mov word ptr [bp - 0x1e], 0 */ tick(s,UINT32_C(0x3a2257),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3a225c): { /* jmp 0x3a229a */ if(rd(s,UINT32_C(0x3a225c),16)==0x9090){record_tick(s,UINT32_C(0x3a225c));record_tick(s,UINT32_C(0x3a225d));s->ip=UINT32_C(0x3a225e);return;}tick(s,UINT32_C(0x3a225c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a229a))&65535u));return; }
case UINT32_C(0x3a225e): { /* jmp 0x3a229a */ if(rd(s,UINT32_C(0x3a225e),16)==0x9090){record_tick(s,UINT32_C(0x3a225e));record_tick(s,UINT32_C(0x3a225f));s->ip=UINT32_C(0x3a2260);return;}tick(s,UINT32_C(0x3a225e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a229a))&65535u));return; }
case UINT32_C(0x3a2260): { /* cmp ax, 0xe4 */ tick(s,UINT32_C(0x3a2260),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2263): { /* jne 0x3a2268 */ tick(s,UINT32_C(0x3a2263),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2268))&65535u));return;} }
case UINT32_C(0x3a2265): { /* jmp 0x3a1fdc */ tick(s,UINT32_C(0x3a2265),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1fdc))&65535u));return; }
case UINT32_C(0x3a2268): { /* jg 0x3a2280 */ tick(s,UINT32_C(0x3a2268),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3a2280))&65535u));return;} }
case UINT32_C(0x3a226a): { /* sub ax, 0xe1 */ tick(s,UINT32_C(0x3a226a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a226d): { /* jne 0x3a2272 */ tick(s,UINT32_C(0x3a226d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2272))&65535u));return;} }
case UINT32_C(0x3a226f): { /* jmp 0x3a1b70 */ tick(s,UINT32_C(0x3a226f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1b70))&65535u));return; }
case UINT32_C(0x3a2272): { /* dec ax */ tick(s,UINT32_C(0x3a2272),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2273): { /* jne 0x3a2278 */ tick(s,UINT32_C(0x3a2273),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2278))&65535u));return;} }
case UINT32_C(0x3a2275): { /* jmp 0x3a1bac */ tick(s,UINT32_C(0x3a2275),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1bac))&65535u));return; }
case UINT32_C(0x3a2278): { /* dec ax */ tick(s,UINT32_C(0x3a2278),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2279): { /* jne 0x3a227e */ tick(s,UINT32_C(0x3a2279),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a227e))&65535u));return;} }
case UINT32_C(0x3a227b): { /* jmp 0x3a1fd4 */ tick(s,UINT32_C(0x3a227b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1fd4))&65535u));return; }
case UINT32_C(0x3a227e): { /* jmp 0x3a229a */ if(rd(s,UINT32_C(0x3a227e),16)==0x9090){record_tick(s,UINT32_C(0x3a227e));record_tick(s,UINT32_C(0x3a227f));s->ip=UINT32_C(0x3a2280);return;}tick(s,UINT32_C(0x3a227e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a229a))&65535u));return; }
case UINT32_C(0x3a2280): { /* sub ax, 0xe5 */ tick(s,UINT32_C(0x3a2280),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe5),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2283): { /* jne 0x3a2288 */ tick(s,UINT32_C(0x3a2283),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2288))&65535u));return;} }
case UINT32_C(0x3a2285): { /* jmp 0x3a1e20 */ tick(s,UINT32_C(0x3a2285),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1e20))&65535u));return; }
case UINT32_C(0x3a2288): { /* sub ax, 8 */ tick(s,UINT32_C(0x3a2288),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a228b): { /* jne 0x3a2290 */ tick(s,UINT32_C(0x3a228b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2290))&65535u));return;} }
case UINT32_C(0x3a228d): { /* jmp 0x3a1f58 */ tick(s,UINT32_C(0x3a228d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1f58))&65535u));return; }
case UINT32_C(0x3a2290): { /* sub ax, 0xa */ tick(s,UINT32_C(0x3a2290),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2293): { /* jne 0x3a2298 */ tick(s,UINT32_C(0x3a2293),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2298))&65535u));return;} }
case UINT32_C(0x3a2295): { /* jmp 0x3a1f82 */ tick(s,UINT32_C(0x3a2295),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1f82))&65535u));return; }
case UINT32_C(0x3a2298): { /* jmp 0x3a229a */ if(rd(s,UINT32_C(0x3a2298),16)==0x9090){record_tick(s,UINT32_C(0x3a2298));record_tick(s,UINT32_C(0x3a2299));s->ip=UINT32_C(0x3a229a);return;}tick(s,UINT32_C(0x3a2298),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a229a))&65535u));return; }
case UINT32_C(0x3a229a): { /* cmp byte ptr [0xd00c], 0xe1 */ tick(s,UINT32_C(0x3a229a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd00c))&65535u)),8),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a229f): { /* je 0x3a22a4 */ tick(s,UINT32_C(0x3a229f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a22a4))&65535u));return;} }
case UINT32_C(0x3a22a1): { /* jmp 0x3a1b3d */ tick(s,UINT32_C(0x3a22a1),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a1b3d))&65535u));return; }
case UINT32_C(0x3a22a4): { /* mov ax, 1 */ tick(s,UINT32_C(0x3a22a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a22a7): { /* leave  */ tick(s,UINT32_C(0x3a22a7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a22a8): { /* retf  */ tick(s,UINT32_C(0x3a22a8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a22a9): { /* leave  */ tick(s,UINT32_C(0x3a22a9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a22aa): { /* retf  */ tick(s,UINT32_C(0x3a22aa),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a22ab): { /* nop  */ tick(s,UINT32_C(0x3a22ab),1);  }
case UINT32_C(0x3a22ac): { /* enter 0x86, 0 */ tick(s,UINT32_C(0x3a22ac),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-134); }
case UINT32_C(0x3a22b0): { /* push dx */ tick(s,UINT32_C(0x3a22b0),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a22b1): { /* push ax */ tick(s,UINT32_C(0x3a22b1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a22b2): { /* push word ptr [bp + 0x14] */ tick(s,UINT32_C(0x3a22b2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x14) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a22b5): { /* push word ptr [bp + 0x12] */ tick(s,UINT32_C(0x3a22b5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a22b8): { /* lea bx, [bp - 0x86] */ tick(s,UINT32_C(0x3a22b8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a22bc): { /* mov ax, 0x80 */ tick(s,UINT32_C(0x3a22bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a22bf): { /* lcall 0x160, 0xf2a */ tick(s,UINT32_C(0x3a22bf),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf2a);push(s,s->seg[CS],16);push(s,UINT32_C(0x22c4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a22c4): { /* mov byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x3a22c4),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a22c8): { /* lea ax, [bp - 0x86] */ tick(s,UINT32_C(0x3a22c8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a22cc): { /* push ss */ tick(s,UINT32_C(0x3a22cc),1); push(s,s->seg[2],16); }
case UINT32_C(0x3a22cd): { /* push ax */ tick(s,UINT32_C(0x3a22cd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a22ce): { /* lcall 0x110, 0x1fa */ tick(s,UINT32_C(0x3a22ce),5); uint32_t selector=UINT32_C(0x110),offset=UINT32_C(0x1fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x22d3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a22d3): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3a22d3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a22d6): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3a22d6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a22d9): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a22d9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a22dc): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a22dc),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a22df): { /* lcall 0x138, 6 */ tick(s,UINT32_C(0x3a22df),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x22e4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a22e4): { /* mov es, dx */ tick(s,UINT32_C(0x3a22e4),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a22e6): { /* mov bx, ax */ tick(s,UINT32_C(0x3a22e6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a22e8): { /* mov ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3a22e8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a22ec): { /* mov dx, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x3a22ec),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a22f0): { /* add ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x3a22f0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a22f3): { /* adc dx, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x3a22f3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a22f6): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3a22f6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a22f9): { /* mov word ptr es:[bx + 0x14], ax */ tick(s,UINT32_C(0x3a22f9),4); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a22fd): { /* mov word ptr es:[bx + 0x16], dx */ tick(s,UINT32_C(0x3a22fd),4); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2301): { /* mov ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a2301),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2305): { /* mov word ptr es:[bx + 0x18], ax */ tick(s,UINT32_C(0x3a2305),4); wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2309): { /* mov cx, word ptr [0xab64] */ tick(s,UINT32_C(0x3a2309),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffab64))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a230d): { /* mov dx, word ptr [0xab66] */ tick(s,UINT32_C(0x3a230d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffab66))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2311): { /* mov word ptr es:[bx + 0xc], cx */ tick(s,UINT32_C(0x3a2311),4); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2315): { /* mov word ptr es:[bx + 0xe], dx */ tick(s,UINT32_C(0x3a2315),4); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2319): { /* mov cx, word ptr [0xaba6] */ tick(s,UINT32_C(0x3a2319),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffaba6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a231d): { /* mov dx, word ptr [0xaba8] */ tick(s,UINT32_C(0x3a231d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffaba8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2321): { /* mov word ptr es:[bx + 0x10], cx */ tick(s,UINT32_C(0x3a2321),4); wr(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2325): { /* mov word ptr es:[bx + 0x12], dx */ tick(s,UINT32_C(0x3a2325),4); wr(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2329): { /* jmp 0x3a23d6 */ tick(s,UINT32_C(0x3a2329),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a23d6))&65535u));return; }
case UINT32_C(0x3a232c): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3a232c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a232f): { /* sub ax, ax */ tick(s,UINT32_C(0x3a232f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2331): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x3a2331),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2335): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3a2335),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2339): { /* mov ax, word ptr [0xaba0] */ tick(s,UINT32_C(0x3a2339),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xaba0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a233c): { /* mov dx, word ptr [0xaba2] */ tick(s,UINT32_C(0x3a233c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffaba2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2340): { /* mov word ptr es:[bx + 0xc], ax */ tick(s,UINT32_C(0x3a2340),4); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2344): { /* mov word ptr es:[bx + 0xe], dx */ tick(s,UINT32_C(0x3a2344),4); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2348): { /* jmp 0x3a240a */ tick(s,UINT32_C(0x3a2348),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a240a))&65535u));return; }
case UINT32_C(0x3a234b): { /* nop  */ tick(s,UINT32_C(0x3a234b),1);  }
case UINT32_C(0x3a234c): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a234c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a234f): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a234f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2352): { /* lcall 0x138, 6 */ tick(s,UINT32_C(0x3a2352),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2357),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2357): { /* mov es, dx */ tick(s,UINT32_C(0x3a2357),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a2359): { /* mov bx, ax */ tick(s,UINT32_C(0x3a2359),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a235b): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3a235b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a235e): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3a235e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2362): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3a2362),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a2365): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3a2365),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2369): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x3a2369),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a236d): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3a236d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2370): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3a2370),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2373): { /* mov word ptr es:[bx + 0x20], ax */ tick(s,UINT32_C(0x3a2373),4); wr(s,(sb(s,0)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2377): { /* mov word ptr es:[bx + 0x22], dx */ tick(s,UINT32_C(0x3a2377),4); wr(s,(sb(s,0)+((UINT32_C(0x22) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a237b): { /* jmp 0x3a240a */ tick(s,UINT32_C(0x3a237b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a240a))&65535u));return; }
case UINT32_C(0x3a237e): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a237e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2381): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a2381),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2384): { /* je 0x3a23aa */ tick(s,UINT32_C(0x3a2384),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a23aa))&65535u));return;} }
case UINT32_C(0x3a2386): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a2386),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2389): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a2389),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a238c): { /* lcall 0x138, 6 */ tick(s,UINT32_C(0x3a238c),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2391),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2391): { /* mov es, dx */ tick(s,UINT32_C(0x3a2391),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a2393): { /* mov bx, ax */ tick(s,UINT32_C(0x3a2393),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2395): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3a2395),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2398): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3a2398),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a239c): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3a239c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a239f): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3a239f),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a23a3): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x3a23a3),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a23a7): { /* jmp 0x3a23b7 */ if(rd(s,UINT32_C(0x3a23a7),16)==0x9090){record_tick(s,UINT32_C(0x3a23a7));record_tick(s,UINT32_C(0x3a23a8));s->ip=UINT32_C(0x3a23a9);return;}tick(s,UINT32_C(0x3a23a7),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a23b7))&65535u));return; }
case UINT32_C(0x3a23a9): { /* nop  */ tick(s,UINT32_C(0x3a23a9),1);  }
case UINT32_C(0x3a23aa): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3a23aa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a23ad): { /* sub ax, ax */ tick(s,UINT32_C(0x3a23ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a23af): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x3a23af),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a23b3): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3a23b3),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a23b7): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3a23b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a23ba): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x3a23ba),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a23bd): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3a23bd),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a23c0): { /* mov word ptr es:[bx + 0x20], ax */ tick(s,UINT32_C(0x3a23c0),4); wr(s,(sb(s,0)+((UINT32_C(0x20) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a23c4): { /* mov word ptr es:[bx + 0x22], dx */ tick(s,UINT32_C(0x3a23c4),4); wr(s,(sb(s,0)+((UINT32_C(0x22) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a23c8): { /* mov ax, word ptr [bp - 0x88] */ tick(s,UINT32_C(0x3a23c8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a23cc): { /* mov word ptr es:[bx + 0x1a], ax */ tick(s,UINT32_C(0x3a23cc),4); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a23d0): { /* jmp 0x3a240a */ if(rd(s,UINT32_C(0x3a23d0),16)==0x9090){record_tick(s,UINT32_C(0x3a23d0));record_tick(s,UINT32_C(0x3a23d1));s->ip=UINT32_C(0x3a23d2);return;}tick(s,UINT32_C(0x3a23d0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a240a))&65535u));return; }
case UINT32_C(0x3a23d2): { /* jmp 0x3a240a */ if(rd(s,UINT32_C(0x3a23d2),16)==0x9090){record_tick(s,UINT32_C(0x3a23d2));record_tick(s,UINT32_C(0x3a23d3));s->ip=UINT32_C(0x3a23d4);return;}tick(s,UINT32_C(0x3a23d2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a240a))&65535u));return; }
case UINT32_C(0x3a23d4): { /* jmp 0x3a240a */ if(rd(s,UINT32_C(0x3a23d4),16)==0x9090){record_tick(s,UINT32_C(0x3a23d4));record_tick(s,UINT32_C(0x3a23d5));s->ip=UINT32_C(0x3a23d6);return;}tick(s,UINT32_C(0x3a23d4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a240a))&65535u));return; }
case UINT32_C(0x3a23d6): { /* dec ax */ tick(s,UINT32_C(0x3a23d6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a23d7): { /* cmp ax, 0x12 */ tick(s,UINT32_C(0x3a23d7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a23da): { /* ja 0x3a23d2 */ tick(s,UINT32_C(0x3a23da),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a23d2))&65535u));return;} }
case UINT32_C(0x3a23dc): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a23dc),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a23de): { /* xchg bx, ax */ tick(s,UINT32_C(0x3a23de),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a23df): { /* jmp word ptr cs:[bx + 0x23e4] */ tick(s,UINT32_C(0x3a23df),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x23e4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3a23e4): { /* sub al, 0x23 */ tick(s,UINT32_C(0x3a23e4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x23),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a23e6): { /* sub al, 0x23 */ tick(s,UINT32_C(0x3a23e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x23),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a23e8): { /* dec sp */ tick(s,UINT32_C(0x3a23e8),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[4] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a23e9): { /* and cx, word ptr [0xe24] */ tick(s,UINT32_C(0x3a23e9),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xe24))&65535u)),16),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a23ed): { /* and al, 0xe */ tick(s,UINT32_C(0x3a23ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a23ef): { /* and al, 0xe */ tick(s,UINT32_C(0x3a23ef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a23f1): { /* and al, 0xe */ tick(s,UINT32_C(0x3a23f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a23f3): { /* and al, 0xe */ tick(s,UINT32_C(0x3a23f3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a23f5): { /* and al, 0x2c */ tick(s,UINT32_C(0x3a23f5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a23f7): { /* and cx, word ptr [si + 0x23] */ tick(s,UINT32_C(0x3a23f7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x23) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a23fa): { /* push cs */ tick(s,UINT32_C(0x3a23fa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a23fb): { /* and al, 0xe */ tick(s,UINT32_C(0x3a23fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a23fd): { /* and al, 0xe */ tick(s,UINT32_C(0x3a23fd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a23ff): { /* and al, 0xe */ tick(s,UINT32_C(0x3a23ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2401): { /* and al, 0x2c */ tick(s,UINT32_C(0x3a2401),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2403): { /* and cx, word ptr [0xe24] */ tick(s,UINT32_C(0x3a2403),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xe24))&65535u)),16),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2407): { /* and al, 0x7e */ tick(s,UINT32_C(0x3a2407),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7e),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2409): { /* and cx, cx */ tick(s,UINT32_C(0x3a2409),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a240b);return;
case UINT32_C(0x3a240a): { /* leave  */ tick(s,UINT32_C(0x3a240a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a240b): { /* retf 0x10 */ tick(s,UINT32_C(0x3a240b),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,16);return; }
case UINT32_C(0x3a240e): { /* leave  */ tick(s,UINT32_C(0x3a240e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a240f): { /* retf 0x10 */ tick(s,UINT32_C(0x3a240f),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,16);return; }
case UINT32_C(0x3a2412): { /* enter 0x130, 0 */ tick(s,UINT32_C(0x3a2412),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-304); }
case UINT32_C(0x3a2416): { /* mov al, byte ptr [0xd00c] */ tick(s,UINT32_C(0x3a2416),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2419): { /* sub ah, ah */ tick(s,UINT32_C(0x3a2419),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a241b): { /* jmp 0x3a2f22 */ tick(s,UINT32_C(0x3a241b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f22))&65535u));return; }
case UINT32_C(0x3a241e): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a241e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2423): { /* jne 0x3a2428 */ tick(s,UINT32_C(0x3a2423),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2428))&65535u));return;} }
case UINT32_C(0x3a2425): { /* jmp 0x3a2f52 */ tick(s,UINT32_C(0x3a2425),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f52))&65535u));return; }
case UINT32_C(0x3a2428): { /* cmp byte ptr [0xd00c], 0xe9 */ tick(s,UINT32_C(0x3a2428),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd00c))&65535u)),8),b=UINT32_C(0xe9),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a242d): { /* je 0x3a244e */ tick(s,UINT32_C(0x3a242d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a244e))&65535u));return;} }
case UINT32_C(0x3a242f): { /* mov ax, 0xd01e */ tick(s,UINT32_C(0x3a242f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xd01e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2432): { /* mov word ptr [bp - 0x9c], ax */ tick(s,UINT32_C(0x3a2432),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2436): { /* mov word ptr [bp - 0x9a], ds */ tick(s,UINT32_C(0x3a2436),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x3a243a): { /* push ds */ tick(s,UINT32_C(0x3a243a),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a243b): { /* push ax */ tick(s,UINT32_C(0x3a243b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a243c): { /* mov ax, word ptr [0xd01a] */ tick(s,UINT32_C(0x3a243c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a243f): { /* mov dx, word ptr [0xd01c] */ tick(s,UINT32_C(0x3a243f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2443): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3a2443),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2446): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3a2446),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2449): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a2449),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x244e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a244e): { /* leave  */ tick(s,UINT32_C(0x3a244e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a244f): { /* retf  */ tick(s,UINT32_C(0x3a244f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a2450): { /* mov al, byte ptr [0xd00d] */ tick(s,UINT32_C(0x3a2450),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2453): { /* sub ah, ah */ tick(s,UINT32_C(0x3a2453),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a2455): { /* jmp 0x3a29a0 */ tick(s,UINT32_C(0x3a2455),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a29a0))&65535u));return; }
case UINT32_C(0x3a2458): { /* mov ax, word ptr [0xd0a2] */ tick(s,UINT32_C(0x3a2458),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0a2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a245b): { /* mov dx, word ptr [0xd0a4] */ tick(s,UINT32_C(0x3a245b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0a4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a245f): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3a245f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2462): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3a2462),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2465): { /* mov word ptr [bp - 0x9c], 0xd01e */ tick(s,UINT32_C(0x3a2465),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd01e),16); }
case UINT32_C(0x3a246b): { /* mov word ptr [bp - 0x9a], ds */ tick(s,UINT32_C(0x3a246b),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x3a246f): { /* mov ax, word ptr [0xd0a6] */ tick(s,UINT32_C(0x3a246f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2472): { /* mov dx, word ptr [0xd0a8] */ tick(s,UINT32_C(0x3a2472),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0a8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2476): { /* mov word ptr [bp - 0x8c], ax */ tick(s,UINT32_C(0x3a2476),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a247a): { /* mov word ptr [bp - 0x8a], dx */ tick(s,UINT32_C(0x3a247a),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a247e): { /* mov ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x3a247e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2481): { /* mov word ptr [bp - 0xa8], ax */ tick(s,UINT32_C(0x3a2481),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2485): { /* mov word ptr [bp - 0x92], 0 */ tick(s,UINT32_C(0x3a2485),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3a248b): { /* jmp 0x3a295c */ tick(s,UINT32_C(0x3a248b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a295c))&65535u));return; }
case UINT32_C(0x3a248e): { /* mov ax, word ptr [0xd0ae] */ tick(s,UINT32_C(0x3a248e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0ae))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2491): { /* mov dx, word ptr [0xd0b0] */ tick(s,UINT32_C(0x3a2491),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2495): { /* mov word ptr [0xab6a], ax */ tick(s,UINT32_C(0x3a2495),3); wr(s,(sb(s,3)+((UINT32_C(0xab6a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2498): { /* mov word ptr [0xab6c], dx */ tick(s,UINT32_C(0x3a2498),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab6c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a249c): { /* mov word ptr [bp - 0x92], 1 */ tick(s,UINT32_C(0x3a249c),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3a24a2): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a24a2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a24a7): { /* je 0x3a24d8 */ tick(s,UINT32_C(0x3a24a7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a24d8))&65535u));return;} }
case UINT32_C(0x3a24a9): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a24a9),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a24ad): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a24ad),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a24b1): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a24b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a24b4): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a24b4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a24b7): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a24b7),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x24bc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a24bc): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a24bc),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a24c0): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a24c0),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a24c4): { /* push 0xab6a */ tick(s,UINT32_C(0x3a24c4),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a24c7): { /* push 1 */ tick(s,UINT32_C(0x3a24c7),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3a24c9): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a24c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a24cc): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a24cc),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a24cf): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a24cf),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a24d3): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a24d3),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x24d8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a24d8): { /* test byte ptr [0xc832], 0x10 */ tick(s,UINT32_C(0x3a24d8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a24dd): { /* je 0x3a2506 */ tick(s,UINT32_C(0x3a24dd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2506))&65535u));return;} }
case UINT32_C(0x3a24df): { /* cmp byte ptr [0xab9e], 0 */ tick(s,UINT32_C(0x3a24df),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab9e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a24e4): { /* je 0x3a2506 */ tick(s,UINT32_C(0x3a24e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2506))&65535u));return;} }
case UINT32_C(0x3a24e6): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a24e6),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a24ea): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a24ea),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a24ee): { /* push word ptr [0xab6c] */ tick(s,UINT32_C(0x3a24ee),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffab6c))&65535u)),16),16); }
case UINT32_C(0x3a24f2): { /* push word ptr [0xab6a] */ tick(s,UINT32_C(0x3a24f2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffab6a))&65535u)),16),16); }
case UINT32_C(0x3a24f6): { /* push 0 */ tick(s,UINT32_C(0x3a24f6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a24f8): { /* push 0 */ tick(s,UINT32_C(0x3a24f8),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a24fa): { /* push 0 */ tick(s,UINT32_C(0x3a24fa),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a24fc): { /* push 0 */ tick(s,UINT32_C(0x3a24fc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a24fe): { /* mov ax, 1 */ tick(s,UINT32_C(0x3a24fe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2501): { /* cdq  */ tick(s,UINT32_C(0x3a2501),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2502): { /* push cs */ tick(s,UINT32_C(0x3a2502),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a2503): { /* call 0x3a22ac */ tick(s,UINT32_C(0x3a2503),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a22ac))&65535u));push(s,UINT32_C(0x2506),16);s->ip=target;return; }
case UINT32_C(0x3a2506): { /* jmp 0x3a299a */ tick(s,UINT32_C(0x3a2506),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a299a))&65535u));return; }
case UINT32_C(0x3a2509): { /* nop  */ tick(s,UINT32_C(0x3a2509),1);  }
case UINT32_C(0x3a250a): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a250a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a250f): { /* je 0x3a2542 */ tick(s,UINT32_C(0x3a250f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2542))&65535u));return;} }
case UINT32_C(0x3a2511): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2511),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2515): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2515),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2519): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2519),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a251c): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a251c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a251f): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a251f),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x2524),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2524): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a2524),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2528): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a2528),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a252c): { /* push 0xab6a */ tick(s,UINT32_C(0x3a252c),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a252f): { /* push word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3a252f),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2533): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2533),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2536): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2536),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2539): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a2539),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a253d): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a253d),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2542),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2542): { /* jmp 0x3a299a */ tick(s,UINT32_C(0x3a2542),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a299a))&65535u));return; }
case UINT32_C(0x3a2545): { /* nop  */ tick(s,UINT32_C(0x3a2545),1);  }
case UINT32_C(0x3a2546): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2546),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a254b): { /* je 0x3a257e */ tick(s,UINT32_C(0x3a254b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a257e))&65535u));return;} }
case UINT32_C(0x3a254d): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a254d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2551): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2551),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2555): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2555),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2558): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2558),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a255b): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a255b),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x2560),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2560): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a2560),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2564): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a2564),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2568): { /* push 0xab6a */ tick(s,UINT32_C(0x3a2568),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a256b): { /* push word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3a256b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a256f): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a256f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2572): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2572),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2575): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a2575),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2579): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a2579),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x257e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a257e): { /* jmp 0x3a299a */ tick(s,UINT32_C(0x3a257e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a299a))&65535u));return; }
case UINT32_C(0x3a2581): { /* nop  */ tick(s,UINT32_C(0x3a2581),1);  }
case UINT32_C(0x3a2582): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2582),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2587): { /* je 0x3a25b9 */ tick(s,UINT32_C(0x3a2587),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a25b9))&65535u));return;} }
case UINT32_C(0x3a2589): { /* mov ax, word ptr [0xd0ae] */ tick(s,UINT32_C(0x3a2589),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0ae))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a258c): { /* mov dx, word ptr [0xd0b0] */ tick(s,UINT32_C(0x3a258c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2590): { /* mov word ptr [0xab6a], ax */ tick(s,UINT32_C(0x3a2590),3); wr(s,(sb(s,3)+((UINT32_C(0xab6a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2593): { /* mov word ptr [0xab6c], dx */ tick(s,UINT32_C(0x3a2593),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab6c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2597): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a2597),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a259b): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a259b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a259f): { /* push 0xab6a */ tick(s,UINT32_C(0x3a259f),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a25a2): { /* mov ax, 1 */ tick(s,UINT32_C(0x3a25a2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a25a5): { /* mov word ptr [bp - 0x92], ax */ tick(s,UINT32_C(0x3a25a5),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a25a9): { /* push ax */ tick(s,UINT32_C(0x3a25a9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a25aa): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a25aa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a25ad): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a25ad),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a25b0): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a25b0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a25b4): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a25b4),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x25b9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a25b9): { /* jmp 0x3a299a */ tick(s,UINT32_C(0x3a25b9),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a299a))&65535u));return; }
case UINT32_C(0x3a25bc): { /* mov ax, word ptr [0xd0ae] */ tick(s,UINT32_C(0x3a25bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0ae))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a25bf): { /* mov dx, word ptr [0xd0b0] */ tick(s,UINT32_C(0x3a25bf),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a25c3): { /* mov word ptr [0xab6a], ax */ tick(s,UINT32_C(0x3a25c3),3); wr(s,(sb(s,3)+((UINT32_C(0xab6a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a25c6): { /* mov word ptr [0xab6c], dx */ tick(s,UINT32_C(0x3a25c6),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab6c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a25ca): { /* mov word ptr [bp - 0x92], 1 */ tick(s,UINT32_C(0x3a25ca),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3a25d0): { /* mov ax, word ptr [0xd0b4] */ tick(s,UINT32_C(0x3a25d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a25d3): { /* or ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x3a25d3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b2))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a25d7): { /* je 0x3a25ed */ tick(s,UINT32_C(0x3a25d7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a25ed))&65535u));return;} }
case UINT32_C(0x3a25d9): { /* mov ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x3a25d9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a25dc): { /* mov dx, word ptr [0xd0b4] */ tick(s,UINT32_C(0x3a25dc),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a25e0): { /* mov word ptr [0xab6e], ax */ tick(s,UINT32_C(0x3a25e0),3); wr(s,(sb(s,3)+((UINT32_C(0xab6e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a25e3): { /* mov word ptr [0xab70], dx */ tick(s,UINT32_C(0x3a25e3),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab70))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a25e7): { /* mov word ptr [bp - 0x92], 2 */ tick(s,UINT32_C(0x3a25e7),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x3a25ed): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a25ed),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a25f2): { /* je 0x3a2625 */ tick(s,UINT32_C(0x3a25f2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2625))&65535u));return;} }
case UINT32_C(0x3a25f4): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a25f4),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a25f8): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a25f8),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a25fc): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a25fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a25ff): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a25ff),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2602): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a2602),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x2607),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2607): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a2607),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a260b): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a260b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a260f): { /* push 0xab6a */ tick(s,UINT32_C(0x3a260f),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a2612): { /* push word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3a2612),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2616): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2616),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2619): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2619),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a261c): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a261c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2620): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a2620),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2625),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2625): { /* test byte ptr [0xc832], 0x10 */ tick(s,UINT32_C(0x3a2625),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a262a): { /* je 0x3a2654 */ tick(s,UINT32_C(0x3a262a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2654))&65535u));return;} }
case UINT32_C(0x3a262c): { /* cmp byte ptr [0xab9e], 0 */ tick(s,UINT32_C(0x3a262c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab9e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2631): { /* je 0x3a2654 */ tick(s,UINT32_C(0x3a2631),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2654))&65535u));return;} }
case UINT32_C(0x3a2633): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2633),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2637): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2637),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a263b): { /* push word ptr [0xab6c] */ tick(s,UINT32_C(0x3a263b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffab6c))&65535u)),16),16); }
case UINT32_C(0x3a263f): { /* push word ptr [0xab6a] */ tick(s,UINT32_C(0x3a263f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffab6a))&65535u)),16),16); }
case UINT32_C(0x3a2643): { /* push 0 */ tick(s,UINT32_C(0x3a2643),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a2645): { /* push 0 */ tick(s,UINT32_C(0x3a2645),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a2647): { /* push 0 */ tick(s,UINT32_C(0x3a2647),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a2649): { /* push 0 */ tick(s,UINT32_C(0x3a2649),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a264b): { /* mov ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x3a264b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a264e): { /* sub dx, dx */ tick(s,UINT32_C(0x3a264e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2650): { /* push cs */ tick(s,UINT32_C(0x3a2650),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a2651): { /* call 0x3a22ac */ tick(s,UINT32_C(0x3a2651),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a22ac))&65535u));push(s,UINT32_C(0x2654),16);s->ip=target;return; }
case UINT32_C(0x3a2654): { /* jmp 0x3a299a */ tick(s,UINT32_C(0x3a2654),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a299a))&65535u));return; }
case UINT32_C(0x3a2657): { /* nop  */ tick(s,UINT32_C(0x3a2657),1);  }
case UINT32_C(0x3a2658): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2658),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a265d): { /* je 0x3a2690 */ tick(s,UINT32_C(0x3a265d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2690))&65535u));return;} }
case UINT32_C(0x3a265f): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a265f),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2663): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2663),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2667): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2667),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a266a): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a266a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a266d): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a266d),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x2672),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2672): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a2672),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2676): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a2676),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a267a): { /* push 0xab6a */ tick(s,UINT32_C(0x3a267a),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a267d): { /* push word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3a267d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2681): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2681),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2684): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2684),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2687): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a2687),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a268b): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a268b),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2690),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2690): { /* jmp 0x3a299a */ tick(s,UINT32_C(0x3a2690),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a299a))&65535u));return; }
case UINT32_C(0x3a2693): { /* nop  */ tick(s,UINT32_C(0x3a2693),1);  }
case UINT32_C(0x3a2694): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2694),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2699): { /* je 0x3a2700 */ tick(s,UINT32_C(0x3a2699),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2700))&65535u));return;} }
case UINT32_C(0x3a269b): { /* mov ax, word ptr [0xd0ae] */ tick(s,UINT32_C(0x3a269b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0ae))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a269e): { /* mov dx, word ptr [0xd0b0] */ tick(s,UINT32_C(0x3a269e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a26a2): { /* mov word ptr [0xab6a], ax */ tick(s,UINT32_C(0x3a26a2),3); wr(s,(sb(s,3)+((UINT32_C(0xab6a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a26a5): { /* mov word ptr [0xab6c], dx */ tick(s,UINT32_C(0x3a26a5),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab6c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a26a9): { /* mov ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x3a26a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a26ac): { /* mov dx, word ptr [0xd0b4] */ tick(s,UINT32_C(0x3a26ac),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a26b0): { /* mov word ptr [0xab6e], ax */ tick(s,UINT32_C(0x3a26b0),3); wr(s,(sb(s,3)+((UINT32_C(0xab6e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a26b3): { /* mov word ptr [0xab70], dx */ tick(s,UINT32_C(0x3a26b3),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab70))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a26b7): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a26b7),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a26bb): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a26bb),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a26bf): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a26bf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a26c2): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a26c2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a26c5): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a26c5),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x26ca),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a26ca): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a26ca),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a26ce): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a26ce),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a26d2): { /* push 0xab6a */ tick(s,UINT32_C(0x3a26d2),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a26d5): { /* mov ax, 2 */ tick(s,UINT32_C(0x3a26d5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a26d8): { /* mov word ptr [bp - 0x92], ax */ tick(s,UINT32_C(0x3a26d8),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a26dc): { /* push ax */ tick(s,UINT32_C(0x3a26dc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a26dd): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a26dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a26e0): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a26e0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a26e3): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a26e3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a26e7): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a26e7),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x26ec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a26ec): { /* push word ptr [0xd0c4] */ tick(s,UINT32_C(0x3a26ec),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0c4))&65535u)),16),16); }
case UINT32_C(0x3a26f0): { /* push word ptr [0xd0c2] */ tick(s,UINT32_C(0x3a26f0),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0c2))&65535u)),16),16); }
case UINT32_C(0x3a26f4): { /* mov ax, word ptr [0xd0b6] */ tick(s,UINT32_C(0x3a26f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a26f7): { /* mov dx, word ptr [0xd0b8] */ tick(s,UINT32_C(0x3a26f7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a26fb): { /* lcall 0x1d8, 0x26d4 */ tick(s,UINT32_C(0x3a26fb),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x26d4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2700),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2700): { /* mov ax, word ptr [0xd0b4] */ tick(s,UINT32_C(0x3a2700),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2703): { /* or ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x3a2703),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b2))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2707): { /* jne 0x3a273a */ tick(s,UINT32_C(0x3a2707),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a273a))&65535u));return;} }
case UINT32_C(0x3a2709): { /* test byte ptr [0xc832], 0x10 */ tick(s,UINT32_C(0x3a2709),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a270e): { /* je 0x3a273a */ tick(s,UINT32_C(0x3a270e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a273a))&65535u));return;} }
case UINT32_C(0x3a2710): { /* cmp byte ptr [0xab9e], 0 */ tick(s,UINT32_C(0x3a2710),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab9e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2715): { /* je 0x3a273a */ tick(s,UINT32_C(0x3a2715),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a273a))&65535u));return;} }
case UINT32_C(0x3a2717): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2717),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a271b): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a271b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a271f): { /* push word ptr [0xd0b8] */ tick(s,UINT32_C(0x3a271f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0b8))&65535u)),16),16); }
case UINT32_C(0x3a2723): { /* push word ptr [0xd0b6] */ tick(s,UINT32_C(0x3a2723),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0b6))&65535u)),16),16); }
case UINT32_C(0x3a2727): { /* push 0 */ tick(s,UINT32_C(0x3a2727),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a2729): { /* push 0 */ tick(s,UINT32_C(0x3a2729),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a272b): { /* push 0 */ tick(s,UINT32_C(0x3a272b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a272d): { /* push 0 */ tick(s,UINT32_C(0x3a272d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a272f): { /* mov dx, word ptr [0xab6a] */ tick(s,UINT32_C(0x3a272f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffab6a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2733): { /* mov ax, 0x10 */ tick(s,UINT32_C(0x3a2733),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2736): { /* push cs */ tick(s,UINT32_C(0x3a2736),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a2737): { /* call 0x3a22ac */ tick(s,UINT32_C(0x3a2737),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a22ac))&65535u));push(s,UINT32_C(0x273a),16);s->ip=target;return; }
case UINT32_C(0x3a273a): { /* test byte ptr [0xc832], 8 */ tick(s,UINT32_C(0x3a273a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a273f): { /* je 0x3a2780 */ tick(s,UINT32_C(0x3a273f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2780))&65535u));return;} }
case UINT32_C(0x3a2741): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2741),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2746): { /* je 0x3a2780 */ tick(s,UINT32_C(0x3a2746),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2780))&65535u));return;} }
case UINT32_C(0x3a2748): { /* test byte ptr [0xc832], 1 */ tick(s,UINT32_C(0x3a2748),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a274d): { /* je 0x3a2780 */ tick(s,UINT32_C(0x3a274d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2780))&65535u));return;} }
case UINT32_C(0x3a274f): { /* mov ax, word ptr [0xd0b4] */ tick(s,UINT32_C(0x3a274f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2752): { /* or ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x3a2752),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b2))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2756): { /* jne 0x3a2780 */ tick(s,UINT32_C(0x3a2756),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2780))&65535u));return;} }
case UINT32_C(0x3a2758): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2758),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a275c): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a275c),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2760): { /* lea bx, [bp - 0x88] */ tick(s,UINT32_C(0x3a2760),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2764): { /* mov ax, 0x80 */ tick(s,UINT32_C(0x3a2764),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2767): { /* lcall 0x160, 0xf2a */ tick(s,UINT32_C(0x3a2767),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf2a);push(s,s->seg[CS],16);push(s,UINT32_C(0x276c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a276c): { /* mov byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x3a276c),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a2770): { /* lea bx, [bp - 0x88] */ tick(s,UINT32_C(0x3a2770),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2774): { /* mov ax, word ptr [0xd0b6] */ tick(s,UINT32_C(0x3a2774),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2777): { /* mov dx, word ptr [0xd0b8] */ tick(s,UINT32_C(0x3a2777),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a277b): { /* lcall 0x1d8, 0x13c6 */ tick(s,UINT32_C(0x3a277b),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x13c6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2780),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2780): { /* jmp 0x3a299a */ tick(s,UINT32_C(0x3a2780),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a299a))&65535u));return; }
case UINT32_C(0x3a2783): { /* nop  */ tick(s,UINT32_C(0x3a2783),1);  }
case UINT32_C(0x3a2784): { /* mov byte ptr [bp - 0x94], 0 */ tick(s,UINT32_C(0x3a2784),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a2789): { /* mov ax, word ptr [0xd0ae] */ tick(s,UINT32_C(0x3a2789),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0ae))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a278c): { /* mov dx, word ptr [0xd0b0] */ tick(s,UINT32_C(0x3a278c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2790): { /* mov word ptr [0xab6a], ax */ tick(s,UINT32_C(0x3a2790),3); wr(s,(sb(s,3)+((UINT32_C(0xab6a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2793): { /* mov word ptr [0xab6c], dx */ tick(s,UINT32_C(0x3a2793),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab6c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2797): { /* cmp ax, 1 */ tick(s,UINT32_C(0x3a2797),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a279a): { /* jne 0x3a27a9 */ tick(s,UINT32_C(0x3a279a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a27a9))&65535u));return;} }
case UINT32_C(0x3a279c): { /* or dx, dx */ tick(s,UINT32_C(0x3a279c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a279e): { /* jne 0x3a27a9 */ tick(s,UINT32_C(0x3a279e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a27a9))&65535u));return;} }
case UINT32_C(0x3a27a0): { /* mov byte ptr [bp - 0x94], 1 */ tick(s,UINT32_C(0x3a27a0),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a27a5): { /* push cs */ tick(s,UINT32_C(0x3a27a5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a27a6): { /* call 0x3a0baa */ tick(s,UINT32_C(0x3a27a6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0baa))&65535u));push(s,UINT32_C(0x27a9),16);s->ip=target;return; }
case UINT32_C(0x3a27a9): { /* mov ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x3a27a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a27ac): { /* mov dx, word ptr [0xd0b4] */ tick(s,UINT32_C(0x3a27ac),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a27b0): { /* mov word ptr [0xab6e], ax */ tick(s,UINT32_C(0x3a27b0),3); wr(s,(sb(s,3)+((UINT32_C(0xab6e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a27b3): { /* mov word ptr [0xab70], dx */ tick(s,UINT32_C(0x3a27b3),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab70))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a27b7): { /* mov word ptr [bp - 0x92], 2 */ tick(s,UINT32_C(0x3a27b7),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x3a27bd): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a27bd),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a27c2): { /* je 0x3a2804 */ tick(s,UINT32_C(0x3a27c2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2804))&65535u));return;} }
case UINT32_C(0x3a27c4): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a27c4),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a27c8): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a27c8),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a27cc): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a27cc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a27cf): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a27cf),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a27d2): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a27d2),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x27d7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a27d7): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a27d7),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a27db): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a27db),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a27df): { /* push 0xab6a */ tick(s,UINT32_C(0x3a27df),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a27e2): { /* push 2 */ tick(s,UINT32_C(0x3a27e2),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x3a27e4): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a27e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a27e7): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a27e7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a27ea): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a27ea),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a27ee): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a27ee),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x27f3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a27f3): { /* les bx, ptr [0xd0c2] */ tick(s,UINT32_C(0x3a27f3),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffd0c2))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a27f7): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3a27f7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a27fb): { /* je 0x3a2804 */ tick(s,UINT32_C(0x3a27fb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2804))&65535u));return;} }
case UINT32_C(0x3a27fd): { /* push es */ tick(s,UINT32_C(0x3a27fd),1); push(s,s->seg[0],16); }
case UINT32_C(0x3a27fe): { /* push bx */ tick(s,UINT32_C(0x3a27fe),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a27ff): { /* lcall 0x1d8, 0x1d44 */ tick(s,UINT32_C(0x3a27ff),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1d44);push(s,s->seg[CS],16);push(s,UINT32_C(0x2804),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2804): { /* cmp word ptr [0x34d2], 0 */ tick(s,UINT32_C(0x3a2804),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2809): { /* je 0x3a2818 */ tick(s,UINT32_C(0x3a2809),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2818))&65535u));return;} }
case UINT32_C(0x3a280b): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a280b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a280f): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a280f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2811): { /* cmp word ptr [bx - 0x5566], 3 */ tick(s,UINT32_C(0x3a2811),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2816): { /* je 0x3a2818 */ tick(s,UINT32_C(0x3a2816),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2818))&65535u));return;} }
case UINT32_C(0x3a2818): { /* mov ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x3a2818),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a281b): { /* mov dx, word ptr [0xd0b4] */ tick(s,UINT32_C(0x3a281b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a281f): { /* sub word ptr [0xd0b2], 1 */ tick(s,UINT32_C(0x3a281f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b2))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffd0b2))&65535u)),v,16); }
case UINT32_C(0x3a2824): { /* sbb word ptr [0xd0b4], 0 */ tick(s,UINT32_C(0x3a2824),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b4))&65535u)),16),b=UINT32_C(0x0),v=alu(s,3,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffd0b4))&65535u)),v,16); }
case UINT32_C(0x3a2829): { /* or dx, ax */ tick(s,UINT32_C(0x3a2829),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a282b): { /* jne 0x3a2830 */ tick(s,UINT32_C(0x3a282b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2830))&65535u));return;} }
case UINT32_C(0x3a282d): { /* jmp 0x3a2956 */ tick(s,UINT32_C(0x3a282d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2956))&65535u));return; }
case UINT32_C(0x3a2830): { /* lcall 0x180, 0x5e */ tick(s,UINT32_C(0x3a2830),5); uint32_t selector=UINT32_C(0x180),offset=UINT32_C(0x5e);push(s,s->seg[CS],16);push(s,UINT32_C(0x2835),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2835): { /* inc ax */ tick(s,UINT32_C(0x3a2835),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2836): { /* jne 0x3a2844 */ tick(s,UINT32_C(0x3a2836),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2844))&65535u));return;} }
case UINT32_C(0x3a2838): { /* lea bx, [0x35a4] */ tick(s,UINT32_C(0x3a2838),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x35a4))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a283c): { /* lcall 0x100, 0x2d0 */ tick(s,UINT32_C(0x3a283c),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x2d0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2841),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2841): { /* jmp 0x3a2952 */ tick(s,UINT32_C(0x3a2841),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2952))&65535u));return; }
case UINT32_C(0x3a2844): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2844),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2849): { /* jne 0x3a2850 */ tick(s,UINT32_C(0x3a2849),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2850))&65535u));return;} }
case UINT32_C(0x3a284b): { /* jmp 0x3a2818 */ if(rd(s,UINT32_C(0x3a284b),16)==0x9090){record_tick(s,UINT32_C(0x3a284b));record_tick(s,UINT32_C(0x3a284c));s->ip=UINT32_C(0x3a284d);return;}tick(s,UINT32_C(0x3a284b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2818))&65535u));return; }
case UINT32_C(0x3a284d): { /* jmp 0x3a2952 */ tick(s,UINT32_C(0x3a284d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2952))&65535u));return; }
case UINT32_C(0x3a2850): { /* cmp byte ptr [0xd00c], 0xf1 */ tick(s,UINT32_C(0x3a2850),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd00c))&65535u)),8),b=UINT32_C(0xf1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2855): { /* jne 0x3a28b6 */ tick(s,UINT32_C(0x3a2855),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a28b6))&65535u));return;} }
case UINT32_C(0x3a2857): { /* cmp byte ptr [0xd00d], 0xce */ tick(s,UINT32_C(0x3a2857),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd00d))&65535u)),8),b=UINT32_C(0xce),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a285c): { /* jne 0x3a28b6 */ tick(s,UINT32_C(0x3a285c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a28b6))&65535u));return;} }
case UINT32_C(0x3a285e): { /* cmp word ptr [0xd0aa], 0x41 */ tick(s,UINT32_C(0x3a285e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0aa))&65535u)),16),b=UINT32_C(0x41),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2863): { /* jne 0x3a28b6 */ tick(s,UINT32_C(0x3a2863),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a28b6))&65535u));return;} }
case UINT32_C(0x3a2865): { /* cmp word ptr [0xd0ac], 0 */ tick(s,UINT32_C(0x3a2865),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ac))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a286a): { /* jne 0x3a28b6 */ tick(s,UINT32_C(0x3a286a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a28b6))&65535u));return;} }
case UINT32_C(0x3a286c): { /* mov ax, word ptr [0xd0a6] */ tick(s,UINT32_C(0x3a286c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a286f): { /* mov dx, word ptr [0xd0a8] */ tick(s,UINT32_C(0x3a286f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0a8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2873): { /* mov word ptr [bp - 0x8c], ax */ tick(s,UINT32_C(0x3a2873),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2877): { /* mov word ptr [bp - 0x8a], dx */ tick(s,UINT32_C(0x3a2877),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a287b): { /* mov cx, word ptr [0xd0aa] */ tick(s,UINT32_C(0x3a287b),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a287f): { /* mov word ptr [bp - 0xa8], cx */ tick(s,UINT32_C(0x3a287f),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2883): { /* push dx */ tick(s,UINT32_C(0x3a2883),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2884): { /* push ax */ tick(s,UINT32_C(0x3a2884),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2885): { /* push 0xab6a */ tick(s,UINT32_C(0x3a2885),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a2888): { /* sub ax, ax */ tick(s,UINT32_C(0x3a2888),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a288a): { /* mov word ptr [bp - 0x92], ax */ tick(s,UINT32_C(0x3a288a),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a288e): { /* push ax */ tick(s,UINT32_C(0x3a288e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a288f): { /* mov ax, word ptr [0xd0a2] */ tick(s,UINT32_C(0x3a288f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0a2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2892): { /* mov dx, word ptr [0xd0a4] */ tick(s,UINT32_C(0x3a2892),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0a4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2896): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3a2896),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2899): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3a2899),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a289c): { /* mov bx, cx */ tick(s,UINT32_C(0x3a289c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a289e): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a289e),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x28a3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a28a3): { /* push word ptr [0xd0c4] */ tick(s,UINT32_C(0x3a28a3),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0c4))&65535u)),16),16); }
case UINT32_C(0x3a28a7): { /* push word ptr [0xd0c2] */ tick(s,UINT32_C(0x3a28a7),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0c2))&65535u)),16),16); }
case UINT32_C(0x3a28ab): { /* lcall 0x1d8, 0x1d44 */ tick(s,UINT32_C(0x3a28ab),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1d44);push(s,s->seg[CS],16);push(s,UINT32_C(0x28b0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a28b0): { /* jmp 0x3a2818 */ tick(s,UINT32_C(0x3a28b0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2818))&65535u));return; }
case UINT32_C(0x3a28b3): { /* jmp 0x3a2952 */ tick(s,UINT32_C(0x3a28b3),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2952))&65535u));return; }
case UINT32_C(0x3a28b6): { /* cmp byte ptr [0xd00c], 0xe2 */ tick(s,UINT32_C(0x3a28b6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd00c))&65535u)),8),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a28bb): { /* je 0x3a28c0 */ tick(s,UINT32_C(0x3a28bb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a28c0))&65535u));return;} }
case UINT32_C(0x3a28bd): { /* jmp 0x3a2952 */ tick(s,UINT32_C(0x3a28bd),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2952))&65535u));return; }
case UINT32_C(0x3a28c0): { /* cmp byte ptr [0xd00d], 0xce */ tick(s,UINT32_C(0x3a28c0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd00d))&65535u)),8),b=UINT32_C(0xce),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a28c5): { /* je 0x3a28ca */ tick(s,UINT32_C(0x3a28c5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a28ca))&65535u));return;} }
case UINT32_C(0x3a28c7): { /* jmp 0x3a2952 */ tick(s,UINT32_C(0x3a28c7),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2952))&65535u));return; }
case UINT32_C(0x3a28ca): { /* lea bx, [bp - 0x98] */ tick(s,UINT32_C(0x3a28ca),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a28ce): { /* lea ax, [bp - 0x90] */ tick(s,UINT32_C(0x3a28ce),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a28d2): { /* lcall 0x100, 0x440 */ tick(s,UINT32_C(0x3a28d2),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x440);push(s,s->seg[CS],16);push(s,UINT32_C(0x28d7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a28d7): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x3a28d7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a28da): { /* mov ax, word ptr [bp - 0x98] */ tick(s,UINT32_C(0x3a28da),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a28de): { /* mov dx, word ptr [bp - 0x96] */ tick(s,UINT32_C(0x3a28de),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a28e2): { /* push cs */ tick(s,UINT32_C(0x3a28e2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a28e3): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a28e3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x28e6),16);s->ip=target;return; }
case UINT32_C(0x3a28e6): { /* mov word ptr [bp - 0xa6], ax */ tick(s,UINT32_C(0x3a28e6),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a28ea): { /* mov word ptr [bp - 0xa4], dx */ tick(s,UINT32_C(0x3a28ea),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a28ee): { /* push word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x3a28ee),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a28f2): { /* push word ptr [bp - 0x90] */ tick(s,UINT32_C(0x3a28f2),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a28f6): { /* mov ax, word ptr [bp - 0x98] */ tick(s,UINT32_C(0x3a28f6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a28fa): { /* mov dx, word ptr [bp - 0x96] */ tick(s,UINT32_C(0x3a28fa),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a28fe): { /* push cs */ tick(s,UINT32_C(0x3a28fe),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a28ff): { /* call 0x3a0060 */ tick(s,UINT32_C(0x3a28ff),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0060))&65535u));push(s,UINT32_C(0x2902),16);s->ip=target;return; }
case UINT32_C(0x3a2902): { /* mov word ptr [bp - 0xa0], ax */ tick(s,UINT32_C(0x3a2902),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2906): { /* mov word ptr [bp - 0x9e], dx */ tick(s,UINT32_C(0x3a2906),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a290a): { /* push dx */ tick(s,UINT32_C(0x3a290a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a290b): { /* push ax */ tick(s,UINT32_C(0x3a290b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a290c): { /* push word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3a290c),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2910): { /* push word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3a2910),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2914): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3a2914),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2917): { /* cwde  */ tick(s,UINT32_C(0x3a2917),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2918): { /* mov bx, ax */ tick(s,UINT32_C(0x3a2918),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a291a): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a291a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a291d): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a291d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2920): { /* lcall 0x1d8, 0x25ba */ tick(s,UINT32_C(0x3a2920),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x25ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x2925),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2925): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3a2925),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a292a): { /* jne 0x3a294c */ tick(s,UINT32_C(0x3a292a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a294c))&65535u));return;} }
case UINT32_C(0x3a292c): { /* cmp byte ptr [bp - 0x94], 0 */ tick(s,UINT32_C(0x3a292c),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2931): { /* je 0x3a294c */ tick(s,UINT32_C(0x3a2931),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a294c))&65535u));return;} }
case UINT32_C(0x3a2933): { /* mov byte ptr [bp - 0x94], 0 */ tick(s,UINT32_C(0x3a2933),5); wr(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a2938): { /* push word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3a2938),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a293c): { /* push word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3a293c),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2940): { /* mov ax, word ptr [bp - 0xa0] */ tick(s,UINT32_C(0x3a2940),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2944): { /* mov dx, word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x3a2944),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2948): { /* push cs */ tick(s,UINT32_C(0x3a2948),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a2949): { /* call 0x3a0bda */ tick(s,UINT32_C(0x3a2949),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0bda))&65535u));push(s,UINT32_C(0x294c),16);s->ip=target;return; }
case UINT32_C(0x3a294c): { /* jmp 0x3a2818 */ tick(s,UINT32_C(0x3a294c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2818))&65535u));return; }
case UINT32_C(0x3a294f): { /* jmp 0x3a2952 */ if(rd(s,UINT32_C(0x3a294f),16)==0x9090){record_tick(s,UINT32_C(0x3a294f));record_tick(s,UINT32_C(0x3a2950));s->ip=UINT32_C(0x3a2951);return;}tick(s,UINT32_C(0x3a294f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2952))&65535u));return; }
case UINT32_C(0x3a2951): { /* nop  */ tick(s,UINT32_C(0x3a2951),1);  }
case UINT32_C(0x3a2952): { /* jmp 0x3a2818 */ tick(s,UINT32_C(0x3a2952),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2818))&65535u));return; }
case UINT32_C(0x3a2955): { /* nop  */ tick(s,UINT32_C(0x3a2955),1);  }
case UINT32_C(0x3a2956): { /* jmp 0x3a299a */ if(rd(s,UINT32_C(0x3a2956),16)==0x9090){record_tick(s,UINT32_C(0x3a2956));record_tick(s,UINT32_C(0x3a2957));s->ip=UINT32_C(0x3a2958);return;}tick(s,UINT32_C(0x3a2956),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a299a))&65535u));return; }
case UINT32_C(0x3a2958): { /* jmp 0x3a299a */ if(rd(s,UINT32_C(0x3a2958),16)==0x9090){record_tick(s,UINT32_C(0x3a2958));record_tick(s,UINT32_C(0x3a2959));s->ip=UINT32_C(0x3a295a);return;}tick(s,UINT32_C(0x3a2958),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a299a))&65535u));return; }
case UINT32_C(0x3a295a): { /* jmp 0x3a299a */ if(rd(s,UINT32_C(0x3a295a),16)==0x9090){record_tick(s,UINT32_C(0x3a295a));record_tick(s,UINT32_C(0x3a295b));s->ip=UINT32_C(0x3a295c);return;}tick(s,UINT32_C(0x3a295a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a299a))&65535u));return; }
case UINT32_C(0x3a295c): { /* cmp ax, 0x40 */ tick(s,UINT32_C(0x3a295c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a295f): { /* jg 0x3a2998 */ tick(s,UINT32_C(0x3a295f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3a2998))&65535u));return;} }
case UINT32_C(0x3a2961): { /* cmp ax, 0x3e */ tick(s,UINT32_C(0x3a2961),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2964): { /* jl 0x3a2969 */ tick(s,UINT32_C(0x3a2964),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a2969))&65535u));return;} }
case UINT32_C(0x3a2966): { /* jmp 0x3a2784 */ tick(s,UINT32_C(0x3a2966),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2784))&65535u));return; }
case UINT32_C(0x3a2969): { /* dec ax */ tick(s,UINT32_C(0x3a2969),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a296a): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x3a296a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a296d): { /* ja 0x3a2958 */ tick(s,UINT32_C(0x3a296d),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a2958))&65535u));return;} }
case UINT32_C(0x3a296f): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a296f),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2971): { /* xchg bx, ax */ tick(s,UINT32_C(0x3a2971),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2972): { /* jmp word ptr cs:[bx + 0x2978] */ tick(s,UINT32_C(0x3a2972),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x2978) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3a2977): { /* nop  */ tick(s,UINT32_C(0x3a2977),1);  }
case UINT32_C(0x3a2978): { /* mov fs, word ptr [si] */ tick(s,UINT32_C(0x3a2978),2); s->seg[4]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3a297a): { /* mov sp, 0x5225 */ tick(s,UINT32_C(0x3a297a),3); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5225)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a297d): { /* das  */ tick(s,UINT32_C(0x3a297d),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a297e): { /* or ah, byte ptr [di] */ tick(s,UINT32_C(0x3a297e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a2980): { /* inc si */ tick(s,UINT32_C(0x3a2980),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2981): { /* and ax, 0x2f52 */ tick(s,UINT32_C(0x3a2981),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2f52),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2984): { /* push dx */ tick(s,UINT32_C(0x3a2984),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2985): { /* das  */ tick(s,UINT32_C(0x3a2985),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2986): { /* push dx */ tick(s,UINT32_C(0x3a2986),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2987): { /* das  */ tick(s,UINT32_C(0x3a2987),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2988): { /* and byte ptr [di], 0xbc */ tick(s,UINT32_C(0x3a2988),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xbc),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a298b): { /* and ax, 0x2f52 */ tick(s,UINT32_C(0x3a298b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2f52),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a298e): { /* pop ax */ tick(s,UINT32_C(0x3a298e),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a298f): { /* push dx */ tick(s,UINT32_C(0x3a298f),2); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2991): { /* das  */ tick(s,UINT32_C(0x3a2991),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2992): { /* push dx */ tick(s,UINT32_C(0x3a2992),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2993): { /* das  */ tick(s,UINT32_C(0x3a2993),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2994): { /* push dx */ tick(s,UINT32_C(0x3a2994),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2995): { /* das  */ tick(s,UINT32_C(0x3a2995),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2996): { /* xchg sp, ax */ tick(s,UINT32_C(0x3a2996),1); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2997): { /* jmp 0x3a2958 */ tick(s,UINT32_C(0x3a2997),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2958))&65535u));return; }
case UINT32_C(0x3a2998): { /* jmp 0x3a2958 */ if(rd(s,UINT32_C(0x3a2998),16)==0x9090){record_tick(s,UINT32_C(0x3a2998));record_tick(s,UINT32_C(0x3a2999));s->ip=UINT32_C(0x3a299a);return;}tick(s,UINT32_C(0x3a2998),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2958))&65535u));return; }
case UINT32_C(0x3a299a): { /* jmp 0x3a29b2 */ if(rd(s,UINT32_C(0x3a299a),16)==0x9090){record_tick(s,UINT32_C(0x3a299a));record_tick(s,UINT32_C(0x3a299b));s->ip=UINT32_C(0x3a299c);return;}tick(s,UINT32_C(0x3a299a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a29b2))&65535u));return; }
case UINT32_C(0x3a299c): { /* jmp 0x3a29b2 */ if(rd(s,UINT32_C(0x3a299c),16)==0x9090){record_tick(s,UINT32_C(0x3a299c));record_tick(s,UINT32_C(0x3a299d));s->ip=UINT32_C(0x3a299e);return;}tick(s,UINT32_C(0x3a299c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a29b2))&65535u));return; }
case UINT32_C(0x3a299e): { /* jmp 0x3a29b2 */ if(rd(s,UINT32_C(0x3a299e),16)==0x9090){record_tick(s,UINT32_C(0x3a299e));record_tick(s,UINT32_C(0x3a299f));s->ip=UINT32_C(0x3a29a0);return;}tick(s,UINT32_C(0x3a299e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a29b2))&65535u));return; }
case UINT32_C(0x3a29a0): { /* sub ax, 0xc9 */ tick(s,UINT32_C(0x3a29a0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc9),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a29a3): { /* jne 0x3a29a8 */ tick(s,UINT32_C(0x3a29a3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a29a8))&65535u));return;} }
case UINT32_C(0x3a29a5): { /* jmp 0x3a2458 */ tick(s,UINT32_C(0x3a29a5),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2458))&65535u));return; }
case UINT32_C(0x3a29a8): { /* sub ax, 5 */ tick(s,UINT32_C(0x3a29a8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a29ab): { /* jne 0x3a29b0 */ tick(s,UINT32_C(0x3a29ab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a29b0))&65535u));return;} }
case UINT32_C(0x3a29ad): { /* jmp 0x3a2458 */ tick(s,UINT32_C(0x3a29ad),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2458))&65535u));return; }
case UINT32_C(0x3a29b0): { /* jmp 0x3a299c */ if(rd(s,UINT32_C(0x3a29b0),16)==0x9090){record_tick(s,UINT32_C(0x3a29b0));record_tick(s,UINT32_C(0x3a29b1));s->ip=UINT32_C(0x3a29b2);return;}tick(s,UINT32_C(0x3a29b0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a299c))&65535u));return; }
case UINT32_C(0x3a29b2): { /* leave  */ tick(s,UINT32_C(0x3a29b2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a29b3): { /* retf  */ tick(s,UINT32_C(0x3a29b3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a29b4): { /* mov word ptr [bp - 0x9c], 0xd01e */ tick(s,UINT32_C(0x3a29b4),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xd01e),16); }
case UINT32_C(0x3a29ba): { /* mov word ptr [bp - 0x9a], ds */ tick(s,UINT32_C(0x3a29ba),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x3a29be): { /* mov ax, word ptr [0xd0a2] */ tick(s,UINT32_C(0x3a29be),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0a2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a29c1): { /* mov dx, word ptr [0xd0a4] */ tick(s,UINT32_C(0x3a29c1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0a4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a29c5): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3a29c5),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a29c8): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3a29c8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a29cb): { /* mov ax, word ptr [0xd0a6] */ tick(s,UINT32_C(0x3a29cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a29ce): { /* mov dx, word ptr [0xd0a8] */ tick(s,UINT32_C(0x3a29ce),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0a8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a29d2): { /* mov word ptr [bp - 0x8c], ax */ tick(s,UINT32_C(0x3a29d2),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a29d6): { /* mov word ptr [bp - 0x8a], dx */ tick(s,UINT32_C(0x3a29d6),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a29da): { /* mov ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x3a29da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a29dd): { /* mov word ptr [bp - 0xa8], ax */ tick(s,UINT32_C(0x3a29dd),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a29e1): { /* mov word ptr [bp - 0x92], 0 */ tick(s,UINT32_C(0x3a29e1),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3a29e7): { /* lea bx, [bp - 0x98] */ tick(s,UINT32_C(0x3a29e7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a29eb): { /* lea ax, [bp - 0x90] */ tick(s,UINT32_C(0x3a29eb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a29ef): { /* lcall 0x100, 0x440 */ tick(s,UINT32_C(0x3a29ef),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x440);push(s,s->seg[CS],16);push(s,UINT32_C(0x29f4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a29f4): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x3a29f4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a29f7): { /* mov ax, word ptr [bp - 0x98] */ tick(s,UINT32_C(0x3a29f7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a29fb): { /* mov dx, word ptr [bp - 0x96] */ tick(s,UINT32_C(0x3a29fb),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a29ff): { /* push cs */ tick(s,UINT32_C(0x3a29ff),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a2a00): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a2a00),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x2a03),16);s->ip=target;return; }
case UINT32_C(0x3a2a03): { /* mov word ptr [bp - 0xa6], ax */ tick(s,UINT32_C(0x3a2a03),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2a07): { /* mov word ptr [bp - 0xa4], dx */ tick(s,UINT32_C(0x3a2a07),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2a0b): { /* push word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x3a2a0b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2a0f): { /* push word ptr [bp - 0x90] */ tick(s,UINT32_C(0x3a2a0f),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2a13): { /* mov ax, word ptr [bp - 0x98] */ tick(s,UINT32_C(0x3a2a13),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2a17): { /* mov dx, word ptr [bp - 0x96] */ tick(s,UINT32_C(0x3a2a17),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2a1b): { /* push cs */ tick(s,UINT32_C(0x3a2a1b),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a2a1c): { /* call 0x3a0060 */ tick(s,UINT32_C(0x3a2a1c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0060))&65535u));push(s,UINT32_C(0x2a1f),16);s->ip=target;return; }
case UINT32_C(0x3a2a1f): { /* mov word ptr [bp - 0xa0], ax */ tick(s,UINT32_C(0x3a2a1f),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2a23): { /* mov word ptr [bp - 0x9e], dx */ tick(s,UINT32_C(0x3a2a23),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2a27): { /* mov al, byte ptr [0xd00d] */ tick(s,UINT32_C(0x3a2a27),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2a2a): { /* sub ah, ah */ tick(s,UINT32_C(0x3a2a2a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a2a2c): { /* jmp 0x3a2f0a */ tick(s,UINT32_C(0x3a2a2c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f0a))&65535u));return; }
case UINT32_C(0x3a2a2f): { /* nop  */ tick(s,UINT32_C(0x3a2a2f),1);  }
case UINT32_C(0x3a2a30): { /* mov ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x3a2a30),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2a33): { /* jmp 0x3a2ed2 */ tick(s,UINT32_C(0x3a2a33),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2ed2))&65535u));return; }
case UINT32_C(0x3a2a36): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2a36),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2a3b): { /* je 0x3a2a8f */ tick(s,UINT32_C(0x3a2a3b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2a8f))&65535u));return;} }
case UINT32_C(0x3a2a3d): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2a3d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2a41): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2a41),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2a45): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2a45),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2a48): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2a48),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2a4b): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a2a4b),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a50),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2a50): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a2a50),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2a54): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a2a54),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2a58): { /* push 0xab6a */ tick(s,UINT32_C(0x3a2a58),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a2a5b): { /* push word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3a2a5b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2a5f): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2a5f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2a62): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2a62),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2a65): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a2a65),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2a69): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a2a69),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a6e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2a6e): { /* push word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x3a2a6e),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2a72): { /* push word ptr [bp - 0xa0] */ tick(s,UINT32_C(0x3a2a72),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2a76): { /* push word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3a2a76),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2a7a): { /* push word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3a2a7a),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2a7e): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3a2a7e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2a81): { /* cwde  */ tick(s,UINT32_C(0x3a2a81),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2a82): { /* mov bx, ax */ tick(s,UINT32_C(0x3a2a82),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2a84): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2a84),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2a87): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2a87),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2a8a): { /* lcall 0x1d8, 0x25ba */ tick(s,UINT32_C(0x3a2a8a),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x25ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x2a8f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2a8f): { /* test byte ptr [0xc832], 8 */ tick(s,UINT32_C(0x3a2a8f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a2a94): { /* je 0x3a2ac6 */ tick(s,UINT32_C(0x3a2a94),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2ac6))&65535u));return;} }
case UINT32_C(0x3a2a96): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2a96),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2a9b): { /* je 0x3a2ac6 */ tick(s,UINT32_C(0x3a2a9b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2ac6))&65535u));return;} }
case UINT32_C(0x3a2a9d): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2a9d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2aa1): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2aa1),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2aa5): { /* lea bx, [bp - 0x88] */ tick(s,UINT32_C(0x3a2aa5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2aa9): { /* mov ax, 0x80 */ tick(s,UINT32_C(0x3a2aa9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2aac): { /* lcall 0x160, 0xf2a */ tick(s,UINT32_C(0x3a2aac),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf2a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ab1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2ab1): { /* mov byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x3a2ab1),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a2ab5): { /* lea bx, [bp - 0x88] */ tick(s,UINT32_C(0x3a2ab5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ab9): { /* mov ax, word ptr [bp - 0xa0] */ tick(s,UINT32_C(0x3a2ab9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2abd): { /* mov dx, word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x3a2abd),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ac1): { /* lcall 0x1d8, 0x13c6 */ tick(s,UINT32_C(0x3a2ac1),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x13c6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ac6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2ac6): { /* test byte ptr [0xc832], 0x10 */ tick(s,UINT32_C(0x3a2ac6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a2acb): { /* je 0x3a2afc */ tick(s,UINT32_C(0x3a2acb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2afc))&65535u));return;} }
case UINT32_C(0x3a2acd): { /* cmp byte ptr [0xab9e], 0 */ tick(s,UINT32_C(0x3a2acd),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab9e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2ad2): { /* je 0x3a2afc */ tick(s,UINT32_C(0x3a2ad2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2afc))&65535u));return;} }
case UINT32_C(0x3a2ad4): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2ad4),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2ad8): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2ad8),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2adc): { /* push word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x3a2adc),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2ae0): { /* push word ptr [bp - 0x90] */ tick(s,UINT32_C(0x3a2ae0),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2ae4): { /* push word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3a2ae4),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2ae8): { /* push word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3a2ae8),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2aec): { /* push word ptr [bp - 0x96] */ tick(s,UINT32_C(0x3a2aec),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2af0): { /* push word ptr [bp - 0x98] */ tick(s,UINT32_C(0x3a2af0),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2af4): { /* mov ax, 3 */ tick(s,UINT32_C(0x3a2af4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2af7): { /* cdq  */ tick(s,UINT32_C(0x3a2af7),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2af8): { /* push cs */ tick(s,UINT32_C(0x3a2af8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a2af9): { /* call 0x3a22ac */ tick(s,UINT32_C(0x3a2af9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a22ac))&65535u));push(s,UINT32_C(0x2afc),16);s->ip=target;return; }
case UINT32_C(0x3a2afc): { /* jmp 0x3a2f04 */ tick(s,UINT32_C(0x3a2afc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f04))&65535u));return; }
case UINT32_C(0x3a2aff): { /* nop  */ tick(s,UINT32_C(0x3a2aff),1);  }
case UINT32_C(0x3a2b00): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2b00),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2b05): { /* jne 0x3a2b0a */ tick(s,UINT32_C(0x3a2b05),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2b0a))&65535u));return;} }
case UINT32_C(0x3a2b07): { /* jmp 0x3a2bd3 */ tick(s,UINT32_C(0x3a2b07),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2bd3))&65535u));return; }
case UINT32_C(0x3a2b0a): { /* mov ax, word ptr [0xd0ae] */ tick(s,UINT32_C(0x3a2b0a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0ae))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2b0d): { /* mov dx, word ptr [0xd0b0] */ tick(s,UINT32_C(0x3a2b0d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2b11): { /* mov word ptr [0xab6a], ax */ tick(s,UINT32_C(0x3a2b11),3); wr(s,(sb(s,3)+((UINT32_C(0xab6a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2b14): { /* mov word ptr [0xab6c], dx */ tick(s,UINT32_C(0x3a2b14),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab6c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2b18): { /* mov ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x3a2b18),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2b1b): { /* mov dx, word ptr [0xd0b4] */ tick(s,UINT32_C(0x3a2b1b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2b1f): { /* mov word ptr [0xab6e], ax */ tick(s,UINT32_C(0x3a2b1f),3); wr(s,(sb(s,3)+((UINT32_C(0xab6e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2b22): { /* mov word ptr [0xab70], dx */ tick(s,UINT32_C(0x3a2b22),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab70))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2b26): { /* mov word ptr [bp - 0x92], 2 */ tick(s,UINT32_C(0x3a2b26),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x3a2b2c): { /* cmp word ptr [0xd0b6], -1 */ tick(s,UINT32_C(0x3a2b2c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b6))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2b31): { /* jne 0x3a2b3a */ tick(s,UINT32_C(0x3a2b31),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2b3a))&65535u));return;} }
case UINT32_C(0x3a2b33): { /* cmp word ptr [0xd0b8], -1 */ tick(s,UINT32_C(0x3a2b33),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b8))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2b38): { /* je 0x3a2b70 */ tick(s,UINT32_C(0x3a2b38),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2b70))&65535u));return;} }
case UINT32_C(0x3a2b3a): { /* mov ax, word ptr [0xd0b6] */ tick(s,UINT32_C(0x3a2b3a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2b3d): { /* mov dx, word ptr [0xd0b8] */ tick(s,UINT32_C(0x3a2b3d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2b41): { /* mov word ptr [0xab72], ax */ tick(s,UINT32_C(0x3a2b41),3); wr(s,(sb(s,3)+((UINT32_C(0xab72))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2b44): { /* mov word ptr [0xab74], dx */ tick(s,UINT32_C(0x3a2b44),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab74))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2b48): { /* mov word ptr [bp - 0x92], 3 */ tick(s,UINT32_C(0x3a2b48),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x3a2b4e): { /* cmp word ptr [0xd0ba], -1 */ tick(s,UINT32_C(0x3a2b4e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ba))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2b53): { /* jne 0x3a2b5c */ tick(s,UINT32_C(0x3a2b53),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2b5c))&65535u));return;} }
case UINT32_C(0x3a2b55): { /* cmp word ptr [0xd0bc], -1 */ tick(s,UINT32_C(0x3a2b55),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0bc))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2b5a): { /* je 0x3a2b70 */ tick(s,UINT32_C(0x3a2b5a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2b70))&65535u));return;} }
case UINT32_C(0x3a2b5c): { /* mov ax, word ptr [0xd0ba] */ tick(s,UINT32_C(0x3a2b5c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0ba))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2b5f): { /* mov dx, word ptr [0xd0bc] */ tick(s,UINT32_C(0x3a2b5f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0bc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2b63): { /* mov word ptr [0xab76], ax */ tick(s,UINT32_C(0x3a2b63),3); wr(s,(sb(s,3)+((UINT32_C(0xab76))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2b66): { /* mov word ptr [0xab78], dx */ tick(s,UINT32_C(0x3a2b66),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab78))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2b6a): { /* mov word ptr [bp - 0x92], 4 */ tick(s,UINT32_C(0x3a2b6a),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x3a2b70): { /* mov ax, word ptr [0xd018] */ tick(s,UINT32_C(0x3a2b70),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd018))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2b73): { /* or ax, word ptr [0xd016] */ tick(s,UINT32_C(0x3a2b73),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffd016))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2b77): { /* je 0x3a2b94 */ tick(s,UINT32_C(0x3a2b77),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2b94))&65535u));return;} }
case UINT32_C(0x3a2b79): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2b79),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2b7d): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2b7d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2b81): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2b81),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2b84): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2b84),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2b87): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a2b87),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x2b8c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2b8c): { /* sub ax, ax */ tick(s,UINT32_C(0x3a2b8c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2b8e): { /* mov word ptr [0xd018], ax */ tick(s,UINT32_C(0x3a2b8e),3); wr(s,(sb(s,3)+((UINT32_C(0xd018))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2b91): { /* mov word ptr [0xd016], ax */ tick(s,UINT32_C(0x3a2b91),3); wr(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2b94): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a2b94),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2b98): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a2b98),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2b9c): { /* push 0xab6a */ tick(s,UINT32_C(0x3a2b9c),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a2b9f): { /* push word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3a2b9f),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2ba3): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2ba3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ba6): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2ba6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ba9): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a2ba9),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2bad): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a2bad),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2bb2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2bb2): { /* push word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x3a2bb2),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2bb6): { /* push word ptr [bp - 0xa0] */ tick(s,UINT32_C(0x3a2bb6),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2bba): { /* push word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3a2bba),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2bbe): { /* push word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3a2bbe),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2bc2): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3a2bc2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2bc5): { /* cwde  */ tick(s,UINT32_C(0x3a2bc5),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2bc6): { /* mov bx, ax */ tick(s,UINT32_C(0x3a2bc6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2bc8): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2bc8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2bcb): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2bcb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2bce): { /* lcall 0x1d8, 0x25ba */ tick(s,UINT32_C(0x3a2bce),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x25ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x2bd3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2bd3): { /* jmp 0x3a2f04 */ tick(s,UINT32_C(0x3a2bd3),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f04))&65535u));return; }
case UINT32_C(0x3a2bd6): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2bd6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2bdb): { /* jne 0x3a2be0 */ tick(s,UINT32_C(0x3a2bdb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2be0))&65535u));return;} }
case UINT32_C(0x3a2bdd): { /* jmp 0x3a2c62 */ tick(s,UINT32_C(0x3a2bdd),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2c62))&65535u));return; }
case UINT32_C(0x3a2be0): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2be0),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2be4): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2be4),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2be8): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2be8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2beb): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2beb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2bee): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a2bee),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x2bf3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2bf3): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a2bf3),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2bf7): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a2bf7),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2bfb): { /* push 0xab6a */ tick(s,UINT32_C(0x3a2bfb),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a2bfe): { /* push word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3a2bfe),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c02): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2c02),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c05): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2c05),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c08): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a2c08),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c0c): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a2c0c),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c11),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2c11): { /* push word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x3a2c11),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c15): { /* push word ptr [bp - 0xa0] */ tick(s,UINT32_C(0x3a2c15),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c19): { /* push word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3a2c19),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c1d): { /* push word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3a2c1d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c21): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3a2c21),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2c24): { /* cwde  */ tick(s,UINT32_C(0x3a2c24),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c25): { /* mov bx, ax */ tick(s,UINT32_C(0x3a2c25),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c27): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2c27),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c2a): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2c2a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c2d): { /* lcall 0x1d8, 0x25ba */ tick(s,UINT32_C(0x3a2c2d),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x25ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c32),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2c32): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x3a2c32),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2c37): { /* jne 0x3a2c62 */ tick(s,UINT32_C(0x3a2c37),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2c62))&65535u));return;} }
case UINT32_C(0x3a2c39): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2c39),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c3d): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2c3d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c41): { /* lea bx, [bp - 0x130] */ tick(s,UINT32_C(0x3a2c41),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffed0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c45): { /* lcall 0x148, 0x38 */ tick(s,UINT32_C(0x3a2c45),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x38);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c4a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2c4a): { /* push word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3a2c4a),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c4e): { /* push word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3a2c4e),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c52): { /* lea bx, [bp - 0x130] */ tick(s,UINT32_C(0x3a2c52),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffed0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c56): { /* mov ax, word ptr [bp - 0xa0] */ tick(s,UINT32_C(0x3a2c56),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c5a): { /* mov dx, word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x3a2c5a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c5e): { /* push cs */ tick(s,UINT32_C(0x3a2c5e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a2c5f): { /* call 0x3a0522 */ tick(s,UINT32_C(0x3a2c5f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0522))&65535u));push(s,UINT32_C(0x2c62),16);s->ip=target;return; }
case UINT32_C(0x3a2c62): { /* jmp 0x3a2f04 */ tick(s,UINT32_C(0x3a2c62),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f04))&65535u));return; }
case UINT32_C(0x3a2c65): { /* nop  */ tick(s,UINT32_C(0x3a2c65),1);  }
case UINT32_C(0x3a2c66): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2c66),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2c6b): { /* je 0x3a2cbf */ tick(s,UINT32_C(0x3a2c6b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2cbf))&65535u));return;} }
case UINT32_C(0x3a2c6d): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2c6d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c71): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2c71),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c75): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2c75),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c78): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2c78),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c7b): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a2c7b),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c80),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2c80): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a2c80),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c84): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a2c84),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c88): { /* push 0xab6a */ tick(s,UINT32_C(0x3a2c88),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a2c8b): { /* push word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3a2c8b),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2c8f): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2c8f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c92): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2c92),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c95): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a2c95),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2c99): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a2c99),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2c9e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2c9e): { /* push word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x3a2c9e),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2ca2): { /* push word ptr [bp - 0xa0] */ tick(s,UINT32_C(0x3a2ca2),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2ca6): { /* push word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3a2ca6),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2caa): { /* push word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3a2caa),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2cae): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3a2cae),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2cb1): { /* cwde  */ tick(s,UINT32_C(0x3a2cb1),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2cb2): { /* mov bx, ax */ tick(s,UINT32_C(0x3a2cb2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2cb4): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2cb4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2cb7): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2cb7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2cba): { /* lcall 0x1d8, 0x25ba */ tick(s,UINT32_C(0x3a2cba),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x25ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x2cbf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2cbf): { /* test byte ptr [0xc832], 8 */ tick(s,UINT32_C(0x3a2cbf),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a2cc4): { /* je 0x3a2d0f */ tick(s,UINT32_C(0x3a2cc4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2d0f))&65535u));return;} }
case UINT32_C(0x3a2cc6): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2cc6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2ccb): { /* je 0x3a2d0f */ tick(s,UINT32_C(0x3a2ccb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2d0f))&65535u));return;} }
case UINT32_C(0x3a2ccd): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2ccd),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2cd1): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2cd1),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2cd5): { /* lea bx, [bp - 0x88] */ tick(s,UINT32_C(0x3a2cd5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2cd9): { /* mov ax, 0x80 */ tick(s,UINT32_C(0x3a2cd9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2cdc): { /* lcall 0x160, 0xf2a */ tick(s,UINT32_C(0x3a2cdc),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf2a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ce1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2ce1): { /* mov byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x3a2ce1),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a2ce5): { /* mov ax, word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3a2ce5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ce9): { /* mov dx, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3a2ce9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ced): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a2ced),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2cf2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2cf2): { /* mov es, dx */ tick(s,UINT32_C(0x3a2cf2),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a2cf4): { /* mov bx, ax */ tick(s,UINT32_C(0x3a2cf4),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2cf6): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3a2cf6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2cfa): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3a2cfa),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2cfe): { /* add ax, word ptr [bp - 0x90] */ tick(s,UINT32_C(0x3a2cfe),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d02): { /* adc dx, word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x3a2d02),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d06): { /* lea bx, [bp - 0x88] */ tick(s,UINT32_C(0x3a2d06),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d0a): { /* lcall 0x1d8, 0x13c6 */ tick(s,UINT32_C(0x3a2d0a),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x13c6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d0f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2d0f): { /* test byte ptr [0xc832], 0x10 */ tick(s,UINT32_C(0x3a2d0f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a2d14): { /* je 0x3a2d45 */ tick(s,UINT32_C(0x3a2d14),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2d45))&65535u));return;} }
case UINT32_C(0x3a2d16): { /* cmp byte ptr [0xab9e], 0 */ tick(s,UINT32_C(0x3a2d16),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab9e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2d1b): { /* je 0x3a2d45 */ tick(s,UINT32_C(0x3a2d1b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2d45))&65535u));return;} }
case UINT32_C(0x3a2d1d): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2d1d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d21): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2d21),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d25): { /* push word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x3a2d25),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d29): { /* push word ptr [bp - 0x90] */ tick(s,UINT32_C(0x3a2d29),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d2d): { /* push word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3a2d2d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d31): { /* push word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3a2d31),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d35): { /* push word ptr [bp - 0x96] */ tick(s,UINT32_C(0x3a2d35),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d39): { /* push word ptr [bp - 0x98] */ tick(s,UINT32_C(0x3a2d39),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d3d): { /* mov ax, 0xb */ tick(s,UINT32_C(0x3a2d3d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d40): { /* cdq  */ tick(s,UINT32_C(0x3a2d40),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d41): { /* push cs */ tick(s,UINT32_C(0x3a2d41),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a2d42): { /* call 0x3a22ac */ tick(s,UINT32_C(0x3a2d42),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a22ac))&65535u));push(s,UINT32_C(0x2d45),16);s->ip=target;return; }
case UINT32_C(0x3a2d45): { /* jmp 0x3a2f04 */ tick(s,UINT32_C(0x3a2d45),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f04))&65535u));return; }
case UINT32_C(0x3a2d48): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2d48),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2d4d): { /* je 0x3a2da1 */ tick(s,UINT32_C(0x3a2d4d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2da1))&65535u));return;} }
case UINT32_C(0x3a2d4f): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2d4f),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d53): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2d53),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d57): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2d57),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d5a): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2d5a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d5d): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a2d5d),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d62),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2d62): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a2d62),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d66): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a2d66),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d6a): { /* push 0xab6a */ tick(s,UINT32_C(0x3a2d6a),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a2d6d): { /* push word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3a2d6d),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d71): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2d71),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d74): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2d74),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d77): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a2d77),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d7b): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a2d7b),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d80),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2d80): { /* push word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x3a2d80),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d84): { /* push word ptr [bp - 0xa0] */ tick(s,UINT32_C(0x3a2d84),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d88): { /* push word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3a2d88),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d8c): { /* push word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3a2d8c),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2d90): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3a2d90),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2d93): { /* cwde  */ tick(s,UINT32_C(0x3a2d93),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d94): { /* mov bx, ax */ tick(s,UINT32_C(0x3a2d94),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d96): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2d96),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d99): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2d99),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2d9c): { /* lcall 0x1d8, 0x25ba */ tick(s,UINT32_C(0x3a2d9c),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x25ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x2da1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2da1): { /* jmp 0x3a2f04 */ tick(s,UINT32_C(0x3a2da1),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f04))&65535u));return; }
case UINT32_C(0x3a2da4): { /* mov ax, word ptr [0xd0ae] */ tick(s,UINT32_C(0x3a2da4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0ae))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2da7): { /* mov dx, word ptr [0xd0b0] */ tick(s,UINT32_C(0x3a2da7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2dab): { /* mov word ptr [0xab6a], ax */ tick(s,UINT32_C(0x3a2dab),3); wr(s,(sb(s,3)+((UINT32_C(0xab6a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2dae): { /* mov word ptr [0xab6c], dx */ tick(s,UINT32_C(0x3a2dae),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab6c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2db2): { /* mov ax, word ptr [0xd0b4] */ tick(s,UINT32_C(0x3a2db2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2db5): { /* or ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x3a2db5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b2))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2db9): { /* je 0x3a2dd2 */ tick(s,UINT32_C(0x3a2db9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2dd2))&65535u));return;} }
case UINT32_C(0x3a2dbb): { /* mov ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x3a2dbb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2dbe): { /* mov dx, word ptr [0xd0b4] */ tick(s,UINT32_C(0x3a2dbe),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2dc2): { /* mov word ptr [0xab6e], ax */ tick(s,UINT32_C(0x3a2dc2),3); wr(s,(sb(s,3)+((UINT32_C(0xab6e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2dc5): { /* mov word ptr [0xab70], dx */ tick(s,UINT32_C(0x3a2dc5),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab70))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2dc9): { /* mov word ptr [bp - 0x92], 2 */ tick(s,UINT32_C(0x3a2dc9),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x3a2dcf): { /* jmp 0x3a2dd8 */ if(rd(s,UINT32_C(0x3a2dcf),16)==0x9090){record_tick(s,UINT32_C(0x3a2dcf));record_tick(s,UINT32_C(0x3a2dd0));s->ip=UINT32_C(0x3a2dd1);return;}tick(s,UINT32_C(0x3a2dcf),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2dd8))&65535u));return; }
case UINT32_C(0x3a2dd1): { /* nop  */ tick(s,UINT32_C(0x3a2dd1),1);  }
case UINT32_C(0x3a2dd2): { /* mov word ptr [bp - 0x92], 1 */ tick(s,UINT32_C(0x3a2dd2),6); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3a2dd8): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2dd8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2ddd): { /* je 0x3a2e31 */ tick(s,UINT32_C(0x3a2ddd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2e31))&65535u));return;} }
case UINT32_C(0x3a2ddf): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2ddf),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2de3): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2de3),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2de7): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2de7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2dea): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2dea),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ded): { /* lcall 0x1d8, 0x1c80 */ tick(s,UINT32_C(0x3a2ded),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1c80);push(s,s->seg[CS],16);push(s,UINT32_C(0x2df2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2df2): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a2df2),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2df6): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a2df6),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2dfa): { /* push 0xab6a */ tick(s,UINT32_C(0x3a2dfa),3); push(s,UINT32_C(0xab6a),16); }
case UINT32_C(0x3a2dfd): { /* push word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3a2dfd),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e01): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2e01),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e04): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2e04),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e07): { /* mov bx, word ptr [bp - 0xa8] */ tick(s,UINT32_C(0x3a2e07),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff58) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e0b): { /* lcall 0x1d8, 0x266c */ tick(s,UINT32_C(0x3a2e0b),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x266c);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e10),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2e10): { /* push word ptr [bp - 0x9e] */ tick(s,UINT32_C(0x3a2e10),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e14): { /* push word ptr [bp - 0xa0] */ tick(s,UINT32_C(0x3a2e14),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e18): { /* push word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3a2e18),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e1c): { /* push word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3a2e1c),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e20): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3a2e20),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2e23): { /* cwde  */ tick(s,UINT32_C(0x3a2e23),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e24): { /* mov bx, ax */ tick(s,UINT32_C(0x3a2e24),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e26): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a2e26),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e29): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a2e29),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e2c): { /* lcall 0x1d8, 0x25ba */ tick(s,UINT32_C(0x3a2e2c),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x25ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e31),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2e31): { /* mov ax, word ptr [0xd0b4] */ tick(s,UINT32_C(0x3a2e31),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e34): { /* or ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x3a2e34),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b2))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e38): { /* jne 0x3a2e73 */ tick(s,UINT32_C(0x3a2e38),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2e73))&65535u));return;} }
case UINT32_C(0x3a2e3a): { /* test byte ptr [0xc832], 0x10 */ tick(s,UINT32_C(0x3a2e3a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a2e3f): { /* je 0x3a2e73 */ tick(s,UINT32_C(0x3a2e3f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2e73))&65535u));return;} }
case UINT32_C(0x3a2e41): { /* cmp byte ptr [0xab9e], 0 */ tick(s,UINT32_C(0x3a2e41),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab9e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2e46): { /* je 0x3a2e73 */ tick(s,UINT32_C(0x3a2e46),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2e73))&65535u));return;} }
case UINT32_C(0x3a2e48): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2e48),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e4c): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2e4c),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e50): { /* push word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x3a2e50),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e54): { /* push word ptr [bp - 0x90] */ tick(s,UINT32_C(0x3a2e54),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e58): { /* push word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x3a2e58),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e5c): { /* push word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x3a2e5c),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e60): { /* push word ptr [bp - 0x96] */ tick(s,UINT32_C(0x3a2e60),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e64): { /* push word ptr [bp - 0x98] */ tick(s,UINT32_C(0x3a2e64),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e68): { /* mov dx, word ptr [0xab6a] */ tick(s,UINT32_C(0x3a2e68),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffab6a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e6c): { /* mov ax, 0x13 */ tick(s,UINT32_C(0x3a2e6c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x13)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e6f): { /* push cs */ tick(s,UINT32_C(0x3a2e6f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a2e70): { /* call 0x3a22ac */ tick(s,UINT32_C(0x3a2e70),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a22ac))&65535u));push(s,UINT32_C(0x2e73),16);s->ip=target;return; }
case UINT32_C(0x3a2e73): { /* test byte ptr [0xc832], 8 */ tick(s,UINT32_C(0x3a2e73),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a2e78): { /* je 0x3a2ecc */ tick(s,UINT32_C(0x3a2e78),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2ecc))&65535u));return;} }
case UINT32_C(0x3a2e7a): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2e7a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2e7f): { /* je 0x3a2ecc */ tick(s,UINT32_C(0x3a2e7f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2ecc))&65535u));return;} }
case UINT32_C(0x3a2e81): { /* mov ax, word ptr [0xd0b4] */ tick(s,UINT32_C(0x3a2e81),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e84): { /* or ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x3a2e84),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b2))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e88): { /* jne 0x3a2ecc */ tick(s,UINT32_C(0x3a2e88),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2ecc))&65535u));return;} }
case UINT32_C(0x3a2e8a): { /* push word ptr [bp - 0x9a] */ tick(s,UINT32_C(0x3a2e8a),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e8e): { /* push word ptr [bp - 0x9c] */ tick(s,UINT32_C(0x3a2e8e),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff64) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2e92): { /* lea bx, [bp - 0x88] */ tick(s,UINT32_C(0x3a2e92),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e96): { /* mov ax, 0x80 */ tick(s,UINT32_C(0x3a2e96),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2e99): { /* lcall 0x160, 0xf2a */ tick(s,UINT32_C(0x3a2e99),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf2a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e9e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2e9e): { /* mov byte ptr [bp - 8], 0 */ tick(s,UINT32_C(0x3a2e9e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a2ea2): { /* mov ax, word ptr [bp - 0x98] */ tick(s,UINT32_C(0x3a2ea2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ea6): { /* mov dx, word ptr [bp - 0x96] */ tick(s,UINT32_C(0x3a2ea6),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2eaa): { /* lcall 0x138, 6 */ tick(s,UINT32_C(0x3a2eaa),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2eaf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2eaf): { /* mov es, dx */ tick(s,UINT32_C(0x3a2eaf),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a2eb1): { /* mov bx, ax */ tick(s,UINT32_C(0x3a2eb1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2eb3): { /* mov ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3a2eb3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2eb7): { /* mov dx, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x3a2eb7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ebb): { /* add ax, word ptr [bp - 0x90] */ tick(s,UINT32_C(0x3a2ebb),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ebf): { /* adc dx, word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x3a2ebf),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ec3): { /* lea bx, [bp - 0x88] */ tick(s,UINT32_C(0x3a2ec3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ec7): { /* lcall 0x1d8, 0x13c6 */ tick(s,UINT32_C(0x3a2ec7),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x13c6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ecc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2ecc): { /* jmp 0x3a2f04 */ if(rd(s,UINT32_C(0x3a2ecc),16)==0x9090){record_tick(s,UINT32_C(0x3a2ecc));record_tick(s,UINT32_C(0x3a2ecd));s->ip=UINT32_C(0x3a2ece);return;}tick(s,UINT32_C(0x3a2ecc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f04))&65535u));return; }
case UINT32_C(0x3a2ece): { /* jmp 0x3a2f04 */ if(rd(s,UINT32_C(0x3a2ece),16)==0x9090){record_tick(s,UINT32_C(0x3a2ece));record_tick(s,UINT32_C(0x3a2ecf));s->ip=UINT32_C(0x3a2ed0);return;}tick(s,UINT32_C(0x3a2ece),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f04))&65535u));return; }
case UINT32_C(0x3a2ed0): { /* jmp 0x3a2f04 */ if(rd(s,UINT32_C(0x3a2ed0),16)==0x9090){record_tick(s,UINT32_C(0x3a2ed0));record_tick(s,UINT32_C(0x3a2ed1));s->ip=UINT32_C(0x3a2ed2);return;}tick(s,UINT32_C(0x3a2ed0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f04))&65535u));return; }
case UINT32_C(0x3a2ed2): { /* sub ax, 3 */ tick(s,UINT32_C(0x3a2ed2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ed5): { /* cmp ax, 0x10 */ tick(s,UINT32_C(0x3a2ed5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2ed8): { /* ja 0x3a2ece */ tick(s,UINT32_C(0x3a2ed8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a2ece))&65535u));return;} }
case UINT32_C(0x3a2eda): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a2eda),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2edc): { /* xchg bx, ax */ tick(s,UINT32_C(0x3a2edc),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2edd): { /* jmp word ptr cs:[bx + 0x2ee2] */ tick(s,UINT32_C(0x3a2edd),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x2ee2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3a2ee2): { /* sub dl, byte ptr ss:[bp + si + 0x2f] */ tick(s,UINT32_C(0x3a2ee2),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2f) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2ee6): { /* push dx */ tick(s,UINT32_C(0x3a2ee6),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2ee7): { /* das  */ tick(s,UINT32_C(0x3a2ee7),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2ee8): { /* push dx */ tick(s,UINT32_C(0x3a2ee8),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2ee9): { /* das  */ tick(s,UINT32_C(0x3a2ee9),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2eea): { /* add byte ptr [bp + di], ch */ tick(s,UINT32_C(0x3a2eea),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3a2eec): { /* salc  */ tick(s,UINT32_C(0x3a2eec),1); fail(s,"unsupported salc"); }
case UINT32_C(0x3a2eed): { /* sub dx, word ptr [bp + si + 0x2f] */ tick(s,UINT32_C(0x3a2eed),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2f) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ef0): { /* push dx */ tick(s,UINT32_C(0x3a2ef0),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2ef1): { /* das  */ tick(s,UINT32_C(0x3a2ef1),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2ef2): { /* sub al, 0x48 */ tick(s,UINT32_C(0x3a2ef2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2ef5): { /* sub ax, 0x2f52 */ tick(s,UINT32_C(0x3a2ef5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2f52),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ef8): { /* push dx */ tick(s,UINT32_C(0x3a2ef8),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2ef9): { /* das  */ tick(s,UINT32_C(0x3a2ef9),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2efa): { /* push dx */ tick(s,UINT32_C(0x3a2efa),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2efb): { /* das  */ tick(s,UINT32_C(0x3a2efb),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2efc): { /* push dx */ tick(s,UINT32_C(0x3a2efc),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2efd): { /* das  */ tick(s,UINT32_C(0x3a2efd),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2efe): { /* push dx */ tick(s,UINT32_C(0x3a2efe),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2eff): { /* das  */ tick(s,UINT32_C(0x3a2eff),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2f00): { /* push dx */ tick(s,UINT32_C(0x3a2f00),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2f01): { /* das  */ tick(s,UINT32_C(0x3a2f01),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2f02): { /* movsb byte ptr es:[di], byte ptr [si] */ tick(s,UINT32_C(0x3a2f02),1); stringop(s,0,8,0,3,16); }
case UINT32_C(0x3a2f03): { /* sub ax, 0x16eb */ tick(s,UINT32_C(0x3a2f03),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16eb),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a2f06);return;
case UINT32_C(0x3a2f04): { /* jmp 0x3a2f1c */ if(rd(s,UINT32_C(0x3a2f04),16)==0x9090){record_tick(s,UINT32_C(0x3a2f04));record_tick(s,UINT32_C(0x3a2f05));s->ip=UINT32_C(0x3a2f06);return;}tick(s,UINT32_C(0x3a2f04),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f1c))&65535u));return; }
case UINT32_C(0x3a2f06): { /* jmp 0x3a2f1c */ if(rd(s,UINT32_C(0x3a2f06),16)==0x9090){record_tick(s,UINT32_C(0x3a2f06));record_tick(s,UINT32_C(0x3a2f07));s->ip=UINT32_C(0x3a2f08);return;}tick(s,UINT32_C(0x3a2f06),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f1c))&65535u));return; }
case UINT32_C(0x3a2f08): { /* jmp 0x3a2f1c */ if(rd(s,UINT32_C(0x3a2f08),16)==0x9090){record_tick(s,UINT32_C(0x3a2f08));record_tick(s,UINT32_C(0x3a2f09));s->ip=UINT32_C(0x3a2f0a);return;}tick(s,UINT32_C(0x3a2f08),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f1c))&65535u));return; }
case UINT32_C(0x3a2f0a): { /* sub ax, 0xc9 */ tick(s,UINT32_C(0x3a2f0a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc9),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f0d): { /* jne 0x3a2f12 */ tick(s,UINT32_C(0x3a2f0d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2f12))&65535u));return;} }
case UINT32_C(0x3a2f0f): { /* jmp 0x3a2a30 */ tick(s,UINT32_C(0x3a2f0f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2a30))&65535u));return; }
case UINT32_C(0x3a2f12): { /* sub ax, 5 */ tick(s,UINT32_C(0x3a2f12),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f15): { /* jne 0x3a2f1a */ tick(s,UINT32_C(0x3a2f15),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2f1a))&65535u));return;} }
case UINT32_C(0x3a2f17): { /* jmp 0x3a2a30 */ tick(s,UINT32_C(0x3a2f17),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a2a30))&65535u));return; }
case UINT32_C(0x3a2f1a): { /* jmp 0x3a2f06 */ if(rd(s,UINT32_C(0x3a2f1a),16)==0x9090){record_tick(s,UINT32_C(0x3a2f1a));record_tick(s,UINT32_C(0x3a2f1b));s->ip=UINT32_C(0x3a2f1c);return;}tick(s,UINT32_C(0x3a2f1a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a2f06))&65535u));return; }
case UINT32_C(0x3a2f1c): { /* leave  */ tick(s,UINT32_C(0x3a2f1c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f1d): { /* retf  */ tick(s,UINT32_C(0x3a2f1d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a2f1e): { /* leave  */ tick(s,UINT32_C(0x3a2f1e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f1f): { /* retf  */ tick(s,UINT32_C(0x3a2f1f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a2f20): { /* leave  */ tick(s,UINT32_C(0x3a2f20),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f21): { /* retf  */ tick(s,UINT32_C(0x3a2f21),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a2f22): { /* sub ax, 0xe2 */ tick(s,UINT32_C(0x3a2f22),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f25): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x3a2f25),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2f28): { /* ja 0x3a2f1e */ tick(s,UINT32_C(0x3a2f28),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a2f1e))&65535u));return;} }
case UINT32_C(0x3a2f2a): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a2f2a),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f2c): { /* xchg bx, ax */ tick(s,UINT32_C(0x3a2f2c),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f2d): { /* jmp word ptr cs:[bx + 0x2f32] */ tick(s,UINT32_C(0x3a2f2d),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x2f32) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3a2f32): { /* mov ah, 0x29 */ tick(s,UINT32_C(0x3a2f32),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x29)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a2f34): { /* push dx */ tick(s,UINT32_C(0x3a2f34),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2f35): { /* das  */ tick(s,UINT32_C(0x3a2f35),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2f36): { /* push dx */ tick(s,UINT32_C(0x3a2f36),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2f37): { /* das  */ tick(s,UINT32_C(0x3a2f37),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2f38): { /* push dx */ tick(s,UINT32_C(0x3a2f38),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2f39): { /* das  */ tick(s,UINT32_C(0x3a2f39),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2f3a): { /* push dx */ tick(s,UINT32_C(0x3a2f3a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2f3b): { /* das  */ tick(s,UINT32_C(0x3a2f3b),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2f3c): { /* push dx */ tick(s,UINT32_C(0x3a2f3c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2f3d): { /* das  */ tick(s,UINT32_C(0x3a2f3d),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2f3e): { /* push ds */ tick(s,UINT32_C(0x3a2f3e),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a2f3f): { /* and al, 0x1e */ tick(s,UINT32_C(0x3a2f3f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2f41): { /* and al, 0x52 */ tick(s,UINT32_C(0x3a2f41),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2f43): { /* das  */ tick(s,UINT32_C(0x3a2f43),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2f44): { /* push dx */ tick(s,UINT32_C(0x3a2f44),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2f45): { /* das  */ tick(s,UINT32_C(0x3a2f45),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2f46): { /* push dx */ tick(s,UINT32_C(0x3a2f46),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2f47): { /* das  */ tick(s,UINT32_C(0x3a2f47),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2f48): { /* push dx */ tick(s,UINT32_C(0x3a2f48),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2f49): { /* das  */ tick(s,UINT32_C(0x3a2f49),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2f4a): { /* push dx */ tick(s,UINT32_C(0x3a2f4a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2f4b): { /* das  */ tick(s,UINT32_C(0x3a2f4b),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2f4c): { /* push dx */ tick(s,UINT32_C(0x3a2f4c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2f4d): { /* das  */ tick(s,UINT32_C(0x3a2f4d),1); fail(s,"unsupported das"); }
case UINT32_C(0x3a2f4e): { /* push ds */ tick(s,UINT32_C(0x3a2f4e),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a2f4f): { /* and al, 0x50 */ tick(s,UINT32_C(0x3a2f4f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a2f51): { /* and al, 0xc9 */ tick(s,UINT32_C(0x3a2f51),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc9),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3a2f53);return;
case UINT32_C(0x3a2f52): { /* leave  */ tick(s,UINT32_C(0x3a2f52),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f53): { /* retf  */ tick(s,UINT32_C(0x3a2f53),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a2f54): { /* push word ptr [0xd0a0] */ tick(s,UINT32_C(0x3a2f54),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),16),16); }
case UINT32_C(0x3a2f58): { /* push word ptr [0xd09e] */ tick(s,UINT32_C(0x3a2f58),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd09e))&65535u)),16),16); }
case UINT32_C(0x3a2f5c): { /* mov ax, word ptr [0xd01a] */ tick(s,UINT32_C(0x3a2f5c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f5f): { /* mov dx, word ptr [0xd01c] */ tick(s,UINT32_C(0x3a2f5f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f63): { /* lea bx, [0xd01e] */ tick(s,UINT32_C(0x3a2f63),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffd01e))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f67): { /* lcall 0x1d8, 0x1cec */ tick(s,UINT32_C(0x3a2f67),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1cec);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f6c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2f6c): { /* push word ptr [0xd0aa] */ tick(s,UINT32_C(0x3a2f6c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0aa))&65535u)),16),16); }
case UINT32_C(0x3a2f70): { /* push word ptr [0xd0a8] */ tick(s,UINT32_C(0x3a2f70),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0a8))&65535u)),16),16); }
case UINT32_C(0x3a2f74): { /* push word ptr [0xd0ae] */ tick(s,UINT32_C(0x3a2f74),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0ae))&65535u)),16),16); }
case UINT32_C(0x3a2f78): { /* push word ptr [0xd0ac] */ tick(s,UINT32_C(0x3a2f78),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0ac))&65535u)),16),16); }
case UINT32_C(0x3a2f7c): { /* lcall 0x1d8, 0x1d68 */ tick(s,UINT32_C(0x3a2f7c),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1d68);push(s,s->seg[CS],16);push(s,UINT32_C(0x2f81),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2f81): { /* cmp word ptr [0x34d2], 0 */ tick(s,UINT32_C(0x3a2f81),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2f86): { /* je 0x3a2f95 */ tick(s,UINT32_C(0x3a2f86),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2f95))&65535u));return;} }
case UINT32_C(0x3a2f88): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a2f88),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f8c): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a2f8c),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2f8e): { /* cmp word ptr [bx - 0x5566], 2 */ tick(s,UINT32_C(0x3a2f8e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2f93): { /* jle 0x3a2fae */ tick(s,UINT32_C(0x3a2f93),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3a2fae))&65535u));return;} }
case UINT32_C(0x3a2f95): { /* push 0x35ad */ tick(s,UINT32_C(0x3a2f95),3); push(s,UINT32_C(0x35ad),16); }
case UINT32_C(0x3a2f98): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a2f98),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a2f9b): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a2f9b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2fa0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2fa0): { /* add sp, 4 */ tick(s,UINT32_C(0x3a2fa0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2fa3): { /* sub ax, ax */ tick(s,UINT32_C(0x3a2fa3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2fa5): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a2fa5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2fa9): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a2fa9),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2fae),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2fae): { /* retf  */ tick(s,UINT32_C(0x3a2fae),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a2faf): { /* nop  */ tick(s,UINT32_C(0x3a2faf),1);  }
case UINT32_C(0x3a2fb0): { /* cmp word ptr [0x34d2], 0 */ tick(s,UINT32_C(0x3a2fb0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a2fb5): { /* je 0x3a2fde */ tick(s,UINT32_C(0x3a2fb5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2fde))&65535u));return;} }
case UINT32_C(0x3a2fb7): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a2fb7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2fbb): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a2fbb),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2fbd): { /* push word ptr [bx - 0x5566] */ tick(s,UINT32_C(0x3a2fbd),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a2fc1): { /* push word ptr [0xd016] */ tick(s,UINT32_C(0x3a2fc1),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd016))&65535u)),16),16); }
case UINT32_C(0x3a2fc5): { /* push 0x35dc */ tick(s,UINT32_C(0x3a2fc5),3); push(s,UINT32_C(0x35dc),16); }
case UINT32_C(0x3a2fc8): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a2fc8),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a2fcb): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a2fcb),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2fd0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2fd0): { /* add sp, 8 */ tick(s,UINT32_C(0x3a2fd0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2fd3): { /* sub ax, ax */ tick(s,UINT32_C(0x3a2fd3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2fd5): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a2fd5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2fd9): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a2fd9),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x2fde),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a2fde): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a2fde),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a2fe3): { /* jne 0x3a2fee */ tick(s,UINT32_C(0x3a2fe3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2fee))&65535u));return;} }
case UINT32_C(0x3a2fe5): { /* push cs */ tick(s,UINT32_C(0x3a2fe5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a2fe6): { /* call 0x3a000a */ tick(s,UINT32_C(0x3a2fe6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a000a))&65535u));push(s,UINT32_C(0x2fe9),16);s->ip=target;return; }
case UINT32_C(0x3a2fe9): { /* push cs */ tick(s,UINT32_C(0x3a2fe9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a2fea): { /* call 0x3a0006 */ tick(s,UINT32_C(0x3a2fea),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0006))&65535u));push(s,UINT32_C(0x2fed),16);s->ip=target;return; }
case UINT32_C(0x3a2fed): { /* retf  */ tick(s,UINT32_C(0x3a2fed),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a2fee): { /* mov ax, word ptr [0xd016] */ tick(s,UINT32_C(0x3a2fee),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ff1): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a2ff1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ff5): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a2ff5),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a2ff7): { /* mov word ptr [bx - 0x5564], ax */ tick(s,UINT32_C(0x3a2ff7),4); wr(s,(sb(s,3)+((UINT32_C(0xffffaa9c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a2ffb): { /* jmp 0x3a3030 */ if(rd(s,UINT32_C(0x3a2ffb),16)==0x9090){record_tick(s,UINT32_C(0x3a2ffb));record_tick(s,UINT32_C(0x3a2ffc));s->ip=UINT32_C(0x3a2ffd);return;}tick(s,UINT32_C(0x3a2ffb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3030))&65535u));return; }
case UINT32_C(0x3a2ffd): { /* nop  */ tick(s,UINT32_C(0x3a2ffd),1);  }
case UINT32_C(0x3a2ffe): { /* push ds */ tick(s,UINT32_C(0x3a2ffe),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a2fff): { /* push 0xd01e */ tick(s,UINT32_C(0x3a2fff),3); push(s,UINT32_C(0xd01e),16); }
s->ip=UINT32_C(0x3a3002);return;
default: fail(s,"untranslated instruction address"); }}
