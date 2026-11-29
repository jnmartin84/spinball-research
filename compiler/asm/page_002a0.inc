static void page_2a0(CPU *s) { switch(s->ip) {
case UINT32_C(0x2a0000): { /* add bl, byte ptr [bx] */ tick(s,UINT32_C(0x2a0000),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2a0002);return;
case UINT32_C(0x2a0001): { /* pop ds */ tick(s,UINT32_C(0x2a0001),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2a0002): { /* leave  */ tick(s,UINT32_C(0x2a0002),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0003): { /* retf  */ tick(s,UINT32_C(0x2a0003),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2a0004): { /* pop ds */ tick(s,UINT32_C(0x2a0004),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2a0005): { /* leave  */ tick(s,UINT32_C(0x2a0005),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0006): { /* retf  */ tick(s,UINT32_C(0x2a0006),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2a0007): { /* nop  */ tick(s,UINT32_C(0x2a0007),1);  }
case UINT32_C(0x2a0008): { /* enter 0x2e0, 0 */ tick(s,UINT32_C(0x2a0008),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-736); }
s->ip=UINT32_C(0x2a000c);return;
case UINT32_C(0x2a000b): { /* add byte ptr [0x40b8], bl */ tick(s,UINT32_C(0x2a000b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),v,8); }
s->ip=UINT32_C(0x2a000f);return;
case UINT32_C(0x2a000c): { /* push ds */ tick(s,UINT32_C(0x2a000c),1); push(s,s->seg[3],16); }
case UINT32_C(0x2a000d): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2a000d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2a0010);return;
case UINT32_C(0x2a000f): { /* add cx, word ptr [bp - 0x7128] */ tick(s,UINT32_C(0x2a000f),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff8ed8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2a0013);return;
case UINT32_C(0x2a0010): { /* mov ds, ax */ tick(s,UINT32_C(0x2a0010),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2a0012): { /* mov es, word ptr [0x6c9c] */ tick(s,UINT32_C(0x2a0012),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c9c))&65535u)),16)); }
s->ip=UINT32_C(0x2a0016);return;
case UINT32_C(0x2a0013): { /* push es */ tick(s,UINT32_C(0x2a0013),1); push(s,s->seg[0],16); }
case UINT32_C(0x2a0014): { /* pushf  */ tick(s,UINT32_C(0x2a0014),1); push(s,s->flags|2,16); }
case UINT32_C(0x2a0015): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x2a0015),1); fail(s,"unsupported insb"); }
case UINT32_C(0x2a0016): { /* cmp byte ptr es:[0x8fa], 0x6e */ tick(s,UINT32_C(0x2a0016),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a001c): { /* je 0x2a0029 */ tick(s,UINT32_C(0x2a001c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0029))&65535u));return;} }
case UINT32_C(0x2a001e): { /* cmp byte ptr es:[0x8fa], 0x6f */ tick(s,UINT32_C(0x2a001e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x2a0024);return;
case UINT32_C(0x2a0022): { /* or byte ptr [bx + 0x74], ch */ tick(s,UINT32_C(0x2a0022),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x74) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x74) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2a0025);return;
case UINT32_C(0x2a0024): { /* je 0x2a0029 */ tick(s,UINT32_C(0x2a0024),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0029))&65535u));return;} }
s->ip=UINT32_C(0x2a0026);return;
case UINT32_C(0x2a0025): { /* add bp, cx */ tick(s,UINT32_C(0x2a0025),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2a0027);return;
case UINT32_C(0x2a0026): { /* jmp 0x2a00e2 */ tick(s,UINT32_C(0x2a0026),3); s->ip=(sb(s,CS)+((UINT32_C(0x2a00e2))&65535u));return; }
case UINT32_C(0x2a0027): { /* mov cx, 0x8d00 */ tick(s,UINT32_C(0x2a0027),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8d00)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2a002a);return;
case UINT32_C(0x2a0028): { /* add byte ptr [di - 0x7fba], cl */ tick(s,UINT32_C(0x2a0028),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff8046) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffff8046) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2a002c);return;
case UINT32_C(0x2a0029): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x2a0029),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2a002c);return;
case UINT32_C(0x2a002a): { /* inc si */ tick(s,UINT32_C(0x2a002a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a002b): { /* adc byte ptr [0x9a50], 0xba */ tick(s,UINT32_C(0x2a002b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9a50))&65535u)),8),b=UINT32_C(0xba),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffff9a50))&65535u)),v,8); }
s->ip=UINT32_C(0x2a0030);return;
case UINT32_C(0x2a002c): { /* push ss */ tick(s,UINT32_C(0x2a002c),1); push(s,s->seg[2],16); }
case UINT32_C(0x2a002d): { /* push ax */ tick(s,UINT32_C(0x2a002d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a002e): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x2a002e),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x33),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a0030): { /* adc word ptr [bx + si], bp */ tick(s,UINT32_C(0x2a0030),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x2a0032): { /* add al, byte ptr [bp + di + 0x4c4] */ tick(s,UINT32_C(0x2a0032),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2a0036);return;
case UINT32_C(0x2a0033): { /* add sp, 4 */ tick(s,UINT32_C(0x2a0033),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0036): { /* cmp byte ptr [bp - 0x80], 0 */ tick(s,UINT32_C(0x2a0036),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a003a): { /* je 0x2a004e */ tick(s,UINT32_C(0x2a003a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a004e))&65535u));return;} }
case UINT32_C(0x2a003c): { /* push 0 */ tick(s,UINT32_C(0x2a003c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2a003e): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x2a003e),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x43),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a0040): { /* add cx, ax */ tick(s,UINT32_C(0x2a0040),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0042): { /* add word ptr [bp + di + 0x2c4], ax */ tick(s,UINT32_C(0x2a0042),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x2a0046);return;
case UINT32_C(0x2a0043): { /* add sp, 2 */ tick(s,UINT32_C(0x2a0043),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0046): { /* mov byte ptr [bp - 0x82], al */ tick(s,UINT32_C(0x2a0046),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a004a): { /* cmp al, 5 */ tick(s,UINT32_C(0x2a004a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a004c): { /* je 0x2a0078 */ tick(s,UINT32_C(0x2a004c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0078))&65535u));return;} }
case UINT32_C(0x2a004e): { /* push 0x40 */ tick(s,UINT32_C(0x2a004e),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2a0050): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2a0050),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x55),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a0055): { /* add sp, 2 */ tick(s,UINT32_C(0x2a0055),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0058): { /* mov es, word ptr [0x6c9e] */ tick(s,UINT32_C(0x2a0058),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c9e))&65535u)),16)); }
case UINT32_C(0x2a005c): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2a005c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a0060): { /* push ax */ tick(s,UINT32_C(0x2a0060),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a0061): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2a0061),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x66),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a0066): { /* add sp, 2 */ tick(s,UINT32_C(0x2a0066),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0069): { /* push 0x2e */ tick(s,UINT32_C(0x2a0069),2); push(s,UINT32_C(0x2e),16); }
case UINT32_C(0x2a006b): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2a006b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x70),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a0070): { /* add sp, 2 */ tick(s,UINT32_C(0x2a0070),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0073): { /* pop ds */ tick(s,UINT32_C(0x2a0073),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2a0074): { /* leave  */ tick(s,UINT32_C(0x2a0074),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0075): { /* retf  */ tick(s,UINT32_C(0x2a0075),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2a0076): { /* jmp 0x2a00de */ if(rd(s,UINT32_C(0x2a0076),16)==0x9090){record_tick(s,UINT32_C(0x2a0076));record_tick(s,UINT32_C(0x2a0077));s->ip=UINT32_C(0x2a0078);return;}tick(s,UINT32_C(0x2a0076),2); s->ip=(sb(s,CS)+((UINT32_C(0x2a00de))&65535u));return; }
case UINT32_C(0x2a0078): { /* push 0x228 */ tick(s,UINT32_C(0x2a0078),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x2a007b): { /* push 0x1546 */ tick(s,UINT32_C(0x2a007b),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x2a007e): { /* lea ax, [bp - 0x80] */ tick(s,UINT32_C(0x2a007e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff80) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0081): { /* push ss */ tick(s,UINT32_C(0x2a0081),1); push(s,s->seg[2],16); }
case UINT32_C(0x2a0082): { /* push ax */ tick(s,UINT32_C(0x2a0082),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a0083): { /* lcall 0x210, 0xfe */ tick(s,UINT32_C(0x2a0083),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xfe);push(s,s->seg[CS],16);push(s,UINT32_C(0x88),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a0086): { /* adc byte ptr [bp + si], al */ tick(s,UINT32_C(0x2a0086),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2a0088): { /* add sp, 8 */ tick(s,UINT32_C(0x2a0088),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a008b): { /* mov word ptr [bp - 0x2de], ax */ tick(s,UINT32_C(0x2a008b),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd22) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a008f): { /* mov word ptr [bp - 0x2dc], dx */ tick(s,UINT32_C(0x2a008f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd24) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a0093): { /* or dx, ax */ tick(s,UINT32_C(0x2a0093),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0095): { /* je 0x2a00bc */ tick(s,UINT32_C(0x2a0095),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a00bc))&65535u));return;} }
case UINT32_C(0x2a0097): { /* mov es, word ptr [0x6c9c] */ tick(s,UINT32_C(0x2a0097),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c9c))&65535u)),16)); }
case UINT32_C(0x2a009b): { /* cmp byte ptr es:[0x8fa], 0x6e */ tick(s,UINT32_C(0x2a009b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a00a1): { /* jne 0x2a00b0 */ tick(s,UINT32_C(0x2a00a1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a00b0))&65535u));return;} }
case UINT32_C(0x2a00a3): { /* mov es, word ptr [0x6ca0] */ tick(s,UINT32_C(0x2a00a3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca0))&65535u)),16)); }
case UINT32_C(0x2a00a7): { /* mov byte ptr es:[0x3435], 0 */ tick(s,UINT32_C(0x2a00a7),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2a00ad): { /* jmp 0x2a00ba */ if(rd(s,UINT32_C(0x2a00ad),16)==0x9090){record_tick(s,UINT32_C(0x2a00ad));record_tick(s,UINT32_C(0x2a00ae));s->ip=UINT32_C(0x2a00af);return;}tick(s,UINT32_C(0x2a00ad),2); s->ip=(sb(s,CS)+((UINT32_C(0x2a00ba))&65535u));return; }
case UINT32_C(0x2a00af): { /* nop  */ tick(s,UINT32_C(0x2a00af),1);  }
case UINT32_C(0x2a00b0): { /* mov es, word ptr [0x6ca0] */ tick(s,UINT32_C(0x2a00b0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca0))&65535u)),16)); }
case UINT32_C(0x2a00b4): { /* mov byte ptr es:[0x3435], 1 */ tick(s,UINT32_C(0x2a00b4),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2a00ba): { /* jmp 0x2a00de */ if(rd(s,UINT32_C(0x2a00ba),16)==0x9090){record_tick(s,UINT32_C(0x2a00ba));record_tick(s,UINT32_C(0x2a00bb));s->ip=UINT32_C(0x2a00bc);return;}tick(s,UINT32_C(0x2a00ba),2); s->ip=(sb(s,CS)+((UINT32_C(0x2a00de))&65535u));return; }
case UINT32_C(0x2a00bc): { /* mov es, word ptr [0x6c9c] */ tick(s,UINT32_C(0x2a00bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c9c))&65535u)),16)); }
case UINT32_C(0x2a00c0): { /* cmp byte ptr es:[0x8fa], 0x6e */ tick(s,UINT32_C(0x2a00c0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a00c6): { /* jne 0x2a00d4 */ tick(s,UINT32_C(0x2a00c6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a00d4))&65535u));return;} }
case UINT32_C(0x2a00c8): { /* mov es, word ptr [0x6ca0] */ tick(s,UINT32_C(0x2a00c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca0))&65535u)),16)); }
case UINT32_C(0x2a00cc): { /* mov byte ptr es:[0x3435], 1 */ tick(s,UINT32_C(0x2a00cc),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2a00d2): { /* jmp 0x2a00de */ if(rd(s,UINT32_C(0x2a00d2),16)==0x9090){record_tick(s,UINT32_C(0x2a00d2));record_tick(s,UINT32_C(0x2a00d3));s->ip=UINT32_C(0x2a00d4);return;}tick(s,UINT32_C(0x2a00d2),2); s->ip=(sb(s,CS)+((UINT32_C(0x2a00de))&65535u));return; }
case UINT32_C(0x2a00d4): { /* mov es, word ptr [0x6ca0] */ tick(s,UINT32_C(0x2a00d4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca0))&65535u)),16)); }
case UINT32_C(0x2a00d8): { /* mov byte ptr es:[0x3435], 0 */ tick(s,UINT32_C(0x2a00d8),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2a00de): { /* jmp 0x2a025e */ tick(s,UINT32_C(0x2a00de),3); s->ip=(sb(s,CS)+((UINT32_C(0x2a025e))&65535u));return; }
case UINT32_C(0x2a00e1): { /* nop  */ tick(s,UINT32_C(0x2a00e1),1);  }
case UINT32_C(0x2a00e2): { /* mov es, word ptr [0x6ca2] */ tick(s,UINT32_C(0x2a00e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca2))&65535u)),16)); }
case UINT32_C(0x2a00e6): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2a00e6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a00ec): { /* je 0x2a00f8 */ tick(s,UINT32_C(0x2a00ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a00f8))&65535u));return;} }
case UINT32_C(0x2a00ee): { /* push 0x36 */ tick(s,UINT32_C(0x2a00ee),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2a00f0): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2a00f0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0xf5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a00f5): { /* add sp, 2 */ tick(s,UINT32_C(0x2a00f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a00f8): { /* push 0xb */ tick(s,UINT32_C(0x2a00f8),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2a00fa): { /* lea ax, [bp - 0x2da] */ tick(s,UINT32_C(0x2a00fa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a00fe): { /* push ss */ tick(s,UINT32_C(0x2a00fe),1); push(s,s->seg[2],16); }
case UINT32_C(0x2a00ff): { /* push ax */ tick(s,UINT32_C(0x2a00ff),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a0100): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2a0100),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x105),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a0105): { /* add sp, 6 */ tick(s,UINT32_C(0x2a0105),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0108): { /* sub ah, ah */ tick(s,UINT32_C(0x2a0108),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2a010a): { /* mov es, word ptr [0x6ca4] */ tick(s,UINT32_C(0x2a010a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca4))&65535u)),16)); }
case UINT32_C(0x2a010e): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2a010e),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a0112): { /* or ax, ax */ tick(s,UINT32_C(0x2a0112),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0114): { /* jne 0x2a0132 */ tick(s,UINT32_C(0x2a0114),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0132))&65535u));return;} }
case UINT32_C(0x2a0116): { /* lea ax, [bp - 0x2da] */ tick(s,UINT32_C(0x2a0116),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a011a): { /* push ss */ tick(s,UINT32_C(0x2a011a),1); push(s,s->seg[2],16); }
case UINT32_C(0x2a011b): { /* push ax */ tick(s,UINT32_C(0x2a011b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a011c): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2a011c),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x121),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a0121): { /* add sp, 4 */ tick(s,UINT32_C(0x2a0121),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0124): { /* sub ah, ah */ tick(s,UINT32_C(0x2a0124),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2a0126): { /* mov es, word ptr [0x6ca4] */ tick(s,UINT32_C(0x2a0126),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca4))&65535u)),16)); }
case UINT32_C(0x2a012a): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2a012a),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a012e): { /* or ax, ax */ tick(s,UINT32_C(0x2a012e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0130): { /* je 0x2a0162 */ tick(s,UINT32_C(0x2a0130),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0162))&65535u));return;} }
case UINT32_C(0x2a0132): { /* push 0x40 */ tick(s,UINT32_C(0x2a0132),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2a0134): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2a0134),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x139),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a0139): { /* add sp, 2 */ tick(s,UINT32_C(0x2a0139),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a013c): { /* mov es, word ptr [0x6c9e] */ tick(s,UINT32_C(0x2a013c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c9e))&65535u)),16)); }
case UINT32_C(0x2a0140): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2a0140),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a0144): { /* push ax */ tick(s,UINT32_C(0x2a0144),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a0145): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2a0145),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x14a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a014a): { /* add sp, 2 */ tick(s,UINT32_C(0x2a014a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a014d): { /* mov es, word ptr [0x6ca4] */ tick(s,UINT32_C(0x2a014d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca4))&65535u)),16)); }
case UINT32_C(0x2a0151): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2a0151),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2a0156): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2a0156),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x15b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a015b): { /* add sp, 2 */ tick(s,UINT32_C(0x2a015b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a015e): { /* pop ds */ tick(s,UINT32_C(0x2a015e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2a015f): { /* leave  */ tick(s,UINT32_C(0x2a015f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0160): { /* retf  */ tick(s,UINT32_C(0x2a0160),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2a0161): { /* nop  */ tick(s,UINT32_C(0x2a0161),1);  }
case UINT32_C(0x2a0162): { /* lea ax, [bp - 0x2da] */ tick(s,UINT32_C(0x2a0162),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0166): { /* push ss */ tick(s,UINT32_C(0x2a0166),1); push(s,s->seg[2],16); }
case UINT32_C(0x2a0167): { /* push ax */ tick(s,UINT32_C(0x2a0167),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a0168): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2a0168),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x16d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a016d): { /* add sp, 4 */ tick(s,UINT32_C(0x2a016d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0170): { /* or al, al */ tick(s,UINT32_C(0x2a0170),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a0172): { /* jne 0x2a019c */ tick(s,UINT32_C(0x2a0172),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a019c))&65535u));return;} }
case UINT32_C(0x2a0174): { /* push 0x40 */ tick(s,UINT32_C(0x2a0174),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2a0176): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2a0176),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x17b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a017b): { /* add sp, 2 */ tick(s,UINT32_C(0x2a017b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a017e): { /* mov es, word ptr [0x6c9e] */ tick(s,UINT32_C(0x2a017e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c9e))&65535u)),16)); }
case UINT32_C(0x2a0182): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2a0182),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a0186): { /* push ax */ tick(s,UINT32_C(0x2a0186),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a0187): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2a0187),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x18c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a018c): { /* add sp, 2 */ tick(s,UINT32_C(0x2a018c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a018f): { /* push 0x28 */ tick(s,UINT32_C(0x2a018f),2); push(s,UINT32_C(0x28),16); }
case UINT32_C(0x2a0191): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2a0191),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x196),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a0196): { /* add sp, 2 */ tick(s,UINT32_C(0x2a0196),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0199): { /* pop ds */ tick(s,UINT32_C(0x2a0199),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2a019a): { /* leave  */ tick(s,UINT32_C(0x2a019a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a019b): { /* retf  */ tick(s,UINT32_C(0x2a019b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2a019c): { /* mov ax, word ptr [bp - 0x2c8] */ tick(s,UINT32_C(0x2a019c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd38) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a01a0): { /* or ax, word ptr [bp - 0x2ca] */ tick(s,UINT32_C(0x2a01a0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffd36) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a01a4): { /* jne 0x2a01dc */ tick(s,UINT32_C(0x2a01a4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a01dc))&65535u));return;} }
case UINT32_C(0x2a01a6): { /* mov es, word ptr [0x6c9c] */ tick(s,UINT32_C(0x2a01a6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c9c))&65535u)),16)); }
case UINT32_C(0x2a01aa): { /* cmp byte ptr es:[0x8fa], 0x29 */ tick(s,UINT32_C(0x2a01aa),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a01b0): { /* je 0x2a01c2 */ tick(s,UINT32_C(0x2a01b0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a01c2))&65535u));return;} }
case UINT32_C(0x2a01b2): { /* cmp byte ptr es:[0x8fa], 0x2e */ tick(s,UINT32_C(0x2a01b2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a01b8): { /* je 0x2a01c2 */ tick(s,UINT32_C(0x2a01b8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a01c2))&65535u));return;} }
case UINT32_C(0x2a01ba): { /* cmp byte ptr es:[0x8fa], 0x2c */ tick(s,UINT32_C(0x2a01ba),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a01c0): { /* jne 0x2a01ce */ tick(s,UINT32_C(0x2a01c0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a01ce))&65535u));return;} }
case UINT32_C(0x2a01c2): { /* mov es, word ptr [0x6ca0] */ tick(s,UINT32_C(0x2a01c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca0))&65535u)),16)); }
case UINT32_C(0x2a01c6): { /* mov byte ptr es:[0x3435], 0 */ tick(s,UINT32_C(0x2a01c6),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2a01cc): { /* jmp 0x2a01d8 */ if(rd(s,UINT32_C(0x2a01cc),16)==0x9090){record_tick(s,UINT32_C(0x2a01cc));record_tick(s,UINT32_C(0x2a01cd));s->ip=UINT32_C(0x2a01ce);return;}tick(s,UINT32_C(0x2a01cc),2); s->ip=(sb(s,CS)+((UINT32_C(0x2a01d8))&65535u));return; }
case UINT32_C(0x2a01ce): { /* mov es, word ptr [0x6ca0] */ tick(s,UINT32_C(0x2a01ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca0))&65535u)),16)); }
case UINT32_C(0x2a01d2): { /* mov byte ptr es:[0x3435], 1 */ tick(s,UINT32_C(0x2a01d2),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2a01d8): { /* jmp 0x2a025e */ tick(s,UINT32_C(0x2a01d8),3); s->ip=(sb(s,CS)+((UINT32_C(0x2a025e))&65535u));return; }
case UINT32_C(0x2a01db): { /* nop  */ tick(s,UINT32_C(0x2a01db),1);  }
case UINT32_C(0x2a01dc): { /* mov es, word ptr [0x6c9c] */ tick(s,UINT32_C(0x2a01dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c9c))&65535u)),16)); }
case UINT32_C(0x2a01e0): { /* cmp byte ptr es:[0x8fa], 0x29 */ tick(s,UINT32_C(0x2a01e0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a01e6): { /* jne 0x2a01f4 */ tick(s,UINT32_C(0x2a01e6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a01f4))&65535u));return;} }
case UINT32_C(0x2a01e8): { /* mov es, word ptr [0x6ca0] */ tick(s,UINT32_C(0x2a01e8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca0))&65535u)),16)); }
case UINT32_C(0x2a01ec): { /* mov byte ptr es:[0x3435], 1 */ tick(s,UINT32_C(0x2a01ec),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2a01f2): { /* jmp 0x2a025e */ if(rd(s,UINT32_C(0x2a01f2),16)==0x9090){record_tick(s,UINT32_C(0x2a01f2));record_tick(s,UINT32_C(0x2a01f3));s->ip=UINT32_C(0x2a01f4);return;}tick(s,UINT32_C(0x2a01f2),2); s->ip=(sb(s,CS)+((UINT32_C(0x2a025e))&65535u));return; }
case UINT32_C(0x2a01f4): { /* cmp byte ptr es:[0x8fa], 0x2a */ tick(s,UINT32_C(0x2a01f4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a01fa): { /* jne 0x2a0208 */ tick(s,UINT32_C(0x2a01fa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0208))&65535u));return;} }
case UINT32_C(0x2a01fc): { /* mov es, word ptr [0x6ca0] */ tick(s,UINT32_C(0x2a01fc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca0))&65535u)),16)); }
case UINT32_C(0x2a0200): { /* mov byte ptr es:[0x3435], 0 */ tick(s,UINT32_C(0x2a0200),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2a0206): { /* jmp 0x2a025e */ if(rd(s,UINT32_C(0x2a0206),16)==0x9090){record_tick(s,UINT32_C(0x2a0206));record_tick(s,UINT32_C(0x2a0207));s->ip=UINT32_C(0x2a0208);return;}tick(s,UINT32_C(0x2a0206),2); s->ip=(sb(s,CS)+((UINT32_C(0x2a025e))&65535u));return; }
case UINT32_C(0x2a0208): { /* cmp byte ptr es:[0x8fa], 0x2e */ tick(s,UINT32_C(0x2a0208),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a020e): { /* je 0x2a0218 */ tick(s,UINT32_C(0x2a020e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0218))&65535u));return;} }
case UINT32_C(0x2a0210): { /* cmp byte ptr es:[0x8fa], 0x2b */ tick(s,UINT32_C(0x2a0210),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a0216): { /* jne 0x2a0240 */ tick(s,UINT32_C(0x2a0216),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0240))&65535u));return;} }
case UINT32_C(0x2a0218): { /* cmp word ptr [bp - 0x2c8], 0 */ tick(s,UINT32_C(0x2a0218),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd38) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a021d): { /* jl 0x2a0234 */ tick(s,UINT32_C(0x2a021d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2a0234))&65535u));return;} }
case UINT32_C(0x2a021f): { /* jg 0x2a0228 */ tick(s,UINT32_C(0x2a021f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2a0228))&65535u));return;} }
case UINT32_C(0x2a0221): { /* cmp word ptr [bp - 0x2ca], 0 */ tick(s,UINT32_C(0x2a0221),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd36) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a0226): { /* je 0x2a0234 */ tick(s,UINT32_C(0x2a0226),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0234))&65535u));return;} }
case UINT32_C(0x2a0228): { /* mov es, word ptr [0x6ca0] */ tick(s,UINT32_C(0x2a0228),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca0))&65535u)),16)); }
case UINT32_C(0x2a022c): { /* mov byte ptr es:[0x3435], 0 */ tick(s,UINT32_C(0x2a022c),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2a0232): { /* jmp 0x2a023e */ if(rd(s,UINT32_C(0x2a0232),16)==0x9090){record_tick(s,UINT32_C(0x2a0232));record_tick(s,UINT32_C(0x2a0233));s->ip=UINT32_C(0x2a0234);return;}tick(s,UINT32_C(0x2a0232),2); s->ip=(sb(s,CS)+((UINT32_C(0x2a023e))&65535u));return; }
case UINT32_C(0x2a0234): { /* mov es, word ptr [0x6ca0] */ tick(s,UINT32_C(0x2a0234),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca0))&65535u)),16)); }
case UINT32_C(0x2a0238): { /* mov byte ptr es:[0x3435], 1 */ tick(s,UINT32_C(0x2a0238),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2a023e): { /* jmp 0x2a025e */ if(rd(s,UINT32_C(0x2a023e),16)==0x9090){record_tick(s,UINT32_C(0x2a023e));record_tick(s,UINT32_C(0x2a023f));s->ip=UINT32_C(0x2a0240);return;}tick(s,UINT32_C(0x2a023e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2a025e))&65535u));return; }
case UINT32_C(0x2a0240): { /* cmp word ptr [bp - 0x2c8], 0 */ tick(s,UINT32_C(0x2a0240),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd38) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a0245): { /* jge 0x2a0254 */ tick(s,UINT32_C(0x2a0245),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2a0254))&65535u));return;} }
case UINT32_C(0x2a0247): { /* mov es, word ptr [0x6ca0] */ tick(s,UINT32_C(0x2a0247),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca0))&65535u)),16)); }
case UINT32_C(0x2a024b): { /* mov byte ptr es:[0x3435], 0 */ tick(s,UINT32_C(0x2a024b),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2a0251): { /* jmp 0x2a025e */ if(rd(s,UINT32_C(0x2a0251),16)==0x9090){record_tick(s,UINT32_C(0x2a0251));record_tick(s,UINT32_C(0x2a0252));s->ip=UINT32_C(0x2a0253);return;}tick(s,UINT32_C(0x2a0251),2); s->ip=(sb(s,CS)+((UINT32_C(0x2a025e))&65535u));return; }
case UINT32_C(0x2a0253): { /* nop  */ tick(s,UINT32_C(0x2a0253),1);  }
case UINT32_C(0x2a0254): { /* mov es, word ptr [0x6ca0] */ tick(s,UINT32_C(0x2a0254),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca0))&65535u)),16)); }
case UINT32_C(0x2a0258): { /* mov byte ptr es:[0x3435], 1 */ tick(s,UINT32_C(0x2a0258),6); wr(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2a025e): { /* mov es, word ptr [0x6ca6] */ tick(s,UINT32_C(0x2a025e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca6))&65535u)),16)); }
case UINT32_C(0x2a0262): { /* cmp byte ptr es:[0x345c], 0x3f */ tick(s,UINT32_C(0x2a0262),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a0268): { /* jne 0x2a0292 */ tick(s,UINT32_C(0x2a0268),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0292))&65535u));return;} }
case UINT32_C(0x2a026a): { /* push 0x40 */ tick(s,UINT32_C(0x2a026a),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2a026c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2a026c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x271),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a0271): { /* add sp, 2 */ tick(s,UINT32_C(0x2a0271),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0274): { /* mov es, word ptr [0x6c9e] */ tick(s,UINT32_C(0x2a0274),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c9e))&65535u)),16)); }
case UINT32_C(0x2a0278): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2a0278),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a027c): { /* push ax */ tick(s,UINT32_C(0x2a027c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a027d): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2a027d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x282),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a0282): { /* add sp, 2 */ tick(s,UINT32_C(0x2a0282),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0285): { /* push 0x22 */ tick(s,UINT32_C(0x2a0285),2); push(s,UINT32_C(0x22),16); }
case UINT32_C(0x2a0287): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2a0287),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x28c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a028c): { /* add sp, 2 */ tick(s,UINT32_C(0x2a028c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a028f): { /* pop ds */ tick(s,UINT32_C(0x2a028f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2a0290): { /* leave  */ tick(s,UINT32_C(0x2a0290),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0291): { /* retf  */ tick(s,UINT32_C(0x2a0291),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2a0292): { /* mov es, word ptr [0x6ca0] */ tick(s,UINT32_C(0x2a0292),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca0))&65535u)),16)); }
case UINT32_C(0x2a0296): { /* mov al, byte ptr es:[0x3435] */ tick(s,UINT32_C(0x2a0296),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3435))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2a029a);return;
case UINT32_C(0x2a0298): { /* xor ax, 0x8e34 */ tick(s,UINT32_C(0x2a0298),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8e34),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2a029b);return;
case UINT32_C(0x2a029a): { /* mov es, word ptr [0x6ca6] */ tick(s,UINT32_C(0x2a029a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca6))&65535u)),16)); }
s->ip=UINT32_C(0x2a029e);return;
case UINT32_C(0x2a029b): { /* push es */ tick(s,UINT32_C(0x2a029b),1); push(s,s->seg[0],16); }
case UINT32_C(0x2a029c): { /* cmpsb byte ptr [si], byte ptr es:[di] */ tick(s,UINT32_C(0x2a029c),1); stringop(s,3,8,0,3,16); }
case UINT32_C(0x2a029d): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x2a029d),1); fail(s,"unsupported insb"); }
case UINT32_C(0x2a029e): { /* inc byte ptr es:[0x345c] */ tick(s,UINT32_C(0x2a029e),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),v,8); }
case UINT32_C(0x2a02a3): { /* mov bl, byte ptr es:[0x345c] */ tick(s,UINT32_C(0x2a02a3),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a02a8): { /* sub bh, bh */ tick(s,UINT32_C(0x2a02a8),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2a02aa): { /* shl bx, 1 */ tick(s,UINT32_C(0x2a02aa),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a02ac): { /* mov es, word ptr [0x6ca8] */ tick(s,UINT32_C(0x2a02ac),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ca8))&65535u)),16)); }
case UINT32_C(0x2a02b0): { /* mov byte ptr es:[bx + 0x33fe], al */ tick(s,UINT32_C(0x2a02b0),5); wr(s,(sb(s,0)+((UINT32_C(0x33fe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2a02b5): { /* mov byte ptr es:[bx + 0x33ff], 0 */ tick(s,UINT32_C(0x2a02b5),6); wr(s,(sb(s,0)+((UINT32_C(0x33ff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2a02bb): { /* mov es, word ptr [0x6caa] */ tick(s,UINT32_C(0x2a02bb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6caa))&65535u)),16)); }
case UINT32_C(0x2a02bf): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2a02bf),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2a02c4): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2a02c4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a02c7): { /* cwde  */ tick(s,UINT32_C(0x2a02c7),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a02c8): { /* push ax */ tick(s,UINT32_C(0x2a02c8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a02c9): { /* push ds */ tick(s,UINT32_C(0x2a02c9),1); push(s,s->seg[3],16); }
case UINT32_C(0x2a02ca): { /* push 0x298 */ tick(s,UINT32_C(0x2a02ca),3); push(s,UINT32_C(0x298),16); }
case UINT32_C(0x2a02cd): { /* lcall 0x290, 0x1c6e */ tick(s,UINT32_C(0x2a02cd),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c6e);push(s,s->seg[CS],16);push(s,UINT32_C(0x2d2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a02d2): { /* add sp, 6 */ tick(s,UINT32_C(0x2a02d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a02d5): { /* or dx, ax */ tick(s,UINT32_C(0x2a02d5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a02d7): { /* jne 0x2a02e4 */ tick(s,UINT32_C(0x2a02d7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a02e4))&65535u));return;} }
case UINT32_C(0x2a02d9): { /* push 0x86 */ tick(s,UINT32_C(0x2a02d9),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x2a02dc): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2a02dc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a02e1): { /* add sp, 2 */ tick(s,UINT32_C(0x2a02e1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a02e4): { /* push 0 */ tick(s,UINT32_C(0x2a02e4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2a02e6): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2a02e6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2eb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a02eb): { /* add sp, 2 */ tick(s,UINT32_C(0x2a02eb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a02ee): { /* mov es, word ptr [0x6c9e] */ tick(s,UINT32_C(0x2a02ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c9e))&65535u)),16)); }
case UINT32_C(0x2a02f2): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2a02f2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a02f8): { /* jne 0x2a02fc */ tick(s,UINT32_C(0x2a02f8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a02fc))&65535u));return;} }
case UINT32_C(0x2a02fa): { /* je 0x2a0328 */ tick(s,UINT32_C(0x2a02fa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0328))&65535u));return;} }
case UINT32_C(0x2a02fc): { /* mov es, word ptr [0x6cac] */ tick(s,UINT32_C(0x2a02fc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cac))&65535u)),16)); }
case UINT32_C(0x2a0300): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2a0300),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2a0306): { /* je 0x2a0314 */ tick(s,UINT32_C(0x2a0306),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0314))&65535u));return;} }
case UINT32_C(0x2a0308): { /* mov es, word ptr [0x6cae] */ tick(s,UINT32_C(0x2a0308),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cae))&65535u)),16)); }
case UINT32_C(0x2a030c): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2a030c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a0312): { /* je 0x2a0328 */ tick(s,UINT32_C(0x2a0312),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0328))&65535u));return;} }
case UINT32_C(0x2a0314): { /* mov es, word ptr [0x6cb0] */ tick(s,UINT32_C(0x2a0314),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cb0))&65535u)),16)); }
case UINT32_C(0x2a0318): { /* cmp byte ptr es:[0x3410], 0 */ tick(s,UINT32_C(0x2a0318),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3410))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2a031e): { /* je 0x2a0328 */ tick(s,UINT32_C(0x2a031e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2a0328))&65535u));return;} }
case UINT32_C(0x2a0320): { /* mov word ptr [bp - 0x2e0], 1 */ tick(s,UINT32_C(0x2a0320),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffd20) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2a0326): { /* jmp 0x2a032e */ if(rd(s,UINT32_C(0x2a0326),16)==0x9090){record_tick(s,UINT32_C(0x2a0326));record_tick(s,UINT32_C(0x2a0327));s->ip=UINT32_C(0x2a0328);return;}tick(s,UINT32_C(0x2a0326),2); s->ip=(sb(s,CS)+((UINT32_C(0x2a032e))&65535u));return; }
case UINT32_C(0x2a0328): { /* mov word ptr [bp - 0x2e0], 0 */ tick(s,UINT32_C(0x2a0328),6); wr(s,(sb(s,2)+((UINT32_C(0xfffffd20) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2a032e): { /* mov al, byte ptr [bp - 0x2e0] */ tick(s,UINT32_C(0x2a032e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd20) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2a0332): { /* push ax */ tick(s,UINT32_C(0x2a0332),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2a0333): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2a0333),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x338),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2a0338): { /* add sp, 2 */ tick(s,UINT32_C(0x2a0338),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a033b): { /* pop ds */ tick(s,UINT32_C(0x2a033b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2a033c): { /* leave  */ tick(s,UINT32_C(0x2a033c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a033d): { /* retf  */ tick(s,UINT32_C(0x2a033d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2a033e): { /* pop ds */ tick(s,UINT32_C(0x2a033e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2a033f): { /* leave  */ tick(s,UINT32_C(0x2a033f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a0340): { /* retf  */ tick(s,UINT32_C(0x2a0340),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2a0341): { /* nop  */ tick(s,UINT32_C(0x2a0341),1);  }
case UINT32_C(0x2a0342): { /* enter 0x12, 0 */ tick(s,UINT32_C(0x2a0342),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-18); }
case UINT32_C(0x2a0346): { /* push ds */ tick(s,UINT32_C(0x2a0346),1); push(s,s->seg[3],16); }
case UINT32_C(0x2a0347): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2a0347),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2a034a): { /* mov ds, ax */ tick(s,UINT32_C(0x2a034a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2a034c): { /* mov es, word ptr [0x6cb2] */ tick(s,UINT32_C(0x2a034c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6cb2))&65535u)),16)); }
s->ip=UINT32_C(0x2a0350);return;
default: fail(s,"untranslated instruction address"); }}
