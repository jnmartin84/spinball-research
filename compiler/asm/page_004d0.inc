static void page_4d0(CPU *s) { switch(s->ip) {
case UINT32_C(0x4d0000): { /* enter 0, 0 */ tick(s,UINT32_C(0x4d0000),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
s->ip=UINT32_C(0x4d0004);return;
case UINT32_C(0x4d0001): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4d0001),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x4d0003);return;
case UINT32_C(0x4d0002): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x4d0002),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x4d0004);return;
case UINT32_C(0x4d0003): { /* add byte ptr [bx + 0x56], dl */ tick(s,UINT32_C(0x4d0003),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x4d0006);return;
case UINT32_C(0x4d0004): { /* push di */ tick(s,UINT32_C(0x4d0004),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0005): { /* push si */ tick(s,UINT32_C(0x4d0005),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0006): { /* push 0xa */ tick(s,UINT32_C(0x4d0006),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x4d0008): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d0008),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x4d000b);return;
case UINT32_C(0x4d0009): { /* jbe 0x4d0013 */ tick(s,UINT32_C(0x4d0009),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4d0013))&65535u));return;} }
s->ip=UINT32_C(0x4d000b);return;
case UINT32_C(0x4d000a): { /* or bh, bh */ tick(s,UINT32_C(0x4d000a),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x4d000c);return;
case UINT32_C(0x4d000b): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d000b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x4d000e);return;
case UINT32_C(0x4d000c): { /* jbe 0x4d0014 */ tick(s,UINT32_C(0x4d000c),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4d0014))&65535u));return;} }
case UINT32_C(0x4d000e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d000e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0011): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4d0011),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x4d0015);return;
case UINT32_C(0x4d0013): { /* ja 0x4d0017 */ tick(s,UINT32_C(0x4d0013),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4d0017))&65535u));return;} }
s->ip=UINT32_C(0x4d0015);return;
case UINT32_C(0x4d0014): { /* add ah, byte ptr [0x37ff] */ tick(s,UINT32_C(0x4d0014),4); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x37ff))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x4d0018);return;
case UINT32_C(0x4d0015): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x4d0015),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x4d0018);return;
case UINT32_C(0x4d0017): { /* aaa  */ tick(s,UINT32_C(0x4d0017),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x4d0018): { /* lcall 0x288, 0xc */ tick(s,UINT32_C(0x4d0018),5); uint32_t selector=UINT32_C(0x288),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d001d): { /* add sp, 0xa */ tick(s,UINT32_C(0x4d001d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0020): { /* jmp 0x4d0023 */ tick(s,UINT32_C(0x4d0020),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0023))&65535u));return; }
case UINT32_C(0x4d0023): { /* pop si */ tick(s,UINT32_C(0x4d0023),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0024): { /* pop di */ tick(s,UINT32_C(0x4d0024),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0025): { /* leave  */ tick(s,UINT32_C(0x4d0025),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0026): { /* retf  */ tick(s,UINT32_C(0x4d0026),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4d0027): { /* enter 0xe, 0 */ tick(s,UINT32_C(0x4d0027),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-14); }
case UINT32_C(0x4d002b): { /* push di */ tick(s,UINT32_C(0x4d002b),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d002c): { /* push si */ tick(s,UINT32_C(0x4d002c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d002d): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4d002d),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4d0032): { /* sub ax, ax */ tick(s,UINT32_C(0x4d0032),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0034): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4d0034),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0037): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x4d0037),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d003a): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x4d003a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d003d): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x4d003d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0040): { /* lcall 0x278, 0x320 */ tick(s,UINT32_C(0x4d0040),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x320);push(s,s->seg[CS],16);push(s,UINT32_C(0x45),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d0045): { /* add sp, 4 */ tick(s,UINT32_C(0x4d0045),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0048): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x4d0048),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d004b): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x4d004b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d004e): { /* push 0 */ tick(s,UINT32_C(0x4d004e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4d0050): { /* push ds */ tick(s,UINT32_C(0x4d0050),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d0051): { /* push 0x5e22 */ tick(s,UINT32_C(0x4d0051),3); push(s,UINT32_C(0x5e22),16); }
case UINT32_C(0x4d0054): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x4d0054),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0057): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x4d0057),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d005a): { /* lcall 0x278, 0x3af */ tick(s,UINT32_C(0x4d005a),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x3af);push(s,s->seg[CS],16);push(s,UINT32_C(0x5f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d005f): { /* add sp, 0xa */ tick(s,UINT32_C(0x4d005f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0062): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x4d0062),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0065): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x4d0065),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0068): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0068),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d006b): { /* cmp byte ptr es:[bx], 0x5f */ tick(s,UINT32_C(0x4d006b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d006f): { /* je 0x4d0074 */ tick(s,UINT32_C(0x4d006f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d0074))&65535u));return;} }
case UINT32_C(0x4d0071): { /* jmp 0x4d0081 */ tick(s,UINT32_C(0x4d0071),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0081))&65535u));return; }
case UINT32_C(0x4d0074): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0074),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0077): { /* cmp byte ptr es:[bx + 1], 0x5f */ tick(s,UINT32_C(0x4d0077),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d007c): { /* jne 0x4d0081 */ tick(s,UINT32_C(0x4d007c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d0081))&65535u));return;} }
case UINT32_C(0x4d007e): { /* jmp 0x4d008b */ tick(s,UINT32_C(0x4d007e),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d008b))&65535u));return; }
case UINT32_C(0x4d0081): { /* mov ax, word ptr [0x7598] */ tick(s,UINT32_C(0x4d0081),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7598))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0084): { /* mov dx, word ptr [0x759a] */ tick(s,UINT32_C(0x4d0084),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x759a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0088): { /* jmp 0x4d034c */ tick(s,UINT32_C(0x4d0088),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d034c))&65535u));return; }
case UINT32_C(0x4d008b): { /* add word ptr [bp + 6], 2 */ tick(s,UINT32_C(0x4d008b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d008f): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d008f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0092): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4d0092),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d0095): { /* cwde  */ tick(s,UINT32_C(0x4d0095),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0096): { /* mov bx, ax */ tick(s,UINT32_C(0x4d0096),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0098): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x4d0098),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d009d): { /* je 0x4d00a2 */ tick(s,UINT32_C(0x4d009d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d00a2))&65535u));return;} }
case UINT32_C(0x4d009f): { /* jmp 0x4d00c4 */ tick(s,UINT32_C(0x4d009f),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d00c4))&65535u));return; }
case UINT32_C(0x4d00a2): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d00a2),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d00a5): { /* cmp byte ptr es:[bx], 0x46 */ tick(s,UINT32_C(0x4d00a5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d00a9): { /* jne 0x4d00ae */ tick(s,UINT32_C(0x4d00a9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d00ae))&65535u));return;} }
case UINT32_C(0x4d00ab): { /* jmp 0x4d00c4 */ tick(s,UINT32_C(0x4d00ab),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d00c4))&65535u));return; }
case UINT32_C(0x4d00ae): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d00ae),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d00b1): { /* cmp byte ptr es:[bx], 0x51 */ tick(s,UINT32_C(0x4d00b1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d00b5): { /* jne 0x4d00ba */ tick(s,UINT32_C(0x4d00b5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d00ba))&65535u));return;} }
case UINT32_C(0x4d00b7): { /* jmp 0x4d00c4 */ tick(s,UINT32_C(0x4d00b7),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d00c4))&65535u));return; }
case UINT32_C(0x4d00ba): { /* mov ax, word ptr [0x7598] */ tick(s,UINT32_C(0x4d00ba),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7598))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d00bd): { /* mov dx, word ptr [0x759a] */ tick(s,UINT32_C(0x4d00bd),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x759a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d00c1): { /* jmp 0x4d034c */ tick(s,UINT32_C(0x4d00c1),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d034c))&65535u));return; }
case UINT32_C(0x4d00c4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d00c4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d00c7): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4d00c7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d00ca): { /* cwde  */ tick(s,UINT32_C(0x4d00ca),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d00cb): { /* mov bx, ax */ tick(s,UINT32_C(0x4d00cb),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d00cd): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x4d00cd),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d00d2): { /* jne 0x4d00d7 */ tick(s,UINT32_C(0x4d00d2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d00d7))&65535u));return;} }
case UINT32_C(0x4d00d4): { /* jmp 0x4d0161 */ tick(s,UINT32_C(0x4d00d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0161))&65535u));return; }
case UINT32_C(0x4d00d7): { /* mov word ptr [bp - 0xe], 0xffff */ tick(s,UINT32_C(0x4d00d7),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x4d00dc): { /* lea ax, [bp + 6] */ tick(s,UINT32_C(0x4d00dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d00df): { /* push ss */ tick(s,UINT32_C(0x4d00df),1); push(s,s->seg[2],16); }
case UINT32_C(0x4d00e0): { /* push ax */ tick(s,UINT32_C(0x4d00e0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d00e1): { /* nop  */ tick(s,UINT32_C(0x4d00e1),1);  }
case UINT32_C(0x4d00e2): { /* push cs */ tick(s,UINT32_C(0x4d00e2),1); push(s,s->seg[1],16); }
case UINT32_C(0x4d00e3): { /* call 0x4d0000 */ tick(s,UINT32_C(0x4d00e3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4d0000))&65535u));push(s,UINT32_C(0xe6),16);s->ip=target;return; }
case UINT32_C(0x4d00e6): { /* add sp, 4 */ tick(s,UINT32_C(0x4d00e6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d00e9): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x4d00e9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d00ec): { /* cmp word ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x4d00ec),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4d00f0): { /* jne 0x4d00f5 */ tick(s,UINT32_C(0x4d00f0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d00f5))&65535u));return;} }
case UINT32_C(0x4d00f2): { /* jmp 0x4d010e */ tick(s,UINT32_C(0x4d00f2),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d010e))&65535u));return; }
case UINT32_C(0x4d00f5): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d00f5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d00f8): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d00f8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d00fb): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x4d00fb),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x100),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d0100): { /* add sp, 4 */ tick(s,UINT32_C(0x4d0100),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0103): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x4d0103),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0106): { /* cmp ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4d0106),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x4d0109): { /* jl 0x4d010e */ tick(s,UINT32_C(0x4d0109),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4d010e))&65535u));return;} }
case UINT32_C(0x4d010b): { /* jmp 0x4d0118 */ tick(s,UINT32_C(0x4d010b),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0118))&65535u));return; }
case UINT32_C(0x4d010e): { /* mov ax, word ptr [0x7598] */ tick(s,UINT32_C(0x4d010e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7598))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0111): { /* mov dx, word ptr [0x759a] */ tick(s,UINT32_C(0x4d0111),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x759a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0115): { /* jmp 0x4d034c */ tick(s,UINT32_C(0x4d0115),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d034c))&65535u));return; }
case UINT32_C(0x4d0118): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d0118),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d011c): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d011c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d0120): { /* push 2 */ tick(s,UINT32_C(0x4d0120),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x4d0122): { /* push ds */ tick(s,UINT32_C(0x4d0122),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d0123): { /* push 0x5e23 */ tick(s,UINT32_C(0x4d0123),3); push(s,UINT32_C(0x5e23),16); }
case UINT32_C(0x4d0126): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x4d0126),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0x12b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d012b): { /* add sp, 0xa */ tick(s,UINT32_C(0x4d012b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d012e): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d012e),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0131): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d0131),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0135): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4d0135),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0138): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d0138),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d013c): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d013c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d0140): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x4d0140),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0143): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d0143),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0146): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d0146),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0149): { /* lcall 0x278, 0x176 */ tick(s,UINT32_C(0x4d0149),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x14e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d014e): { /* add sp, 0xc */ tick(s,UINT32_C(0x4d014e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0151): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d0151),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0154): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d0154),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0158): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4d0158),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d015b): { /* add word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4d015b),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d015e): { /* jmp 0x4d0257 */ tick(s,UINT32_C(0x4d015e),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0257))&65535u));return; }
case UINT32_C(0x4d0161): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0161),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0164): { /* cmp byte ptr es:[bx], 0x51 */ tick(s,UINT32_C(0x4d0164),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d0168): { /* je 0x4d016d */ tick(s,UINT32_C(0x4d0168),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d016d))&65535u));return;} }
case UINT32_C(0x4d016a): { /* jmp 0x4d0257 */ tick(s,UINT32_C(0x4d016a),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0257))&65535u));return; }
case UINT32_C(0x4d016d): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d016d),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0170): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x4d0170),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d0174): { /* cwde  */ tick(s,UINT32_C(0x4d0174),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0175): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x4d0175),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0178): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x4d0178),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d017b): { /* add word ptr [bp + 6], 3 */ tick(s,UINT32_C(0x4d017b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d017f): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4d017f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0182): { /* dec word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4d0182),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d0185): { /* cmp ax, 0 */ tick(s,UINT32_C(0x4d0185),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4d0188): { /* jne 0x4d018d */ tick(s,UINT32_C(0x4d0188),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d018d))&65535u));return;} }
case UINT32_C(0x4d018a): { /* jmp 0x4d0215 */ tick(s,UINT32_C(0x4d018a),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0215))&65535u));return; }
case UINT32_C(0x4d018d): { /* mov word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x4d018d),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4d0192): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0192),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0195): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4d0195),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d0198): { /* cwde  */ tick(s,UINT32_C(0x4d0198),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0199): { /* mov bx, ax */ tick(s,UINT32_C(0x4d0199),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d019b): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x4d019b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d01a0): { /* jne 0x4d01a5 */ tick(s,UINT32_C(0x4d01a0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d01a5))&65535u));return;} }
case UINT32_C(0x4d01a2): { /* jmp 0x4d01c6 */ tick(s,UINT32_C(0x4d01a2),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d01c6))&65535u));return; }
case UINT32_C(0x4d01a5): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d01a5),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d01a8): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x4d01a8),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d01ab): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4d01ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d01ae): { /* cwde  */ tick(s,UINT32_C(0x4d01ae),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d01af): { /* mov cx, word ptr [bp - 8] */ tick(s,UINT32_C(0x4d01af),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d01b2): { /* mov dx, cx */ tick(s,UINT32_C(0x4d01b2),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d01b4): { /* shl cx, 2 */ tick(s,UINT32_C(0x4d01b4),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d01b7): { /* add cx, dx */ tick(s,UINT32_C(0x4d01b7),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d01b9): { /* shl cx, 1 */ tick(s,UINT32_C(0x4d01b9),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d01bb): { /* add ax, cx */ tick(s,UINT32_C(0x4d01bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d01bd): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x4d01bd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d01c0): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x4d01c0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d01c3): { /* jmp 0x4d0192 */ tick(s,UINT32_C(0x4d01c3),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0192))&65535u));return; }
case UINT32_C(0x4d01c6): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x4d01c6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d01c9): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d01c9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d01cc): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d01cc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d01cf): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x4d01cf),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d01d4): { /* add sp, 4 */ tick(s,UINT32_C(0x4d01d4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d01d7): { /* push ax */ tick(s,UINT32_C(0x4d01d7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d01d8): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d01d8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d01db): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d01db),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d01de): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x4d01de),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d01e1): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x4d01e1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d01e4): { /* lcall 0x278, 0x252 */ tick(s,UINT32_C(0x4d01e4),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x252);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d01e9): { /* add sp, 0xc */ tick(s,UINT32_C(0x4d01e9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d01ec): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x4d01ec),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d01ef): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x4d01ef),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d01f2): { /* push 2 */ tick(s,UINT32_C(0x4d01f2),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x4d01f4): { /* push ds */ tick(s,UINT32_C(0x4d01f4),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d01f5): { /* push 0x5e26 */ tick(s,UINT32_C(0x4d01f5),3); push(s,UINT32_C(0x5e26),16); }
case UINT32_C(0x4d01f8): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x4d01f8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d01fb): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x4d01fb),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d01fe): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x4d01fe),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x203),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d0203): { /* add sp, 0xa */ tick(s,UINT32_C(0x4d0203),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0206): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x4d0206),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0209): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x4d0209),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d020c): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x4d020c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d020f): { /* add word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4d020f),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d0212): { /* jmp 0x4d017f */ tick(s,UINT32_C(0x4d0212),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d017f))&65535u));return; }
case UINT32_C(0x4d0215): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d0215),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d0219): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d0219),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d021d): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x4d021d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0220): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x4d0220),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0223): { /* add ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x4d0223),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0226): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x4d0226),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0229): { /* add ax, 6 */ tick(s,UINT32_C(0x4d0229),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d022c): { /* push dx */ tick(s,UINT32_C(0x4d022c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d022d): { /* push ax */ tick(s,UINT32_C(0x4d022d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d022e): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x4d022e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x233),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d0233): { /* add sp, 4 */ tick(s,UINT32_C(0x4d0233),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0236): { /* push ax */ tick(s,UINT32_C(0x4d0236),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0237): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x4d0237),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d023a): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x4d023a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d023d): { /* add ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x4d023d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0240): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x4d0240),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0243): { /* add ax, 6 */ tick(s,UINT32_C(0x4d0243),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0246): { /* push dx */ tick(s,UINT32_C(0x4d0246),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0247): { /* push ax */ tick(s,UINT32_C(0x4d0247),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0248): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x4d0248),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0x24d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d024d): { /* add sp, 0xa */ tick(s,UINT32_C(0x4d024d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0250): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d0250),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0253): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d0253),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0257): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0257),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d025a): { /* cmp byte ptr es:[bx], 0x53 */ tick(s,UINT32_C(0x4d025a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d025e): { /* jne 0x4d0263 */ tick(s,UINT32_C(0x4d025e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d0263))&65535u));return;} }
case UINT32_C(0x4d0260): { /* jmp 0x4d026f */ tick(s,UINT32_C(0x4d0260),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d026f))&65535u));return; }
case UINT32_C(0x4d0263): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0263),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0266): { /* cmp byte ptr es:[bx], 0x43 */ tick(s,UINT32_C(0x4d0266),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d026a): { /* je 0x4d026f */ tick(s,UINT32_C(0x4d026a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d026f))&65535u));return;} }
case UINT32_C(0x4d026c): { /* jmp 0x4d0295 */ tick(s,UINT32_C(0x4d026c),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0295))&65535u));return; }
case UINT32_C(0x4d026f): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d026f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0272): { /* cmp byte ptr es:[bx], 0x53 */ tick(s,UINT32_C(0x4d0272),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d0276): { /* je 0x4d027b */ tick(s,UINT32_C(0x4d0276),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d027b))&65535u));return;} }
case UINT32_C(0x4d0278): { /* jmp 0x4d027e */ tick(s,UINT32_C(0x4d0278),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d027e))&65535u));return; }
case UINT32_C(0x4d027b): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x4d027b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d027e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d027e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0281): { /* cmp byte ptr es:[bx], 0x43 */ tick(s,UINT32_C(0x4d0281),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d0285): { /* je 0x4d028a */ tick(s,UINT32_C(0x4d0285),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d028a))&65535u));return;} }
case UINT32_C(0x4d0287): { /* jmp 0x4d0292 */ tick(s,UINT32_C(0x4d0287),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0292))&65535u));return; }
case UINT32_C(0x4d028a): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x4d028a),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x4d028f): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x4d028f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d0292): { /* jmp 0x4d0257 */ tick(s,UINT32_C(0x4d0292),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0257))&65535u));return; }
case UINT32_C(0x4d0295): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0295),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0298): { /* cmp byte ptr es:[bx], 0x46 */ tick(s,UINT32_C(0x4d0298),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d029c): { /* je 0x4d02a1 */ tick(s,UINT32_C(0x4d029c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d02a1))&65535u));return;} }
case UINT32_C(0x4d029e): { /* jmp 0x4d0311 */ tick(s,UINT32_C(0x4d029e),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0311))&65535u));return; }
case UINT32_C(0x4d02a1): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x4d02a1),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d02a4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d02a4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d02a7): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4d02a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d02aa): { /* cwde  */ tick(s,UINT32_C(0x4d02aa),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d02ab): { /* jmp 0x4d02ff */ tick(s,UINT32_C(0x4d02ab),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d02ff))&65535u));return; }
case UINT32_C(0x4d02ae): { /* mov ax, word ptr [0x7598] */ tick(s,UINT32_C(0x4d02ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7598))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d02b1): { /* mov dx, word ptr [0x759a] */ tick(s,UINT32_C(0x4d02b1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x759a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d02b5): { /* jmp 0x4d034c */ tick(s,UINT32_C(0x4d02b5),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d034c))&65535u));return; }
case UINT32_C(0x4d02b8): { /* push 2 */ tick(s,UINT32_C(0x4d02b8),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x4d02ba): { /* push ds */ tick(s,UINT32_C(0x4d02ba),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d02bb): { /* push 0x5e29 */ tick(s,UINT32_C(0x4d02bb),3); push(s,UINT32_C(0x5e29),16); }
case UINT32_C(0x4d02be): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d02be),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d02c2): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d02c2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d02c6): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x4d02c6),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x2cb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d02cb): { /* add sp, 0xa */ tick(s,UINT32_C(0x4d02cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d02ce): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d02ce),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d02d1): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d02d1),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d02d5): { /* jmp 0x4d0311 */ tick(s,UINT32_C(0x4d02d5),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0311))&65535u));return; }
case UINT32_C(0x4d02d8): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d02d8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d02db): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d02db),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d02de): { /* push ds */ tick(s,UINT32_C(0x4d02de),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d02df): { /* push 0x5e1e */ tick(s,UINT32_C(0x4d02df),3); push(s,UINT32_C(0x5e1e),16); }
case UINT32_C(0x4d02e2): { /* lcall 0x280, 0xa05 */ tick(s,UINT32_C(0x4d02e2),5); uint32_t selector=UINT32_C(0x280),offset=UINT32_C(0xa05);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d02e7): { /* add sp, 8 */ tick(s,UINT32_C(0x4d02e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d02ea): { /* cmp ax, 0 */ tick(s,UINT32_C(0x4d02ea),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4d02ed): { /* jl 0x4d02f2 */ tick(s,UINT32_C(0x4d02ed),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4d02f2))&65535u));return;} }
case UINT32_C(0x4d02ef): { /* jmp 0x4d02fc */ tick(s,UINT32_C(0x4d02ef),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d02fc))&65535u));return; }
case UINT32_C(0x4d02f2): { /* mov ax, word ptr [0x7598] */ tick(s,UINT32_C(0x4d02f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7598))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d02f5): { /* mov dx, word ptr [0x759a] */ tick(s,UINT32_C(0x4d02f5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x759a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d02f9): { /* jmp 0x4d034c */ tick(s,UINT32_C(0x4d02f9),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d034c))&65535u));return; }
case UINT32_C(0x4d02fc): { /* jmp 0x4d0311 */ tick(s,UINT32_C(0x4d02fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0311))&65535u));return; }
case UINT32_C(0x4d02ff): { /* or ax, ax */ tick(s,UINT32_C(0x4d02ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0301): { /* jne 0x4d0306 */ tick(s,UINT32_C(0x4d0301),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d0306))&65535u));return;} }
case UINT32_C(0x4d0303): { /* jmp 0x4d02ae */ tick(s,UINT32_C(0x4d0303),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d02ae))&65535u));return; }
case UINT32_C(0x4d0306): { /* sub ax, 0x76 */ tick(s,UINT32_C(0x4d0306),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0309): { /* jne 0x4d030e */ tick(s,UINT32_C(0x4d0309),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d030e))&65535u));return;} }
case UINT32_C(0x4d030b): { /* jmp 0x4d02b8 */ tick(s,UINT32_C(0x4d030b),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d02b8))&65535u));return; }
case UINT32_C(0x4d030e): { /* jmp 0x4d02d8 */ tick(s,UINT32_C(0x4d030e),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d02d8))&65535u));return; }
case UINT32_C(0x4d0311): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4d0311),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4d0315): { /* jne 0x4d031a */ tick(s,UINT32_C(0x4d0315),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d031a))&65535u));return;} }
case UINT32_C(0x4d0317): { /* jmp 0x4d0337 */ tick(s,UINT32_C(0x4d0317),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0337))&65535u));return; }
case UINT32_C(0x4d031a): { /* push 6 */ tick(s,UINT32_C(0x4d031a),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x4d031c): { /* push ds */ tick(s,UINT32_C(0x4d031c),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d031d): { /* push 0x5e2c */ tick(s,UINT32_C(0x4d031d),3); push(s,UINT32_C(0x5e2c),16); }
case UINT32_C(0x4d0320): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d0320),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d0324): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d0324),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d0328): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x4d0328),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x32d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d032d): { /* add sp, 0xa */ tick(s,UINT32_C(0x4d032d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0330): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d0330),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0333): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d0333),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0337): { /* les bx, ptr [0x5e1e] */ tick(s,UINT32_C(0x4d0337),4); uint32_t a=(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x4d033b);return;
case UINT32_C(0x4d0338): { /* push ds */ tick(s,UINT32_C(0x4d0338),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d0339): { /* push ds */ tick(s,UINT32_C(0x4d0339),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d033a): { /* pop si */ tick(s,UINT32_C(0x4d033a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d033b): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x4d033b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d033e): { /* add ax, word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d033e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0342): { /* mov dx, word ptr [0x5e20] */ tick(s,UINT32_C(0x4d0342),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0346): { /* add ax, 6 */ tick(s,UINT32_C(0x4d0346),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0349): { /* jmp 0x4d034c */ tick(s,UINT32_C(0x4d0349),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d034c))&65535u));return; }
case UINT32_C(0x4d034c): { /* pop si */ tick(s,UINT32_C(0x4d034c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d034d): { /* pop di */ tick(s,UINT32_C(0x4d034d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d034e): { /* leave  */ tick(s,UINT32_C(0x4d034e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d034f): { /* retf  */ tick(s,UINT32_C(0x4d034f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4d0350): { /* enter 0x10, 0 */ tick(s,UINT32_C(0x4d0350),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-16); }
case UINT32_C(0x4d0354): { /* push di */ tick(s,UINT32_C(0x4d0354),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0355): { /* push si */ tick(s,UINT32_C(0x4d0355),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0356): { /* mov si, 0 */ tick(s,UINT32_C(0x4d0356),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0359): { /* push 0x338 */ tick(s,UINT32_C(0x4d0359),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4d035c): { /* push 0x1770 */ tick(s,UINT32_C(0x4d035c),3); push(s,UINT32_C(0x1770),16); }
case UINT32_C(0x4d035f): { /* lcall 0x290, 0x1de6 */ tick(s,UINT32_C(0x4d035f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1de6);push(s,s->seg[CS],16);push(s,UINT32_C(0x364),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d0364): { /* add sp, 4 */ tick(s,UINT32_C(0x4d0364),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0367): { /* cmp ax, 0 */ tick(s,UINT32_C(0x4d0367),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4d036a): { /* jne 0x4d036f */ tick(s,UINT32_C(0x4d036a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d036f))&65535u));return;} }
case UINT32_C(0x4d036c): { /* jmp 0x4d0378 */ tick(s,UINT32_C(0x4d036c),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0378))&65535u));return; }
case UINT32_C(0x4d036f): { /* mov ax, 0 */ tick(s,UINT32_C(0x4d036f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0372): { /* mov dx, 0 */ tick(s,UINT32_C(0x4d0372),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0375): { /* jmp 0x4d077a */ tick(s,UINT32_C(0x4d0375),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d077a))&65535u));return; }
case UINT32_C(0x4d0378): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4d0378),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d037b): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4d037b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d037e): { /* mov word ptr [0x7598], ax */ tick(s,UINT32_C(0x4d037e),3); wr(s,(sb(s,3)+((UINT32_C(0x7598))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0381): { /* mov word ptr [0x759a], dx */ tick(s,UINT32_C(0x4d0381),4); wr(s,(sb(s,3)+((UINT32_C(0x759a))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0385): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d0385),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d0389): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d0389),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d038d): { /* lcall 0x278, 0x320 */ tick(s,UINT32_C(0x4d038d),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x320);push(s,s->seg[CS],16);push(s,UINT32_C(0x392),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d0392): { /* add sp, 4 */ tick(s,UINT32_C(0x4d0392),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0395): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d0395),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0398): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d0398),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d039c): { /* push 0 */ tick(s,UINT32_C(0x4d039c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4d039e): { /* push ds */ tick(s,UINT32_C(0x4d039e),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d039f): { /* push 0x5e33 */ tick(s,UINT32_C(0x4d039f),3); push(s,UINT32_C(0x5e33),16); }
case UINT32_C(0x4d03a2): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d03a2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d03a6): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d03a6),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d03aa): { /* lcall 0x278, 0x3af */ tick(s,UINT32_C(0x4d03aa),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x3af);push(s,s->seg[CS],16);push(s,UINT32_C(0x3af),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d03af): { /* add sp, 0xa */ tick(s,UINT32_C(0x4d03af),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d03b2): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d03b2),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d03b5): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d03b5),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d03b9): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x4d03b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d03bc): { /* or ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4d03bc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d03bf): { /* jne 0x4d03c4 */ tick(s,UINT32_C(0x4d03bf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d03c4))&65535u));return;} }
case UINT32_C(0x4d03c1): { /* jmp 0x4d03d0 */ tick(s,UINT32_C(0x4d03c1),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d03d0))&65535u));return; }
case UINT32_C(0x4d03c4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d03c4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d03c7): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x4d03c7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d03cb): { /* je 0x4d03d0 */ tick(s,UINT32_C(0x4d03cb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d03d0))&65535u));return;} }
case UINT32_C(0x4d03cd): { /* jmp 0x4d03da */ tick(s,UINT32_C(0x4d03cd),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d03da))&65535u));return; }
case UINT32_C(0x4d03d0): { /* mov ax, word ptr [0x7598] */ tick(s,UINT32_C(0x4d03d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7598))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d03d3): { /* mov dx, word ptr [0x759a] */ tick(s,UINT32_C(0x4d03d3),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x759a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d03d7): { /* jmp 0x4d077a */ tick(s,UINT32_C(0x4d03d7),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d077a))&65535u));return; }
case UINT32_C(0x4d03da): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d03da),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d03dd): { /* cmp byte ptr es:[bx], 0x5f */ tick(s,UINT32_C(0x4d03dd),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d03e1): { /* je 0x4d03e6 */ tick(s,UINT32_C(0x4d03e1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d03e6))&65535u));return;} }
case UINT32_C(0x4d03e3): { /* jmp 0x4d03f3 */ tick(s,UINT32_C(0x4d03e3),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d03f3))&65535u));return; }
case UINT32_C(0x4d03e6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d03e6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d03e9): { /* cmp byte ptr es:[bx + 1], 0x5f */ tick(s,UINT32_C(0x4d03e9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d03ee): { /* jne 0x4d03f3 */ tick(s,UINT32_C(0x4d03ee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d03f3))&65535u));return;} }
case UINT32_C(0x4d03f0): { /* jmp 0x4d0498 */ tick(s,UINT32_C(0x4d03f0),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0498))&65535u));return; }
case UINT32_C(0x4d03f3): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d03f3),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d03f6): { /* cmp byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x4d03f6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d03fa): { /* jne 0x4d03ff */ tick(s,UINT32_C(0x4d03fa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d03ff))&65535u));return;} }
case UINT32_C(0x4d03fc): { /* jmp 0x4d041c */ tick(s,UINT32_C(0x4d03fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d041c))&65535u));return; }
case UINT32_C(0x4d03ff): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d03ff),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0402): { /* cmp byte ptr es:[bx + si], 0x5f */ tick(s,UINT32_C(0x4d0402),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d0406): { /* je 0x4d040b */ tick(s,UINT32_C(0x4d0406),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d040b))&65535u));return;} }
case UINT32_C(0x4d0408): { /* jmp 0x4d0418 */ tick(s,UINT32_C(0x4d0408),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0418))&65535u));return; }
case UINT32_C(0x4d040b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d040b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d040e): { /* cmp byte ptr es:[bx + si + 1], 0x5f */ tick(s,UINT32_C(0x4d040e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d0413): { /* jne 0x4d0418 */ tick(s,UINT32_C(0x4d0413),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d0418))&65535u));return;} }
case UINT32_C(0x4d0415): { /* jmp 0x4d041c */ tick(s,UINT32_C(0x4d0415),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d041c))&65535u));return; }
case UINT32_C(0x4d0418): { /* inc si */ tick(s,UINT32_C(0x4d0418),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0419): { /* jmp 0x4d03f3 */ tick(s,UINT32_C(0x4d0419),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d03f3))&65535u));return; }
case UINT32_C(0x4d041c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d041c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d041f): { /* cmp byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x4d041f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d0423): { /* jne 0x4d0428 */ tick(s,UINT32_C(0x4d0423),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d0428))&65535u));return;} }
case UINT32_C(0x4d0425): { /* jmp 0x4d0439 */ tick(s,UINT32_C(0x4d0425),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0439))&65535u));return; }
case UINT32_C(0x4d0428): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0428),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d042b): { /* cmp byte ptr es:[bx + si + 2], 0x5f */ tick(s,UINT32_C(0x4d042b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d0430): { /* je 0x4d0435 */ tick(s,UINT32_C(0x4d0430),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d0435))&65535u));return;} }
case UINT32_C(0x4d0432): { /* jmp 0x4d0439 */ tick(s,UINT32_C(0x4d0432),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0439))&65535u));return; }
case UINT32_C(0x4d0435): { /* inc si */ tick(s,UINT32_C(0x4d0435),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0436): { /* jmp 0x4d0428 */ tick(s,UINT32_C(0x4d0436),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0428))&65535u));return; }
case UINT32_C(0x4d0439): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0439),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d043c): { /* cmp byte ptr es:[bx + si], 0x5f */ tick(s,UINT32_C(0x4d043c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d0440): { /* je 0x4d0445 */ tick(s,UINT32_C(0x4d0440),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d0445))&65535u));return;} }
case UINT32_C(0x4d0442): { /* jmp 0x4d048b */ tick(s,UINT32_C(0x4d0442),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d048b))&65535u));return; }
case UINT32_C(0x4d0445): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0445),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0448): { /* cmp byte ptr es:[bx + si + 1], 0x5f */ tick(s,UINT32_C(0x4d0448),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d044d): { /* je 0x4d0452 */ tick(s,UINT32_C(0x4d044d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d0452))&65535u));return;} }
case UINT32_C(0x4d044f): { /* jmp 0x4d048b */ tick(s,UINT32_C(0x4d044f),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d048b))&65535u));return; }
case UINT32_C(0x4d0452): { /* push si */ tick(s,UINT32_C(0x4d0452),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0453): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4d0453),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0456): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d0456),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0459): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d0459),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d045c): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d045c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d0460): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d0460),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d0464): { /* lcall 0x278, 0x252 */ tick(s,UINT32_C(0x4d0464),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x252);push(s,s->seg[CS],16);push(s,UINT32_C(0x469),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d0469): { /* add sp, 0xc */ tick(s,UINT32_C(0x4d0469),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d046c): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d046c),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d046f): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d046f),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0473): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4d0473),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0476): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4d0476),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0479): { /* add ax, si */ tick(s,UINT32_C(0x4d0479),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d047b): { /* push dx */ tick(s,UINT32_C(0x4d047b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d047c): { /* push ax */ tick(s,UINT32_C(0x4d047c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d047d): { /* nop  */ tick(s,UINT32_C(0x4d047d),1);  }
case UINT32_C(0x4d047e): { /* push cs */ tick(s,UINT32_C(0x4d047e),1); push(s,s->seg[1],16); }
case UINT32_C(0x4d047f): { /* call 0x4d0027 */ tick(s,UINT32_C(0x4d047f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4d0027))&65535u));push(s,UINT32_C(0x482),16);s->ip=target;return; }
case UINT32_C(0x4d0482): { /* add sp, 4 */ tick(s,UINT32_C(0x4d0482),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0485): { /* jmp 0x4d077a */ tick(s,UINT32_C(0x4d0485),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d077a))&65535u));return; }
case UINT32_C(0x4d0488): { /* jmp 0x4d0495 */ tick(s,UINT32_C(0x4d0488),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0495))&65535u));return; }
case UINT32_C(0x4d048b): { /* mov ax, word ptr [0x7598] */ tick(s,UINT32_C(0x4d048b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7598))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d048e): { /* mov dx, word ptr [0x759a] */ tick(s,UINT32_C(0x4d048e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x759a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0492): { /* jmp 0x4d077a */ tick(s,UINT32_C(0x4d0492),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d077a))&65535u));return; }
case UINT32_C(0x4d0495): { /* jmp 0x4d077a */ tick(s,UINT32_C(0x4d0495),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d077a))&65535u));return; }
case UINT32_C(0x4d0498): { /* add word ptr [bp + 6], 2 */ tick(s,UINT32_C(0x4d0498),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d049c): { /* sub word ptr [bp + 0xa], 2 */ tick(s,UINT32_C(0x4d049c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d04a0): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d04a0),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d04a3): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4d04a3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d04a6): { /* cwde  */ tick(s,UINT32_C(0x4d04a6),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d04a7): { /* mov bx, ax */ tick(s,UINT32_C(0x4d04a7),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d04a9): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x4d04a9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d04ae): { /* jne 0x4d04b3 */ tick(s,UINT32_C(0x4d04ae),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d04b3))&65535u));return;} }
case UINT32_C(0x4d04b0): { /* jmp 0x4d04d5 */ tick(s,UINT32_C(0x4d04b0),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d04d5))&65535u));return; }
case UINT32_C(0x4d04b3): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d04b3),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d04b6): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4d04b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d04b9): { /* cwde  */ tick(s,UINT32_C(0x4d04b9),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d04ba): { /* mov bx, ax */ tick(s,UINT32_C(0x4d04ba),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d04bc): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x4d04bc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d04c1): { /* jne 0x4d04c6 */ tick(s,UINT32_C(0x4d04c1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d04c6))&65535u));return;} }
case UINT32_C(0x4d04c3): { /* jmp 0x4d04cc */ tick(s,UINT32_C(0x4d04c3),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d04cc))&65535u));return; }
case UINT32_C(0x4d04c6): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x4d04c6),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d04c9): { /* jmp 0x4d04b3 */ tick(s,UINT32_C(0x4d04c9),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d04b3))&65535u));return; }
case UINT32_C(0x4d04cc): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4d04cc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d04cf): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4d04cf),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d04d2): { /* jmp 0x4d077a */ tick(s,UINT32_C(0x4d04d2),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d077a))&65535u));return; }
case UINT32_C(0x4d04d5): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d04d5),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d04d8): { /* cmp byte ptr es:[bx], 0x51 */ tick(s,UINT32_C(0x4d04d8),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d04dc): { /* je 0x4d04e1 */ tick(s,UINT32_C(0x4d04dc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d04e1))&65535u));return;} }
case UINT32_C(0x4d04de): { /* jmp 0x4d05a8 */ tick(s,UINT32_C(0x4d04de),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d05a8))&65535u));return; }
case UINT32_C(0x4d04e1): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d04e1),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d04e4): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x4d04e4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d04e8): { /* cwde  */ tick(s,UINT32_C(0x4d04e8),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d04e9): { /* mov di, ax */ tick(s,UINT32_C(0x4d04e9),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d04eb): { /* sub di, 0x30 */ tick(s,UINT32_C(0x4d04eb),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d04ee): { /* add word ptr [bp + 6], 3 */ tick(s,UINT32_C(0x4d04ee),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d04f2): { /* mov ax, di */ tick(s,UINT32_C(0x4d04f2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d04f4): { /* dec di */ tick(s,UINT32_C(0x4d04f4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d04f5): { /* cmp ax, 0 */ tick(s,UINT32_C(0x4d04f5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4d04f8): { /* jne 0x4d04fd */ tick(s,UINT32_C(0x4d04f8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d04fd))&65535u));return;} }
case UINT32_C(0x4d04fa): { /* jmp 0x4d0593 */ tick(s,UINT32_C(0x4d04fa),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0593))&65535u));return; }
case UINT32_C(0x4d04fd): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4d04fd),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4d0502): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0502),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0505): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4d0505),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d0508): { /* cwde  */ tick(s,UINT32_C(0x4d0508),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0509): { /* mov bx, ax */ tick(s,UINT32_C(0x4d0509),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d050b): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x4d050b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4d0510): { /* jne 0x4d0515 */ tick(s,UINT32_C(0x4d0510),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d0515))&65535u));return;} }
case UINT32_C(0x4d0512): { /* jmp 0x4d0536 */ tick(s,UINT32_C(0x4d0512),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0536))&65535u));return; }
case UINT32_C(0x4d0515): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0515),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0518): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x4d0518),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d051b): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4d051b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d051e): { /* cwde  */ tick(s,UINT32_C(0x4d051e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d051f): { /* mov cx, word ptr [bp - 2] */ tick(s,UINT32_C(0x4d051f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0522): { /* mov dx, cx */ tick(s,UINT32_C(0x4d0522),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0524): { /* shl cx, 2 */ tick(s,UINT32_C(0x4d0524),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0527): { /* add cx, dx */ tick(s,UINT32_C(0x4d0527),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0529): { /* shl cx, 1 */ tick(s,UINT32_C(0x4d0529),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d052b): { /* add ax, cx */ tick(s,UINT32_C(0x4d052b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d052d): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x4d052d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0530): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x4d0530),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0533): { /* jmp 0x4d0502 */ tick(s,UINT32_C(0x4d0533),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0502))&65535u));return; }
case UINT32_C(0x4d0536): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x4d0536),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0539): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d0539),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d053c): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d053c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d053f): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x4d053f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x544),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d0544): { /* add sp, 4 */ tick(s,UINT32_C(0x4d0544),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0547): { /* push ax */ tick(s,UINT32_C(0x4d0547),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0548): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d0548),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d054b): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d054b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d054e): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d054e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d0552): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d0552),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d0556): { /* lcall 0x278, 0x252 */ tick(s,UINT32_C(0x4d0556),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x252);push(s,s->seg[CS],16);push(s,UINT32_C(0x55b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d055b): { /* add sp, 0xc */ tick(s,UINT32_C(0x4d055b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d055e): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d055e),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0561): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d0561),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0565): { /* cmp di, 0 */ tick(s,UINT32_C(0x4d0565),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4d0568): { /* jne 0x4d056d */ tick(s,UINT32_C(0x4d0568),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d056d))&65535u));return;} }
case UINT32_C(0x4d056a): { /* jmp 0x4d058a */ tick(s,UINT32_C(0x4d056a),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d058a))&65535u));return; }
case UINT32_C(0x4d056d): { /* push 2 */ tick(s,UINT32_C(0x4d056d),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x4d056f): { /* push ds */ tick(s,UINT32_C(0x4d056f),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d0570): { /* push 0x5e34 */ tick(s,UINT32_C(0x4d0570),3); push(s,UINT32_C(0x5e34),16); }
case UINT32_C(0x4d0573): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d0573),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d0577): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d0577),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d057b): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x4d057b),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x580),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d0580): { /* add sp, 0xa */ tick(s,UINT32_C(0x4d0580),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0583): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d0583),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0586): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d0586),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d058a): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x4d058a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d058d): { /* add word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4d058d),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d0590): { /* jmp 0x4d04f2 */ tick(s,UINT32_C(0x4d0590),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d04f2))&65535u));return; }
case UINT32_C(0x4d0593): { /* les bx, ptr [0x5e1e] */ tick(s,UINT32_C(0x4d0593),4); uint32_t a=(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0597): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x4d0597),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d059a): { /* add ax, word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d059a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d059e): { /* mov dx, word ptr [0x5e20] */ tick(s,UINT32_C(0x4d059e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d05a2): { /* add ax, 6 */ tick(s,UINT32_C(0x4d05a2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d05a5): { /* jmp 0x4d077a */ tick(s,UINT32_C(0x4d05a5),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d077a))&65535u));return; }
case UINT32_C(0x4d05a8): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x4d05a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d05ab): { /* push ss */ tick(s,UINT32_C(0x4d05ab),1); push(s,s->seg[2],16); }
case UINT32_C(0x4d05ac): { /* push ax */ tick(s,UINT32_C(0x4d05ac),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d05ad): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d05ad),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d05b0): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d05b0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d05b3): { /* lcall 0x270, 4 */ tick(s,UINT32_C(0x4d05b3),5); uint32_t selector=UINT32_C(0x270),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0x5b8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d05b8): { /* add sp, 8 */ tick(s,UINT32_C(0x4d05b8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d05bb): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x4d05bb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d05be): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x4d05be),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d05c1): { /* or dx, ax */ tick(s,UINT32_C(0x4d05c1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d05c3): { /* jne 0x4d05c8 */ tick(s,UINT32_C(0x4d05c3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d05c8))&65535u));return;} }
case UINT32_C(0x4d05c5): { /* jmp 0x4d061b */ tick(s,UINT32_C(0x4d05c5),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d061b))&65535u));return; }
case UINT32_C(0x4d05c8): { /* push 8 */ tick(s,UINT32_C(0x4d05c8),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x4d05ca): { /* push ds */ tick(s,UINT32_C(0x4d05ca),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d05cb): { /* push 0x5e37 */ tick(s,UINT32_C(0x4d05cb),3); push(s,UINT32_C(0x5e37),16); }
case UINT32_C(0x4d05ce): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d05ce),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d05d2): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d05d2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d05d6): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x4d05d6),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x5db),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d05db): { /* add sp, 0xa */ tick(s,UINT32_C(0x4d05db),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d05de): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d05de),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d05e1): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d05e1),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d05e5): { /* push -1 */ tick(s,UINT32_C(0x4d05e5),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x4d05e7): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x4d05e7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d05ea): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x4d05ea),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d05ed): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d05ed),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d05f1): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d05f1),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d05f5): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x4d05f5),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x5fa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d05fa): { /* add sp, 0xa */ tick(s,UINT32_C(0x4d05fa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d05fd): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d05fd),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0600): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d0600),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0604): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x4d0604),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0607): { /* add word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4d0607),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d060a): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d060a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d060d): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d060d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0610): { /* nop  */ tick(s,UINT32_C(0x4d0610),1);  }
case UINT32_C(0x4d0611): { /* push cs */ tick(s,UINT32_C(0x4d0611),1); push(s,s->seg[1],16); }
case UINT32_C(0x4d0612): { /* call 0x4d0027 */ tick(s,UINT32_C(0x4d0612),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4d0027))&65535u));push(s,UINT32_C(0x615),16);s->ip=target;return; }
case UINT32_C(0x4d0615): { /* add sp, 4 */ tick(s,UINT32_C(0x4d0615),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0618): { /* jmp 0x4d077a */ tick(s,UINT32_C(0x4d0618),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d077a))&65535u));return; }
case UINT32_C(0x4d061b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d061b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d061e): { /* cmp byte ptr es:[bx], 0x6f */ tick(s,UINT32_C(0x4d061e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d0622): { /* je 0x4d0627 */ tick(s,UINT32_C(0x4d0622),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d0627))&65535u));return;} }
case UINT32_C(0x4d0624): { /* jmp 0x4d0694 */ tick(s,UINT32_C(0x4d0624),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0694))&65535u));return; }
case UINT32_C(0x4d0627): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0627),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d062a): { /* cmp byte ptr es:[bx + 1], 0x70 */ tick(s,UINT32_C(0x4d062a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d062f): { /* je 0x4d0634 */ tick(s,UINT32_C(0x4d062f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d0634))&65535u));return;} }
case UINT32_C(0x4d0631): { /* jmp 0x4d0694 */ tick(s,UINT32_C(0x4d0631),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0694))&65535u));return; }
case UINT32_C(0x4d0634): { /* push 9 */ tick(s,UINT32_C(0x4d0634),2); push(s,UINT32_C(0x9),16); }
case UINT32_C(0x4d0636): { /* push ds */ tick(s,UINT32_C(0x4d0636),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d0637): { /* push 0x5e40 */ tick(s,UINT32_C(0x4d0637),3); push(s,UINT32_C(0x5e40),16); }
case UINT32_C(0x4d063a): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d063a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d063e): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d063e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d0642): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x4d0642),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x647),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d0647): { /* add sp, 0xa */ tick(s,UINT32_C(0x4d0647),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d064a): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d064a),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d064d): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d064d),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0651): { /* add word ptr [bp + 6], 2 */ tick(s,UINT32_C(0x4d0651),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d0655): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d0655),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0658): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d0658),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d065b): { /* push ds */ tick(s,UINT32_C(0x4d065b),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d065c): { /* push 0x5e1e */ tick(s,UINT32_C(0x4d065c),3); push(s,UINT32_C(0x5e1e),16); }
case UINT32_C(0x4d065f): { /* lcall 0x280, 0x1ac */ tick(s,UINT32_C(0x4d065f),5); uint32_t selector=UINT32_C(0x280),offset=UINT32_C(0x1ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x664),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d0664): { /* add sp, 8 */ tick(s,UINT32_C(0x4d0664),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0667): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x4d0667),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d066a): { /* cmp word ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4d066a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4d066e): { /* jl 0x4d0673 */ tick(s,UINT32_C(0x4d066e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4d0673))&65535u));return;} }
case UINT32_C(0x4d0670): { /* jmp 0x4d067d */ tick(s,UINT32_C(0x4d0670),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d067d))&65535u));return; }
case UINT32_C(0x4d0673): { /* mov ax, word ptr [0x7598] */ tick(s,UINT32_C(0x4d0673),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7598))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0676): { /* mov dx, word ptr [0x759a] */ tick(s,UINT32_C(0x4d0676),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x759a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d067a): { /* jmp 0x4d077a */ tick(s,UINT32_C(0x4d067a),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d077a))&65535u));return; }
case UINT32_C(0x4d067d): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4d067d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0680): { /* add word ptr [bp + 6], ax */ tick(s,UINT32_C(0x4d0680),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d0683): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d0683),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0686): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d0686),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0689): { /* nop  */ tick(s,UINT32_C(0x4d0689),1);  }
case UINT32_C(0x4d068a): { /* push cs */ tick(s,UINT32_C(0x4d068a),1); push(s,s->seg[1],16); }
case UINT32_C(0x4d068b): { /* call 0x4d0027 */ tick(s,UINT32_C(0x4d068b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4d0027))&65535u));push(s,UINT32_C(0x68e),16);s->ip=target;return; }
case UINT32_C(0x4d068e): { /* add sp, 4 */ tick(s,UINT32_C(0x4d068e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0691): { /* jmp 0x4d077a */ tick(s,UINT32_C(0x4d0691),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d077a))&65535u));return; }
case UINT32_C(0x4d0694): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d0694),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d0697): { /* cmp byte ptr es:[bx], 0x63 */ tick(s,UINT32_C(0x4d0697),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d069b): { /* jne 0x4d06a0 */ tick(s,UINT32_C(0x4d069b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d06a0))&65535u));return;} }
case UINT32_C(0x4d069d): { /* jmp 0x4d06ac */ tick(s,UINT32_C(0x4d069d),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d06ac))&65535u));return; }
case UINT32_C(0x4d06a0): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d06a0),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d06a3): { /* cmp byte ptr es:[bx], 0x64 */ tick(s,UINT32_C(0x4d06a3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d06a7): { /* je 0x4d06ac */ tick(s,UINT32_C(0x4d06a7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d06ac))&65535u));return;} }
case UINT32_C(0x4d06a9): { /* jmp 0x4d0770 */ tick(s,UINT32_C(0x4d06a9),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0770))&65535u));return; }
case UINT32_C(0x4d06ac): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d06ac),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d06af): { /* cmp byte ptr es:[bx + 1], 0x74 */ tick(s,UINT32_C(0x4d06af),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d06b4): { /* je 0x4d06b9 */ tick(s,UINT32_C(0x4d06b4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d06b9))&65535u));return;} }
case UINT32_C(0x4d06b6): { /* jmp 0x4d0770 */ tick(s,UINT32_C(0x4d06b6),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0770))&65535u));return; }
case UINT32_C(0x4d06b9): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d06b9),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d06bc): { /* cmp byte ptr es:[bx + 2], 0x5f */ tick(s,UINT32_C(0x4d06bc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d06c1): { /* je 0x4d06c6 */ tick(s,UINT32_C(0x4d06c1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d06c6))&65535u));return;} }
case UINT32_C(0x4d06c3): { /* jmp 0x4d0770 */ tick(s,UINT32_C(0x4d06c3),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0770))&65535u));return; }
case UINT32_C(0x4d06c6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d06c6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d06c9): { /* cmp byte ptr es:[bx + 3], 0x5f */ tick(s,UINT32_C(0x4d06c9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d06ce): { /* je 0x4d06d3 */ tick(s,UINT32_C(0x4d06ce),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d06d3))&65535u));return;} }
case UINT32_C(0x4d06d0): { /* jmp 0x4d0770 */ tick(s,UINT32_C(0x4d06d0),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0770))&65535u));return; }
case UINT32_C(0x4d06d3): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4d06d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d06d6): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4d06d6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d06d9): { /* add ax, 2 */ tick(s,UINT32_C(0x4d06d9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d06dc): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x4d06dc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d06df): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x4d06df),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d06e2): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4d06e2),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4d06e5): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4d06e5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4d06e8): { /* mov byte ptr [bp - 0xa], al */ tick(s,UINT32_C(0x4d06e8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4d06eb): { /* add word ptr [bp + 6], 4 */ tick(s,UINT32_C(0x4d06eb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d06ef): { /* sub word ptr [bp + 0xa], 4 */ tick(s,UINT32_C(0x4d06ef),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4d06f3): { /* lea ax, [bp + 6] */ tick(s,UINT32_C(0x4d06f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d06f6): { /* push ss */ tick(s,UINT32_C(0x4d06f6),1); push(s,s->seg[2],16); }
case UINT32_C(0x4d06f7): { /* push ax */ tick(s,UINT32_C(0x4d06f7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d06f8): { /* nop  */ tick(s,UINT32_C(0x4d06f8),1);  }
case UINT32_C(0x4d06f9): { /* push cs */ tick(s,UINT32_C(0x4d06f9),1); push(s,s->seg[1],16); }
case UINT32_C(0x4d06fa): { /* call 0x4d0000 */ tick(s,UINT32_C(0x4d06fa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4d0000))&65535u));push(s,UINT32_C(0x6fd),16);s->ip=target;return; }
case UINT32_C(0x4d06fd): { /* add sp, 4 */ tick(s,UINT32_C(0x4d06fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0700): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x4d0700),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0703): { /* cmp word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x4d0703),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4d0707): { /* je 0x4d070c */ tick(s,UINT32_C(0x4d0707),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d070c))&65535u));return;} }
case UINT32_C(0x4d0709): { /* jmp 0x4d0716 */ tick(s,UINT32_C(0x4d0709),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d0716))&65535u));return; }
case UINT32_C(0x4d070c): { /* mov ax, word ptr [0x7598] */ tick(s,UINT32_C(0x4d070c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7598))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d070f): { /* mov dx, word ptr [0x759a] */ tick(s,UINT32_C(0x4d070f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x759a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0713): { /* jmp 0x4d077a */ tick(s,UINT32_C(0x4d0713),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d077a))&65535u));return; }
case UINT32_C(0x4d0716): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x4d0716),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0719): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4d0719),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d071c): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d071c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d071f): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d071f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0722): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d0722),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d0726): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d0726),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d072a): { /* lcall 0x278, 0x252 */ tick(s,UINT32_C(0x4d072a),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x252);push(s,s->seg[CS],16);push(s,UINT32_C(0x72f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d072f): { /* add sp, 0xc */ tick(s,UINT32_C(0x4d072f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0732): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d0732),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0735): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d0735),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0739): { /* cmp byte ptr [bp - 0xa], 0x64 */ tick(s,UINT32_C(0x4d0739),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x4d073d): { /* je 0x4d0742 */ tick(s,UINT32_C(0x4d073d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4d0742))&65535u));return;} }
case UINT32_C(0x4d073f): { /* jmp 0x4d075f */ tick(s,UINT32_C(0x4d073f),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d075f))&65535u));return; }
case UINT32_C(0x4d0742): { /* push word ptr [0x5e20] */ tick(s,UINT32_C(0x4d0742),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),16),16); }
case UINT32_C(0x4d0746): { /* push word ptr [0x5e1e] */ tick(s,UINT32_C(0x4d0746),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),16),16); }
case UINT32_C(0x4d074a): { /* push 1 */ tick(s,UINT32_C(0x4d074a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x4d074c): { /* push ds */ tick(s,UINT32_C(0x4d074c),1); push(s,s->seg[3],16); }
case UINT32_C(0x4d074d): { /* push 0x5e4a */ tick(s,UINT32_C(0x4d074d),3); push(s,UINT32_C(0x5e4a),16); }
case UINT32_C(0x4d0750): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x4d0750),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0x755),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d0755): { /* add sp, 0xa */ tick(s,UINT32_C(0x4d0755),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0758): { /* mov word ptr [0x5e1e], ax */ tick(s,UINT32_C(0x4d0758),3); wr(s,(sb(s,3)+((UINT32_C(0x5e1e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d075b): { /* mov word ptr [0x5e20], dx */ tick(s,UINT32_C(0x4d075b),4); wr(s,(sb(s,3)+((UINT32_C(0x5e20))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d075f): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4d075f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0762): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x4d0762),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0765): { /* nop  */ tick(s,UINT32_C(0x4d0765),1);  }
case UINT32_C(0x4d0766): { /* push cs */ tick(s,UINT32_C(0x4d0766),1); push(s,s->seg[1],16); }
case UINT32_C(0x4d0767): { /* call 0x4d0027 */ tick(s,UINT32_C(0x4d0767),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4d0027))&65535u));push(s,UINT32_C(0x76a),16);s->ip=target;return; }
case UINT32_C(0x4d076a): { /* add sp, 4 */ tick(s,UINT32_C(0x4d076a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d076d): { /* jmp 0x4d077a */ tick(s,UINT32_C(0x4d076d),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d077a))&65535u));return; }
case UINT32_C(0x4d0770): { /* mov ax, word ptr [0x7598] */ tick(s,UINT32_C(0x4d0770),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7598))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0773): { /* mov dx, word ptr [0x759a] */ tick(s,UINT32_C(0x4d0773),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x759a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0777): { /* jmp 0x4d077a */ tick(s,UINT32_C(0x4d0777),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d077a))&65535u));return; }
case UINT32_C(0x4d077a): { /* pop si */ tick(s,UINT32_C(0x4d077a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d077b): { /* pop di */ tick(s,UINT32_C(0x4d077b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d077c): { /* leave  */ tick(s,UINT32_C(0x4d077c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d077d): { /* retf  */ tick(s,UINT32_C(0x4d077d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4d077e): { /* enter 4, 0 */ tick(s,UINT32_C(0x4d077e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x4d0782): { /* push di */ tick(s,UINT32_C(0x4d0782),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0783): { /* push si */ tick(s,UINT32_C(0x4d0783),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0784): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d0784),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0787): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d0787),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d078a): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x4d078a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x78f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4d078f): { /* add sp, 4 */ tick(s,UINT32_C(0x4d078f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d0792): { /* push ax */ tick(s,UINT32_C(0x4d0792),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d0793): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4d0793),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0796): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4d0796),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4d0799): { /* nop  */ tick(s,UINT32_C(0x4d0799),1);  }
case UINT32_C(0x4d079a): { /* push cs */ tick(s,UINT32_C(0x4d079a),1); push(s,s->seg[1],16); }
case UINT32_C(0x4d079b): { /* call 0x4d0350 */ tick(s,UINT32_C(0x4d079b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4d0350))&65535u));push(s,UINT32_C(0x79e),16);s->ip=target;return; }
case UINT32_C(0x4d079e): { /* add sp, 6 */ tick(s,UINT32_C(0x4d079e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d07a1): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4d07a1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d07a4): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x4d07a4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d07a7): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4d07a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d07aa): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x4d07aa),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d07ad): { /* jmp 0x4d07b0 */ tick(s,UINT32_C(0x4d07ad),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d07b0))&65535u));return; }
case UINT32_C(0x4d07b0): { /* pop si */ tick(s,UINT32_C(0x4d07b0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d07b1): { /* pop di */ tick(s,UINT32_C(0x4d07b1),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d07b2): { /* leave  */ tick(s,UINT32_C(0x4d07b2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d07b3): { /* retf  */ tick(s,UINT32_C(0x4d07b3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4d07b4): { /* enter 0, 0 */ tick(s,UINT32_C(0x4d07b4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x4d07b8): { /* push di */ tick(s,UINT32_C(0x4d07b8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d07b9): { /* push si */ tick(s,UINT32_C(0x4d07b9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4d07ba): { /* mov di, 0 */ tick(s,UINT32_C(0x4d07ba),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4d07bd): { /* jmp 0x4d07c1 */ tick(s,UINT32_C(0x4d07bd),3); s->ip=(sb(s,CS)+((UINT32_C(0x4d07c1))&65535u));return; }
default: fail(s,"untranslated instruction address"); }}
