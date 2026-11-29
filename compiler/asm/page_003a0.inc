static void page_3a0(CPU *s) { switch(s->ip) {
case UINT32_C(0x3a0000): { /* cmp dl, byte ptr [bx + di] */ tick(s,UINT32_C(0x3a0000),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3a0002);return;
case UINT32_C(0x3a0001): { /* adc word ptr [bx + si], sp */ tick(s,UINT32_C(0x3a0001),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x3a0003);return;
case UINT32_C(0x3a0002): { /* and byte ptr [bp + si], cl */ tick(s,UINT32_C(0x3a0002),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3a0004);return;
case UINT32_C(0x3a0003): { /* or bh, byte ptr [bp + si] */ tick(s,UINT32_C(0x3a0003),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x3a0005);return;
case UINT32_C(0x3a0004): { /* cmp dl, byte ptr [bx + di] */ tick(s,UINT32_C(0x3a0004),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3a0006);return;
case UINT32_C(0x3a0005): { /* adc word ptr [bx + si], sp */ tick(s,UINT32_C(0x3a0005),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[4] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x3a0007);return;
case UINT32_C(0x3a0006): { /* and byte ptr [bp + si], cl */ tick(s,UINT32_C(0x3a0006),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3a0008);return;
case UINT32_C(0x3a0007): { /* or bl, byte ptr [bx] */ tick(s,UINT32_C(0x3a0007),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3a0009);return;
case UINT32_C(0x3a0008): { /* pop ds */ tick(s,UINT32_C(0x3a0008),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3a0009): { /* pop si */ tick(s,UINT32_C(0x3a0009),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a000a): { /* pop di */ tick(s,UINT32_C(0x3a000a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a000b): { /* leave  */ tick(s,UINT32_C(0x3a000b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a000c): { /* retf  */ tick(s,UINT32_C(0x3a000c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a000d): { /* nop  */ tick(s,UINT32_C(0x3a000d),1);  }
case UINT32_C(0x3a000e): { /* enter 4, 0 */ tick(s,UINT32_C(0x3a000e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
s->ip=UINT32_C(0x3a0012);return;
case UINT32_C(0x3a000f): { /* add al, 0 */ tick(s,UINT32_C(0x3a000f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a0011): { /* add byte ptr [0x40b8], bl */ tick(s,UINT32_C(0x3a0011),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),v,8); }
s->ip=UINT32_C(0x3a0015);return;
case UINT32_C(0x3a0012): { /* push ds */ tick(s,UINT32_C(0x3a0012),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a0013): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3a0013),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a0016);return;
case UINT32_C(0x3a0015): { /* add cx, word ptr [bp - 0x7128] */ tick(s,UINT32_C(0x3a0015),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff8ed8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a0019);return;
case UINT32_C(0x3a0016): { /* mov ds, ax */ tick(s,UINT32_C(0x3a0016),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a0018): { /* mov es, word ptr [0x6ea8] */ tick(s,UINT32_C(0x3a0018),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ea8))&65535u)),16)); }
s->ip=UINT32_C(0x3a001c);return;
case UINT32_C(0x3a0019): { /* push es */ tick(s,UINT32_C(0x3a0019),1); push(s,s->seg[0],16); }
case UINT32_C(0x3a001a): { /* test al, 0x6e */ tick(s,UINT32_C(0x3a001a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6e),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a001c): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x3a001c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a0022): { /* je 0x3a003c */ tick(s,UINT32_C(0x3a0022),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a003c))&65535u));return;} }
case UINT32_C(0x3a0024): { /* push 0x228 */ tick(s,UINT32_C(0x3a0024),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3a0027): { /* push 0x158e */ tick(s,UINT32_C(0x3a0027),3); push(s,UINT32_C(0x158e),16); }
case UINT32_C(0x3a002a): { /* push ds */ tick(s,UINT32_C(0x3a002a),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a002b): { /* push 0x109f */ tick(s,UINT32_C(0x3a002b),3); push(s,UINT32_C(0x109f),16); }
case UINT32_C(0x3a002e): { /* lcall 0x210, 0x4a4 */ tick(s,UINT32_C(0x3a002e),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x4a4);push(s,s->seg[CS],16);push(s,UINT32_C(0x33),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a0033): { /* add sp, 8 */ tick(s,UINT32_C(0x3a0033),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0036): { /* mov es, dx */ tick(s,UINT32_C(0x3a0036),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a0038): { /* mov bx, ax */ tick(s,UINT32_C(0x3a0038),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a003a): { /* jmp 0x3a0052 */ if(rd(s,UINT32_C(0x3a003a),16)==0x9090){record_tick(s,UINT32_C(0x3a003a));record_tick(s,UINT32_C(0x3a003b));s->ip=UINT32_C(0x3a003c);return;}tick(s,UINT32_C(0x3a003a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a0052))&65535u));return; }
case UINT32_C(0x3a003c): { /* push 0x228 */ tick(s,UINT32_C(0x3a003c),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3a003f): { /* push 0x158e */ tick(s,UINT32_C(0x3a003f),3); push(s,UINT32_C(0x158e),16); }
case UINT32_C(0x3a0042): { /* push ds */ tick(s,UINT32_C(0x3a0042),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a0043): { /* push 0x10a1 */ tick(s,UINT32_C(0x3a0043),3); push(s,UINT32_C(0x10a1),16); }
case UINT32_C(0x3a0046): { /* lcall 0x210, 0x4a4 */ tick(s,UINT32_C(0x3a0046),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x4a4);push(s,s->seg[CS],16);push(s,UINT32_C(0x4b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a004b): { /* add sp, 8 */ tick(s,UINT32_C(0x3a004b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a004e): { /* mov es, dx */ tick(s,UINT32_C(0x3a004e),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a0050): { /* mov bx, ax */ tick(s,UINT32_C(0x3a0050),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0052): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x3a0052),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0055): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x3a0055),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3a0058): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x3a0058),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a005d): { /* mov word ptr es:[bx + 0x16], 0xe */ tick(s,UINT32_C(0x3a005d),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xe),16); }
s->ip=UINT32_C(0x3a0063);return;
case UINT32_C(0x3a0060): { /* push ss */ tick(s,UINT32_C(0x3a0060),1); push(s,s->seg[2],16); }
case UINT32_C(0x3a0061): { /* push cs */ tick(s,UINT32_C(0x3a0061),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a0062): { /* add byte ptr [0x47c7], ah */ tick(s,UINT32_C(0x3a0062),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x47c7))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x47c7))&65535u)),v,8); }
s->ip=UINT32_C(0x3a0066);return;
case UINT32_C(0x3a0063): { /* mov word ptr es:[bx + 0x14], 1 */ tick(s,UINT32_C(0x3a0063),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
s->ip=UINT32_C(0x3a0069);return;
case UINT32_C(0x3a0066): { /* adc al, 1 */ tick(s,UINT32_C(0x3a0066),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a0068): { /* add byte ptr [bp - 0x55fa], cl */ tick(s,UINT32_C(0x3a0068),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffaa06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xffffaa06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3a006c);return;
case UINT32_C(0x3a0069): { /* mov es, word ptr [0x6eaa] */ tick(s,UINT32_C(0x3a0069),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eaa))&65535u)),16)); }
s->ip=UINT32_C(0x3a006d);return;
case UINT32_C(0x3a006c): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x3a006c),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x3a006d): { /* sub ax, ax */ tick(s,UINT32_C(0x3a006d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a006f): { /* mov word ptr es:[0xd34], ax */ tick(s,UINT32_C(0x3a006f),4); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0073): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x3a0073),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0077): { /* mov es, word ptr [0x6eac] */ tick(s,UINT32_C(0x3a0077),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eac))&65535u)),16)); }
case UINT32_C(0x3a007b): { /* mov word ptr es:[0x2f22], ax */ tick(s,UINT32_C(0x3a007b),4); wr(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a007f): { /* mov word ptr es:[0x2f20], ax */ tick(s,UINT32_C(0x3a007f),4); wr(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0083): { /* mov es, word ptr [0x6eae] */ tick(s,UINT32_C(0x3a0083),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eae))&65535u)),16)); }
case UINT32_C(0x3a0087): { /* mov ax, word ptr es:[0xac2] */ tick(s,UINT32_C(0x3a0087),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a008b): { /* mov dx, word ptr es:[0xac4] */ tick(s,UINT32_C(0x3a008b),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0090): { /* mov es, word ptr [0x6eb0] */ tick(s,UINT32_C(0x3a0090),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eb0))&65535u)),16)); }
case UINT32_C(0x3a0094): { /* mov word ptr es:[0x17a0], ax */ tick(s,UINT32_C(0x3a0094),4); wr(s,(sb(s,0)+((UINT32_C(0x17a0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0098): { /* mov word ptr es:[0x17a2], dx */ tick(s,UINT32_C(0x3a0098),5); wr(s,(sb(s,0)+((UINT32_C(0x17a2))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a009d): { /* and byte ptr es:[0x17b0], 0xf9 */ tick(s,UINT32_C(0x3a009d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x17b0))&65535u)),8),b=UINT32_C(0xf9),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x17b0))&65535u)),v,8); }
case UINT32_C(0x3a00a3): { /* or byte ptr es:[0x17b0], 0x20 */ tick(s,UINT32_C(0x3a00a3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x17b0))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x17b0))&65535u)),v,8); }
case UINT32_C(0x3a00a9): { /* mov byte ptr es:[0x17ae], 2 */ tick(s,UINT32_C(0x3a00a9),6); wr(s,(sb(s,0)+((UINT32_C(0x17ae))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x3a00af): { /* mov byte ptr es:[0x17ac], 0 */ tick(s,UINT32_C(0x3a00af),6); wr(s,(sb(s,0)+((UINT32_C(0x17ac))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a00b5): { /* mov ax, 1 */ tick(s,UINT32_C(0x3a00b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a00b8): { /* mov es, word ptr [0x6eb2] */ tick(s,UINT32_C(0x3a00b8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eb2))&65535u)),16)); }
case UINT32_C(0x3a00bc): { /* mov word ptr es:[0xad6], ax */ tick(s,UINT32_C(0x3a00bc),4); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a00c0): { /* mov es, word ptr [0x6eb4] */ tick(s,UINT32_C(0x3a00c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eb4))&65535u)),16)); }
case UINT32_C(0x3a00c4): { /* mov word ptr es:[0x33fa], ax */ tick(s,UINT32_C(0x3a00c4),4); wr(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a00c8): { /* mov es, word ptr [0x6eb6] */ tick(s,UINT32_C(0x3a00c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eb6))&65535u)),16)); }
case UINT32_C(0x3a00cc): { /* mov byte ptr es:[0x33fc], 1 */ tick(s,UINT32_C(0x3a00cc),6); wr(s,(sb(s,0)+((UINT32_C(0x33fc))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a00d2): { /* pop ds */ tick(s,UINT32_C(0x3a00d2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3a00d3): { /* leave  */ tick(s,UINT32_C(0x3a00d3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a00d4): { /* retf  */ tick(s,UINT32_C(0x3a00d4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a00d5): { /* nop  */ tick(s,UINT32_C(0x3a00d5),1);  }
case UINT32_C(0x3a00d6): { /* enter 8, 0 */ tick(s,UINT32_C(0x3a00d6),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x3a00da): { /* push di */ tick(s,UINT32_C(0x3a00da),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a00db): { /* push si */ tick(s,UINT32_C(0x3a00db),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a00dc): { /* push ds */ tick(s,UINT32_C(0x3a00dc),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a00dd): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3a00dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a00e0): { /* mov ds, ax */ tick(s,UINT32_C(0x3a00e0),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a00e2): { /* lcall 0x248, 6 */ tick(s,UINT32_C(0x3a00e2),5); uint32_t selector=UINT32_C(0x248),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0xe7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a00e7): { /* mov es, word ptr [0x6eb8] */ tick(s,UINT32_C(0x3a00e7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eb8))&65535u)),16)); }
case UINT32_C(0x3a00eb): { /* mov byte ptr es:[0xac8], 0x7f */ tick(s,UINT32_C(0x3a00eb),6); wr(s,(sb(s,0)+((UINT32_C(0xac8))&65535u)),UINT32_C(0x7f),8); }
case UINT32_C(0x3a00f1): { /* sub si, si */ tick(s,UINT32_C(0x3a00f1),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a00f3): { /* jmp 0x3a00f7 */ if(rd(s,UINT32_C(0x3a00f3),16)==0x9090){record_tick(s,UINT32_C(0x3a00f3));record_tick(s,UINT32_C(0x3a00f4));s->ip=UINT32_C(0x3a00f5);return;}tick(s,UINT32_C(0x3a00f3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a00f7))&65535u));return; }
case UINT32_C(0x3a00f5): { /* nop  */ tick(s,UINT32_C(0x3a00f5),1);  }
case UINT32_C(0x3a00f6): { /* inc si */ tick(s,UINT32_C(0x3a00f6),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a00f7): { /* cmp si, 0x7f */ tick(s,UINT32_C(0x3a00f7),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a00fa): { /* jge 0x3a0150 */ tick(s,UINT32_C(0x3a00fa),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a0150))&65535u));return;} }
case UINT32_C(0x3a00fc): { /* push 0x228 */ tick(s,UINT32_C(0x3a00fc),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3a00ff): { /* push 0x158e */ tick(s,UINT32_C(0x3a00ff),3); push(s,UINT32_C(0x158e),16); }
case UINT32_C(0x3a0102): { /* mov es, word ptr [0x6eba] */ tick(s,UINT32_C(0x3a0102),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eba))&65535u)),16)); }
case UINT32_C(0x3a0106): { /* mov bx, si */ tick(s,UINT32_C(0x3a0106),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0108): { /* shl bx, 3 */ tick(s,UINT32_C(0x3a0108),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x3),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a010b): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3a010b),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a0110): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x3a0110),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a0115): { /* mov di, bx */ tick(s,UINT32_C(0x3a0115),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0117): { /* lcall 0x210, 0x4a4 */ tick(s,UINT32_C(0x3a0117),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x4a4);push(s,s->seg[CS],16);push(s,UINT32_C(0x11c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a011c): { /* add sp, 8 */ tick(s,UINT32_C(0x3a011c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a011f): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3a011f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0122): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3a0122),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0125): { /* mov es, dx */ tick(s,UINT32_C(0x3a0125),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a0127): { /* mov bx, ax */ tick(s,UINT32_C(0x3a0127),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0129): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x3a0129),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a012e): { /* mov word ptr es:[bx + 0x16], 0xa */ tick(s,UINT32_C(0x3a012e),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),16); }
case UINT32_C(0x3a0134): { /* mov es, word ptr [0x6eba] */ tick(s,UINT32_C(0x3a0134),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eba))&65535u)),16)); }
case UINT32_C(0x3a0138): { /* mov ax, word ptr es:[di + 4] */ tick(s,UINT32_C(0x3a0138),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a013d): { /* mov dx, word ptr es:[di + 6] */ tick(s,UINT32_C(0x3a013d),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0142): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3a0142),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a0145): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3a0145),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0149): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x3a0149),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a014d): { /* jmp 0x3a00f6 */ if(rd(s,UINT32_C(0x3a014d),16)==0x9090){record_tick(s,UINT32_C(0x3a014d));record_tick(s,UINT32_C(0x3a014e));s->ip=UINT32_C(0x3a014f);return;}tick(s,UINT32_C(0x3a014d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a00f6))&65535u));return; }
case UINT32_C(0x3a014f): { /* nop  */ tick(s,UINT32_C(0x3a014f),1);  }
case UINT32_C(0x3a0150): { /* push 0x228 */ tick(s,UINT32_C(0x3a0150),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3a0153): { /* push 0x158e */ tick(s,UINT32_C(0x3a0153),3); push(s,UINT32_C(0x158e),16); }
case UINT32_C(0x3a0156): { /* push ds */ tick(s,UINT32_C(0x3a0156),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a0157): { /* push 0x10d4 */ tick(s,UINT32_C(0x3a0157),3); push(s,UINT32_C(0x10d4),16); }
case UINT32_C(0x3a015a): { /* lcall 0x210, 0x4a4 */ tick(s,UINT32_C(0x3a015a),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x4a4);push(s,s->seg[CS],16);push(s,UINT32_C(0x15f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a015f): { /* add sp, 8 */ tick(s,UINT32_C(0x3a015f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0162): { /* mov es, dx */ tick(s,UINT32_C(0x3a0162),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a0164): { /* mov bx, ax */ tick(s,UINT32_C(0x3a0164),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0166): { /* mov word ptr [bp - 8], bx */ tick(s,UINT32_C(0x3a0166),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0169): { /* mov word ptr [bp - 6], es */ tick(s,UINT32_C(0x3a0169),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3a016c): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x3a016c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a0171): { /* mov word ptr es:[bx + 0x16], 3 */ tick(s,UINT32_C(0x3a0171),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x3a0177): { /* sub ax, ax */ tick(s,UINT32_C(0x3a0177),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0179): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x3a0179),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a017d): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3a017d),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0181): { /* sub si, si */ tick(s,UINT32_C(0x3a0181),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0183): { /* jmp 0x3a0187 */ if(rd(s,UINT32_C(0x3a0183),16)==0x9090){record_tick(s,UINT32_C(0x3a0183));record_tick(s,UINT32_C(0x3a0184));s->ip=UINT32_C(0x3a0185);return;}tick(s,UINT32_C(0x3a0183),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a0187))&65535u));return; }
case UINT32_C(0x3a0185): { /* nop  */ tick(s,UINT32_C(0x3a0185),1);  }
case UINT32_C(0x3a0186): { /* inc si */ tick(s,UINT32_C(0x3a0186),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0187): { /* cmp si, 2 */ tick(s,UINT32_C(0x3a0187),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a018a): { /* jge 0x3a01d2 */ tick(s,UINT32_C(0x3a018a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a01d2))&65535u));return;} }
case UINT32_C(0x3a018c): { /* push 0x228 */ tick(s,UINT32_C(0x3a018c),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3a018f): { /* push 0x158e */ tick(s,UINT32_C(0x3a018f),3); push(s,UINT32_C(0x158e),16); }
case UINT32_C(0x3a0192): { /* mov bx, si */ tick(s,UINT32_C(0x3a0192),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0194): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a0194),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0196): { /* add bx, si */ tick(s,UINT32_C(0x3a0196),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0198): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a0198),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a019a): { /* push word ptr [bx + 0x10ca] */ tick(s,UINT32_C(0x3a019a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x10ca) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a019e): { /* push word ptr [bx + 0x10c8] */ tick(s,UINT32_C(0x3a019e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x10c8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a01a2): { /* mov di, bx */ tick(s,UINT32_C(0x3a01a2),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a01a4): { /* lcall 0x210, 0x4a4 */ tick(s,UINT32_C(0x3a01a4),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x4a4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a01a9): { /* add sp, 8 */ tick(s,UINT32_C(0x3a01a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a01ac): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3a01ac),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a01af): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3a01af),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a01b2): { /* mov es, dx */ tick(s,UINT32_C(0x3a01b2),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a01b4): { /* mov bx, ax */ tick(s,UINT32_C(0x3a01b4),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a01b6): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x3a01b6),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a01bb): { /* mov word ptr es:[bx + 0x16], 0xf */ tick(s,UINT32_C(0x3a01bb),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xf),16); }
case UINT32_C(0x3a01c1): { /* mov ax, word ptr [di + 0x10cc] */ tick(s,UINT32_C(0x3a01c1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x10cc) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a01c5): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3a01c5),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a01c9): { /* mov word ptr es:[bx + 0xa], 0 */ tick(s,UINT32_C(0x3a01c9),6); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3a01cf): { /* jmp 0x3a0186 */ if(rd(s,UINT32_C(0x3a01cf),16)==0x9090){record_tick(s,UINT32_C(0x3a01cf));record_tick(s,UINT32_C(0x3a01d0));s->ip=UINT32_C(0x3a01d1);return;}tick(s,UINT32_C(0x3a01cf),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a0186))&65535u));return; }
case UINT32_C(0x3a01d1): { /* nop  */ tick(s,UINT32_C(0x3a01d1),1);  }
case UINT32_C(0x3a01d2): { /* push 0x800 */ tick(s,UINT32_C(0x3a01d2),3); push(s,UINT32_C(0x800),16); }
case UINT32_C(0x3a01d5): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x3a01d5),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1da),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a01da): { /* add sp, 2 */ tick(s,UINT32_C(0x3a01da),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a01dd): { /* mov es, word ptr [0x6ebc] */ tick(s,UINT32_C(0x3a01dd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ebc))&65535u)),16)); }
case UINT32_C(0x3a01e1): { /* mov word ptr es:[0x317c], ax */ tick(s,UINT32_C(0x3a01e1),4); wr(s,(sb(s,0)+((UINT32_C(0x317c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a01e5): { /* mov word ptr es:[0x317e], dx */ tick(s,UINT32_C(0x3a01e5),5); wr(s,(sb(s,0)+((UINT32_C(0x317e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a01ea): { /* mov es, word ptr [0x6ebe] */ tick(s,UINT32_C(0x3a01ea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ebe))&65535u)),16)); }
case UINT32_C(0x3a01ee): { /* mov word ptr es:[0x347e], ax */ tick(s,UINT32_C(0x3a01ee),4); wr(s,(sb(s,0)+((UINT32_C(0x347e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a01f2): { /* mov word ptr es:[0x3480], dx */ tick(s,UINT32_C(0x3a01f2),5); wr(s,(sb(s,0)+((UINT32_C(0x3480))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a01f7): { /* mov es, word ptr [0x6ec0] */ tick(s,UINT32_C(0x3a01f7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ec0))&65535u)),16)); }
case UINT32_C(0x3a01fb): { /* mov word ptr es:[0x8f8], 0x7fc */ tick(s,UINT32_C(0x3a01fb),7); wr(s,(sb(s,0)+((UINT32_C(0x8f8))&65535u)),UINT32_C(0x7fc),16); }
case UINT32_C(0x3a0202): { /* mov si, 1 */ tick(s,UINT32_C(0x3a0202),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0205): { /* jmp 0x3a0209 */ if(rd(s,UINT32_C(0x3a0205),16)==0x9090){record_tick(s,UINT32_C(0x3a0205));record_tick(s,UINT32_C(0x3a0206));s->ip=UINT32_C(0x3a0207);return;}tick(s,UINT32_C(0x3a0205),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a0209))&65535u));return; }
case UINT32_C(0x3a0207): { /* nop  */ tick(s,UINT32_C(0x3a0207),1);  }
case UINT32_C(0x3a0208): { /* inc si */ tick(s,UINT32_C(0x3a0208),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0209): { /* cmp si, 0xc8 */ tick(s,UINT32_C(0x3a0209),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a020d): { /* jg 0x3a0274 */ tick(s,UINT32_C(0x3a020d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3a0274))&65535u));return;} }
case UINT32_C(0x3a020f): { /* mov es, word ptr [0x6eb0] */ tick(s,UINT32_C(0x3a020f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eb0))&65535u)),16)); }
case UINT32_C(0x3a0213): { /* imul bx, si, 0x16 */ tick(s,UINT32_C(0x3a0213),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0216): { /* sub ax, ax */ tick(s,UINT32_C(0x3a0216),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0218): { /* mov word ptr es:[bx + 0x1788], ax */ tick(s,UINT32_C(0x3a0218),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a021d): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x3a021d),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0222): { /* mov word ptr es:[bx + 0x1790], ax */ tick(s,UINT32_C(0x3a0222),5); wr(s,(sb(s,0)+((UINT32_C(0x1790) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0227): { /* mov word ptr es:[bx + 0x178e], ax */ tick(s,UINT32_C(0x3a0227),5); wr(s,(sb(s,0)+((UINT32_C(0x178e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3a022c);return;
case UINT32_C(0x3a0228): { /* mov word ptr [bx + 0x178e], ax */ tick(s,UINT32_C(0x3a0228),4); wr(s,(sb(s,3)+((UINT32_C(0x178e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a022c): { /* mov word ptr es:[bx + 0x1794], ax */ tick(s,UINT32_C(0x3a022c),5); wr(s,(sb(s,0)+((UINT32_C(0x1794) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0231): { /* mov word ptr es:[bx + 0x1792], ax */ tick(s,UINT32_C(0x3a0231),5); wr(s,(sb(s,0)+((UINT32_C(0x1792) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0236): { /* and byte ptr es:[bx + 0x179a], 0xfe */ tick(s,UINT32_C(0x3a0236),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a023c): { /* mov ax, word ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x3a023c),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0241): { /* and al, 0xfd */ tick(s,UINT32_C(0x3a0241),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfd),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a0243): { /* or al, 4 */ tick(s,UINT32_C(0x3a0243),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a0245): { /* mov word ptr es:[bx + 0x179a], ax */ tick(s,UINT32_C(0x3a0245),5); wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a024a): { /* and al, 0xf7 */ tick(s,UINT32_C(0x3a024a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a024c): { /* or al, 0x10 */ tick(s,UINT32_C(0x3a024c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a024e): { /* mov word ptr es:[bx + 0x179a], ax */ tick(s,UINT32_C(0x3a024e),5); wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0253): { /* mov byte ptr es:[bx + 0x1796], 0 */ tick(s,UINT32_C(0x3a0253),6); wr(s,(sb(s,0)+((UINT32_C(0x1796) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a0259): { /* and byte ptr es:[bx + 0x179a], 0xdf */ tick(s,UINT32_C(0x3a0259),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xdf),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a025f): { /* sub ax, ax */ tick(s,UINT32_C(0x3a025f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0261): { /* mov word ptr es:[bx + 0x178c], ax */ tick(s,UINT32_C(0x3a0261),5); wr(s,(sb(s,0)+((UINT32_C(0x178c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0266): { /* mov word ptr es:[bx + 0x178a], ax */ tick(s,UINT32_C(0x3a0266),5); wr(s,(sb(s,0)+((UINT32_C(0x178a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a026b): { /* and byte ptr es:[bx + 0x179a], 0xbf */ tick(s,UINT32_C(0x3a026b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xbf),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a0271): { /* jmp 0x3a0208 */ if(rd(s,UINT32_C(0x3a0271),16)==0x9090){record_tick(s,UINT32_C(0x3a0271));record_tick(s,UINT32_C(0x3a0272));s->ip=UINT32_C(0x3a0273);return;}tick(s,UINT32_C(0x3a0271),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a0208))&65535u));return; }
case UINT32_C(0x3a0273): { /* nop  */ tick(s,UINT32_C(0x3a0273),1);  }
case UINT32_C(0x3a0274): { /* mov es, word ptr [0x6ec2] */ tick(s,UINT32_C(0x3a0274),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ec2))&65535u)),16)); }
case UINT32_C(0x3a0278): { /* mov byte ptr es:[0x3606], 0xa */ tick(s,UINT32_C(0x3a0278),6); wr(s,(sb(s,0)+((UINT32_C(0x3606))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x3a027e): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x3a027e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0281): { /* push ss */ tick(s,UINT32_C(0x3a0281),1); push(s,s->seg[2],16); }
case UINT32_C(0x3a0282): { /* push ax */ tick(s,UINT32_C(0x3a0282),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0283): { /* lcall 0x290, 0x1bea */ tick(s,UINT32_C(0x3a0283),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1bea);push(s,s->seg[CS],16);push(s,UINT32_C(0x288),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a0288): { /* add sp, 4 */ tick(s,UINT32_C(0x3a0288),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a028b): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x3a028b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a028e): { /* push ss */ tick(s,UINT32_C(0x3a028e),1); push(s,s->seg[2],16); }
case UINT32_C(0x3a028f): { /* push ax */ tick(s,UINT32_C(0x3a028f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0290): { /* lcall 0x290, 0x1b34 */ tick(s,UINT32_C(0x3a0290),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1b34);push(s,s->seg[CS],16);push(s,UINT32_C(0x295),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a0295): { /* add sp, 4 */ tick(s,UINT32_C(0x3a0295),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0298): { /* mov es, word ptr [0x6ec4] */ tick(s,UINT32_C(0x3a0298),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ec4))&65535u)),16)); }
case UINT32_C(0x3a029c): { /* mov word ptr es:[0x349a], ax */ tick(s,UINT32_C(0x3a029c),4); wr(s,(sb(s,0)+((UINT32_C(0x349a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a02a0): { /* mov word ptr es:[0x349c], dx */ tick(s,UINT32_C(0x3a02a0),5); wr(s,(sb(s,0)+((UINT32_C(0x349c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a02a5): { /* push dx */ tick(s,UINT32_C(0x3a02a5),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a02a6): { /* push ax */ tick(s,UINT32_C(0x3a02a6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a02a7): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x3a02a7),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ac),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a02ac): { /* add sp, 4 */ tick(s,UINT32_C(0x3a02ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a02af): { /* mov si, ax */ tick(s,UINT32_C(0x3a02af),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a02b1): { /* dec si */ tick(s,UINT32_C(0x3a02b1),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a02b2): { /* mov es, word ptr [0x6ec4] */ tick(s,UINT32_C(0x3a02b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ec4))&65535u)),16)); }
case UINT32_C(0x3a02b6): { /* les bx, ptr es:[0x349a] */ tick(s,UINT32_C(0x3a02b6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x349a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a02bb): { /* cmp byte ptr es:[bx + si], 0xa */ tick(s,UINT32_C(0x3a02bb),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a02bf): { /* jne 0x3a02c5 */ tick(s,UINT32_C(0x3a02bf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a02c5))&65535u));return;} }
case UINT32_C(0x3a02c1): { /* mov byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x3a02c1),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a02c5): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x3a02c5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a02c8): { /* push ss */ tick(s,UINT32_C(0x3a02c8),1); push(s,s->seg[2],16); }
case UINT32_C(0x3a02c9): { /* push ax */ tick(s,UINT32_C(0x3a02c9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a02ca): { /* lcall 0x290, 0x1b66 */ tick(s,UINT32_C(0x3a02ca),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1b66);push(s,s->seg[CS],16);push(s,UINT32_C(0x2cf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a02cf): { /* add sp, 4 */ tick(s,UINT32_C(0x3a02cf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a02d2): { /* mov es, word ptr [0x6ec6] */ tick(s,UINT32_C(0x3a02d2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ec6))&65535u)),16)); }
case UINT32_C(0x3a02d6): { /* mov word ptr es:[0xd44], ax */ tick(s,UINT32_C(0x3a02d6),4); wr(s,(sb(s,0)+((UINT32_C(0xd44))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a02da): { /* mov word ptr es:[0xd46], dx */ tick(s,UINT32_C(0x3a02da),5); wr(s,(sb(s,0)+((UINT32_C(0xd46))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a02df): { /* push ds */ tick(s,UINT32_C(0x3a02df),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a02e0): { /* push 0x10d9 */ tick(s,UINT32_C(0x3a02e0),3); push(s,UINT32_C(0x10d9),16); }
case UINT32_C(0x3a02e3): { /* push 0x338 */ tick(s,UINT32_C(0x3a02e3),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3a02e6): { /* push 0x28f8 */ tick(s,UINT32_C(0x3a02e6),3); push(s,UINT32_C(0x28f8),16); }
case UINT32_C(0x3a02e9): { /* lcall 0x290, 0x1376 */ tick(s,UINT32_C(0x3a02e9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1376);push(s,s->seg[CS],16);push(s,UINT32_C(0x2ee),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a02ee): { /* add sp, 8 */ tick(s,UINT32_C(0x3a02ee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a02f1): { /* or ax, ax */ tick(s,UINT32_C(0x3a02f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a02f3): { /* jne 0x3a0316 */ tick(s,UINT32_C(0x3a02f3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a0316))&65535u));return;} }
case UINT32_C(0x3a02f5): { /* push 1 */ tick(s,UINT32_C(0x3a02f5),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3a02f7): { /* push 0x60 */ tick(s,UINT32_C(0x3a02f7),2); push(s,UINT32_C(0x60),16); }
case UINT32_C(0x3a02f9): { /* lcall 0x240, 0x68 */ tick(s,UINT32_C(0x3a02f9),5); uint32_t selector=UINT32_C(0x240),offset=UINT32_C(0x68);push(s,s->seg[CS],16);push(s,UINT32_C(0x2fe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a02fe): { /* add sp, 4 */ tick(s,UINT32_C(0x3a02fe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0301): { /* push ds */ tick(s,UINT32_C(0x3a0301),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a0302): { /* push 0x10df */ tick(s,UINT32_C(0x3a0302),3); push(s,UINT32_C(0x10df),16); }
case UINT32_C(0x3a0305): { /* push 0x338 */ tick(s,UINT32_C(0x3a0305),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3a0308): { /* push 0xaca */ tick(s,UINT32_C(0x3a0308),3); push(s,UINT32_C(0xaca),16); }
case UINT32_C(0x3a030b): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3a030b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x310),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a0310): { /* add sp, 8 */ tick(s,UINT32_C(0x3a0310),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0313): { /* jmp 0x3a036a */ if(rd(s,UINT32_C(0x3a0313),16)==0x9090){record_tick(s,UINT32_C(0x3a0313));record_tick(s,UINT32_C(0x3a0314));s->ip=UINT32_C(0x3a0315);return;}tick(s,UINT32_C(0x3a0313),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a036a))&65535u));return; }
case UINT32_C(0x3a0315): { /* nop  */ tick(s,UINT32_C(0x3a0315),1);  }
case UINT32_C(0x3a0316): { /* push ds */ tick(s,UINT32_C(0x3a0316),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a0317): { /* push 0x10e5 */ tick(s,UINT32_C(0x3a0317),3); push(s,UINT32_C(0x10e5),16); }
case UINT32_C(0x3a031a): { /* push 0x338 */ tick(s,UINT32_C(0x3a031a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3a031d): { /* push 0x28f8 */ tick(s,UINT32_C(0x3a031d),3); push(s,UINT32_C(0x28f8),16); }
case UINT32_C(0x3a0320): { /* lcall 0x290, 0x1376 */ tick(s,UINT32_C(0x3a0320),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1376);push(s,s->seg[CS],16);push(s,UINT32_C(0x325),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a0325): { /* add sp, 8 */ tick(s,UINT32_C(0x3a0325),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0328): { /* or ax, ax */ tick(s,UINT32_C(0x3a0328),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a032a): { /* jne 0x3a034c */ tick(s,UINT32_C(0x3a032a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a034c))&65535u));return;} }
case UINT32_C(0x3a032c): { /* push 1 */ tick(s,UINT32_C(0x3a032c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3a032e): { /* push 8 */ tick(s,UINT32_C(0x3a032e),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x3a0330): { /* lcall 0x240, 0x68 */ tick(s,UINT32_C(0x3a0330),5); uint32_t selector=UINT32_C(0x240),offset=UINT32_C(0x68);push(s,s->seg[CS],16);push(s,UINT32_C(0x335),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a0335): { /* add sp, 4 */ tick(s,UINT32_C(0x3a0335),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0338): { /* push ds */ tick(s,UINT32_C(0x3a0338),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a0339): { /* push 0x10eb */ tick(s,UINT32_C(0x3a0339),3); push(s,UINT32_C(0x10eb),16); }
case UINT32_C(0x3a033c): { /* push 0x338 */ tick(s,UINT32_C(0x3a033c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3a033f): { /* push 0xaca */ tick(s,UINT32_C(0x3a033f),3); push(s,UINT32_C(0xaca),16); }
s->ip=UINT32_C(0x3a0342);return;
case UINT32_C(0x3a0340): { /* retf 0x9a0a */ tick(s,UINT32_C(0x3a0340),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,39434);return; }
case UINT32_C(0x3a0342): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3a0342),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x347),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a0343): { /* inc ax */ tick(s,UINT32_C(0x3a0343),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0344): { /* adc dx, word ptr [bx + si - 0x7cfe] */ tick(s,UINT32_C(0x3a0344),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a0348);return;
case UINT32_C(0x3a0347): { /* add sp, 8 */ tick(s,UINT32_C(0x3a0347),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a034a);return;
case UINT32_C(0x3a0348): { /* les cx, ptr [bx + si] */ tick(s,UINT32_C(0x3a0348),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a034a): { /* jmp 0x3a036a */ if(rd(s,UINT32_C(0x3a034a),16)==0x9090){record_tick(s,UINT32_C(0x3a034a));record_tick(s,UINT32_C(0x3a034b));s->ip=UINT32_C(0x3a034c);return;}tick(s,UINT32_C(0x3a034a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a036a))&65535u));return; }
case UINT32_C(0x3a034c): { /* push 1 */ tick(s,UINT32_C(0x3a034c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3a034e): { /* push 1 */ tick(s,UINT32_C(0x3a034e),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3a0350): { /* lcall 0x240, 0x68 */ tick(s,UINT32_C(0x3a0350),5); uint32_t selector=UINT32_C(0x240),offset=UINT32_C(0x68);push(s,s->seg[CS],16);push(s,UINT32_C(0x355),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a0355): { /* add sp, 4 */ tick(s,UINT32_C(0x3a0355),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0358): { /* push ds */ tick(s,UINT32_C(0x3a0358),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a0359): { /* push 0x10f1 */ tick(s,UINT32_C(0x3a0359),3); push(s,UINT32_C(0x10f1),16); }
case UINT32_C(0x3a035c): { /* push 0x338 */ tick(s,UINT32_C(0x3a035c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3a035f): { /* push 0xaca */ tick(s,UINT32_C(0x3a035f),3); push(s,UINT32_C(0xaca),16); }
case UINT32_C(0x3a0362): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3a0362),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x367),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a0367): { /* add sp, 8 */ tick(s,UINT32_C(0x3a0367),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a036a): { /* push 0x338 */ tick(s,UINT32_C(0x3a036a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3a036d): { /* push 0x8fb */ tick(s,UINT32_C(0x3a036d),3); push(s,UINT32_C(0x8fb),16); }
case UINT32_C(0x3a0370): { /* push 0x338 */ tick(s,UINT32_C(0x3a0370),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3a0373): { /* push 0x2d54 */ tick(s,UINT32_C(0x3a0373),3); push(s,UINT32_C(0x2d54),16); }
case UINT32_C(0x3a0376): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3a0376),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x37b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a037b): { /* add sp, 8 */ tick(s,UINT32_C(0x3a037b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a037e): { /* pop ds */ tick(s,UINT32_C(0x3a037e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3a037f): { /* pop si */ tick(s,UINT32_C(0x3a037f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0380): { /* pop di */ tick(s,UINT32_C(0x3a0380),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0381): { /* leave  */ tick(s,UINT32_C(0x3a0381),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0382): { /* retf  */ tick(s,UINT32_C(0x3a0382),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a0383): { /* nop  */ tick(s,UINT32_C(0x3a0383),1);  }
case UINT32_C(0x3a0384): { /* push si */ tick(s,UINT32_C(0x3a0384),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a0385): { /* push ds */ tick(s,UINT32_C(0x3a0385),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a0386): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3a0386),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0389): { /* mov ds, ax */ tick(s,UINT32_C(0x3a0389),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a038b): { /* mov si, 1 */ tick(s,UINT32_C(0x3a038b),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a038e): { /* jmp 0x3a0391 */ if(rd(s,UINT32_C(0x3a038e),16)==0x9090){record_tick(s,UINT32_C(0x3a038e));record_tick(s,UINT32_C(0x3a038f));s->ip=UINT32_C(0x3a0390);return;}tick(s,UINT32_C(0x3a038e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a0391))&65535u));return; }
case UINT32_C(0x3a0390): { /* inc si */ tick(s,UINT32_C(0x3a0390),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a0391): { /* mov es, word ptr [0x6eb4] */ tick(s,UINT32_C(0x3a0391),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eb4))&65535u)),16)); }
case UINT32_C(0x3a0395): { /* cmp word ptr es:[0x33fa], si */ tick(s,UINT32_C(0x3a0395),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33fa))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a039a): { /* jb 0x3a03b2 */ tick(s,UINT32_C(0x3a039a),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a03b2))&65535u));return;} }
case UINT32_C(0x3a039c): { /* mov es, word ptr [0x6eb0] */ tick(s,UINT32_C(0x3a039c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eb0))&65535u)),16)); }
case UINT32_C(0x3a03a0): { /* imul bx, si, 0x16 */ tick(s,UINT32_C(0x3a03a0),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a03a3): { /* sub ax, ax */ tick(s,UINT32_C(0x3a03a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a03a5): { /* mov word ptr es:[bx + 0x1788], ax */ tick(s,UINT32_C(0x3a03a5),5); wr(s,(sb(s,0)+((UINT32_C(0x1788) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a03aa): { /* mov word ptr es:[bx + 0x1786], ax */ tick(s,UINT32_C(0x3a03aa),5); wr(s,(sb(s,0)+((UINT32_C(0x1786) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a03af): { /* jmp 0x3a0390 */ if(rd(s,UINT32_C(0x3a03af),16)==0x9090){record_tick(s,UINT32_C(0x3a03af));record_tick(s,UINT32_C(0x3a03b0));s->ip=UINT32_C(0x3a03b1);return;}tick(s,UINT32_C(0x3a03af),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a0390))&65535u));return; }
case UINT32_C(0x3a03b1): { /* nop  */ tick(s,UINT32_C(0x3a03b1),1);  }
case UINT32_C(0x3a03b2): { /* mov es, word ptr [0x6eb2] */ tick(s,UINT32_C(0x3a03b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eb2))&65535u)),16)); }
case UINT32_C(0x3a03b6): { /* mov word ptr es:[0xad6], 1 */ tick(s,UINT32_C(0x3a03b6),7); wr(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3a03bd): { /* mov es, word ptr [0x6eaa] */ tick(s,UINT32_C(0x3a03bd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6eaa))&65535u)),16)); }
case UINT32_C(0x3a03c1): { /* sub ax, ax */ tick(s,UINT32_C(0x3a03c1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a03c3): { /* mov word ptr es:[0xd34], ax */ tick(s,UINT32_C(0x3a03c3),4); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a03c7): { /* mov word ptr es:[0xd32], ax */ tick(s,UINT32_C(0x3a03c7),4); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a03cb): { /* pop ds */ tick(s,UINT32_C(0x3a03cb),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3a03cc): { /* pop si */ tick(s,UINT32_C(0x3a03cc),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a03cd): { /* retf  */ tick(s,UINT32_C(0x3a03cd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a03ce): { /* pop ds */ tick(s,UINT32_C(0x3a03ce),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3a03cf): { /* pop si */ tick(s,UINT32_C(0x3a03cf),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a03d0): { /* retf  */ tick(s,UINT32_C(0x3a03d0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a03d1): { /* nop  */ tick(s,UINT32_C(0x3a03d1),1);  }
case UINT32_C(0x3a03d2): { /* push bp */ tick(s,UINT32_C(0x3a03d2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a03d3): { /* mov bp, sp */ tick(s,UINT32_C(0x3a03d3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a03d5): { /* push si */ tick(s,UINT32_C(0x3a03d5),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a03d6): { /* push ds */ tick(s,UINT32_C(0x3a03d6),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a03d7): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3a03d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a03da): { /* mov ds, ax */ tick(s,UINT32_C(0x3a03da),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a03dc): { /* mov si, 8 */ tick(s,UINT32_C(0x3a03dc),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a03df): { /* dec si */ tick(s,UINT32_C(0x3a03df),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a03e0);return;
default: fail(s,"untranslated instruction address"); }}
