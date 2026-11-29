static void page_300(CPU *s) { switch(s->ip) {
case UINT32_C(0x300000): { /* retf  */ tick(s,UINT32_C(0x300000),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x300001): { /* retf  */ tick(s,UINT32_C(0x300001),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x300002): { /* enter 2, 0 */ tick(s,UINT32_C(0x300002),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
s->ip=UINT32_C(0x300006);return;
case UINT32_C(0x300003): { /* add al, byte ptr [bx + si] */ tick(s,UINT32_C(0x300003),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x300005);return;
case UINT32_C(0x300004): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x300004),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x300006);return;
case UINT32_C(0x300005): { /* add byte ptr [bp + si + 0x50], dl */ tick(s,UINT32_C(0x300005),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x50) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x50) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x300008);return;
case UINT32_C(0x300006): { /* push dx */ tick(s,UINT32_C(0x300006),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300007): { /* push ax */ tick(s,UINT32_C(0x300007),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300008): { /* push 0 */ tick(s,UINT32_C(0x300008),2); push(s,UINT32_C(0x0),16); }
s->ip=UINT32_C(0x30000a);return;
case UINT32_C(0x300009): { /* add byte ptr [bp + di - 0x6de2], cl */ tick(s,UINT32_C(0x300009),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffff921e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xffff921e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x30000d);return;
case UINT32_C(0x30000a): { /* mov bx, word ptr [0xc792] */ tick(s,UINT32_C(0x30000a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc792))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x30000e);return;
case UINT32_C(0x30000b): { /* push ds */ tick(s,UINT32_C(0x30000b),1); push(s,s->seg[3],16); }
case UINT32_C(0x30000c): { /* xchg dx, ax */ tick(s,UINT32_C(0x30000c),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x30000d);return;
case UINT32_C(0x30000e): { /* lcall [0xcaec] */ tick(s,UINT32_C(0x30000e),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffcaec))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x12),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30000f): { /* push ds */ tick(s,UINT32_C(0x30000f),1); push(s,s->seg[3],16); }
case UINT32_C(0x300010): { /* in al, dx */ tick(s,UINT32_C(0x300010),1); fail(s,"unsupported in"); }
case UINT32_C(0x300011): { /* retf 0xc00b */ tick(s,UINT32_C(0x300011),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,49163);return; }
case UINT32_C(0x300012): { /* or ax, ax */ tick(s,UINT32_C(0x300012),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300014): { /* je 0x30001c */ tick(s,UINT32_C(0x300014),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30001c))&65535u));return;} }
case UINT32_C(0x300016): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x300016),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300019): { /* leave  */ tick(s,UINT32_C(0x300019),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30001a): { /* retf  */ tick(s,UINT32_C(0x30001a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x30001b): { /* nop  */ tick(s,UINT32_C(0x30001b),1);  }
case UINT32_C(0x30001c): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x30001c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30001f): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x30001f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300022): { /* mov word ptr [0xc846], ax */ tick(s,UINT32_C(0x300022),3); wr(s,(sb(s,3)+((UINT32_C(0xc846))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x300025);return;
case UINT32_C(0x300023): { /* inc si */ tick(s,UINT32_C(0x300023),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300024): { /* enter 0x1689, 0x48 */ tick(s,UINT32_C(0x300024),4); fail(s,"unsupported enter"); }
case UINT32_C(0x300025): { /* mov word ptr [0xc848], dx */ tick(s,UINT32_C(0x300025),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc848))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x300029);return;
case UINT32_C(0x300028): { /* enter -0x3fd6, -0x5e */ tick(s,UINT32_C(0x300028),4); fail(s,"unsupported enter"); }
case UINT32_C(0x300029): { /* sub al, al */ tick(s,UINT32_C(0x300029),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30002b): { /* mov byte ptr [0x1e5c], al */ tick(s,UINT32_C(0x30002b),3); wr(s,(sb(s,3)+((UINT32_C(0x1e5c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x30002e);return;
case UINT32_C(0x30002c): { /* pop sp */ tick(s,UINT32_C(0x30002c),1); uint32_t v=pop(s,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30002d): { /* push ds */ tick(s,UINT32_C(0x30002d),1); push(s,s->seg[3],16); }
case UINT32_C(0x30002e): { /* mov byte ptr [0x1e4a], al */ tick(s,UINT32_C(0x30002e),3); wr(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x300031): { /* sub ax, ax */ tick(s,UINT32_C(0x300031),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300033): { /* mov word ptr [0x1e5e], ax */ tick(s,UINT32_C(0x300033),3); wr(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300036): { /* mov word ptr [0x1e58], ax */ tick(s,UINT32_C(0x300036),3); wr(s,(sb(s,3)+((UINT32_C(0x1e58))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x300039);return;
case UINT32_C(0x300038): { /* push ds */ tick(s,UINT32_C(0x300038),1); push(s,s->seg[3],16); }
case UINT32_C(0x300039): { /* leave  */ tick(s,UINT32_C(0x300039),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30003a): { /* retf  */ tick(s,UINT32_C(0x30003a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x30003b): { /* leave  */ tick(s,UINT32_C(0x30003b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30003c): { /* retf  */ tick(s,UINT32_C(0x30003c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x30003d): { /* nop  */ tick(s,UINT32_C(0x30003d),1);  }
case UINT32_C(0x30003e): { /* cmp byte ptr [0x1e4a], 0 */ tick(s,UINT32_C(0x30003e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x300043);return;
case UINT32_C(0x300041): { /* push ds */ tick(s,UINT32_C(0x300041),1); push(s,s->seg[3],16); }
case UINT32_C(0x300042): { /* add byte ptr [si + 0xf], dh */ tick(s,UINT32_C(0x300042),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xf) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xf) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x300045);return;
case UINT32_C(0x300043): { /* je 0x300054 */ tick(s,UINT32_C(0x300043),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300054))&65535u));return;} }
s->ip=UINT32_C(0x300045);return;
case UINT32_C(0x300044): { /* pop fs */ tick(s,UINT32_C(0x300044),2); uint32_t v=pop(s,16);s->seg[4]=(uint16_t)(v); }
s->ip=UINT32_C(0x300046);return;
case UINT32_C(0x300045): { /* mov ax, word ptr [0xc846] */ tick(s,UINT32_C(0x300045),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc846))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x300048);return;
case UINT32_C(0x300046): { /* inc si */ tick(s,UINT32_C(0x300046),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300047): { /* enter 0x168b, 0x48 */ tick(s,UINT32_C(0x300047),4); fail(s,"unsupported enter"); }
case UINT32_C(0x300048): { /* mov dx, word ptr [0xc848] */ tick(s,UINT32_C(0x300048),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc848))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x30004c);return;
case UINT32_C(0x30004b): { /* enter 0x12d, 0 */ tick(s,UINT32_C(0x30004b),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-301); }
s->ip=UINT32_C(0x30004f);return;
case UINT32_C(0x30004c): { /* sub ax, 1 */ tick(s,UINT32_C(0x30004c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30004f): { /* sbb dx, 0 */ tick(s,UINT32_C(0x30004f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x300052);return;
case UINT32_C(0x300050): { /* fiadd dword ptr [bx + si] */ tick(s,UINT32_C(0x300050),2); fail(s,"unsupported fiadd"); }
case UINT32_C(0x300052): { /* retf  */ tick(s,UINT32_C(0x300052),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x300053): { /* retf  */ tick(s,UINT32_C(0x300053),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x300054): { /* mov ax, word ptr [0xc846] */ tick(s,UINT32_C(0x300054),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc846))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300057): { /* mov dx, word ptr [0xc848] */ tick(s,UINT32_C(0x300057),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc848))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x30005b);return;
case UINT32_C(0x300059): { /* dec ax */ tick(s,UINT32_C(0x300059),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30005a): { /* enter -0x3435, -0x70 */ tick(s,UINT32_C(0x30005a),4); fail(s,"unsupported enter"); }
case UINT32_C(0x30005b): { /* retf  */ tick(s,UINT32_C(0x30005b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x30005c): { /* retf  */ tick(s,UINT32_C(0x30005c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x30005d): { /* nop  */ tick(s,UINT32_C(0x30005d),1);  }
case UINT32_C(0x30005e): { /* enter 8, 0 */ tick(s,UINT32_C(0x30005e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x300062): { /* push di */ tick(s,UINT32_C(0x300062),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300063): { /* push si */ tick(s,UINT32_C(0x300063),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300064): { /* mov si, word ptr [0x2674] */ tick(s,UINT32_C(0x300064),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2674))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x300068);return;
case UINT32_C(0x300065): { /* je 0x30008e */ tick(s,UINT32_C(0x300065),3); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30008e))&65535u));return;} }
case UINT32_C(0x300068): { /* sub ax, ax */ tick(s,UINT32_C(0x300068),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30006a): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x30006a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30006d): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x30006d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300070): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x300070),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300073): { /* mov ax, word ptr [0xcaa0] */ tick(s,UINT32_C(0x300073),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcaa0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x300076);return;
case UINT32_C(0x300074): { /* mov al, byte ptr [0x8bca] */ tick(s,UINT32_C(0x300074),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8bca))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x300077);return;
case UINT32_C(0x300076): { /* mov dx, word ptr [0xcaa2] */ tick(s,UINT32_C(0x300076),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcaa2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x30007a);return;
case UINT32_C(0x300077): { /* push ss */ tick(s,UINT32_C(0x300077),1); push(s,s->seg[2],16); }
case UINT32_C(0x300078): { /* mov byte ptr [0xa3ca], al */ tick(s,UINT32_C(0x300078),3); wr(s,(sb(s,3)+((UINT32_C(0xa3ca))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x30007b);return;
case UINT32_C(0x30007a): { /* mov word ptr [0xc83a], ax */ tick(s,UINT32_C(0x30007a),3); wr(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x30007d);return;
case UINT32_C(0x30007b): { /* cmp cl, al */ tick(s,UINT32_C(0x30007b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x30007d): { /* mov word ptr [0xc83c], dx */ tick(s,UINT32_C(0x30007d),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x300081);return;
case UINT32_C(0x30007f): { /* cmp al, 0xc8 */ tick(s,UINT32_C(0x30007f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x300081);return;
case UINT32_C(0x300080): { /* enter 0x3e80, 0x4a */ tick(s,UINT32_C(0x300080),4); fail(s,"unsupported enter"); }
case UINT32_C(0x300081): { /* cmp byte ptr [0x1e4a], 0 */ tick(s,UINT32_C(0x300081),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x300086);return;
case UINT32_C(0x300084): { /* push ds */ tick(s,UINT32_C(0x300084),1); push(s,s->seg[3],16); }
case UINT32_C(0x300085): { /* add byte ptr [si + 0x10], dh */ tick(s,UINT32_C(0x300085),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x10) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x10) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x300088);return;
case UINT32_C(0x300086): { /* je 0x300098 */ tick(s,UINT32_C(0x300086),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300098))&65535u));return;} }
case UINT32_C(0x300088): { /* mov es, dx */ tick(s,UINT32_C(0x300088),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x30008a): { /* mov bx, ax */ tick(s,UINT32_C(0x30008a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30008c): { /* mov al, byte ptr [0x1e4a] */ tick(s,UINT32_C(0x30008c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x30008f);return;
case UINT32_C(0x30008e): { /* push ds */ tick(s,UINT32_C(0x30008e),1); push(s,s->seg[3],16); }
case UINT32_C(0x30008f): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x30008f),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x300092): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x300092),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x300096): { /* jmp 0x3000cb */ if(rd(s,UINT32_C(0x300096),16)==0x9090){record_tick(s,UINT32_C(0x300096));record_tick(s,UINT32_C(0x300097));s->ip=UINT32_C(0x300098);return;}tick(s,UINT32_C(0x300096),2); s->ip=(sb(s,CS)+((UINT32_C(0x3000cb))&65535u));return; }
case UINT32_C(0x300098): { /* mov bx, word ptr [0xc792] */ tick(s,UINT32_C(0x300098),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc792))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30009c): { /* lcall [0xc836] */ tick(s,UINT32_C(0x30009c),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc836))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0xa0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30009d): { /* push ds */ tick(s,UINT32_C(0x30009d),1); push(s,s->seg[3],16); }
case UINT32_C(0x30009e): { /* enter -0x775, -0x7d */ tick(s,UINT32_C(0x30009e),5); fail(s,"unsupported enter"); }
case UINT32_C(0x3000a0): { /* mov di, ax */ tick(s,UINT32_C(0x3000a0),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3000a2): { /* cmp di, -1 */ tick(s,UINT32_C(0x3000a2),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3000a5): { /* je 0x3000c6 */ tick(s,UINT32_C(0x3000a5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3000c6))&65535u));return;} }
case UINT32_C(0x3000a7): { /* add word ptr [0xc846], 1 */ tick(s,UINT32_C(0x3000a7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc846))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc846))&65535u)),v,16); }
s->ip=UINT32_C(0x3000ac);return;
case UINT32_C(0x3000a9): { /* inc si */ tick(s,UINT32_C(0x3000a9),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3000aa): { /* enter -0x7cff, 0x16 */ tick(s,UINT32_C(0x3000aa),4); fail(s,"unsupported enter"); }
case UINT32_C(0x3000ac): { /* adc word ptr [0xc848], 0 */ tick(s,UINT32_C(0x3000ac),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc848))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc848))&65535u)),v,16); }
s->ip=UINT32_C(0x3000b1);return;
case UINT32_C(0x3000ae): { /* dec ax */ tick(s,UINT32_C(0x3000ae),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3000af): { /* enter 0, 6 */ tick(s,UINT32_C(0x3000af),4); fail(s,"unsupported enter"); }
case UINT32_C(0x3000b1): { /* add byte ptr [0x1e5c], al */ tick(s,UINT32_C(0x3000b1),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e5c))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x1e5c))&65535u)),v,8); }
s->ip=UINT32_C(0x3000b5);return;
case UINT32_C(0x3000b3): { /* pop sp */ tick(s,UINT32_C(0x3000b3),1); uint32_t v=pop(s,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3000b4): { /* push ds */ tick(s,UINT32_C(0x3000b4),1); push(s,s->seg[3],16); }
case UINT32_C(0x3000b5): { /* mov byte ptr [0x1e4a], al */ tick(s,UINT32_C(0x3000b5),3); wr(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3000b8): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x3000b8),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x3000bc);return;
case UINT32_C(0x3000ba): { /* cmp cl, al */ tick(s,UINT32_C(0x3000ba),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3000bc): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3000bc),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x3000bf);return;
case UINT32_C(0x3000bd): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x3000bd),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3000bf): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x3000bf),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x3000c3): { /* jmp 0x3000cb */ if(rd(s,UINT32_C(0x3000c3),16)==0x9090){record_tick(s,UINT32_C(0x3000c3));record_tick(s,UINT32_C(0x3000c4));s->ip=UINT32_C(0x3000c5);return;}tick(s,UINT32_C(0x3000c3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3000cb))&65535u));return; }
case UINT32_C(0x3000c5): { /* nop  */ tick(s,UINT32_C(0x3000c5),1);  }
case UINT32_C(0x3000c6): { /* mov byte ptr [0xd00c], 0 */ tick(s,UINT32_C(0x3000c6),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd00c))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3000cb): { /* dec si */ tick(s,UINT32_C(0x3000cb),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3000cc): { /* mov ax, word ptr [0xc846] */ tick(s,UINT32_C(0x3000cc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc846))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3000cf): { /* mov dx, word ptr [0xc848] */ tick(s,UINT32_C(0x3000cf),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc848))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3000d3);return;
case UINT32_C(0x3000d2): { /* enter 0x12d, 0 */ tick(s,UINT32_C(0x3000d2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-301); }
s->ip=UINT32_C(0x3000d6);return;
case UINT32_C(0x3000d3): { /* sub ax, 1 */ tick(s,UINT32_C(0x3000d3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3000d6): { /* sbb dx, 0 */ tick(s,UINT32_C(0x3000d6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3000d9);return;
case UINT32_C(0x3000d7): { /* fiadd dword ptr [bx + si] */ tick(s,UINT32_C(0x3000d7),2); fail(s,"unsupported fiadd"); }
case UINT32_C(0x3000d9): { /* mov word ptr [0xd00e], ax */ tick(s,UINT32_C(0x3000d9),3); wr(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3000dc): { /* mov word ptr [0xd010], dx */ tick(s,UINT32_C(0x3000dc),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3000e0): { /* cmp byte ptr [0x1e4a], 0xed */ tick(s,UINT32_C(0x3000e0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xed),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3000e5);return;
case UINT32_C(0x3000e2): { /* dec dx */ tick(s,UINT32_C(0x3000e2),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3000e3): { /* push ds */ tick(s,UINT32_C(0x3000e3),1); push(s,s->seg[3],16); }
case UINT32_C(0x3000e4): { /* in ax, dx */ tick(s,UINT32_C(0x3000e4),1); fail(s,"unsupported in"); }
case UINT32_C(0x3000e5): { /* je 0x3000f8 */ tick(s,UINT32_C(0x3000e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3000f8))&65535u));return;} }
case UINT32_C(0x3000e7): { /* cmp byte ptr [0x1e4a], 0xe4 */ tick(s,UINT32_C(0x3000e7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xe4),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3000ec);return;
case UINT32_C(0x3000e9): { /* dec dx */ tick(s,UINT32_C(0x3000e9),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3000ea): { /* push ds */ tick(s,UINT32_C(0x3000ea),1); push(s,s->seg[3],16); }
case UINT32_C(0x3000eb): { /* in al, 0x74 */ tick(s,UINT32_C(0x3000eb),2); fail(s,"unsupported in"); }
case UINT32_C(0x3000ec): { /* je 0x3000f8 */ tick(s,UINT32_C(0x3000ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3000f8))&65535u));return;} }
s->ip=UINT32_C(0x3000ee);return;
case UINT32_C(0x3000ed): { /* or al, byte ptr [bx + si + 0x4a3e] */ tick(s,UINT32_C(0x3000ed),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x4a3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3000f1);return;
case UINT32_C(0x3000ee): { /* cmp byte ptr [0x1e4a], 0xfa */ tick(s,UINT32_C(0x3000ee),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xfa),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3000f3);return;
case UINT32_C(0x3000f1): { /* push ds */ tick(s,UINT32_C(0x3000f1),1); push(s,s->seg[3],16); }
case UINT32_C(0x3000f2): { /* cli  */ tick(s,UINT32_C(0x3000f2),1);  }
case UINT32_C(0x3000f3): { /* je 0x3000f8 */ tick(s,UINT32_C(0x3000f3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3000f8))&65535u));return;} }
case UINT32_C(0x3000f5): { /* jmp 0x30017e */ tick(s,UINT32_C(0x3000f5),3); s->ip=(sb(s,CS)+((UINT32_C(0x30017e))&65535u));return; }
case UINT32_C(0x3000f8): { /* mov di, word ptr [0x1e5e] */ tick(s,UINT32_C(0x3000f8),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3000fc);return;
case UINT32_C(0x3000fa): { /* pop si */ tick(s,UINT32_C(0x3000fa),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3000fb): { /* push ds */ tick(s,UINT32_C(0x3000fb),1); push(s,s->seg[3],16); }
case UINT32_C(0x3000fc): { /* or di, di */ tick(s,UINT32_C(0x3000fc),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3000fe);return;
case UINT32_C(0x3000fd): { /* push word ptr [di + 0xf] */ tick(s,UINT32_C(0x3000fd),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0xf) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x300100);return;
case UINT32_C(0x3000fe): { /* jne 0x30010f */ tick(s,UINT32_C(0x3000fe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30010f))&65535u));return;} }
case UINT32_C(0x300100): { /* mov bx, word ptr [0xc792] */ tick(s,UINT32_C(0x300100),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc792))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300104): { /* lcall [0xc836] */ tick(s,UINT32_C(0x300104),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc836))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x108),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300108): { /* mov di, ax */ tick(s,UINT32_C(0x300108),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30010a): { /* cmp di, -1 */ tick(s,UINT32_C(0x30010a),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x30010d): { /* je 0x30017c */ tick(s,UINT32_C(0x30010d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30017c))&65535u));return;} }
case UINT32_C(0x30010f): { /* cmp word ptr [0x1e5e], 0 */ tick(s,UINT32_C(0x30010f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300114): { /* jne 0x30012a */ tick(s,UINT32_C(0x300114),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30012a))&65535u));return;} }
case UINT32_C(0x300116): { /* mov word ptr [0x1e58], 0 */ tick(s,UINT32_C(0x300116),6); wr(s,(sb(s,3)+((UINT32_C(0x1e58))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x30011c): { /* add word ptr [0xc846], 1 */ tick(s,UINT32_C(0x30011c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc846))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc846))&65535u)),v,16); }
s->ip=UINT32_C(0x300121);return;
case UINT32_C(0x30011e): { /* inc si */ tick(s,UINT32_C(0x30011e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30011f): { /* enter -0x7cff, 0x16 */ tick(s,UINT32_C(0x30011f),4); fail(s,"unsupported enter"); }
case UINT32_C(0x300121): { /* adc word ptr [0xc848], 0 */ tick(s,UINT32_C(0x300121),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc848))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc848))&65535u)),v,16); }
s->ip=UINT32_C(0x300126);return;
case UINT32_C(0x300123): { /* dec ax */ tick(s,UINT32_C(0x300123),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300124): { /* enter -0x1500, 8 */ tick(s,UINT32_C(0x300124),4); fail(s,"unsupported enter"); }
case UINT32_C(0x300126): { /* jmp 0x300130 */ if(rd(s,UINT32_C(0x300126),16)==0x9090){record_tick(s,UINT32_C(0x300126));record_tick(s,UINT32_C(0x300127));s->ip=UINT32_C(0x300128);return;}tick(s,UINT32_C(0x300126),2); s->ip=(sb(s,CS)+((UINT32_C(0x300130))&65535u));return; }
case UINT32_C(0x300128): { /* nop  */ tick(s,UINT32_C(0x300128),1);  }
case UINT32_C(0x300129): { /* nop  */ tick(s,UINT32_C(0x300129),1);  }
case UINT32_C(0x30012a): { /* mov word ptr [0x1e58], 1 */ tick(s,UINT32_C(0x30012a),6); wr(s,(sb(s,3)+((UINT32_C(0x1e58))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x300130): { /* mov word ptr [0x1e5e], 1 */ tick(s,UINT32_C(0x300130),6); wr(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x300136): { /* cmp di, 0x80 */ tick(s,UINT32_C(0x300136),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16); }
case UINT32_C(0x30013a): { /* jge 0x300142 */ tick(s,UINT32_C(0x30013a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300142))&65535u));return;} }
case UINT32_C(0x30013c): { /* mov word ptr [bp - 6], di */ tick(s,UINT32_C(0x30013c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30013f): { /* jmp 0x300168 */ if(rd(s,UINT32_C(0x30013f),16)==0x9090){record_tick(s,UINT32_C(0x30013f));record_tick(s,UINT32_C(0x300140));s->ip=UINT32_C(0x300141);return;}tick(s,UINT32_C(0x30013f),2); s->ip=(sb(s,CS)+((UINT32_C(0x300168))&65535u));return; }
case UINT32_C(0x300141): { /* nop  */ tick(s,UINT32_C(0x300141),1);  }
case UINT32_C(0x300142): { /* cmp di, 0xba */ tick(s,UINT32_C(0x300142),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xba),v=alu(s,2,a,b,16); }
case UINT32_C(0x300146): { /* je 0x300154 */ tick(s,UINT32_C(0x300146),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300154))&65535u));return;} }
case UINT32_C(0x300148): { /* cmp di, 0xbc */ tick(s,UINT32_C(0x300148),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xbc),v=alu(s,2,a,b,16); }
case UINT32_C(0x30014c): { /* je 0x300154 */ tick(s,UINT32_C(0x30014c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300154))&65535u));return;} }
case UINT32_C(0x30014e): { /* cmp di, 0xbe */ tick(s,UINT32_C(0x30014e),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xbe),v=alu(s,2,a,b,16); }
case UINT32_C(0x300152): { /* jne 0x30015c */ tick(s,UINT32_C(0x300152),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30015c))&65535u));return;} }
case UINT32_C(0x300154): { /* mov word ptr [0x1e5e], 2 */ tick(s,UINT32_C(0x300154),6); wr(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),UINT32_C(0x2),16); }
s->ip=UINT32_C(0x30015a);return;
case UINT32_C(0x300159): { /* add bl, ch */ tick(s,UINT32_C(0x300159),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x30015b);return;
case UINT32_C(0x30015a): { /* jmp 0x300168 */ if(rd(s,UINT32_C(0x30015a),16)==0x9090){record_tick(s,UINT32_C(0x30015a));record_tick(s,UINT32_C(0x30015b));s->ip=UINT32_C(0x30015c);return;}tick(s,UINT32_C(0x30015a),2); s->ip=(sb(s,CS)+((UINT32_C(0x300168))&65535u));return; }
case UINT32_C(0x30015b): { /* or al, 0x81 */ tick(s,UINT32_C(0x30015b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x81),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x30015d);return;
case UINT32_C(0x30015c): { /* cmp di, 0xc7 */ tick(s,UINT32_C(0x30015c),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc7),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x300160);return;
case UINT32_C(0x30015d): { /* inc di */ tick(s,UINT32_C(0x30015d),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x30015f);return;
case UINT32_C(0x30015e): { /* mov word ptr [bx + si], 0x67c */ tick(s,UINT32_C(0x30015e),4); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x67c),16); }
s->ip=UINT32_C(0x300162);return;
case UINT32_C(0x30015f): { /* add byte ptr [si + 6], bh */ tick(s,UINT32_C(0x30015f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x300162);return;
case UINT32_C(0x300160): { /* jl 0x300168 */ tick(s,UINT32_C(0x300160),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300168))&65535u));return;} }
case UINT32_C(0x300162): { /* cmp di, 0xda */ tick(s,UINT32_C(0x300162),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xda),v=alu(s,2,a,b,16); }
case UINT32_C(0x300166): { /* jle 0x300168 */ tick(s,UINT32_C(0x300166),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300168))&65535u));return;} }
case UINT32_C(0x300168): { /* mov ax, di */ tick(s,UINT32_C(0x300168),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30016a): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x30016a),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x30016e): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x30016e),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x300171): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x300171),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x300175): { /* add byte ptr [0x1e5c], al */ tick(s,UINT32_C(0x300175),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e5c))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x1e5c))&65535u)),v,8); }
case UINT32_C(0x300179): { /* dec si */ tick(s,UINT32_C(0x300179),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30017a): { /* jmp 0x30017c */ if(rd(s,UINT32_C(0x30017a),16)==0x9090){record_tick(s,UINT32_C(0x30017a));record_tick(s,UINT32_C(0x30017b));s->ip=UINT32_C(0x30017c);return;}tick(s,UINT32_C(0x30017a),2); s->ip=(sb(s,CS)+((UINT32_C(0x30017c))&65535u));return; }
case UINT32_C(0x30017c): { /* jmp 0x300184 */ if(rd(s,UINT32_C(0x30017c),16)==0x9090){record_tick(s,UINT32_C(0x30017c));record_tick(s,UINT32_C(0x30017d));s->ip=UINT32_C(0x30017e);return;}tick(s,UINT32_C(0x30017c),2); s->ip=(sb(s,CS)+((UINT32_C(0x300184))&65535u));return; }
case UINT32_C(0x30017e): { /* mov word ptr [0x1e58], 0 */ tick(s,UINT32_C(0x30017e),6); wr(s,(sb(s,3)+((UINT32_C(0x1e58))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x300184): { /* jmp 0x300187 */ if(rd(s,UINT32_C(0x300184),16)==0x9090){record_tick(s,UINT32_C(0x300184));record_tick(s,UINT32_C(0x300185));s->ip=UINT32_C(0x300186);return;}tick(s,UINT32_C(0x300184),2); s->ip=(sb(s,CS)+((UINT32_C(0x300187))&65535u));return; }
case UINT32_C(0x300186): { /* dec si */ tick(s,UINT32_C(0x300186),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300187): { /* or si, si */ tick(s,UINT32_C(0x300187),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300189): { /* jne 0x30018e */ tick(s,UINT32_C(0x300189),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30018e))&65535u));return;} }
case UINT32_C(0x30018b): { /* jmp 0x30030c */ tick(s,UINT32_C(0x30018b),3); s->ip=(sb(s,CS)+((UINT32_C(0x30030c))&65535u));return; }
case UINT32_C(0x30018e): { /* mov bx, word ptr [0xc792] */ tick(s,UINT32_C(0x30018e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc792))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300192): { /* lcall [0xc836] */ tick(s,UINT32_C(0x300192),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc836))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x196),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300196): { /* mov di, ax */ tick(s,UINT32_C(0x300196),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300198): { /* cmp di, -1 */ tick(s,UINT32_C(0x300198),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x30019b): { /* jne 0x3001ea */ tick(s,UINT32_C(0x30019b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3001ea))&65535u));return;} }
case UINT32_C(0x30019d): { /* mov byte ptr [0x1e4a], 0 */ tick(s,UINT32_C(0x30019d),5); wr(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3001a2): { /* mov word ptr [0x1e5e], 0 */ tick(s,UINT32_C(0x3001a2),6); wr(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3001a8): { /* mov ax, word ptr [0x1e50] */ tick(s,UINT32_C(0x3001a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1e50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001ab): { /* or ax, word ptr [0x1e4e] */ tick(s,UINT32_C(0x3001ab),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x1e4e))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001af): { /* je 0x3001bc */ tick(s,UINT32_C(0x3001af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3001bc))&65535u));return;} }
case UINT32_C(0x3001b1): { /* mov bx, word ptr [0xc792] */ tick(s,UINT32_C(0x3001b1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc792))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001b5): { /* lcall [0x1e4e] */ tick(s,UINT32_C(0x3001b5),4); uint32_t a=(sb(s,3)+((UINT32_C(0x1e4e))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3001b9): { /* jmp 0x3001c6 */ if(rd(s,UINT32_C(0x3001b9),16)==0x9090){record_tick(s,UINT32_C(0x3001b9));record_tick(s,UINT32_C(0x3001ba));s->ip=UINT32_C(0x3001bb);return;}tick(s,UINT32_C(0x3001b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3001c6))&65535u));return; }
case UINT32_C(0x3001bb): { /* nop  */ tick(s,UINT32_C(0x3001bb),1);  }
case UINT32_C(0x3001bc): { /* mov bx, word ptr [0xc792] */ tick(s,UINT32_C(0x3001bc),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc792))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001c0): { /* mov al, byte ptr [bx + 6] */ tick(s,UINT32_C(0x3001c0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3001c3): { /* and ax, 0x10 */ tick(s,UINT32_C(0x3001c3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001c6): { /* or ax, ax */ tick(s,UINT32_C(0x3001c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001c8): { /* je 0x3001d0 */ tick(s,UINT32_C(0x3001c8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3001d0))&65535u));return;} }
case UINT32_C(0x3001ca): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x3001ca),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3001ce): { /* je 0x3001e6 */ tick(s,UINT32_C(0x3001ce),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3001e6))&65535u));return;} }
case UINT32_C(0x3001d0): { /* mov byte ptr [0xd012], 0x12 */ tick(s,UINT32_C(0x3001d0),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x12),8); }
case UINT32_C(0x3001d5): { /* les bx, ptr [0xcaa0] */ tick(s,UINT32_C(0x3001d5),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffcaa0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3001d9): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3001d9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3001dc): { /* mov byte ptr [0xd00c], al */ tick(s,UINT32_C(0x3001dc),3); wr(s,(sb(s,3)+((UINT32_C(0xd00c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3001df): { /* mov ax, di */ tick(s,UINT32_C(0x3001df),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001e1): { /* pop si */ tick(s,UINT32_C(0x3001e1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001e2): { /* pop di */ tick(s,UINT32_C(0x3001e2),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001e3): { /* leave  */ tick(s,UINT32_C(0x3001e3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3001e4): { /* retf  */ tick(s,UINT32_C(0x3001e4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3001e5): { /* nop  */ tick(s,UINT32_C(0x3001e5),1);  }
case UINT32_C(0x3001e6): { /* jmp 0x30030c */ tick(s,UINT32_C(0x3001e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x30030c))&65535u));return; }
case UINT32_C(0x3001e9): { /* nop  */ tick(s,UINT32_C(0x3001e9),1);  }
case UINT32_C(0x3001ea): { /* add word ptr [0xc846], 1 */ tick(s,UINT32_C(0x3001ea),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc846))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc846))&65535u)),v,16); }
case UINT32_C(0x3001ef): { /* adc word ptr [0xc848], 0 */ tick(s,UINT32_C(0x3001ef),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc848))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc848))&65535u)),v,16); }
case UINT32_C(0x3001f4): { /* add byte ptr [0x1e5c], al */ tick(s,UINT32_C(0x3001f4),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e5c))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x1e5c))&65535u)),v,8); }
case UINT32_C(0x3001f8): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x3001f8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3001fc): { /* je 0x30021b */ tick(s,UINT32_C(0x3001fc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30021b))&65535u));return;} }
case UINT32_C(0x3001fe): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x3001fe),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300202): { /* je 0x300210 */ tick(s,UINT32_C(0x300202),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300210))&65535u));return;} }
case UINT32_C(0x300204): { /* mov ah, byte ptr [bp - 2] */ tick(s,UINT32_C(0x300204),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300207): { /* sub al, al */ tick(s,UINT32_C(0x300207),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300209): { /* add ax, di */ tick(s,UINT32_C(0x300209),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30020b): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x30020b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30020e): { /* jmp 0x30021b */ if(rd(s,UINT32_C(0x30020e),16)==0x9090){record_tick(s,UINT32_C(0x30020e));record_tick(s,UINT32_C(0x30020f));s->ip=UINT32_C(0x300210);return;}tick(s,UINT32_C(0x30020e),2); s->ip=(sb(s,CS)+((UINT32_C(0x30021b))&65535u));return; }
case UINT32_C(0x300210): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x300210),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x300215): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x300215),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300218): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x300218),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30021b): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x30021b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x30021f): { /* jne 0x300283 */ tick(s,UINT32_C(0x30021f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300283))&65535u));return;} }
case UINT32_C(0x300221): { /* cmp di, 0xe0 */ tick(s,UINT32_C(0x300221),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300225): { /* jl 0x300238 */ tick(s,UINT32_C(0x300225),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300238))&65535u));return;} }
case UINT32_C(0x300227): { /* mov ax, di */ tick(s,UINT32_C(0x300227),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300229): { /* mov byte ptr [0x1e4a], al */ tick(s,UINT32_C(0x300229),3); wr(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30022c): { /* mov word ptr [0x1e5e], 0 */ tick(s,UINT32_C(0x30022c),6); wr(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x300232): { /* jmp 0x30030c */ tick(s,UINT32_C(0x300232),3); s->ip=(sb(s,CS)+((UINT32_C(0x30030c))&65535u));return; }
case UINT32_C(0x300235): { /* jmp 0x300283 */ if(rd(s,UINT32_C(0x300235),16)==0x9090){record_tick(s,UINT32_C(0x300235));record_tick(s,UINT32_C(0x300236));s->ip=UINT32_C(0x300237);return;}tick(s,UINT32_C(0x300235),2); s->ip=(sb(s,CS)+((UINT32_C(0x300283))&65535u));return; }
case UINT32_C(0x300237): { /* nop  */ tick(s,UINT32_C(0x300237),1);  }
case UINT32_C(0x300238): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x300238),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x30023c): { /* jne 0x300256 */ tick(s,UINT32_C(0x30023c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300256))&65535u));return;} }
case UINT32_C(0x30023e): { /* cmp di, 0x80 */ tick(s,UINT32_C(0x30023e),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16); }
case UINT32_C(0x300242): { /* jle 0x300256 */ tick(s,UINT32_C(0x300242),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300256))&65535u));return;} }
case UINT32_C(0x300244): { /* cmp di, 0x84 */ tick(s,UINT32_C(0x300244),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x84),v=alu(s,2,a,b,16); }
case UINT32_C(0x300248): { /* jg 0x300256 */ tick(s,UINT32_C(0x300248),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300256))&65535u));return;} }
case UINT32_C(0x30024a): { /* mov ax, di */ tick(s,UINT32_C(0x30024a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30024c): { /* and ax, 0x7f */ tick(s,UINT32_C(0x30024c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30024f): { /* inc ax */ tick(s,UINT32_C(0x30024f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300250): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x300250),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300253): { /* jmp 0x300283 */ if(rd(s,UINT32_C(0x300253),16)==0x9090){record_tick(s,UINT32_C(0x300253));record_tick(s,UINT32_C(0x300254));s->ip=UINT32_C(0x300255);return;}tick(s,UINT32_C(0x300253),2); s->ip=(sb(s,CS)+((UINT32_C(0x300283))&65535u));return; }
case UINT32_C(0x300255): { /* nop  */ tick(s,UINT32_C(0x300255),1);  }
case UINT32_C(0x300256): { /* cmp di, 0xde */ tick(s,UINT32_C(0x300256),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xde),v=alu(s,2,a,b,16); }
case UINT32_C(0x30025a): { /* jne 0x30026e */ tick(s,UINT32_C(0x30025a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30026e))&65535u));return;} }
case UINT32_C(0x30025c): { /* mov word ptr [bp - 4], 1 */ tick(s,UINT32_C(0x30025c),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x300261): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x300261),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x300266): { /* mov word ptr [bp - 6], 2 */ tick(s,UINT32_C(0x300266),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x30026b): { /* jmp 0x300283 */ if(rd(s,UINT32_C(0x30026b),16)==0x9090){record_tick(s,UINT32_C(0x30026b));record_tick(s,UINT32_C(0x30026c));s->ip=UINT32_C(0x30026d);return;}tick(s,UINT32_C(0x30026b),2); s->ip=(sb(s,CS)+((UINT32_C(0x300283))&65535u));return; }
case UINT32_C(0x30026d): { /* nop  */ tick(s,UINT32_C(0x30026d),1);  }
case UINT32_C(0x30026e): { /* cmp di, 0xdf */ tick(s,UINT32_C(0x30026e),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,16); }
case UINT32_C(0x300272): { /* jne 0x300283 */ tick(s,UINT32_C(0x300272),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300283))&65535u));return;} }
case UINT32_C(0x300274): { /* mov word ptr [bp - 4], 1 */ tick(s,UINT32_C(0x300274),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x300279): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x300279),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x30027e): { /* mov word ptr [bp - 6], 3 */ tick(s,UINT32_C(0x30027e),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x300283): { /* mov ax, di */ tick(s,UINT32_C(0x300283),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300285): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x300285),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x300289): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x300289),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30028c): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x30028c),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x300290): { /* cmp word ptr [0x1e5e], 1 */ tick(s,UINT32_C(0x300290),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x300295): { /* jne 0x30029d */ tick(s,UINT32_C(0x300295),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30029d))&65535u));return;} }
case UINT32_C(0x300297): { /* cmp word ptr [bp - 6], 1 */ tick(s,UINT32_C(0x300297),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x30029b): { /* je 0x3002aa */ tick(s,UINT32_C(0x30029b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3002aa))&65535u));return;} }
case UINT32_C(0x30029d): { /* cmp word ptr [0x1e5e], 0 */ tick(s,UINT32_C(0x30029d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3002a2): { /* je 0x300300 */ tick(s,UINT32_C(0x3002a2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300300))&65535u));return;} }
case UINT32_C(0x3002a4): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x3002a4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3002a8): { /* jne 0x300300 */ tick(s,UINT32_C(0x3002a8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300300))&65535u));return;} }
case UINT32_C(0x3002aa): { /* cmp word ptr [0x1e5e], 1 */ tick(s,UINT32_C(0x3002aa),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3002af): { /* je 0x3002c3 */ tick(s,UINT32_C(0x3002af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3002c3))&65535u));return;} }
case UINT32_C(0x3002b1): { /* cmp di, 0xbb */ tick(s,UINT32_C(0x3002b1),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xbb),v=alu(s,2,a,b,16); }
case UINT32_C(0x3002b5): { /* je 0x3002c3 */ tick(s,UINT32_C(0x3002b5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3002c3))&65535u));return;} }
case UINT32_C(0x3002b7): { /* cmp di, 0xbd */ tick(s,UINT32_C(0x3002b7),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xbd),v=alu(s,2,a,b,16); }
case UINT32_C(0x3002bb): { /* je 0x3002c3 */ tick(s,UINT32_C(0x3002bb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3002c3))&65535u));return;} }
case UINT32_C(0x3002bd): { /* cmp di, 0xbf */ tick(s,UINT32_C(0x3002bd),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xbf),v=alu(s,2,a,b,16); }
case UINT32_C(0x3002c1): { /* jne 0x300300 */ tick(s,UINT32_C(0x3002c1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300300))&65535u));return;} }
case UINT32_C(0x3002c3): { /* mov bx, word ptr [0xc792] */ tick(s,UINT32_C(0x3002c3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc792))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3002c7): { /* lcall [0xc836] */ tick(s,UINT32_C(0x3002c7),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc836))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x2cb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3002cb): { /* mov word ptr [0x1e5e], ax */ tick(s,UINT32_C(0x3002cb),3); wr(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3002ce): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x3002ce),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3002d1): { /* jne 0x3002e0 */ tick(s,UINT32_C(0x3002d1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3002e0))&65535u));return;} }
case UINT32_C(0x3002d3): { /* mov byte ptr [0x1e4a], 0 */ tick(s,UINT32_C(0x3002d3),5); wr(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3002d8): { /* mov word ptr [0x1e5e], 0 */ tick(s,UINT32_C(0x3002d8),6); wr(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3002de): { /* jmp 0x3002f4 */ if(rd(s,UINT32_C(0x3002de),16)==0x9090){record_tick(s,UINT32_C(0x3002de));record_tick(s,UINT32_C(0x3002df));s->ip=UINT32_C(0x3002e0);return;}tick(s,UINT32_C(0x3002de),2); s->ip=(sb(s,CS)+((UINT32_C(0x3002f4))&65535u));return; }
case UINT32_C(0x3002e0): { /* cmp ax, 0xe0 */ tick(s,UINT32_C(0x3002e0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3002e3): { /* jle 0x3002f4 */ tick(s,UINT32_C(0x3002e3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3002f4))&65535u));return;} }
case UINT32_C(0x3002e5): { /* mov al, byte ptr [0x1e5e] */ tick(s,UINT32_C(0x3002e5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3002e8): { /* mov byte ptr [0x1e4a], al */ tick(s,UINT32_C(0x3002e8),3); wr(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3002eb): { /* mov word ptr [0x1e5e], 0 */ tick(s,UINT32_C(0x3002eb),6); wr(s,(sb(s,3)+((UINT32_C(0x1e5e))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3002f1): { /* jmp 0x3002f4 */ if(rd(s,UINT32_C(0x3002f1),16)==0x9090){record_tick(s,UINT32_C(0x3002f1));record_tick(s,UINT32_C(0x3002f2));s->ip=UINT32_C(0x3002f3);return;}tick(s,UINT32_C(0x3002f1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3002f4))&65535u));return; }
case UINT32_C(0x3002f3): { /* nop  */ tick(s,UINT32_C(0x3002f3),1);  }
case UINT32_C(0x3002f4): { /* add word ptr [0xc846], 1 */ tick(s,UINT32_C(0x3002f4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc846))&65535u)),16),b=UINT32_C(0x1),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc846))&65535u)),v,16); }
case UINT32_C(0x3002f9): { /* adc word ptr [0xc848], 0 */ tick(s,UINT32_C(0x3002f9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc848))&65535u)),16),b=UINT32_C(0x0),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc848))&65535u)),v,16); }
case UINT32_C(0x3002fe): { /* jmp 0x30030c */ if(rd(s,UINT32_C(0x3002fe),16)==0x9090){record_tick(s,UINT32_C(0x3002fe));record_tick(s,UINT32_C(0x3002ff));s->ip=UINT32_C(0x300300);return;}tick(s,UINT32_C(0x3002fe),2); s->ip=(sb(s,CS)+((UINT32_C(0x30030c))&65535u));return; }
case UINT32_C(0x300300): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x300300),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300304): { /* je 0x300309 */ tick(s,UINT32_C(0x300304),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300309))&65535u));return;} }
case UINT32_C(0x300306): { /* dec word ptr [bp - 6] */ tick(s,UINT32_C(0x300306),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x300309): { /* jmp 0x300186 */ tick(s,UINT32_C(0x300309),3); s->ip=(sb(s,CS)+((UINT32_C(0x300186))&65535u));return; }
case UINT32_C(0x30030c): { /* or si, si */ tick(s,UINT32_C(0x30030c),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30030e): { /* jne 0x300326 */ tick(s,UINT32_C(0x30030e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300326))&65535u));return;} }
case UINT32_C(0x300310): { /* mov byte ptr [0xd012], 0x11 */ tick(s,UINT32_C(0x300310),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x11),8); }
case UINT32_C(0x300315): { /* les bx, ptr [0xcaa0] */ tick(s,UINT32_C(0x300315),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffcaa0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x300319): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x300319),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30031c): { /* mov byte ptr [0xd00c], al */ tick(s,UINT32_C(0x30031c),3); wr(s,(sb(s,3)+((UINT32_C(0xd00c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30031f): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x30031f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300322): { /* pop si */ tick(s,UINT32_C(0x300322),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300323): { /* pop di */ tick(s,UINT32_C(0x300323),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300324): { /* leave  */ tick(s,UINT32_C(0x300324),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300325): { /* retf  */ tick(s,UINT32_C(0x300325),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x300326): { /* mov ax, word ptr [0xc83a] */ tick(s,UINT32_C(0x300326),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300329): { /* mov dx, word ptr [0xc83c] */ tick(s,UINT32_C(0x300329),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30032d): { /* mov word ptr [0xcf02], ax */ tick(s,UINT32_C(0x30032d),3); wr(s,(sb(s,3)+((UINT32_C(0xcf02))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300330): { /* mov word ptr [0xcf04], dx */ tick(s,UINT32_C(0x300330),4); wr(s,(sb(s,3)+((UINT32_C(0xffffcf04))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300334): { /* mov ax, word ptr [0xcaa0] */ tick(s,UINT32_C(0x300334),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcaa0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300337): { /* mov dx, word ptr [0xcaa2] */ tick(s,UINT32_C(0x300337),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcaa2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30033b): { /* mov word ptr [0xc83a], ax */ tick(s,UINT32_C(0x30033b),3); wr(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30033e): { /* mov word ptr [0xc83c], dx */ tick(s,UINT32_C(0x30033e),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300342): { /* mov es, dx */ tick(s,UINT32_C(0x300342),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x300344): { /* mov bx, ax */ tick(s,UINT32_C(0x300344),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300346): { /* mov cl, byte ptr es:[bx] */ tick(s,UINT32_C(0x300346),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300349): { /* mov byte ptr [0xd00c], cl */ tick(s,UINT32_C(0x300349),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd00c))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30034d): { /* inc ax */ tick(s,UINT32_C(0x30034d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30034e): { /* mov word ptr [0xc83a], ax */ tick(s,UINT32_C(0x30034e),3); wr(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300351): { /* cmp word ptr [0x1e52], 0 */ tick(s,UINT32_C(0x300351),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e52))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300356): { /* je 0x300360 */ tick(s,UINT32_C(0x300356),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300360))&65535u));return;} }
case UINT32_C(0x300358): { /* mov ax, 1 */ tick(s,UINT32_C(0x300358),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30035b): { /* pop si */ tick(s,UINT32_C(0x30035b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30035c): { /* pop di */ tick(s,UINT32_C(0x30035c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30035d): { /* leave  */ tick(s,UINT32_C(0x30035d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30035e): { /* retf  */ tick(s,UINT32_C(0x30035e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x30035f): { /* nop  */ tick(s,UINT32_C(0x30035f),1);  }
case UINT32_C(0x300360): { /* lcall 0x100, 0x424 */ tick(s,UINT32_C(0x300360),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x424);push(s,s->seg[CS],16);push(s,UINT32_C(0x365),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300365): { /* push cs */ tick(s,UINT32_C(0x300365),1); push(s,s->seg[1],16); }
case UINT32_C(0x300366): { /* call 0x300394 */ tick(s,UINT32_C(0x300366),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x300394))&65535u));push(s,UINT32_C(0x369),16);s->ip=target;return; }
case UINT32_C(0x300369): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300369),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30036e): { /* je 0x30037a */ tick(s,UINT32_C(0x30036e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30037a))&65535u));return;} }
case UINT32_C(0x300370): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x300370),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300373): { /* pop si */ tick(s,UINT32_C(0x300373),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300374): { /* pop di */ tick(s,UINT32_C(0x300374),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300375): { /* leave  */ tick(s,UINT32_C(0x300375),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300376): { /* retf  */ tick(s,UINT32_C(0x300376),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x300377): { /* jmp 0x300390 */ if(rd(s,UINT32_C(0x300377),16)==0x9090){record_tick(s,UINT32_C(0x300377));record_tick(s,UINT32_C(0x300378));s->ip=UINT32_C(0x300379);return;}tick(s,UINT32_C(0x300377),2); s->ip=(sb(s,CS)+((UINT32_C(0x300390))&65535u));return; }
case UINT32_C(0x300379): { /* nop  */ tick(s,UINT32_C(0x300379),1);  }
case UINT32_C(0x30037a): { /* cmp byte ptr [0xd013], 0 */ tick(s,UINT32_C(0x30037a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd013))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30037f): { /* je 0x30038a */ tick(s,UINT32_C(0x30037f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30038a))&65535u));return;} }
case UINT32_C(0x300381): { /* sub ax, ax */ tick(s,UINT32_C(0x300381),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300383): { /* pop si */ tick(s,UINT32_C(0x300383),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300384): { /* pop di */ tick(s,UINT32_C(0x300384),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300385): { /* leave  */ tick(s,UINT32_C(0x300385),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300386): { /* retf  */ tick(s,UINT32_C(0x300386),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x300387): { /* jmp 0x300390 */ if(rd(s,UINT32_C(0x300387),16)==0x9090){record_tick(s,UINT32_C(0x300387));record_tick(s,UINT32_C(0x300388));s->ip=UINT32_C(0x300389);return;}tick(s,UINT32_C(0x300387),2); s->ip=(sb(s,CS)+((UINT32_C(0x300390))&65535u));return; }
case UINT32_C(0x300389): { /* nop  */ tick(s,UINT32_C(0x300389),1);  }
case UINT32_C(0x30038a): { /* mov ax, 1 */ tick(s,UINT32_C(0x30038a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30038d): { /* jmp 0x300390 */ if(rd(s,UINT32_C(0x30038d),16)==0x9090){record_tick(s,UINT32_C(0x30038d));record_tick(s,UINT32_C(0x30038e));s->ip=UINT32_C(0x30038f);return;}tick(s,UINT32_C(0x30038d),2); s->ip=(sb(s,CS)+((UINT32_C(0x300390))&65535u));return; }
case UINT32_C(0x30038f): { /* nop  */ tick(s,UINT32_C(0x30038f),1);  }
case UINT32_C(0x300390): { /* pop si */ tick(s,UINT32_C(0x300390),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300391): { /* pop di */ tick(s,UINT32_C(0x300391),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300392): { /* leave  */ tick(s,UINT32_C(0x300392),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300393): { /* retf  */ tick(s,UINT32_C(0x300393),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x300394): { /* enter 2, 0 */ tick(s,UINT32_C(0x300394),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x300398): { /* sub al, al */ tick(s,UINT32_C(0x300398),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30039a): { /* mov byte ptr [0xd013], al */ tick(s,UINT32_C(0x30039a),3); wr(s,(sb(s,3)+((UINT32_C(0xd013))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30039d): { /* mov byte ptr [0xd012], al */ tick(s,UINT32_C(0x30039d),3); wr(s,(sb(s,3)+((UINT32_C(0xd012))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3003a0): { /* mov al, byte ptr [0xd00c] */ tick(s,UINT32_C(0x3003a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3003a3): { /* sub ah, ah */ tick(s,UINT32_C(0x3003a3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3003a5): { /* jmp 0x3016e2 */ tick(s,UINT32_C(0x3003a5),3); s->ip=(sb(s,CS)+((UINT32_C(0x3016e2))&65535u));return; }
case UINT32_C(0x3003a8): { /* push 0xd02a */ tick(s,UINT32_C(0x3003a8),3); push(s,UINT32_C(0xd02a),16); }
case UINT32_C(0x3003ab): { /* push 0x100 */ tick(s,UINT32_C(0x3003ab),3); push(s,UINT32_C(0x100),16); }
case UINT32_C(0x3003ae): { /* push 0xd016 */ tick(s,UINT32_C(0x3003ae),3); push(s,UINT32_C(0xd016),16); }
case UINT32_C(0x3003b1): { /* push 0x14 */ tick(s,UINT32_C(0x3003b1),2); push(s,UINT32_C(0x14),16); }
case UINT32_C(0x3003b3): { /* push 0x228 */ tick(s,UINT32_C(0x3003b3),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3003b6): { /* push 0 */ tick(s,UINT32_C(0x3003b6),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3003b9): { /* push cs */ tick(s,UINT32_C(0x3003b9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3003ba): { /* call 0x30172a */ tick(s,UINT32_C(0x3003ba),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x3bd),16);s->ip=target;return; }
case UINT32_C(0x3003bd): { /* add sp, 0xc */ tick(s,UINT32_C(0x3003bd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3003c0): { /* push 0xd016 */ tick(s,UINT32_C(0x3003c0),3); push(s,UINT32_C(0xd016),16); }
case UINT32_C(0x3003c3): { /* push 0x1e60 */ tick(s,UINT32_C(0x3003c3),3); push(s,UINT32_C(0x1e60),16); }
case UINT32_C(0x3003c6): { /* lcall 0x218, 0xe50 */ tick(s,UINT32_C(0x3003c6),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe50);push(s,s->seg[CS],16);push(s,UINT32_C(0x3cb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3003cb): { /* add sp, 4 */ tick(s,UINT32_C(0x3003cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3003ce): { /* or ax, ax */ tick(s,UINT32_C(0x3003ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3003d0): { /* je 0x3003da */ tick(s,UINT32_C(0x3003d0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3003da))&65535u));return;} }
case UINT32_C(0x3003d2): { /* mov word ptr [0x1e56], 0 */ tick(s,UINT32_C(0x3003d2),6); wr(s,(sb(s,3)+((UINT32_C(0x1e56))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3003d8): { /* jmp 0x3003e0 */ if(rd(s,UINT32_C(0x3003d8),16)==0x9090){record_tick(s,UINT32_C(0x3003d8));record_tick(s,UINT32_C(0x3003d9));s->ip=UINT32_C(0x3003da);return;}tick(s,UINT32_C(0x3003d8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3003e0))&65535u));return; }
case UINT32_C(0x3003da): { /* mov word ptr [0x1e56], 1 */ tick(s,UINT32_C(0x3003da),6); wr(s,(sb(s,3)+((UINT32_C(0x1e56))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3003e0): { /* jmp 0x301728 */ tick(s,UINT32_C(0x3003e0),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x3003e3): { /* nop  */ tick(s,UINT32_C(0x3003e3),1);  }
case UINT32_C(0x3003e4): { /* push 0xd02e */ tick(s,UINT32_C(0x3003e4),3); push(s,UINT32_C(0xd02e),16); }
case UINT32_C(0x3003e7): { /* push 0xd01a */ tick(s,UINT32_C(0x3003e7),3); push(s,UINT32_C(0xd01a),16); }
case UINT32_C(0x3003ea): { /* push 0xd016 */ tick(s,UINT32_C(0x3003ea),3); push(s,UINT32_C(0xd016),16); }
case UINT32_C(0x3003ed): { /* push 0x228 */ tick(s,UINT32_C(0x3003ed),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3003f0): { /* push 6 */ tick(s,UINT32_C(0x3003f0),3); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x3003f3): { /* push cs */ tick(s,UINT32_C(0x3003f3),1); push(s,s->seg[1],16); }
case UINT32_C(0x3003f4): { /* call 0x30172a */ tick(s,UINT32_C(0x3003f4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x3f7),16);s->ip=target;return; }
case UINT32_C(0x3003f7): { /* add sp, 0xa */ tick(s,UINT32_C(0x3003f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3003fa): { /* cmp word ptr [0x1e56], 0 */ tick(s,UINT32_C(0x3003fa),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e56))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3003ff): { /* je 0x300404 */ tick(s,UINT32_C(0x3003ff),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300404))&65535u));return;} }
case UINT32_C(0x300401): { /* jmp 0x300491 */ tick(s,UINT32_C(0x300401),3); s->ip=(sb(s,CS)+((UINT32_C(0x300491))&65535u));return; }
case UINT32_C(0x300404): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300404),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300409): { /* jne 0x300436 */ tick(s,UINT32_C(0x300409),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300436))&65535u));return;} }
case UINT32_C(0x30040b): { /* cmp word ptr [0xd018], 0 */ tick(s,UINT32_C(0x30040b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300410): { /* jl 0x30042b */ tick(s,UINT32_C(0x300410),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30042b))&65535u));return;} }
case UINT32_C(0x300412): { /* jg 0x30041b */ tick(s,UINT32_C(0x300412),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30041b))&65535u));return;} }
case UINT32_C(0x300414): { /* cmp word ptr [0xd016], 6 */ tick(s,UINT32_C(0x300414),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd016))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x300419): { /* jb 0x30042b */ tick(s,UINT32_C(0x300419),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x30042b))&65535u));return;} }
case UINT32_C(0x30041b): { /* cmp word ptr [0xd018], 0 */ tick(s,UINT32_C(0x30041b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300420): { /* jl 0x300436 */ tick(s,UINT32_C(0x300420),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300436))&65535u));return;} }
case UINT32_C(0x300422): { /* jg 0x30042b */ tick(s,UINT32_C(0x300422),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30042b))&65535u));return;} }
case UINT32_C(0x300424): { /* cmp word ptr [0xd016], 0x20 */ tick(s,UINT32_C(0x300424),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd016))&65535u)),16),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x300429): { /* jbe 0x300436 */ tick(s,UINT32_C(0x300429),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300436))&65535u));return;} }
case UINT32_C(0x30042b): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x30042b),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x300430): { /* mov word ptr [0xd014], 1 */ tick(s,UINT32_C(0x300430),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x300436): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300436),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30043b): { /* jne 0x300468 */ tick(s,UINT32_C(0x30043b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300468))&65535u));return;} }
case UINT32_C(0x30043d): { /* cmp word ptr [0xd01c], 0 */ tick(s,UINT32_C(0x30043d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300442): { /* jl 0x30045d */ tick(s,UINT32_C(0x300442),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30045d))&65535u));return;} }
case UINT32_C(0x300444): { /* jg 0x30044d */ tick(s,UINT32_C(0x300444),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30044d))&65535u));return;} }
case UINT32_C(0x300446): { /* cmp word ptr [0xd01a], 1 */ tick(s,UINT32_C(0x300446),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd01a))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x30044b): { /* jb 0x30045d */ tick(s,UINT32_C(0x30044b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x30045d))&65535u));return;} }
case UINT32_C(0x30044d): { /* cmp word ptr [0xd01c], 0 */ tick(s,UINT32_C(0x30044d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300452): { /* jl 0x300468 */ tick(s,UINT32_C(0x300452),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300468))&65535u));return;} }
case UINT32_C(0x300454): { /* jg 0x30045d */ tick(s,UINT32_C(0x300454),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30045d))&65535u));return;} }
case UINT32_C(0x300456): { /* cmp word ptr [0xd01a], 0x10 */ tick(s,UINT32_C(0x300456),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd01a))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x30045b): { /* jbe 0x300468 */ tick(s,UINT32_C(0x30045b),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300468))&65535u));return;} }
case UINT32_C(0x30045d): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x30045d),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x300462): { /* mov word ptr [0xd014], 2 */ tick(s,UINT32_C(0x300462),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x300468): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300468),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30046d): { /* jne 0x300491 */ tick(s,UINT32_C(0x30046d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300491))&65535u));return;} }
case UINT32_C(0x30046f): { /* push 3 */ tick(s,UINT32_C(0x30046f),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x300471): { /* mov al, byte ptr [0xd02e] */ tick(s,UINT32_C(0x300471),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd02e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300474): { /* sub ah, ah */ tick(s,UINT32_C(0x300474),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300476): { /* push ax */ tick(s,UINT32_C(0x300476),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300477): { /* push 0x1e68 */ tick(s,UINT32_C(0x300477),3); push(s,UINT32_C(0x1e68),16); }
case UINT32_C(0x30047a): { /* lcall 0x218, 0x179c */ tick(s,UINT32_C(0x30047a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x179c);push(s,s->seg[CS],16);push(s,UINT32_C(0x47f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30047f): { /* add sp, 6 */ tick(s,UINT32_C(0x30047f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300482): { /* or ax, ax */ tick(s,UINT32_C(0x300482),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300484): { /* jne 0x300491 */ tick(s,UINT32_C(0x300484),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300491))&65535u));return;} }
case UINT32_C(0x300486): { /* mov byte ptr [0xd012], 0xc */ tick(s,UINT32_C(0x300486),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x30048b): { /* mov word ptr [0xd014], 3 */ tick(s,UINT32_C(0x30048b),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x300491): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300491),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300494): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300494),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300497): { /* nop  */ tick(s,UINT32_C(0x300497),1);  }
case UINT32_C(0x300498): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x300498),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30049b): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x30049b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30049f): { /* mov word ptr [0xd016], ax */ tick(s,UINT32_C(0x30049f),3); wr(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3004a2): { /* mov word ptr [0xd018], dx */ tick(s,UINT32_C(0x3004a2),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3004a6): { /* push 0xd01e */ tick(s,UINT32_C(0x3004a6),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3004a9): { /* push 0x80 */ tick(s,UINT32_C(0x3004a9),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x3004ac): { /* push 0xd01a */ tick(s,UINT32_C(0x3004ac),3); push(s,UINT32_C(0xd01a),16); }
case UINT32_C(0x3004af): { /* push 0x228 */ tick(s,UINT32_C(0x3004af),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3004b2): { /* push 0xd */ tick(s,UINT32_C(0x3004b2),3); push(s,UINT32_C(0xd),16); }
case UINT32_C(0x3004b5): { /* push cs */ tick(s,UINT32_C(0x3004b5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3004b6): { /* call 0x30172a */ tick(s,UINT32_C(0x3004b6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x4b9),16);s->ip=target;return; }
case UINT32_C(0x3004b9): { /* add sp, 0xa */ tick(s,UINT32_C(0x3004b9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3004bc): { /* sub ax, ax */ tick(s,UINT32_C(0x3004bc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3004be): { /* mov word ptr [0xd0a4], ax */ tick(s,UINT32_C(0x3004be),3); wr(s,(sb(s,3)+((UINT32_C(0xd0a4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3004c1): { /* mov word ptr [0xd0a2], ax */ tick(s,UINT32_C(0x3004c1),3); wr(s,(sb(s,3)+((UINT32_C(0xd0a2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3004c4): { /* mov word ptr [0xd0d0], ax */ tick(s,UINT32_C(0x3004c4),3); wr(s,(sb(s,3)+((UINT32_C(0xd0d0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3004c7): { /* mov word ptr [0xd0ce], ax */ tick(s,UINT32_C(0x3004c7),3); wr(s,(sb(s,3)+((UINT32_C(0xd0ce))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3004ca): { /* mov al, byte ptr [0xd00c] */ tick(s,UINT32_C(0x3004ca),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3004cd): { /* sub ah, ah */ tick(s,UINT32_C(0x3004cd),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3004cf): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3004cf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3004d2): { /* cmp byte ptr [0xd012], ah */ tick(s,UINT32_C(0x3004d2),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3004d6): { /* jne 0x3004f1 */ tick(s,UINT32_C(0x3004d6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3004f1))&65535u));return;} }
case UINT32_C(0x3004d8): { /* cmp word ptr [0x1e4c], 0 */ tick(s,UINT32_C(0x3004d8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3004dd): { /* je 0x3004f1 */ tick(s,UINT32_C(0x3004dd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3004f1))&65535u));return;} }
case UINT32_C(0x3004df): { /* cmp byte ptr [0x1e4a], 0xf1 */ tick(s,UINT32_C(0x3004df),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xf1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3004e4): { /* je 0x3004ed */ tick(s,UINT32_C(0x3004e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3004ed))&65535u));return;} }
case UINT32_C(0x3004e6): { /* cmp byte ptr [0x1e4a], 0xf2 */ tick(s,UINT32_C(0x3004e6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xf2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3004eb): { /* jne 0x3004f1 */ tick(s,UINT32_C(0x3004eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3004f1))&65535u));return;} }
case UINT32_C(0x3004ed): { /* push cs */ tick(s,UINT32_C(0x3004ed),1); push(s,s->seg[1],16); }
case UINT32_C(0x3004ee): { /* call 0x30005e */ tick(s,UINT32_C(0x3004ee),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30005e))&65535u));push(s,UINT32_C(0x4f1),16);s->ip=target;return; }
case UINT32_C(0x3004f1): { /* cmp word ptr [bp - 2], 0xe9 */ tick(s,UINT32_C(0x3004f1),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xe9),v=alu(s,2,a,b,16); }
case UINT32_C(0x3004f6): { /* je 0x30052b */ tick(s,UINT32_C(0x3004f6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30052b))&65535u));return;} }
case UINT32_C(0x3004f8): { /* cmp byte ptr [0xd013], 0 */ tick(s,UINT32_C(0x3004f8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd013))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3004fd): { /* jne 0x30052b */ tick(s,UINT32_C(0x3004fd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30052b))&65535u));return;} }
case UINT32_C(0x3004ff): { /* cmp word ptr [0xd01c], 0 */ tick(s,UINT32_C(0x3004ff),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300504): { /* jl 0x300520 */ tick(s,UINT32_C(0x300504),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300520))&65535u));return;} }
case UINT32_C(0x300506): { /* jg 0x30050f */ tick(s,UINT32_C(0x300506),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30050f))&65535u));return;} }
case UINT32_C(0x300508): { /* cmp word ptr [0xd01a], 0x20 */ tick(s,UINT32_C(0x300508),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd01a))&65535u)),16),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x30050d): { /* jb 0x300520 */ tick(s,UINT32_C(0x30050d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x300520))&65535u));return;} }
case UINT32_C(0x30050f): { /* cmp word ptr [0xd01c], 0 */ tick(s,UINT32_C(0x30050f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300514): { /* jl 0x30052b */ tick(s,UINT32_C(0x300514),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30052b))&65535u));return;} }
case UINT32_C(0x300516): { /* jg 0x300520 */ tick(s,UINT32_C(0x300516),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300520))&65535u));return;} }
case UINT32_C(0x300518): { /* cmp word ptr [0xd01a], 0x1f40 */ tick(s,UINT32_C(0x300518),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd01a))&65535u)),16),b=UINT32_C(0x1f40),v=alu(s,2,a,b,16); }
case UINT32_C(0x30051e): { /* jbe 0x30052b */ tick(s,UINT32_C(0x30051e),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x30052b))&65535u));return;} }
case UINT32_C(0x300520): { /* mov byte ptr [0xd013], 2 */ tick(s,UINT32_C(0x300520),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd013))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x300525): { /* mov word ptr [0xd014], 1 */ tick(s,UINT32_C(0x300525),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x30052b): { /* jmp 0x301728 */ tick(s,UINT32_C(0x30052b),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x30052e): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x30052e),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x300532): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x300532),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x300536): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x300536),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300539): { /* mov byte ptr [0xd00d], al */ tick(s,UINT32_C(0x300539),3); wr(s,(sb(s,3)+((UINT32_C(0xd00d))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x30053c): { /* sub ah, ah */ tick(s,UINT32_C(0x30053c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30053e): { /* jmp 0x300bda */ tick(s,UINT32_C(0x30053e),3); s->ip=(sb(s,CS)+((UINT32_C(0x300bda))&65535u));return; }
case UINT32_C(0x300541): { /* nop  */ tick(s,UINT32_C(0x300541),1);  }
case UINT32_C(0x300542): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x300542),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300545): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x300545),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300549): { /* mov word ptr [0xd09e], ax */ tick(s,UINT32_C(0x300549),3); wr(s,(sb(s,3)+((UINT32_C(0xd09e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30054c): { /* mov word ptr [0xd0a0], dx */ tick(s,UINT32_C(0x30054c),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300550): { /* push 0xd0aa */ tick(s,UINT32_C(0x300550),3); push(s,UINT32_C(0xd0aa),16); }
case UINT32_C(0x300553): { /* push 0xd0a6 */ tick(s,UINT32_C(0x300553),3); push(s,UINT32_C(0xd0a6),16); }
case UINT32_C(0x300556): { /* push 0xd0a2 */ tick(s,UINT32_C(0x300556),3); push(s,UINT32_C(0xd0a2),16); }
case UINT32_C(0x300559): { /* push 0x228 */ tick(s,UINT32_C(0x300559),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x30055c): { /* push 0x12 */ tick(s,UINT32_C(0x30055c),3); push(s,UINT32_C(0x12),16); }
case UINT32_C(0x30055f): { /* push cs */ tick(s,UINT32_C(0x30055f),1); push(s,s->seg[1],16); }
case UINT32_C(0x300560): { /* call 0x30172a */ tick(s,UINT32_C(0x300560),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x563),16);s->ip=target;return; }
case UINT32_C(0x300563): { /* add sp, 0xa */ tick(s,UINT32_C(0x300563),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300566): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300566),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30056b): { /* je 0x300570 */ tick(s,UINT32_C(0x30056b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300570))&65535u));return;} }
case UINT32_C(0x30056d): { /* jmp 0x301728 */ tick(s,UINT32_C(0x30056d),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300570): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300570),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300575): { /* jne 0x30058f */ tick(s,UINT32_C(0x300575),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30058f))&65535u));return;} }
case UINT32_C(0x300577): { /* mov ax, word ptr [0xd01a] */ tick(s,UINT32_C(0x300577),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30057a): { /* mov dx, word ptr [0xd01c] */ tick(s,UINT32_C(0x30057a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30057e): { /* cmp word ptr [0xd0a2], ax */ tick(s,UINT32_C(0x30057e),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a2))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300582): { /* jne 0x30058a */ tick(s,UINT32_C(0x300582),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30058a))&65535u));return;} }
case UINT32_C(0x300584): { /* cmp word ptr [0xd0a4], dx */ tick(s,UINT32_C(0x300584),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a4))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300588): { /* je 0x30058f */ tick(s,UINT32_C(0x300588),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30058f))&65535u));return;} }
case UINT32_C(0x30058a): { /* mov byte ptr [0xd012], 9 */ tick(s,UINT32_C(0x30058a),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x30058f): { /* sub ax, ax */ tick(s,UINT32_C(0x30058f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300591): { /* mov word ptr [0xd0d0], ax */ tick(s,UINT32_C(0x300591),3); wr(s,(sb(s,3)+((UINT32_C(0xd0d0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300594): { /* mov word ptr [0xd0ce], ax */ tick(s,UINT32_C(0x300594),3); wr(s,(sb(s,3)+((UINT32_C(0xd0ce))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300597): { /* mov ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x300597),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30059a): { /* jmp 0x3009e8 */ tick(s,UINT32_C(0x30059a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3009e8))&65535u));return; }
case UINT32_C(0x30059d): { /* nop  */ tick(s,UINT32_C(0x30059d),1);  }
case UINT32_C(0x30059e): { /* push 0xd0ae */ tick(s,UINT32_C(0x30059e),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x3005a1): { /* push 0x228 */ tick(s,UINT32_C(0x3005a1),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3005a4): { /* push 0x16 */ tick(s,UINT32_C(0x3005a4),3); push(s,UINT32_C(0x16),16); }
case UINT32_C(0x3005a7): { /* push cs */ tick(s,UINT32_C(0x3005a7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3005a8): { /* call 0x30172a */ tick(s,UINT32_C(0x3005a8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x5ab),16);s->ip=target;return; }
case UINT32_C(0x3005ab): { /* add sp, 6 */ tick(s,UINT32_C(0x3005ab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3005ae): { /* mov ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x3005ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3005b1): { /* jmp 0x3006ac */ tick(s,UINT32_C(0x3005b1),3); s->ip=(sb(s,CS)+((UINT32_C(0x3006ac))&65535u));return; }
case UINT32_C(0x3005b4): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x3005b4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3005b9): { /* jne 0x3005e6 */ tick(s,UINT32_C(0x3005b9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3005e6))&65535u));return;} }
case UINT32_C(0x3005bb): { /* cmp word ptr [0xd0b0], 0 */ tick(s,UINT32_C(0x3005bb),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3005c0): { /* jl 0x3005db */ tick(s,UINT32_C(0x3005c0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3005db))&65535u));return;} }
case UINT32_C(0x3005c2): { /* jg 0x3005cb */ tick(s,UINT32_C(0x3005c2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3005cb))&65535u));return;} }
case UINT32_C(0x3005c4): { /* cmp word ptr [0xd0ae], 1 */ tick(s,UINT32_C(0x3005c4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ae))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3005c9): { /* jb 0x3005db */ tick(s,UINT32_C(0x3005c9),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3005db))&65535u));return;} }
case UINT32_C(0x3005cb): { /* cmp word ptr [0xd0b0], 0 */ tick(s,UINT32_C(0x3005cb),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3005d0): { /* jl 0x3005e6 */ tick(s,UINT32_C(0x3005d0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3005e6))&65535u));return;} }
case UINT32_C(0x3005d2): { /* jg 0x3005db */ tick(s,UINT32_C(0x3005d2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3005db))&65535u));return;} }
case UINT32_C(0x3005d4): { /* cmp word ptr [0xd0ae], 0x1f */ tick(s,UINT32_C(0x3005d4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ae))&65535u)),16),b=UINT32_C(0x1f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3005d9): { /* jbe 0x3005e6 */ tick(s,UINT32_C(0x3005d9),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3005e6))&65535u));return;} }
case UINT32_C(0x3005db): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x3005db),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x3005e0): { /* mov word ptr [0xd014], 5 */ tick(s,UINT32_C(0x3005e0),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x3005e6): { /* jmp 0x3006ce */ tick(s,UINT32_C(0x3005e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x3006ce))&65535u));return; }
case UINT32_C(0x3005e9): { /* nop  */ tick(s,UINT32_C(0x3005e9),1);  }
case UINT32_C(0x3005ea): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x3005ea),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3005ef): { /* jne 0x30061c */ tick(s,UINT32_C(0x3005ef),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30061c))&65535u));return;} }
case UINT32_C(0x3005f1): { /* cmp word ptr [0xd0b0], 0 */ tick(s,UINT32_C(0x3005f1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3005f6): { /* jl 0x300611 */ tick(s,UINT32_C(0x3005f6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300611))&65535u));return;} }
case UINT32_C(0x3005f8): { /* jg 0x300601 */ tick(s,UINT32_C(0x3005f8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300601))&65535u));return;} }
case UINT32_C(0x3005fa): { /* cmp word ptr [0xd0ae], 1 */ tick(s,UINT32_C(0x3005fa),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ae))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3005ff): { /* jb 0x300611 */ tick(s,UINT32_C(0x3005ff),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x300611))&65535u));return;} }
case UINT32_C(0x300601): { /* cmp word ptr [0xd0b0], 0 */ tick(s,UINT32_C(0x300601),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300606): { /* jl 0x30061c */ tick(s,UINT32_C(0x300606),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30061c))&65535u));return;} }
case UINT32_C(0x300608): { /* jg 0x300611 */ tick(s,UINT32_C(0x300608),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300611))&65535u));return;} }
case UINT32_C(0x30060a): { /* cmp word ptr [0xd0ae], 5 */ tick(s,UINT32_C(0x30060a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ae))&65535u)),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x30060f): { /* jbe 0x30061c */ tick(s,UINT32_C(0x30060f),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x30061c))&65535u));return;} }
case UINT32_C(0x300611): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x300611),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x300616): { /* mov word ptr [0xd014], 5 */ tick(s,UINT32_C(0x300616),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x30061c): { /* jmp 0x3006ce */ tick(s,UINT32_C(0x30061c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3006ce))&65535u));return; }
case UINT32_C(0x30061f): { /* nop  */ tick(s,UINT32_C(0x30061f),1);  }
case UINT32_C(0x300620): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300620),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300625): { /* jne 0x300652 */ tick(s,UINT32_C(0x300625),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300652))&65535u));return;} }
case UINT32_C(0x300627): { /* cmp word ptr [0xd0b0], 0 */ tick(s,UINT32_C(0x300627),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x30062c): { /* jl 0x300647 */ tick(s,UINT32_C(0x30062c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300647))&65535u));return;} }
case UINT32_C(0x30062e): { /* jg 0x300637 */ tick(s,UINT32_C(0x30062e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300637))&65535u));return;} }
case UINT32_C(0x300630): { /* cmp word ptr [0xd0ae], 1 */ tick(s,UINT32_C(0x300630),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ae))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x300635): { /* jb 0x300647 */ tick(s,UINT32_C(0x300635),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x300647))&65535u));return;} }
case UINT32_C(0x300637): { /* cmp word ptr [0xd0b0], 0 */ tick(s,UINT32_C(0x300637),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x30063c): { /* jl 0x300652 */ tick(s,UINT32_C(0x30063c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300652))&65535u));return;} }
case UINT32_C(0x30063e): { /* jg 0x300647 */ tick(s,UINT32_C(0x30063e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300647))&65535u));return;} }
case UINT32_C(0x300640): { /* cmp word ptr [0xd0ae], 2 */ tick(s,UINT32_C(0x300640),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ae))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x300645): { /* jbe 0x300652 */ tick(s,UINT32_C(0x300645),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300652))&65535u));return;} }
case UINT32_C(0x300647): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x300647),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x30064c): { /* mov word ptr [0xd014], 5 */ tick(s,UINT32_C(0x30064c),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x300652): { /* jmp 0x3006ce */ if(rd(s,UINT32_C(0x300652),16)==0x9090){record_tick(s,UINT32_C(0x300652));record_tick(s,UINT32_C(0x300653));s->ip=UINT32_C(0x300654);return;}tick(s,UINT32_C(0x300652),2); s->ip=(sb(s,CS)+((UINT32_C(0x3006ce))&65535u));return; }
case UINT32_C(0x300654): { /* nop  */ tick(s,UINT32_C(0x300654),1);  }
case UINT32_C(0x300655): { /* nop  */ tick(s,UINT32_C(0x300655),1);  }
case UINT32_C(0x300656): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300656),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30065b): { /* jne 0x30067e */ tick(s,UINT32_C(0x30065b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30067e))&65535u));return;} }
case UINT32_C(0x30065d): { /* mov ax, word ptr [0xd0ae] */ tick(s,UINT32_C(0x30065d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0ae))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300660): { /* mov dx, word ptr [0xd0b0] */ tick(s,UINT32_C(0x300660),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300664): { /* or dx, dx */ tick(s,UINT32_C(0x300664),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300666): { /* jl 0x300673 */ tick(s,UINT32_C(0x300666),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300673))&65535u));return;} }
case UINT32_C(0x300668): { /* or dx, dx */ tick(s,UINT32_C(0x300668),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30066a): { /* jl 0x30067e */ tick(s,UINT32_C(0x30066a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30067e))&65535u));return;} }
case UINT32_C(0x30066c): { /* jg 0x300673 */ tick(s,UINT32_C(0x30066c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300673))&65535u));return;} }
case UINT32_C(0x30066e): { /* cmp ax, 3 */ tick(s,UINT32_C(0x30066e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x300671): { /* jbe 0x30067e */ tick(s,UINT32_C(0x300671),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x30067e))&65535u));return;} }
case UINT32_C(0x300673): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x300673),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x300678): { /* mov word ptr [0xd014], 5 */ tick(s,UINT32_C(0x300678),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x5),16); }
s->ip=UINT32_C(0x30067e);return;
case UINT32_C(0x30067c): { /* add ax, 0xeb00 */ tick(s,UINT32_C(0x30067c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xeb00),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x30067f);return;
case UINT32_C(0x30067e): { /* jmp 0x3006ce */ if(rd(s,UINT32_C(0x30067e),16)==0x9090){record_tick(s,UINT32_C(0x30067e));record_tick(s,UINT32_C(0x30067f));s->ip=UINT32_C(0x300680);return;}tick(s,UINT32_C(0x30067e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3006ce))&65535u));return; }
case UINT32_C(0x30067f): { /* dec si */ tick(s,UINT32_C(0x30067f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300680): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300680),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300685): { /* jne 0x3006a8 */ tick(s,UINT32_C(0x300685),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3006a8))&65535u));return;} }
case UINT32_C(0x300687): { /* mov ax, word ptr [0xd0ae] */ tick(s,UINT32_C(0x300687),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0ae))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30068a): { /* mov dx, word ptr [0xd0b0] */ tick(s,UINT32_C(0x30068a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30068e): { /* or dx, dx */ tick(s,UINT32_C(0x30068e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300690): { /* jl 0x30069d */ tick(s,UINT32_C(0x300690),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30069d))&65535u));return;} }
case UINT32_C(0x300692): { /* or dx, dx */ tick(s,UINT32_C(0x300692),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300694): { /* jl 0x3006a8 */ tick(s,UINT32_C(0x300694),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3006a8))&65535u));return;} }
case UINT32_C(0x300696): { /* jg 0x30069d */ tick(s,UINT32_C(0x300696),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30069d))&65535u));return;} }
case UINT32_C(0x300698): { /* cmp ax, 4 */ tick(s,UINT32_C(0x300698),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x30069b): { /* jbe 0x3006a8 */ tick(s,UINT32_C(0x30069b),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3006a8))&65535u));return;} }
case UINT32_C(0x30069d): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x30069d),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x3006a2): { /* mov word ptr [0xd014], 5 */ tick(s,UINT32_C(0x3006a2),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x3006a8): { /* jmp 0x3006ce */ if(rd(s,UINT32_C(0x3006a8),16)==0x9090){record_tick(s,UINT32_C(0x3006a8));record_tick(s,UINT32_C(0x3006a9));s->ip=UINT32_C(0x3006aa);return;}tick(s,UINT32_C(0x3006a8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3006ce))&65535u));return; }
case UINT32_C(0x3006aa): { /* jmp 0x3006ce */ if(rd(s,UINT32_C(0x3006aa),16)==0x9090){record_tick(s,UINT32_C(0x3006aa));record_tick(s,UINT32_C(0x3006ab));s->ip=UINT32_C(0x3006ac);return;}tick(s,UINT32_C(0x3006aa),2); s->ip=(sb(s,CS)+((UINT32_C(0x3006ce))&65535u));return; }
case UINT32_C(0x3006ac): { /* cmp ax, 0x35 */ tick(s,UINT32_C(0x3006ac),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x35),v=alu(s,2,a,b,16); }
case UINT32_C(0x3006af): { /* je 0x300680 */ tick(s,UINT32_C(0x3006af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300680))&65535u));return;} }
case UINT32_C(0x3006b1): { /* ja 0x3006ce */ tick(s,UINT32_C(0x3006b1),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3006ce))&65535u));return;} }
case UINT32_C(0x3006b3): { /* sub al, 0xa */ tick(s,UINT32_C(0x3006b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3006b5): { /* jne 0x3006ba */ tick(s,UINT32_C(0x3006b5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3006ba))&65535u));return;} }
case UINT32_C(0x3006b7): { /* jmp 0x3005b4 */ tick(s,UINT32_C(0x3006b7),3); s->ip=(sb(s,CS)+((UINT32_C(0x3005b4))&65535u));return; }
case UINT32_C(0x3006ba): { /* sub al, 0x1c */ tick(s,UINT32_C(0x3006ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3006bc): { /* jne 0x3006c1 */ tick(s,UINT32_C(0x3006bc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3006c1))&65535u));return;} }
case UINT32_C(0x3006be): { /* jmp 0x3005ea */ tick(s,UINT32_C(0x3006be),3); s->ip=(sb(s,CS)+((UINT32_C(0x3005ea))&65535u));return; }
case UINT32_C(0x3006c1): { /* dec al */ tick(s,UINT32_C(0x3006c1),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3006c3): { /* jne 0x3006c8 */ tick(s,UINT32_C(0x3006c3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3006c8))&65535u));return;} }
case UINT32_C(0x3006c5): { /* jmp 0x300620 */ tick(s,UINT32_C(0x3006c5),3); s->ip=(sb(s,CS)+((UINT32_C(0x300620))&65535u));return; }
case UINT32_C(0x3006c8): { /* sub al, 0xd */ tick(s,UINT32_C(0x3006c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3006ca): { /* je 0x300656 */ tick(s,UINT32_C(0x3006ca),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300656))&65535u));return;} }
case UINT32_C(0x3006cc): { /* jmp 0x3006ce */ if(rd(s,UINT32_C(0x3006cc),16)==0x9090){record_tick(s,UINT32_C(0x3006cc));record_tick(s,UINT32_C(0x3006cd));s->ip=UINT32_C(0x3006ce);return;}tick(s,UINT32_C(0x3006cc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3006ce))&65535u));return; }
case UINT32_C(0x3006ce): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x3006ce),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x3006d1): { /* nop  */ tick(s,UINT32_C(0x3006d1),1);  }
case UINT32_C(0x3006d2): { /* mov byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x3006d2),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3006d7): { /* mov ax, word ptr [0xd0a2] */ tick(s,UINT32_C(0x3006d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0a2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3006da): { /* mov dx, word ptr [0xd0a4] */ tick(s,UINT32_C(0x3006da),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0a4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3006de): { /* mov word ptr [0xd01a], ax */ tick(s,UINT32_C(0x3006de),3); wr(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3006e1): { /* mov word ptr [0xd01c], dx */ tick(s,UINT32_C(0x3006e1),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3006e5): { /* push 0xd0b2 */ tick(s,UINT32_C(0x3006e5),3); push(s,UINT32_C(0xd0b2),16); }
case UINT32_C(0x3006e8): { /* push 0xd0ae */ tick(s,UINT32_C(0x3006e8),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x3006eb): { /* push 0x228 */ tick(s,UINT32_C(0x3006eb),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3006ee): { /* push 0x1b */ tick(s,UINT32_C(0x3006ee),3); push(s,UINT32_C(0x1b),16); }
case UINT32_C(0x3006f1): { /* push cs */ tick(s,UINT32_C(0x3006f1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3006f2): { /* call 0x30172a */ tick(s,UINT32_C(0x3006f2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x6f5),16);s->ip=target;return; }
case UINT32_C(0x3006f5): { /* add sp, 8 */ tick(s,UINT32_C(0x3006f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3006f8): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x3006f8),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x3006fb): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x3006fb),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x3006fe): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x3006fe),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x300701): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x300701),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x300704): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x300704),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x300707): { /* nop  */ tick(s,UINT32_C(0x300707),1);  }
case UINT32_C(0x300708): { /* cmp byte ptr [0xd00d], 0xc9 */ tick(s,UINT32_C(0x300708),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd00d))&65535u)),8),b=UINT32_C(0xc9),v=alu(s,2,a,b,8); }
case UINT32_C(0x30070d): { /* jne 0x300712 */ tick(s,UINT32_C(0x30070d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300712))&65535u));return;} }
case UINT32_C(0x30070f): { /* jmp 0x300712 */ if(rd(s,UINT32_C(0x30070f),16)==0x9090){record_tick(s,UINT32_C(0x30070f));record_tick(s,UINT32_C(0x300710));s->ip=UINT32_C(0x300711);return;}tick(s,UINT32_C(0x30070f),2); s->ip=(sb(s,CS)+((UINT32_C(0x300712))&65535u));return; }
case UINT32_C(0x300711): { /* nop  */ tick(s,UINT32_C(0x300711),1);  }
case UINT32_C(0x300712): { /* push 0xd0ae */ tick(s,UINT32_C(0x300712),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x300715): { /* push 0x228 */ tick(s,UINT32_C(0x300715),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300718): { /* push 0x23 */ tick(s,UINT32_C(0x300718),3); push(s,UINT32_C(0x23),16); }
case UINT32_C(0x30071b): { /* push cs */ tick(s,UINT32_C(0x30071b),1); push(s,s->seg[1],16); }
case UINT32_C(0x30071c): { /* call 0x30172a */ tick(s,UINT32_C(0x30071c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x71f),16);s->ip=target;return; }
case UINT32_C(0x30071f): { /* add sp, 6 */ tick(s,UINT32_C(0x30071f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300722): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x300722),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x300725): { /* nop  */ tick(s,UINT32_C(0x300725),1);  }
case UINT32_C(0x300726): { /* push 0xd0be */ tick(s,UINT32_C(0x300726),3); push(s,UINT32_C(0xd0be),16); }
case UINT32_C(0x300729): { /* push 0xd0ba */ tick(s,UINT32_C(0x300729),3); push(s,UINT32_C(0xd0ba),16); }
case UINT32_C(0x30072c): { /* push 0xd0b6 */ tick(s,UINT32_C(0x30072c),3); push(s,UINT32_C(0xd0b6),16); }
case UINT32_C(0x30072f): { /* push 0xd0b2 */ tick(s,UINT32_C(0x30072f),3); push(s,UINT32_C(0xd0b2),16); }
case UINT32_C(0x300732): { /* push 0xd0ae */ tick(s,UINT32_C(0x300732),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x300735): { /* push 0x228 */ tick(s,UINT32_C(0x300735),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300738): { /* push 0x2b */ tick(s,UINT32_C(0x300738),3); push(s,UINT32_C(0x2b),16); }
case UINT32_C(0x30073b): { /* push cs */ tick(s,UINT32_C(0x30073b),1); push(s,s->seg[1],16); }
case UINT32_C(0x30073c): { /* call 0x30172a */ tick(s,UINT32_C(0x30073c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x73f),16);s->ip=target;return; }
case UINT32_C(0x30073f): { /* add sp, 0xe */ tick(s,UINT32_C(0x30073f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300742): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300742),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300747): { /* jne 0x30076a */ tick(s,UINT32_C(0x300747),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30076a))&65535u));return;} }
case UINT32_C(0x300749): { /* mov ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x300749),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30074c): { /* mov dx, word ptr [0xd0b4] */ tick(s,UINT32_C(0x30074c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300750): { /* or dx, dx */ tick(s,UINT32_C(0x300750),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300752): { /* jl 0x30075f */ tick(s,UINT32_C(0x300752),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30075f))&65535u));return;} }
case UINT32_C(0x300754): { /* or dx, dx */ tick(s,UINT32_C(0x300754),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300756): { /* jl 0x30076a */ tick(s,UINT32_C(0x300756),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30076a))&65535u));return;} }
case UINT32_C(0x300758): { /* jg 0x30075f */ tick(s,UINT32_C(0x300758),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30075f))&65535u));return;} }
case UINT32_C(0x30075a): { /* cmp ax, 4 */ tick(s,UINT32_C(0x30075a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x30075d): { /* jbe 0x30076a */ tick(s,UINT32_C(0x30075d),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x30076a))&65535u));return;} }
case UINT32_C(0x30075f): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x30075f),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x300764): { /* mov word ptr [0xd014], 5 */ tick(s,UINT32_C(0x300764),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x30076a): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x30076a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30076f): { /* jne 0x300792 */ tick(s,UINT32_C(0x30076f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300792))&65535u));return;} }
case UINT32_C(0x300771): { /* mov ax, word ptr [0xd0b6] */ tick(s,UINT32_C(0x300771),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300774): { /* mov dx, word ptr [0xd0b8] */ tick(s,UINT32_C(0x300774),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300778): { /* or dx, dx */ tick(s,UINT32_C(0x300778),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30077a): { /* jl 0x300787 */ tick(s,UINT32_C(0x30077a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300787))&65535u));return;} }
case UINT32_C(0x30077c): { /* or dx, dx */ tick(s,UINT32_C(0x30077c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30077e): { /* jl 0x300792 */ tick(s,UINT32_C(0x30077e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300792))&65535u));return;} }
case UINT32_C(0x300780): { /* jg 0x300787 */ tick(s,UINT32_C(0x300780),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300787))&65535u));return;} }
case UINT32_C(0x300782): { /* cmp ax, 1 */ tick(s,UINT32_C(0x300782),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x300785): { /* jbe 0x300792 */ tick(s,UINT32_C(0x300785),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300792))&65535u));return;} }
case UINT32_C(0x300787): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x300787),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x30078c): { /* mov word ptr [0xd014], 5 */ tick(s,UINT32_C(0x30078c),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x300792): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x300792),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x300795): { /* nop  */ tick(s,UINT32_C(0x300795),1);  }
case UINT32_C(0x300796): { /* push 0xd0ba */ tick(s,UINT32_C(0x300796),3); push(s,UINT32_C(0xd0ba),16); }
case UINT32_C(0x300799): { /* push 0xd0b6 */ tick(s,UINT32_C(0x300799),3); push(s,UINT32_C(0xd0b6),16); }
case UINT32_C(0x30079c): { /* push 0xd0b2 */ tick(s,UINT32_C(0x30079c),3); push(s,UINT32_C(0xd0b2),16); }
case UINT32_C(0x30079f): { /* push 0xd0ae */ tick(s,UINT32_C(0x30079f),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x3007a2): { /* push 0x228 */ tick(s,UINT32_C(0x3007a2),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3007a5): { /* push 0x38 */ tick(s,UINT32_C(0x3007a5),3); push(s,UINT32_C(0x38),16); }
case UINT32_C(0x3007a8): { /* push cs */ tick(s,UINT32_C(0x3007a8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3007a9): { /* call 0x30172a */ tick(s,UINT32_C(0x3007a9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x7ac),16);s->ip=target;return; }
case UINT32_C(0x3007ac): { /* add sp, 0xc */ tick(s,UINT32_C(0x3007ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007af): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x3007af),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3007b4): { /* jne 0x3007d7 */ tick(s,UINT32_C(0x3007b4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3007d7))&65535u));return;} }
case UINT32_C(0x3007b6): { /* mov ax, word ptr [0xd0b2] */ tick(s,UINT32_C(0x3007b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007b9): { /* mov dx, word ptr [0xd0b4] */ tick(s,UINT32_C(0x3007b9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0b4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007bd): { /* or dx, dx */ tick(s,UINT32_C(0x3007bd),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007bf): { /* jl 0x3007cc */ tick(s,UINT32_C(0x3007bf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3007cc))&65535u));return;} }
case UINT32_C(0x3007c1): { /* or dx, dx */ tick(s,UINT32_C(0x3007c1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007c3): { /* jl 0x3007d7 */ tick(s,UINT32_C(0x3007c3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3007d7))&65535u));return;} }
case UINT32_C(0x3007c5): { /* jg 0x3007cc */ tick(s,UINT32_C(0x3007c5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3007cc))&65535u));return;} }
case UINT32_C(0x3007c7): { /* cmp ax, 0x200 */ tick(s,UINT32_C(0x3007c7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x200),v=alu(s,2,a,b,16); }
case UINT32_C(0x3007ca): { /* jbe 0x3007d7 */ tick(s,UINT32_C(0x3007ca),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3007d7))&65535u));return;} }
case UINT32_C(0x3007cc): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x3007cc),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x3007d1): { /* mov word ptr [0xd014], 5 */ tick(s,UINT32_C(0x3007d1),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x3007d7): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x3007d7),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x3007da): { /* push 0xd0b2 */ tick(s,UINT32_C(0x3007da),3); push(s,UINT32_C(0xd0b2),16); }
case UINT32_C(0x3007dd): { /* push 0xd0ae */ tick(s,UINT32_C(0x3007dd),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x3007e0): { /* push 0x228 */ tick(s,UINT32_C(0x3007e0),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3007e3): { /* push 0x44 */ tick(s,UINT32_C(0x3007e3),3); push(s,UINT32_C(0x44),16); }
case UINT32_C(0x3007e6): { /* push cs */ tick(s,UINT32_C(0x3007e6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3007e7): { /* call 0x30172a */ tick(s,UINT32_C(0x3007e7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x7ea),16);s->ip=target;return; }
case UINT32_C(0x3007ea): { /* add sp, 8 */ tick(s,UINT32_C(0x3007ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007ed): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x3007ed),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x3007f0): { /* mov ax, word ptr [0xcaa0] */ tick(s,UINT32_C(0x3007f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcaa0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007f3): { /* mov dx, word ptr [0xcaa2] */ tick(s,UINT32_C(0x3007f3),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcaa2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007f7): { /* add ax, word ptr [0x2674] */ tick(s,UINT32_C(0x3007f7),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2674))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007fb): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x3007fb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3007fe): { /* mov word ptr [0xd0c2], ax */ tick(s,UINT32_C(0x3007fe),3); wr(s,(sb(s,3)+((UINT32_C(0xd0c2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300801): { /* mov word ptr [0xd0c4], dx */ tick(s,UINT32_C(0x300801),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0c4))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300805): { /* cmp byte ptr [0xd00d], 0xc9 */ tick(s,UINT32_C(0x300805),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd00d))&65535u)),8),b=UINT32_C(0xc9),v=alu(s,2,a,b,8); }
case UINT32_C(0x30080a): { /* jne 0x300822 */ tick(s,UINT32_C(0x30080a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300822))&65535u));return;} }
case UINT32_C(0x30080c): { /* push 0xd0b2 */ tick(s,UINT32_C(0x30080c),3); push(s,UINT32_C(0xd0b2),16); }
case UINT32_C(0x30080f): { /* push 0xd0ae */ tick(s,UINT32_C(0x30080f),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x300812): { /* push 0x228 */ tick(s,UINT32_C(0x300812),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300815): { /* push 0x44 */ tick(s,UINT32_C(0x300815),3); push(s,UINT32_C(0x44),16); }
case UINT32_C(0x300818): { /* push cs */ tick(s,UINT32_C(0x300818),1); push(s,s->seg[1],16); }
case UINT32_C(0x300819): { /* call 0x30172a */ tick(s,UINT32_C(0x300819),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x81c),16);s->ip=target;return; }
case UINT32_C(0x30081c): { /* add sp, 8 */ tick(s,UINT32_C(0x30081c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30081f): { /* jmp 0x300840 */ if(rd(s,UINT32_C(0x30081f),16)==0x9090){record_tick(s,UINT32_C(0x30081f));record_tick(s,UINT32_C(0x300820));s->ip=UINT32_C(0x300821);return;}tick(s,UINT32_C(0x30081f),2); s->ip=(sb(s,CS)+((UINT32_C(0x300840))&65535u));return; }
case UINT32_C(0x300821): { /* nop  */ tick(s,UINT32_C(0x300821),1);  }
case UINT32_C(0x300822): { /* push word ptr [0xd0c4] */ tick(s,UINT32_C(0x300822),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0c4))&65535u)),16),16); }
case UINT32_C(0x300826): { /* push ax */ tick(s,UINT32_C(0x300826),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300827): { /* push 0x80 */ tick(s,UINT32_C(0x300827),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x30082a): { /* push 0xd0b6 */ tick(s,UINT32_C(0x30082a),3); push(s,UINT32_C(0xd0b6),16); }
case UINT32_C(0x30082d): { /* push 0xd0b2 */ tick(s,UINT32_C(0x30082d),3); push(s,UINT32_C(0xd0b2),16); }
case UINT32_C(0x300830): { /* push 0xd0ae */ tick(s,UINT32_C(0x300830),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x300833): { /* push 0x228 */ tick(s,UINT32_C(0x300833),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300836): { /* push 0x15e */ tick(s,UINT32_C(0x300836),3); push(s,UINT32_C(0x15e),16); }
case UINT32_C(0x300839): { /* push cs */ tick(s,UINT32_C(0x300839),1); push(s,s->seg[1],16); }
case UINT32_C(0x30083a): { /* call 0x30172a */ tick(s,UINT32_C(0x30083a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x83d),16);s->ip=target;return; }
case UINT32_C(0x30083d): { /* add sp, 0x10 */ tick(s,UINT32_C(0x30083d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300840): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x300840),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x300843): { /* nop  */ tick(s,UINT32_C(0x300843),1);  }
case UINT32_C(0x300844): { /* push 0xd0b2 */ tick(s,UINT32_C(0x300844),3); push(s,UINT32_C(0xd0b2),16); }
case UINT32_C(0x300847): { /* push 0xd0ae */ tick(s,UINT32_C(0x300847),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x30084a): { /* push 0x228 */ tick(s,UINT32_C(0x30084a),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x30084d): { /* push 0x50 */ tick(s,UINT32_C(0x30084d),3); push(s,UINT32_C(0x50),16); }
case UINT32_C(0x300850): { /* push cs */ tick(s,UINT32_C(0x300850),1); push(s,s->seg[1],16); }
case UINT32_C(0x300851): { /* call 0x30172a */ tick(s,UINT32_C(0x300851),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x854),16);s->ip=target;return; }
case UINT32_C(0x300854): { /* add sp, 8 */ tick(s,UINT32_C(0x300854),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300857): { /* mov ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x300857),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30085a): { /* jmp 0x3008c8 */ if(rd(s,UINT32_C(0x30085a),16)==0x9090){record_tick(s,UINT32_C(0x30085a));record_tick(s,UINT32_C(0x30085b));s->ip=UINT32_C(0x30085c);return;}tick(s,UINT32_C(0x30085a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3008c8))&65535u));return; }
case UINT32_C(0x30085c): { /* nop  */ tick(s,UINT32_C(0x30085c),1);  }
case UINT32_C(0x30085d): { /* nop  */ tick(s,UINT32_C(0x30085d),1);  }
case UINT32_C(0x30085e): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x30085e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300863): { /* jne 0x300890 */ tick(s,UINT32_C(0x300863),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300890))&65535u));return;} }
case UINT32_C(0x300865): { /* cmp word ptr [0xd0b0], 0 */ tick(s,UINT32_C(0x300865),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x30086a): { /* jl 0x300885 */ tick(s,UINT32_C(0x30086a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300885))&65535u));return;} }
case UINT32_C(0x30086c): { /* jg 0x300875 */ tick(s,UINT32_C(0x30086c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300875))&65535u));return;} }
case UINT32_C(0x30086e): { /* cmp word ptr [0xd0ae], 1 */ tick(s,UINT32_C(0x30086e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ae))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x300873): { /* jb 0x300885 */ tick(s,UINT32_C(0x300873),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x300885))&65535u));return;} }
case UINT32_C(0x300875): { /* cmp word ptr [0xd0b0], 0 */ tick(s,UINT32_C(0x300875),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x30087a): { /* jl 0x300890 */ tick(s,UINT32_C(0x30087a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300890))&65535u));return;} }
case UINT32_C(0x30087c): { /* jg 0x300885 */ tick(s,UINT32_C(0x30087c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300885))&65535u));return;} }
case UINT32_C(0x30087e): { /* cmp word ptr [0xd0ae], 0x1f */ tick(s,UINT32_C(0x30087e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ae))&65535u)),16),b=UINT32_C(0x1f),v=alu(s,2,a,b,16); }
case UINT32_C(0x300883): { /* jbe 0x300890 */ tick(s,UINT32_C(0x300883),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300890))&65535u));return;} }
case UINT32_C(0x300885): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x300885),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x30088a): { /* mov word ptr [0xd014], 5 */ tick(s,UINT32_C(0x30088a),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x300890): { /* jmp 0x3008d4 */ if(rd(s,UINT32_C(0x300890),16)==0x9090){record_tick(s,UINT32_C(0x300890));record_tick(s,UINT32_C(0x300891));s->ip=UINT32_C(0x300892);return;}tick(s,UINT32_C(0x300890),2); s->ip=(sb(s,CS)+((UINT32_C(0x3008d4))&65535u));return; }
case UINT32_C(0x300892): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300892),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300897): { /* jne 0x3008c4 */ tick(s,UINT32_C(0x300897),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3008c4))&65535u));return;} }
case UINT32_C(0x300899): { /* cmp word ptr [0xd0b0], -1 */ tick(s,UINT32_C(0x300899),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x30089e): { /* jl 0x3008b9 */ tick(s,UINT32_C(0x30089e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3008b9))&65535u));return;} }
case UINT32_C(0x3008a0): { /* jg 0x3008a9 */ tick(s,UINT32_C(0x3008a0),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3008a9))&65535u));return;} }
case UINT32_C(0x3008a2): { /* cmp word ptr [0xd0ae], -1 */ tick(s,UINT32_C(0x3008a2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ae))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3008a7): { /* jb 0x3008b9 */ tick(s,UINT32_C(0x3008a7),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3008b9))&65535u));return;} }
case UINT32_C(0x3008a9): { /* cmp word ptr [0xd0b0], 0 */ tick(s,UINT32_C(0x3008a9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3008ae): { /* jl 0x3008c4 */ tick(s,UINT32_C(0x3008ae),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3008c4))&65535u));return;} }
case UINT32_C(0x3008b0): { /* jg 0x3008b9 */ tick(s,UINT32_C(0x3008b0),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3008b9))&65535u));return;} }
case UINT32_C(0x3008b2): { /* cmp word ptr [0xd0ae], 0xa */ tick(s,UINT32_C(0x3008b2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ae))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x3008b7): { /* jbe 0x3008c4 */ tick(s,UINT32_C(0x3008b7),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3008c4))&65535u));return;} }
case UINT32_C(0x3008b9): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x3008b9),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x3008be): { /* mov word ptr [0xd014], 5 */ tick(s,UINT32_C(0x3008be),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x3008c4): { /* jmp 0x3008d4 */ if(rd(s,UINT32_C(0x3008c4),16)==0x9090){record_tick(s,UINT32_C(0x3008c4));record_tick(s,UINT32_C(0x3008c5));s->ip=UINT32_C(0x3008c6);return;}tick(s,UINT32_C(0x3008c4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3008d4))&65535u));return; }
case UINT32_C(0x3008c6): { /* jmp 0x3008d4 */ if(rd(s,UINT32_C(0x3008c6),16)==0x9090){record_tick(s,UINT32_C(0x3008c6));record_tick(s,UINT32_C(0x3008c7));s->ip=UINT32_C(0x3008c8);return;}tick(s,UINT32_C(0x3008c6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3008d4))&65535u));return; }
case UINT32_C(0x3008c8): { /* sub ax, 0xb */ tick(s,UINT32_C(0x3008c8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008cb): { /* je 0x30085e */ tick(s,UINT32_C(0x3008cb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30085e))&65535u));return;} }
case UINT32_C(0x3008cd): { /* sub ax, 0x1a */ tick(s,UINT32_C(0x3008cd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008d0): { /* je 0x300892 */ tick(s,UINT32_C(0x3008d0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300892))&65535u));return;} }
case UINT32_C(0x3008d2): { /* jmp 0x3008d4 */ if(rd(s,UINT32_C(0x3008d2),16)==0x9090){record_tick(s,UINT32_C(0x3008d2));record_tick(s,UINT32_C(0x3008d3));s->ip=UINT32_C(0x3008d4);return;}tick(s,UINT32_C(0x3008d2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3008d4))&65535u));return; }
case UINT32_C(0x3008d4): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x3008d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x3008d7): { /* nop  */ tick(s,UINT32_C(0x3008d7),1);  }
case UINT32_C(0x3008d8): { /* mov ax, word ptr [0xcaa0] */ tick(s,UINT32_C(0x3008d8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcaa0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008db): { /* mov dx, word ptr [0xcaa2] */ tick(s,UINT32_C(0x3008db),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcaa2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008df): { /* add ax, word ptr [0x2674] */ tick(s,UINT32_C(0x3008df),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2674))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008e3): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x3008e3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008e6): { /* mov word ptr [0xd0c2], ax */ tick(s,UINT32_C(0x3008e6),3); wr(s,(sb(s,3)+((UINT32_C(0xd0c2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3008e9): { /* mov word ptr [0xd0c4], dx */ tick(s,UINT32_C(0x3008e9),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0c4))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3008ed): { /* push dx */ tick(s,UINT32_C(0x3008ed),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3008ee): { /* push ax */ tick(s,UINT32_C(0x3008ee),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3008ef): { /* push 0x228 */ tick(s,UINT32_C(0x3008ef),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3008f2): { /* push 0x59 */ tick(s,UINT32_C(0x3008f2),3); push(s,UINT32_C(0x59),16); }
case UINT32_C(0x3008f5): { /* push cs */ tick(s,UINT32_C(0x3008f5),1); push(s,s->seg[1],16); }
case UINT32_C(0x3008f6): { /* call 0x30172a */ tick(s,UINT32_C(0x3008f6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x8f9),16);s->ip=target;return; }
case UINT32_C(0x3008f9): { /* add sp, 8 */ tick(s,UINT32_C(0x3008f9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3008fc): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x3008fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x3008ff): { /* nop  */ tick(s,UINT32_C(0x3008ff),1);  }
case UINT32_C(0x300900): { /* mov ax, word ptr [0xcaa0] */ tick(s,UINT32_C(0x300900),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcaa0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300903): { /* mov dx, word ptr [0xcaa2] */ tick(s,UINT32_C(0x300903),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcaa2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300907): { /* add ax, word ptr [0x2674] */ tick(s,UINT32_C(0x300907),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2674))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30090b): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x30090b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30090e): { /* mov word ptr [0xd0c2], ax */ tick(s,UINT32_C(0x30090e),3); wr(s,(sb(s,3)+((UINT32_C(0xd0c2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300911): { /* mov word ptr [0xd0c4], dx */ tick(s,UINT32_C(0x300911),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0c4))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300915): { /* push dx */ tick(s,UINT32_C(0x300915),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300916): { /* push ax */ tick(s,UINT32_C(0x300916),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300917): { /* push 0x80 */ tick(s,UINT32_C(0x300917),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x30091a): { /* push 0x228 */ tick(s,UINT32_C(0x30091a),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x30091d): { /* push 0x5e */ tick(s,UINT32_C(0x30091d),3); push(s,UINT32_C(0x5e),16); }
case UINT32_C(0x300920): { /* push cs */ tick(s,UINT32_C(0x300920),1); push(s,s->seg[1],16); }
case UINT32_C(0x300921): { /* call 0x30172a */ tick(s,UINT32_C(0x300921),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x924),16);s->ip=target;return; }
case UINT32_C(0x300924): { /* add sp, 0xa */ tick(s,UINT32_C(0x300924),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300927): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x300927),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x30092a): { /* push 0xd0ba */ tick(s,UINT32_C(0x30092a),3); push(s,UINT32_C(0xd0ba),16); }
case UINT32_C(0x30092d): { /* push 0xd0da */ tick(s,UINT32_C(0x30092d),3); push(s,UINT32_C(0xd0da),16); }
case UINT32_C(0x300930): { /* push 0xd0b6 */ tick(s,UINT32_C(0x300930),3); push(s,UINT32_C(0xd0b6),16); }
case UINT32_C(0x300933): { /* push 0xd0b2 */ tick(s,UINT32_C(0x300933),3); push(s,UINT32_C(0xd0b2),16); }
case UINT32_C(0x300936): { /* push 0xd0ae */ tick(s,UINT32_C(0x300936),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x300939): { /* push 0x228 */ tick(s,UINT32_C(0x300939),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x30093c): { /* push 0x65 */ tick(s,UINT32_C(0x30093c),3); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x30093f): { /* push cs */ tick(s,UINT32_C(0x30093f),1); push(s,s->seg[1],16); }
case UINT32_C(0x300940): { /* call 0x30172a */ tick(s,UINT32_C(0x300940),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x943),16);s->ip=target;return; }
case UINT32_C(0x300943): { /* add sp, 0xe */ tick(s,UINT32_C(0x300943),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300946): { /* mov ax, word ptr [0xd0bc] */ tick(s,UINT32_C(0x300946),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0bc))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300949): { /* or ax, word ptr [0xd0ba] */ tick(s,UINT32_C(0x300949),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ba))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30094d): { /* je 0x300965 */ tick(s,UINT32_C(0x30094d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300965))&65535u));return;} }
case UINT32_C(0x30094f): { /* cmp byte ptr [0xd0da], 0 */ tick(s,UINT32_C(0x30094f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0da))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300954): { /* jne 0x300965 */ tick(s,UINT32_C(0x300954),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300965))&65535u));return;} }
case UINT32_C(0x300956): { /* mov bx, word ptr [0xd0ba] */ tick(s,UINT32_C(0x300956),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0ba))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30095a): { /* test byte ptr [bx + 0x4147], 3 */ tick(s,UINT32_C(0x30095a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x30095f): { /* je 0x300965 */ tick(s,UINT32_C(0x30095f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300965))&65535u));return;} }
case UINT32_C(0x300961): { /* mov byte ptr [0xd0da], bl */ tick(s,UINT32_C(0x300961),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0da))&65535u)),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x300965): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x300965),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x300968): { /* mov byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300968),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x30096d): { /* mov ax, word ptr [0xd0a2] */ tick(s,UINT32_C(0x30096d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0a2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300970): { /* mov dx, word ptr [0xd0a4] */ tick(s,UINT32_C(0x300970),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0a4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300974): { /* mov word ptr [0xd01a], ax */ tick(s,UINT32_C(0x300974),3); wr(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300977): { /* mov word ptr [0xd01c], dx */ tick(s,UINT32_C(0x300977),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30097b): { /* mov ax, word ptr [0xcaa0] */ tick(s,UINT32_C(0x30097b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcaa0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30097e): { /* mov dx, word ptr [0xcaa2] */ tick(s,UINT32_C(0x30097e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcaa2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300982): { /* add ax, word ptr [0x2674] */ tick(s,UINT32_C(0x300982),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2674))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300986): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x300986),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300989): { /* mov word ptr [0xd0c2], ax */ tick(s,UINT32_C(0x300989),3); wr(s,(sb(s,3)+((UINT32_C(0xd0c2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30098c): { /* mov word ptr [0xd0c4], dx */ tick(s,UINT32_C(0x30098c),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0c4))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300990): { /* push dx */ tick(s,UINT32_C(0x300990),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300991): { /* push ax */ tick(s,UINT32_C(0x300991),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300992): { /* push 0x80 */ tick(s,UINT32_C(0x300992),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x300995): { /* push 0xd0b2 */ tick(s,UINT32_C(0x300995),3); push(s,UINT32_C(0xd0b2),16); }
case UINT32_C(0x300998): { /* push 0xd0ae */ tick(s,UINT32_C(0x300998),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x30099b): { /* push 0x228 */ tick(s,UINT32_C(0x30099b),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x30099e): { /* push 0x74 */ tick(s,UINT32_C(0x30099e),3); push(s,UINT32_C(0x74),16); }
case UINT32_C(0x3009a1): { /* push cs */ tick(s,UINT32_C(0x3009a1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3009a2): { /* call 0x30172a */ tick(s,UINT32_C(0x3009a2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x9a5),16);s->ip=target;return; }
case UINT32_C(0x3009a5): { /* add sp, 0xe */ tick(s,UINT32_C(0x3009a5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009a8): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x3009a8),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x3009ab): { /* nop  */ tick(s,UINT32_C(0x3009ab),1);  }
case UINT32_C(0x3009ac): { /* mov ax, word ptr [0xcaa0] */ tick(s,UINT32_C(0x3009ac),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcaa0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009af): { /* mov dx, word ptr [0xcaa2] */ tick(s,UINT32_C(0x3009af),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcaa2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009b3): { /* add ax, word ptr [0x2674] */ tick(s,UINT32_C(0x3009b3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2674))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009b7): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x3009b7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009ba): { /* mov word ptr [0xd0c2], ax */ tick(s,UINT32_C(0x3009ba),3); wr(s,(sb(s,3)+((UINT32_C(0xd0c2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3009bd): { /* mov word ptr [0xd0c4], dx */ tick(s,UINT32_C(0x3009bd),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0c4))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3009c1): { /* push dx */ tick(s,UINT32_C(0x3009c1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3009c2): { /* push ax */ tick(s,UINT32_C(0x3009c2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3009c3): { /* push 0x80 */ tick(s,UINT32_C(0x3009c3),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x3009c6): { /* push 0x228 */ tick(s,UINT32_C(0x3009c6),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3009c9): { /* push 0x7f */ tick(s,UINT32_C(0x3009c9),3); push(s,UINT32_C(0x7f),16); }
case UINT32_C(0x3009cc): { /* push cs */ tick(s,UINT32_C(0x3009cc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3009cd): { /* call 0x30172a */ tick(s,UINT32_C(0x3009cd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x9d0),16);s->ip=target;return; }
case UINT32_C(0x3009d0): { /* add sp, 0xa */ tick(s,UINT32_C(0x3009d0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009d3): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x3009d3),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x3009d6): { /* mov byte ptr [0xd012], 2 */ tick(s,UINT32_C(0x3009d6),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x3009db): { /* mov ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x3009db),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009de): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x3009de),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3009e1): { /* jmp 0x301728 */ tick(s,UINT32_C(0x3009e1),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x3009e4): { /* jmp 0x300a78 */ tick(s,UINT32_C(0x3009e4),3); s->ip=(sb(s,CS)+((UINT32_C(0x300a78))&65535u));return; }
case UINT32_C(0x3009e7): { /* nop  */ tick(s,UINT32_C(0x3009e7),1);  }
case UINT32_C(0x3009e8): { /* dec ax */ tick(s,UINT32_C(0x3009e8),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009e9): { /* cmp ax, 0x40 */ tick(s,UINT32_C(0x3009e9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,2,a,b,16); }
case UINT32_C(0x3009ec): { /* ja 0x3009d6 */ tick(s,UINT32_C(0x3009ec),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3009d6))&65535u));return;} }
case UINT32_C(0x3009ee): { /* shl ax, 1 */ tick(s,UINT32_C(0x3009ee),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009f0): { /* xchg bx, ax */ tick(s,UINT32_C(0x3009f0),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009f1): { /* jmp word ptr cs:[bx + 0x9f6] */ tick(s,UINT32_C(0x3009f1),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x9f6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3009f6): { /* sahf  */ tick(s,UINT32_C(0x3009f6),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x3009f7): { /* add ax, 0x844 */ tick(s,UINT32_C(0x3009f7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x844),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3009fa): { /* js 0x300a06 */ tick(s,UINT32_C(0x3009fa),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x300a06))&65535u));return;} }
case UINT32_C(0x3009fc): { /* js 0x300a08 */ tick(s,UINT32_C(0x3009fc),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x300a08))&65535u));return;} }
case UINT32_C(0x3009fe): { /* js 0x300a0a */ tick(s,UINT32_C(0x3009fe),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x300a0a))&65535u));return;} }
case UINT32_C(0x300a00): { /* salc  */ tick(s,UINT32_C(0x300a00),1); fail(s,"unsupported salc"); }
case UINT32_C(0x300a01): { /* or word ptr [bp + 0x807], dx */ tick(s,UINT32_C(0x300a01),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x807) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x807) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x300a05): { /* pop es */ tick(s,UINT32_C(0x300a05),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x300a06): { /* rol byte ptr [0x844], cl */ tick(s,UINT32_C(0x300a06),4); uint32_t v=shift(s,3,rd(s,(sb(s,3)+((UINT32_C(0x844))&65535u)),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,3)+((UINT32_C(0x844))&65535u)),v,8); }
s->ip=UINT32_C(0x300a0a);return;
case UINT32_C(0x300a08): { /* inc sp */ tick(s,UINT32_C(0x300a08),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[4] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a09): { /* or byte ptr [bx + si + 0xa], bh */ tick(s,UINT32_C(0x300a09),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x300a0c);return;
case UINT32_C(0x300a0a): { /* js 0x300a16 */ tick(s,UINT32_C(0x300a0a),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x300a16))&65535u));return;} }
case UINT32_C(0x300a0c): { /* pop es */ tick(s,UINT32_C(0x300a0c),2); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x300a0e): { /* salc  */ tick(s,UINT32_C(0x300a0e),1); fail(s,"unsupported salc"); }
case UINT32_C(0x300a0f): { /* or si, dx */ tick(s,UINT32_C(0x300a0f),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a11): { /* or si, dx */ tick(s,UINT32_C(0x300a11),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a13): { /* or ax, si */ tick(s,UINT32_C(0x300a13),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a15): { /* pop es */ tick(s,UINT32_C(0x300a15),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x300a16): { /* salc  */ tick(s,UINT32_C(0x300a16),1); fail(s,"unsupported salc"); }
case UINT32_C(0x300a17): { /* or si, dx */ tick(s,UINT32_C(0x300a17),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a19): { /* or dx, bx */ tick(s,UINT32_C(0x300a19),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a1b): { /* pop es */ tick(s,UINT32_C(0x300a1b),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x300a1c): { /* salc  */ tick(s,UINT32_C(0x300a1c),1); fail(s,"unsupported salc"); }
case UINT32_C(0x300a1d): { /* or si, dx */ tick(s,UINT32_C(0x300a1d),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a1f): { /* or si, dx */ tick(s,UINT32_C(0x300a1f),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a21): { /* or si, dx */ tick(s,UINT32_C(0x300a21),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a23): { /* or si, dx */ tick(s,UINT32_C(0x300a23),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a25): { /* or si, dx */ tick(s,UINT32_C(0x300a25),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a27): { /* or si, dx */ tick(s,UINT32_C(0x300a27),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a29): { /* or si, dx */ tick(s,UINT32_C(0x300a29),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a2b): { /* or si, dx */ tick(s,UINT32_C(0x300a2b),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a2d): { /* or si, dx */ tick(s,UINT32_C(0x300a2d),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a2f): { /* or si, dx */ tick(s,UINT32_C(0x300a2f),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a31): { /* or si, dx */ tick(s,UINT32_C(0x300a31),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a33): { /* or si, dx */ tick(s,UINT32_C(0x300a33),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a35): { /* or si, dx */ tick(s,UINT32_C(0x300a35),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a37): { /* or si, dx */ tick(s,UINT32_C(0x300a37),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a39): { /* or si, dx */ tick(s,UINT32_C(0x300a39),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a3b): { /* or si, dx */ tick(s,UINT32_C(0x300a3b),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a3d): { /* or word ptr [si + 8], ax */ tick(s,UINT32_C(0x300a3d),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x300a40): { /* sahf  */ tick(s,UINT32_C(0x300a40),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x300a41): { /* add ax, 0x59e */ tick(s,UINT32_C(0x300a41),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x59e),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a44): { /* sahf  */ tick(s,UINT32_C(0x300a44),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x300a45): { /* add ax, 0x9d6 */ tick(s,UINT32_C(0x300a45),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9d6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a48): { /* salc  */ tick(s,UINT32_C(0x300a48),1); fail(s,"unsupported salc"); }
case UINT32_C(0x300a49): { /* or si, dx */ tick(s,UINT32_C(0x300a49),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a4b): { /* or si, dx */ tick(s,UINT32_C(0x300a4b),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a4d): { /* or si, dx */ tick(s,UINT32_C(0x300a4d),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a4f): { /* or si, dx */ tick(s,UINT32_C(0x300a4f),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a51): { /* or si, dx */ tick(s,UINT32_C(0x300a51),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a53): { /* or si, dx */ tick(s,UINT32_C(0x300a53),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a55): { /* or si, dx */ tick(s,UINT32_C(0x300a55),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a57): { /* or ax, bx */ tick(s,UINT32_C(0x300a57),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a59): { /* or byte ptr [bx + si], al */ tick(s,UINT32_C(0x300a59),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x300a5b): { /* or word ptr [bp - 0x61fb], bx */ tick(s,UINT32_C(0x300a5b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffff9e05) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffff9e05) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x300a5f): { /* add ax, 0x92a */ tick(s,UINT32_C(0x300a5f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x92a),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a62): { /* add byte ptr [bx + di], cl */ tick(s,UINT32_C(0x300a62),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x300a64): { /* salc  */ tick(s,UINT32_C(0x300a64),1); fail(s,"unsupported salc"); }
case UINT32_C(0x300a65): { /* or si, dx */ tick(s,UINT32_C(0x300a65),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a67): { /* or si, dx */ tick(s,UINT32_C(0x300a67),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a69): { /* or si, dx */ tick(s,UINT32_C(0x300a69),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a6b): { /* or si, dx */ tick(s,UINT32_C(0x300a6b),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a6d): { /* or si, dx */ tick(s,UINT32_C(0x300a6d),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a6f): { /* or word ptr [bx + si + 9], bp */ tick(s,UINT32_C(0x300a6f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x9) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x9) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x300a72): { /* push 0x6809 */ tick(s,UINT32_C(0x300a72),3); push(s,UINT32_C(0x6809),16); }
case UINT32_C(0x300a75): { /* or word ptr [si - 0x5ef7], bp */ tick(s,UINT32_C(0x300a75),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffa109) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffa109) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x300a79);return;
case UINT32_C(0x300a78): { /* mov ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x300a78),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x300a7b);return;
case UINT32_C(0x300a79): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x300a79),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x300a7a): { /* shr bl, 1 */ tick(s,UINT32_C(0x300a7a),2); uint32_t v=shift(s,1,((s->r[3] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x300a7c);return;
case UINT32_C(0x300a7b): { /* jmp 0x300ad4 */ if(rd(s,UINT32_C(0x300a7b),16)==0x9090){record_tick(s,UINT32_C(0x300a7b));record_tick(s,UINT32_C(0x300a7c));s->ip=UINT32_C(0x300a7d);return;}tick(s,UINT32_C(0x300a7b),2); s->ip=(sb(s,CS)+((UINT32_C(0x300ad4))&65535u));return; }
case UINT32_C(0x300a7c): { /* push di */ tick(s,UINT32_C(0x300a7c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300a7d): { /* nop  */ tick(s,UINT32_C(0x300a7d),1);  }
case UINT32_C(0x300a7e): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300a7e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300a83): { /* jne 0x300a8c */ tick(s,UINT32_C(0x300a83),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300a8c))&65535u));return;} }
case UINT32_C(0x300a85): { /* cmp byte ptr [0x1e4a], 0xe2 */ tick(s,UINT32_C(0x300a85),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x300a8a): { /* je 0x300a8e */ tick(s,UINT32_C(0x300a8a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300a8e))&65535u));return;} }
case UINT32_C(0x300a8c): { /* jmp 0x300a99 */ if(rd(s,UINT32_C(0x300a8c),16)==0x9090){record_tick(s,UINT32_C(0x300a8c));record_tick(s,UINT32_C(0x300a8d));s->ip=UINT32_C(0x300a8e);return;}tick(s,UINT32_C(0x300a8c),2); s->ip=(sb(s,CS)+((UINT32_C(0x300a99))&65535u));return; }
case UINT32_C(0x300a8e): { /* mov byte ptr [0xd012], 0xb */ tick(s,UINT32_C(0x300a8e),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xb),8); }
case UINT32_C(0x300a93): { /* mov ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x300a93),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300a96): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x300a96),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300a99): { /* jmp 0x300b50 */ tick(s,UINT32_C(0x300a99),3); s->ip=(sb(s,CS)+((UINT32_C(0x300b50))&65535u));return; }
case UINT32_C(0x300a9c): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300a9c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300aa1): { /* jne 0x300aa3 */ tick(s,UINT32_C(0x300aa1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300aa3))&65535u));return;} }
case UINT32_C(0x300aa3): { /* cmp byte ptr [0x1e4a], 0xe2 */ tick(s,UINT32_C(0x300aa3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x300aa8): { /* je 0x300ab5 */ tick(s,UINT32_C(0x300aa8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ab5))&65535u));return;} }
case UINT32_C(0x300aaa): { /* mov byte ptr [0xd012], 0xa */ tick(s,UINT32_C(0x300aaa),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x300aaf): { /* mov ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x300aaf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300ab2): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x300ab2),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300ab5): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300ab5),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300aba): { /* jne 0x300ad0 */ tick(s,UINT32_C(0x300aba),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ad0))&65535u));return;} }
case UINT32_C(0x300abc): { /* cmp word ptr [0x1e4c], 0 */ tick(s,UINT32_C(0x300abc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300ac1): { /* je 0x300ad0 */ tick(s,UINT32_C(0x300ac1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ad0))&65535u));return;} }
case UINT32_C(0x300ac3): { /* cmp byte ptr [0x1e4a], 0xe2 */ tick(s,UINT32_C(0x300ac3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x300ac8): { /* jne 0x300ad0 */ tick(s,UINT32_C(0x300ac8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ad0))&65535u));return;} }
case UINT32_C(0x300aca): { /* push cs */ tick(s,UINT32_C(0x300aca),1); push(s,s->seg[1],16); }
case UINT32_C(0x300acb): { /* call 0x30005e */ tick(s,UINT32_C(0x300acb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30005e))&65535u));push(s,UINT32_C(0xace),16);s->ip=target;return; }
case UINT32_C(0x300ace): { /* jmp 0x300ad0 */ if(rd(s,UINT32_C(0x300ace),16)==0x9090){record_tick(s,UINT32_C(0x300ace));record_tick(s,UINT32_C(0x300acf));s->ip=UINT32_C(0x300ad0);return;}tick(s,UINT32_C(0x300ace),2); s->ip=(sb(s,CS)+((UINT32_C(0x300ad0))&65535u));return; }
case UINT32_C(0x300ad0): { /* jmp 0x300b50 */ if(rd(s,UINT32_C(0x300ad0),16)==0x9090){record_tick(s,UINT32_C(0x300ad0));record_tick(s,UINT32_C(0x300ad1));s->ip=UINT32_C(0x300ad2);return;}tick(s,UINT32_C(0x300ad0),2); s->ip=(sb(s,CS)+((UINT32_C(0x300b50))&65535u));return; }
case UINT32_C(0x300ad2): { /* jmp 0x300b50 */ if(rd(s,UINT32_C(0x300ad2),16)==0x9090){record_tick(s,UINT32_C(0x300ad2));record_tick(s,UINT32_C(0x300ad3));s->ip=UINT32_C(0x300ad4);return;}tick(s,UINT32_C(0x300ad2),2); s->ip=(sb(s,CS)+((UINT32_C(0x300b50))&65535u));return; }
case UINT32_C(0x300ad4): { /* dec ax */ tick(s,UINT32_C(0x300ad4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300ad5): { /* cmp ax, 0x36 */ tick(s,UINT32_C(0x300ad5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x36),v=alu(s,2,a,b,16); }
case UINT32_C(0x300ad8): { /* ja 0x300b50 */ tick(s,UINT32_C(0x300ad8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300b50))&65535u));return;} }
case UINT32_C(0x300ada): { /* shl ax, 1 */ tick(s,UINT32_C(0x300ada),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300adc): { /* xchg bx, ax */ tick(s,UINT32_C(0x300adc),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300add): { /* jmp word ptr cs:[bx + 0xae2] */ tick(s,UINT32_C(0x300add),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0xae2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x300ae2): { /* jle 0x300aee */ tick(s,UINT32_C(0x300ae2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300aee))&65535u));return;} }
case UINT32_C(0x300ae4): { /* jle 0x300af0 */ tick(s,UINT32_C(0x300ae4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300af0))&65535u));return;} }
case UINT32_C(0x300ae6): { /* pushf  */ tick(s,UINT32_C(0x300ae6),1); push(s,s->flags|2,16); }
case UINT32_C(0x300ae7): { /* or bh, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x300ae7),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300aea): { /* jle 0x300af6 */ tick(s,UINT32_C(0x300aea),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300af6))&65535u));return;} }
case UINT32_C(0x300aec): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300aec),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300aee): { /* pushf  */ tick(s,UINT32_C(0x300aee),1); push(s,s->flags|2,16); }
case UINT32_C(0x300aef): { /* or bl, byte ptr [si + 0x7e0a] */ tick(s,UINT32_C(0x300aef),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7e0a) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x300af3);return;
case UINT32_C(0x300af0): { /* pushf  */ tick(s,UINT32_C(0x300af0),1); push(s,s->flags|2,16); }
case UINT32_C(0x300af1): { /* or bh, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x300af1),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x300af4);return;
case UINT32_C(0x300af3): { /* or bh, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x300af3),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x300af6);return;
case UINT32_C(0x300af4): { /* jle 0x300b00 */ tick(s,UINT32_C(0x300af4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300b00))&65535u));return;} }
case UINT32_C(0x300af6): { /* pushf  */ tick(s,UINT32_C(0x300af6),1); push(s,s->flags|2,16); }
case UINT32_C(0x300af7): { /* or dh, byte ptr [di + 0x280a] */ tick(s,UINT32_C(0x300af7),4); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x280a) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300afb): { /* pop ss */ tick(s,UINT32_C(0x300afb),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x300afc): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300afc),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300afe): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300afe),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b00): { /* mov ch, 0xa */ tick(s,UINT32_C(0x300b00),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300b02): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b02),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b04): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b04),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b06): { /* pushf  */ tick(s,UINT32_C(0x300b06),1); push(s,s->flags|2,16); }
case UINT32_C(0x300b07): { /* or ch, byte ptr [bx + si] */ tick(s,UINT32_C(0x300b07),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300b09): { /* pop ss */ tick(s,UINT32_C(0x300b09),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x300b0a): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b0a),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b0c): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b0c),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b0e): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b0e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b10): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b10),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b12): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b12),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b14): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b14),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b16): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b16),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b18): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b18),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b1a): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b1a),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b1c): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b1c),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b1e): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b1e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b20): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b20),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b22): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b22),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b24): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b24),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b26): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b26),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b28): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b28),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b2a): { /* jle 0x300b36 */ tick(s,UINT32_C(0x300b2a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300b36))&65535u));return;} }
case UINT32_C(0x300b2c): { /* jle 0x300b38 */ tick(s,UINT32_C(0x300b2c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300b38))&65535u));return;} }
case UINT32_C(0x300b2e): { /* jle 0x300b3a */ tick(s,UINT32_C(0x300b2e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300b3a))&65535u));return;} }
case UINT32_C(0x300b30): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b30),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b32): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b32),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b34): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b34),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b36): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b36),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b38): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b38),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b3a): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b3a),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b3c): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b3c),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b3e): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b3e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b40): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b40),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b42): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x300b42),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x300b44): { /* jle 0x300b50 */ tick(s,UINT32_C(0x300b44),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300b50))&65535u));return;} }
case UINT32_C(0x300b46): { /* jle 0x300b52 */ tick(s,UINT32_C(0x300b46),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300b52))&65535u));return;} }
case UINT32_C(0x300b48): { /* jle 0x300b54 */ tick(s,UINT32_C(0x300b48),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300b54))&65535u));return;} }
case UINT32_C(0x300b4a): { /* jle 0x300b56 */ tick(s,UINT32_C(0x300b4a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300b56))&65535u));return;} }
case UINT32_C(0x300b4c): { /* jle 0x300b58 */ tick(s,UINT32_C(0x300b4c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300b58))&65535u));return;} }
case UINT32_C(0x300b4e): { /* jle 0x300b5a */ tick(s,UINT32_C(0x300b4e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300b5a))&65535u));return;} }
case UINT32_C(0x300b50): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300b50),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300b52): { /* or dx, word ptr [bx + si + 0xea1] */ tick(s,UINT32_C(0x300b52),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xea1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x300b56);return;
case UINT32_C(0x300b53): { /* nop  */ tick(s,UINT32_C(0x300b53),1);  }
case UINT32_C(0x300b54): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x300b54),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x300b57);return;
case UINT32_C(0x300b56): { /* ror byte ptr [bp + di + 0x1016], 1 */ tick(s,UINT32_C(0x300b56),4); uint32_t v=shift(s,4,rd(s,(sb(s,2)+((UINT32_C(0x1016) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,2)+((UINT32_C(0x1016) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x300b5a);return;
case UINT32_C(0x300b57): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x300b57),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x300b5b);return;
case UINT32_C(0x300b58): { /* push ss */ tick(s,UINT32_C(0x300b58),1); push(s,s->seg[2],16); }
case UINT32_C(0x300b59): { /* adc al, dl */ tick(s,UINT32_C(0x300b59),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x300b5b);return;
case UINT32_C(0x300b5a): { /* shl byte ptr [bp + di - 0x2f62], 1 */ tick(s,UINT32_C(0x300b5a),4); uint32_t v=shift(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffd09e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,2)+((UINT32_C(0xffffd09e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x300b5e);return;
case UINT32_C(0x300b5b): { /* mov word ptr [0xd09e], ax */ tick(s,UINT32_C(0x300b5b),3); wr(s,(sb(s,3)+((UINT32_C(0xd09e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300b5e): { /* mov word ptr [0xd0a0], dx */ tick(s,UINT32_C(0x300b5e),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300b62): { /* push 0xd0ae */ tick(s,UINT32_C(0x300b62),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x300b65): { /* push 0xd0aa */ tick(s,UINT32_C(0x300b65),3); push(s,UINT32_C(0xd0aa),16); }
case UINT32_C(0x300b68): { /* push 0xd0a6 */ tick(s,UINT32_C(0x300b68),3); push(s,UINT32_C(0xd0a6),16); }
case UINT32_C(0x300b6b): { /* push 0xd0a2 */ tick(s,UINT32_C(0x300b6b),3); push(s,UINT32_C(0xd0a2),16); }
case UINT32_C(0x300b6e): { /* push 0x228 */ tick(s,UINT32_C(0x300b6e),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300b71): { /* push 0x86 */ tick(s,UINT32_C(0x300b71),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x300b74): { /* push cs */ tick(s,UINT32_C(0x300b74),1); push(s,s->seg[1],16); }
case UINT32_C(0x300b75): { /* call 0x30172a */ tick(s,UINT32_C(0x300b75),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xb78),16);s->ip=target;return; }
case UINT32_C(0x300b78): { /* add sp, 0xc */ tick(s,UINT32_C(0x300b78),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300b7b): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300b7b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300b80): { /* jne 0x300bad */ tick(s,UINT32_C(0x300b80),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300bad))&65535u));return;} }
case UINT32_C(0x300b82): { /* cmp word ptr [0xd0b0], -1 */ tick(s,UINT32_C(0x300b82),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x300b87): { /* jl 0x300ba2 */ tick(s,UINT32_C(0x300b87),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300ba2))&65535u));return;} }
case UINT32_C(0x300b89): { /* jg 0x300b92 */ tick(s,UINT32_C(0x300b89),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300b92))&65535u));return;} }
case UINT32_C(0x300b8b): { /* cmp word ptr [0xd0ae], -1 */ tick(s,UINT32_C(0x300b8b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ae))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x300b90): { /* jb 0x300ba2 */ tick(s,UINT32_C(0x300b90),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ba2))&65535u));return;} }
case UINT32_C(0x300b92): { /* cmp word ptr [0xd0b0], 0 */ tick(s,UINT32_C(0x300b92),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300b97): { /* jl 0x300bad */ tick(s,UINT32_C(0x300b97),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300bad))&65535u));return;} }
case UINT32_C(0x300b99): { /* jg 0x300ba2 */ tick(s,UINT32_C(0x300b99),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300ba2))&65535u));return;} }
case UINT32_C(0x300b9b): { /* cmp word ptr [0xd0ae], 1 */ tick(s,UINT32_C(0x300b9b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ae))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x300ba0): { /* jbe 0x300bad */ tick(s,UINT32_C(0x300ba0),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300bad))&65535u));return;} }
case UINT32_C(0x300ba2): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x300ba2),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x300ba7): { /* mov word ptr [0xd014], 5 */ tick(s,UINT32_C(0x300ba7),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x300bad): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300bad),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300bb2): { /* jne 0x300bc6 */ tick(s,UINT32_C(0x300bb2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300bc6))&65535u));return;} }
case UINT32_C(0x300bb4): { /* cmp word ptr [0x1e4c], 0 */ tick(s,UINT32_C(0x300bb4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300bb9): { /* je 0x300bc6 */ tick(s,UINT32_C(0x300bb9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300bc6))&65535u));return;} }
case UINT32_C(0x300bbb): { /* cmp byte ptr [0x1e4a], 0xf4 */ tick(s,UINT32_C(0x300bbb),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xf4),v=alu(s,2,a,b,8); }
case UINT32_C(0x300bc0): { /* jne 0x300bc6 */ tick(s,UINT32_C(0x300bc0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300bc6))&65535u));return;} }
case UINT32_C(0x300bc2): { /* push cs */ tick(s,UINT32_C(0x300bc2),1); push(s,s->seg[1],16); }
case UINT32_C(0x300bc3): { /* call 0x30005e */ tick(s,UINT32_C(0x300bc3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30005e))&65535u));push(s,UINT32_C(0xbc6),16);s->ip=target;return; }
case UINT32_C(0x300bc6): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300bc6),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300bc9): { /* nop  */ tick(s,UINT32_C(0x300bc9),1);  }
case UINT32_C(0x300bca): { /* mov byte ptr [0xd012], 3 */ tick(s,UINT32_C(0x300bca),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x300bcf): { /* mov al, byte ptr [0xd00d] */ tick(s,UINT32_C(0x300bcf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300bd2): { /* sub ah, ah */ tick(s,UINT32_C(0x300bd2),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300bd4): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x300bd4),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300bd7): { /* jmp 0x300bf4 */ if(rd(s,UINT32_C(0x300bd7),16)==0x9090){record_tick(s,UINT32_C(0x300bd7));record_tick(s,UINT32_C(0x300bd8));s->ip=UINT32_C(0x300bd9);return;}tick(s,UINT32_C(0x300bd7),2); s->ip=(sb(s,CS)+((UINT32_C(0x300bf4))&65535u));return; }
case UINT32_C(0x300bd9): { /* nop  */ tick(s,UINT32_C(0x300bd9),1);  }
case UINT32_C(0x300bda): { /* sub ax, 0xc9 */ tick(s,UINT32_C(0x300bda),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc9),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300bdd): { /* jne 0x300be2 */ tick(s,UINT32_C(0x300bdd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300be2))&65535u));return;} }
case UINT32_C(0x300bdf): { /* jmp 0x300542 */ tick(s,UINT32_C(0x300bdf),3); s->ip=(sb(s,CS)+((UINT32_C(0x300542))&65535u));return; }
case UINT32_C(0x300be2): { /* sub ax, 5 */ tick(s,UINT32_C(0x300be2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300be5): { /* jne 0x300bea */ tick(s,UINT32_C(0x300be5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300bea))&65535u));return;} }
case UINT32_C(0x300be7): { /* jmp 0x300542 */ tick(s,UINT32_C(0x300be7),3); s->ip=(sb(s,CS)+((UINT32_C(0x300542))&65535u));return; }
case UINT32_C(0x300bea): { /* sub ax, 0xa */ tick(s,UINT32_C(0x300bea),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300bed): { /* jne 0x300bf2 */ tick(s,UINT32_C(0x300bed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300bf2))&65535u));return;} }
case UINT32_C(0x300bef): { /* jmp 0x300b54 */ tick(s,UINT32_C(0x300bef),3); s->ip=(sb(s,CS)+((UINT32_C(0x300b54))&65535u));return; }
case UINT32_C(0x300bf2): { /* jmp 0x300bca */ if(rd(s,UINT32_C(0x300bf2),16)==0x9090){record_tick(s,UINT32_C(0x300bf2));record_tick(s,UINT32_C(0x300bf3));s->ip=UINT32_C(0x300bf4);return;}tick(s,UINT32_C(0x300bf2),2); s->ip=(sb(s,CS)+((UINT32_C(0x300bca))&65535u));return; }
case UINT32_C(0x300bf4): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300bf4),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300bf7): { /* nop  */ tick(s,UINT32_C(0x300bf7),1);  }
case UINT32_C(0x300bf8): { /* push 0xd0d6 */ tick(s,UINT32_C(0x300bf8),3); push(s,UINT32_C(0xd0d6),16); }
case UINT32_C(0x300bfb): { /* push 0xd0d2 */ tick(s,UINT32_C(0x300bfb),3); push(s,UINT32_C(0xd0d2),16); }
case UINT32_C(0x300bfe): { /* push 0x228 */ tick(s,UINT32_C(0x300bfe),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300c01): { /* push 0x96 */ tick(s,UINT32_C(0x300c01),3); push(s,UINT32_C(0x96),16); }
case UINT32_C(0x300c04): { /* push cs */ tick(s,UINT32_C(0x300c04),1); push(s,s->seg[1],16); }
case UINT32_C(0x300c05): { /* call 0x30172a */ tick(s,UINT32_C(0x300c05),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xc08),16);s->ip=target;return; }
case UINT32_C(0x300c08): { /* add sp, 8 */ tick(s,UINT32_C(0x300c08),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c0b): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300c0b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300c10): { /* jne 0x300c2a */ tick(s,UINT32_C(0x300c10),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300c2a))&65535u));return;} }
case UINT32_C(0x300c12): { /* mov ax, word ptr [0xd01a] */ tick(s,UINT32_C(0x300c12),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c15): { /* mov dx, word ptr [0xd01c] */ tick(s,UINT32_C(0x300c15),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c19): { /* cmp word ptr [0xd0d2], ax */ tick(s,UINT32_C(0x300c19),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0d2))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300c1d): { /* jne 0x300c25 */ tick(s,UINT32_C(0x300c1d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300c25))&65535u));return;} }
case UINT32_C(0x300c1f): { /* cmp word ptr [0xd0d4], dx */ tick(s,UINT32_C(0x300c1f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0d4))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300c23): { /* je 0x300c2a */ tick(s,UINT32_C(0x300c23),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300c2a))&65535u));return;} }
case UINT32_C(0x300c25): { /* mov byte ptr [0xd012], 9 */ tick(s,UINT32_C(0x300c25),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x300c2a): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300c2a),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300c2d): { /* nop  */ tick(s,UINT32_C(0x300c2d),1);  }
case UINT32_C(0x300c2e): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x300c2e),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x300c32): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x300c32),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x300c36): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x300c36),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300c39): { /* mov byte ptr [0xd00d], al */ tick(s,UINT32_C(0x300c39),3); wr(s,(sb(s,3)+((UINT32_C(0xd00d))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x300c3c): { /* sub ah, ah */ tick(s,UINT32_C(0x300c3c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300c3e): { /* jmp 0x300f7e */ tick(s,UINT32_C(0x300c3e),3); s->ip=(sb(s,CS)+((UINT32_C(0x300f7e))&65535u));return; }
case UINT32_C(0x300c41): { /* nop  */ tick(s,UINT32_C(0x300c41),1);  }
case UINT32_C(0x300c42): { /* push 0xd01a */ tick(s,UINT32_C(0x300c42),3); push(s,UINT32_C(0xd01a),16); }
case UINT32_C(0x300c45): { /* push 0xd016 */ tick(s,UINT32_C(0x300c45),3); push(s,UINT32_C(0xd016),16); }
case UINT32_C(0x300c48): { /* push 0x228 */ tick(s,UINT32_C(0x300c48),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300c4b): { /* push 0x9d */ tick(s,UINT32_C(0x300c4b),3); push(s,UINT32_C(0x9d),16); }
case UINT32_C(0x300c4e): { /* push cs */ tick(s,UINT32_C(0x300c4e),1); push(s,s->seg[1],16); }
case UINT32_C(0x300c4f): { /* call 0x30172a */ tick(s,UINT32_C(0x300c4f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xc52),16);s->ip=target;return; }
case UINT32_C(0x300c52): { /* add sp, 8 */ tick(s,UINT32_C(0x300c52),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c55): { /* cmp word ptr [0x1e56], 0 */ tick(s,UINT32_C(0x300c55),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e56))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300c5a): { /* je 0x300c86 */ tick(s,UINT32_C(0x300c5a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300c86))&65535u));return;} }
case UINT32_C(0x300c5c): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300c5c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300c61): { /* jne 0x300c84 */ tick(s,UINT32_C(0x300c61),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300c84))&65535u));return;} }
case UINT32_C(0x300c63): { /* mov ax, word ptr [0xd016] */ tick(s,UINT32_C(0x300c63),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c66): { /* mov dx, word ptr [0xd018] */ tick(s,UINT32_C(0x300c66),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c6a): { /* or dx, dx */ tick(s,UINT32_C(0x300c6a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c6c): { /* jl 0x300c79 */ tick(s,UINT32_C(0x300c6c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300c79))&65535u));return;} }
case UINT32_C(0x300c6e): { /* or dx, dx */ tick(s,UINT32_C(0x300c6e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c70): { /* jl 0x300c84 */ tick(s,UINT32_C(0x300c70),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300c84))&65535u));return;} }
case UINT32_C(0x300c72): { /* jg 0x300c79 */ tick(s,UINT32_C(0x300c72),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300c79))&65535u));return;} }
case UINT32_C(0x300c74): { /* cmp ax, 0x8000 */ tick(s,UINT32_C(0x300c74),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x300c77): { /* jbe 0x300c84 */ tick(s,UINT32_C(0x300c77),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300c84))&65535u));return;} }
case UINT32_C(0x300c79): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x300c79),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x300c7e): { /* mov word ptr [0xd014], 2 */ tick(s,UINT32_C(0x300c7e),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x300c84): { /* jmp 0x300cae */ if(rd(s,UINT32_C(0x300c84),16)==0x9090){record_tick(s,UINT32_C(0x300c84));record_tick(s,UINT32_C(0x300c85));s->ip=UINT32_C(0x300c86);return;}tick(s,UINT32_C(0x300c84),2); s->ip=(sb(s,CS)+((UINT32_C(0x300cae))&65535u));return; }
case UINT32_C(0x300c86): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300c86),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300c8b): { /* jne 0x300cae */ tick(s,UINT32_C(0x300c8b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300cae))&65535u));return;} }
case UINT32_C(0x300c8d): { /* mov ax, word ptr [0xd016] */ tick(s,UINT32_C(0x300c8d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c90): { /* mov dx, word ptr [0xd018] */ tick(s,UINT32_C(0x300c90),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c94): { /* or dx, dx */ tick(s,UINT32_C(0x300c94),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c96): { /* jl 0x300ca3 */ tick(s,UINT32_C(0x300c96),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300ca3))&65535u));return;} }
case UINT32_C(0x300c98): { /* or dx, dx */ tick(s,UINT32_C(0x300c98),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300c9a): { /* jl 0x300cae */ tick(s,UINT32_C(0x300c9a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300cae))&65535u));return;} }
case UINT32_C(0x300c9c): { /* jg 0x300ca3 */ tick(s,UINT32_C(0x300c9c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300ca3))&65535u));return;} }
case UINT32_C(0x300c9e): { /* cmp ax, 7 */ tick(s,UINT32_C(0x300c9e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x300ca1): { /* jbe 0x300cae */ tick(s,UINT32_C(0x300ca1),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300cae))&65535u));return;} }
case UINT32_C(0x300ca3): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x300ca3),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x300ca8): { /* mov word ptr [0xd014], 2 */ tick(s,UINT32_C(0x300ca8),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x300cae): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300cae),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300cb1): { /* nop  */ tick(s,UINT32_C(0x300cb1),1);  }
case UINT32_C(0x300cb2): { /* push 0xd0ce */ tick(s,UINT32_C(0x300cb2),3); push(s,UINT32_C(0xd0ce),16); }
case UINT32_C(0x300cb5): { /* push 0x228 */ tick(s,UINT32_C(0x300cb5),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300cb8): { /* push 0xa3 */ tick(s,UINT32_C(0x300cb8),3); push(s,UINT32_C(0xa3),16); }
case UINT32_C(0x300cbb): { /* push cs */ tick(s,UINT32_C(0x300cbb),1); push(s,s->seg[1],16); }
case UINT32_C(0x300cbc): { /* call 0x30172a */ tick(s,UINT32_C(0x300cbc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xcbf),16);s->ip=target;return; }
case UINT32_C(0x300cbf): { /* add sp, 6 */ tick(s,UINT32_C(0x300cbf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300cc2): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300cc2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300cc7): { /* jne 0x300ce1 */ tick(s,UINT32_C(0x300cc7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ce1))&65535u));return;} }
case UINT32_C(0x300cc9): { /* mov ax, word ptr [0xd01a] */ tick(s,UINT32_C(0x300cc9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300ccc): { /* mov dx, word ptr [0xd01c] */ tick(s,UINT32_C(0x300ccc),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300cd0): { /* cmp word ptr [0xd0ce], ax */ tick(s,UINT32_C(0x300cd0),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ce))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300cd4): { /* jne 0x300cdc */ tick(s,UINT32_C(0x300cd4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300cdc))&65535u));return;} }
case UINT32_C(0x300cd6): { /* cmp word ptr [0xd0d0], dx */ tick(s,UINT32_C(0x300cd6),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0d0))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300cda): { /* je 0x300ce1 */ tick(s,UINT32_C(0x300cda),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ce1))&65535u));return;} }
case UINT32_C(0x300cdc): { /* mov byte ptr [0xd012], 9 */ tick(s,UINT32_C(0x300cdc),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x300ce1): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300ce1),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300ce4): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x300ce4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300ce7): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x300ce7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300ceb): { /* mov word ptr [0xd0be], ax */ tick(s,UINT32_C(0x300ceb),3); wr(s,(sb(s,3)+((UINT32_C(0xd0be))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300cee): { /* mov word ptr [0xd0c0], dx */ tick(s,UINT32_C(0x300cee),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0c0))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300cf2): { /* push 0xd0c6 */ tick(s,UINT32_C(0x300cf2),3); push(s,UINT32_C(0xd0c6),16); }
case UINT32_C(0x300cf5): { /* push 0xd0c2 */ tick(s,UINT32_C(0x300cf5),3); push(s,UINT32_C(0xd0c2),16); }
case UINT32_C(0x300cf8): { /* push 0x228 */ tick(s,UINT32_C(0x300cf8),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300cfb): { /* push 0x9d */ tick(s,UINT32_C(0x300cfb),3); push(s,UINT32_C(0x9d),16); }
case UINT32_C(0x300cfe): { /* push cs */ tick(s,UINT32_C(0x300cfe),1); push(s,s->seg[1],16); }
case UINT32_C(0x300cff): { /* call 0x30172a */ tick(s,UINT32_C(0x300cff),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xd02),16);s->ip=target;return; }
case UINT32_C(0x300d02): { /* add sp, 8 */ tick(s,UINT32_C(0x300d02),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d05): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300d05),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300d0a): { /* jne 0x300d24 */ tick(s,UINT32_C(0x300d0a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d24))&65535u));return;} }
case UINT32_C(0x300d0c): { /* mov ax, word ptr [0xd0c2] */ tick(s,UINT32_C(0x300d0c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0c2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d0f): { /* mov dx, word ptr [0xd0c4] */ tick(s,UINT32_C(0x300d0f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0c4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d13): { /* cmp word ptr [0xd01a], ax */ tick(s,UINT32_C(0x300d13),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd01a))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300d17): { /* jne 0x300d1f */ tick(s,UINT32_C(0x300d17),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d1f))&65535u));return;} }
case UINT32_C(0x300d19): { /* cmp word ptr [0xd01c], dx */ tick(s,UINT32_C(0x300d19),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300d1d): { /* je 0x300d24 */ tick(s,UINT32_C(0x300d1d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d24))&65535u));return;} }
case UINT32_C(0x300d1f): { /* mov byte ptr [0xd012], 9 */ tick(s,UINT32_C(0x300d1f),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x300d24): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300d24),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300d29): { /* jne 0x300d3d */ tick(s,UINT32_C(0x300d29),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d3d))&65535u));return;} }
case UINT32_C(0x300d2b): { /* cmp word ptr [0x1e4c], 0 */ tick(s,UINT32_C(0x300d2b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300d30): { /* je 0x300d3d */ tick(s,UINT32_C(0x300d30),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d3d))&65535u));return;} }
case UINT32_C(0x300d32): { /* cmp byte ptr [0x1e4a], 0xe2 */ tick(s,UINT32_C(0x300d32),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x300d37): { /* jne 0x300d3d */ tick(s,UINT32_C(0x300d37),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d3d))&65535u));return;} }
case UINT32_C(0x300d39): { /* push cs */ tick(s,UINT32_C(0x300d39),1); push(s,s->seg[1],16); }
case UINT32_C(0x300d3a): { /* call 0x30005e */ tick(s,UINT32_C(0x300d3a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30005e))&65535u));push(s,UINT32_C(0xd3d),16);s->ip=target;return; }
case UINT32_C(0x300d3d): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300d3d),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300d40): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x300d40),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d43): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x300d43),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d47): { /* mov word ptr [0xd0ca], ax */ tick(s,UINT32_C(0x300d47),3); wr(s,(sb(s,3)+((UINT32_C(0xd0ca))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300d4a): { /* mov word ptr [0xd0cc], dx */ tick(s,UINT32_C(0x300d4a),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0cc))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300d4e): { /* push 0xd0d2 */ tick(s,UINT32_C(0x300d4e),3); push(s,UINT32_C(0xd0d2),16); }
case UINT32_C(0x300d51): { /* push 0xd0ce */ tick(s,UINT32_C(0x300d51),3); push(s,UINT32_C(0xd0ce),16); }
case UINT32_C(0x300d54): { /* push 0x228 */ tick(s,UINT32_C(0x300d54),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300d57): { /* push 0x9d */ tick(s,UINT32_C(0x300d57),3); push(s,UINT32_C(0x9d),16); }
case UINT32_C(0x300d5a): { /* push cs */ tick(s,UINT32_C(0x300d5a),1); push(s,s->seg[1],16); }
case UINT32_C(0x300d5b): { /* call 0x30172a */ tick(s,UINT32_C(0x300d5b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xd5e),16);s->ip=target;return; }
case UINT32_C(0x300d5e): { /* add sp, 8 */ tick(s,UINT32_C(0x300d5e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d61): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300d61),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300d66): { /* jne 0x300d80 */ tick(s,UINT32_C(0x300d66),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d80))&65535u));return;} }
case UINT32_C(0x300d68): { /* mov ax, word ptr [0xd01a] */ tick(s,UINT32_C(0x300d68),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d6b): { /* mov dx, word ptr [0xd01c] */ tick(s,UINT32_C(0x300d6b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d6f): { /* cmp word ptr [0xd0ce], ax */ tick(s,UINT32_C(0x300d6f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ce))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300d73): { /* jne 0x300d7b */ tick(s,UINT32_C(0x300d73),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d7b))&65535u));return;} }
case UINT32_C(0x300d75): { /* cmp word ptr [0xd0d0], dx */ tick(s,UINT32_C(0x300d75),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0d0))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300d79): { /* je 0x300d80 */ tick(s,UINT32_C(0x300d79),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d80))&65535u));return;} }
case UINT32_C(0x300d7b): { /* mov byte ptr [0xd012], 9 */ tick(s,UINT32_C(0x300d7b),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x300d80): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300d80),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300d85): { /* jne 0x300d99 */ tick(s,UINT32_C(0x300d85),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d99))&65535u));return;} }
case UINT32_C(0x300d87): { /* cmp word ptr [0x1e4c], 0 */ tick(s,UINT32_C(0x300d87),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300d8c): { /* je 0x300d99 */ tick(s,UINT32_C(0x300d8c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d99))&65535u));return;} }
case UINT32_C(0x300d8e): { /* cmp byte ptr [0x1e4a], 0xe2 */ tick(s,UINT32_C(0x300d8e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x300d93): { /* jne 0x300d99 */ tick(s,UINT32_C(0x300d93),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300d99))&65535u));return;} }
case UINT32_C(0x300d95): { /* push cs */ tick(s,UINT32_C(0x300d95),1); push(s,s->seg[1],16); }
case UINT32_C(0x300d96): { /* call 0x30005e */ tick(s,UINT32_C(0x300d96),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30005e))&65535u));push(s,UINT32_C(0xd99),16);s->ip=target;return; }
case UINT32_C(0x300d99): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300d99),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300d9c): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x300d9c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300d9f): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x300d9f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300da3): { /* mov word ptr [0xd0de], ax */ tick(s,UINT32_C(0x300da3),3); wr(s,(sb(s,3)+((UINT32_C(0xd0de))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300da6): { /* mov word ptr [0xd0e0], dx */ tick(s,UINT32_C(0x300da6),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0e0))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300daa): { /* push 0xd0e6 */ tick(s,UINT32_C(0x300daa),3); push(s,UINT32_C(0xd0e6),16); }
case UINT32_C(0x300dad): { /* push 0xd0e2 */ tick(s,UINT32_C(0x300dad),3); push(s,UINT32_C(0xd0e2),16); }
case UINT32_C(0x300db0): { /* push 0x228 */ tick(s,UINT32_C(0x300db0),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300db3): { /* push 0x9d */ tick(s,UINT32_C(0x300db3),3); push(s,UINT32_C(0x9d),16); }
case UINT32_C(0x300db6): { /* push cs */ tick(s,UINT32_C(0x300db6),1); push(s,s->seg[1],16); }
case UINT32_C(0x300db7): { /* call 0x30172a */ tick(s,UINT32_C(0x300db7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xdba),16);s->ip=target;return; }
case UINT32_C(0x300dba): { /* add sp, 8 */ tick(s,UINT32_C(0x300dba),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300dbd): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300dbd),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300dc2): { /* jne 0x300ddc */ tick(s,UINT32_C(0x300dc2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ddc))&65535u));return;} }
case UINT32_C(0x300dc4): { /* mov ax, word ptr [0xd01a] */ tick(s,UINT32_C(0x300dc4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300dc7): { /* mov dx, word ptr [0xd01c] */ tick(s,UINT32_C(0x300dc7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300dcb): { /* cmp word ptr [0xd0e2], ax */ tick(s,UINT32_C(0x300dcb),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0e2))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300dcf): { /* jne 0x300dd7 */ tick(s,UINT32_C(0x300dcf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300dd7))&65535u));return;} }
case UINT32_C(0x300dd1): { /* cmp word ptr [0xd0e4], dx */ tick(s,UINT32_C(0x300dd1),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0e4))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300dd5): { /* je 0x300ddc */ tick(s,UINT32_C(0x300dd5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ddc))&65535u));return;} }
case UINT32_C(0x300dd7): { /* mov byte ptr [0xd012], 9 */ tick(s,UINT32_C(0x300dd7),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x300ddc): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300ddc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300de1): { /* jne 0x300df5 */ tick(s,UINT32_C(0x300de1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300df5))&65535u));return;} }
case UINT32_C(0x300de3): { /* cmp word ptr [0x1e4c], 0 */ tick(s,UINT32_C(0x300de3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x300de8): { /* je 0x300df5 */ tick(s,UINT32_C(0x300de8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300df5))&65535u));return;} }
case UINT32_C(0x300dea): { /* cmp byte ptr [0x1e4a], 0xe2 */ tick(s,UINT32_C(0x300dea),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x300def): { /* jne 0x300df5 */ tick(s,UINT32_C(0x300def),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300df5))&65535u));return;} }
case UINT32_C(0x300df1): { /* push cs */ tick(s,UINT32_C(0x300df1),1); push(s,s->seg[1],16); }
case UINT32_C(0x300df2): { /* call 0x30005e */ tick(s,UINT32_C(0x300df2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30005e))&65535u));push(s,UINT32_C(0xdf5),16);s->ip=target;return; }
case UINT32_C(0x300df5): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300df5),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300df8): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x300df8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300dfb): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x300dfb),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300dff): { /* mov word ptr [0xd0ea], ax */ tick(s,UINT32_C(0x300dff),3); wr(s,(sb(s,3)+((UINT32_C(0xd0ea))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300e02): { /* mov word ptr [0xd0ec], dx */ tick(s,UINT32_C(0x300e02),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0ec))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300e06): { /* push 0xd0f2 */ tick(s,UINT32_C(0x300e06),3); push(s,UINT32_C(0xd0f2),16); }
case UINT32_C(0x300e09): { /* push 0xd0ee */ tick(s,UINT32_C(0x300e09),3); push(s,UINT32_C(0xd0ee),16); }
case UINT32_C(0x300e0c): { /* push 0x228 */ tick(s,UINT32_C(0x300e0c),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300e0f): { /* push 0x9d */ tick(s,UINT32_C(0x300e0f),3); push(s,UINT32_C(0x9d),16); }
case UINT32_C(0x300e12): { /* push cs */ tick(s,UINT32_C(0x300e12),1); push(s,s->seg[1],16); }
case UINT32_C(0x300e13): { /* call 0x30172a */ tick(s,UINT32_C(0x300e13),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xe16),16);s->ip=target;return; }
case UINT32_C(0x300e16): { /* add sp, 8 */ tick(s,UINT32_C(0x300e16),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300e19): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300e19),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300e1e): { /* jne 0x300e38 */ tick(s,UINT32_C(0x300e1e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e38))&65535u));return;} }
case UINT32_C(0x300e20): { /* mov ax, word ptr [0xd01a] */ tick(s,UINT32_C(0x300e20),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300e23): { /* mov dx, word ptr [0xd01c] */ tick(s,UINT32_C(0x300e23),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300e27): { /* cmp word ptr [0xd0ee], ax */ tick(s,UINT32_C(0x300e27),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ee))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300e2b): { /* jne 0x300e33 */ tick(s,UINT32_C(0x300e2b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e33))&65535u));return;} }
case UINT32_C(0x300e2d): { /* cmp word ptr [0xd0f0], dx */ tick(s,UINT32_C(0x300e2d),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0f0))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300e31): { /* je 0x300e38 */ tick(s,UINT32_C(0x300e31),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e38))&65535u));return;} }
case UINT32_C(0x300e33): { /* mov byte ptr [0xd012], 9 */ tick(s,UINT32_C(0x300e33),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x300e38): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300e38),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300e3b): { /* nop  */ tick(s,UINT32_C(0x300e3b),1);  }
case UINT32_C(0x300e3c): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x300e3c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300e3f): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x300e3f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300e43): { /* mov word ptr [0xd0ca], ax */ tick(s,UINT32_C(0x300e43),3); wr(s,(sb(s,3)+((UINT32_C(0xd0ca))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300e46): { /* mov word ptr [0xd0cc], dx */ tick(s,UINT32_C(0x300e46),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0cc))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300e4a): { /* push 0xd0d2 */ tick(s,UINT32_C(0x300e4a),3); push(s,UINT32_C(0xd0d2),16); }
case UINT32_C(0x300e4d): { /* push 0xd0ce */ tick(s,UINT32_C(0x300e4d),3); push(s,UINT32_C(0xd0ce),16); }
case UINT32_C(0x300e50): { /* push 0x228 */ tick(s,UINT32_C(0x300e50),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300e53): { /* push 0x9d */ tick(s,UINT32_C(0x300e53),3); push(s,UINT32_C(0x9d),16); }
case UINT32_C(0x300e56): { /* push cs */ tick(s,UINT32_C(0x300e56),1); push(s,s->seg[1],16); }
case UINT32_C(0x300e57): { /* call 0x30172a */ tick(s,UINT32_C(0x300e57),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xe5a),16);s->ip=target;return; }
case UINT32_C(0x300e5a): { /* add sp, 8 */ tick(s,UINT32_C(0x300e5a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300e5d): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300e5d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300e62): { /* jne 0x300e7c */ tick(s,UINT32_C(0x300e62),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e7c))&65535u));return;} }
case UINT32_C(0x300e64): { /* mov ax, word ptr [0xd01a] */ tick(s,UINT32_C(0x300e64),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300e67): { /* mov dx, word ptr [0xd01c] */ tick(s,UINT32_C(0x300e67),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300e6b): { /* cmp word ptr [0xd0ce], ax */ tick(s,UINT32_C(0x300e6b),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0ce))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300e6f): { /* jne 0x300e77 */ tick(s,UINT32_C(0x300e6f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e77))&65535u));return;} }
case UINT32_C(0x300e71): { /* cmp word ptr [0xd0d0], dx */ tick(s,UINT32_C(0x300e71),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0d0))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300e75): { /* je 0x300e7c */ tick(s,UINT32_C(0x300e75),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300e7c))&65535u));return;} }
case UINT32_C(0x300e77): { /* mov byte ptr [0xd012], 9 */ tick(s,UINT32_C(0x300e77),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x300e7c): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300e7c),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300e7f): { /* nop  */ tick(s,UINT32_C(0x300e7f),1);  }
case UINT32_C(0x300e80): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x300e80),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300e83): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x300e83),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300e87): { /* mov word ptr [0xd0be], ax */ tick(s,UINT32_C(0x300e87),3); wr(s,(sb(s,3)+((UINT32_C(0xd0be))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300e8a): { /* mov word ptr [0xd0c0], dx */ tick(s,UINT32_C(0x300e8a),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0c0))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300e8e): { /* push 0xd0c6 */ tick(s,UINT32_C(0x300e8e),3); push(s,UINT32_C(0xd0c6),16); }
case UINT32_C(0x300e91): { /* push 0xd0c2 */ tick(s,UINT32_C(0x300e91),3); push(s,UINT32_C(0xd0c2),16); }
case UINT32_C(0x300e94): { /* push 0x228 */ tick(s,UINT32_C(0x300e94),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300e97): { /* push 0x9d */ tick(s,UINT32_C(0x300e97),3); push(s,UINT32_C(0x9d),16); }
case UINT32_C(0x300e9a): { /* push cs */ tick(s,UINT32_C(0x300e9a),1); push(s,s->seg[1],16); }
case UINT32_C(0x300e9b): { /* call 0x30172a */ tick(s,UINT32_C(0x300e9b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xe9e),16);s->ip=target;return; }
case UINT32_C(0x300e9e): { /* add sp, 8 */ tick(s,UINT32_C(0x300e9e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300ea1): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300ea1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300ea6): { /* jne 0x300ec0 */ tick(s,UINT32_C(0x300ea6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ec0))&65535u));return;} }
case UINT32_C(0x300ea8): { /* mov ax, word ptr [0xd0c2] */ tick(s,UINT32_C(0x300ea8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0c2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300eab): { /* mov dx, word ptr [0xd0c4] */ tick(s,UINT32_C(0x300eab),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0c4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300eaf): { /* cmp word ptr [0xd01a], ax */ tick(s,UINT32_C(0x300eaf),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd01a))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300eb3): { /* jne 0x300ebb */ tick(s,UINT32_C(0x300eb3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ebb))&65535u));return;} }
case UINT32_C(0x300eb5): { /* cmp word ptr [0xd01c], dx */ tick(s,UINT32_C(0x300eb5),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300eb9): { /* je 0x300ec0 */ tick(s,UINT32_C(0x300eb9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300ec0))&65535u));return;} }
case UINT32_C(0x300ebb): { /* mov byte ptr [0xd012], 9 */ tick(s,UINT32_C(0x300ebb),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x300ec0): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300ec0),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300ec3): { /* nop  */ tick(s,UINT32_C(0x300ec3),1);  }
case UINT32_C(0x300ec4): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x300ec4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300ec7): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x300ec7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300ecb): { /* mov word ptr [0xd0ca], ax */ tick(s,UINT32_C(0x300ecb),3); wr(s,(sb(s,3)+((UINT32_C(0xd0ca))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300ece): { /* mov word ptr [0xd0cc], dx */ tick(s,UINT32_C(0x300ece),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0cc))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300ed2): { /* push 0xd0d6 */ tick(s,UINT32_C(0x300ed2),3); push(s,UINT32_C(0xd0d6),16); }
case UINT32_C(0x300ed5): { /* push 0x228 */ tick(s,UINT32_C(0x300ed5),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300ed8): { /* push 0xa3 */ tick(s,UINT32_C(0x300ed8),3); push(s,UINT32_C(0xa3),16); }
case UINT32_C(0x300edb): { /* push cs */ tick(s,UINT32_C(0x300edb),1); push(s,s->seg[1],16); }
case UINT32_C(0x300edc): { /* call 0x30172a */ tick(s,UINT32_C(0x300edc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xedf),16);s->ip=target;return; }
case UINT32_C(0x300edf): { /* add sp, 6 */ tick(s,UINT32_C(0x300edf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300ee2): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300ee2),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300ee5): { /* nop  */ tick(s,UINT32_C(0x300ee5),1);  }
case UINT32_C(0x300ee6): { /* push 0xd016 */ tick(s,UINT32_C(0x300ee6),3); push(s,UINT32_C(0xd016),16); }
case UINT32_C(0x300ee9): { /* push 0x228 */ tick(s,UINT32_C(0x300ee9),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300eec): { /* push 0xa3 */ tick(s,UINT32_C(0x300eec),3); push(s,UINT32_C(0xa3),16); }
case UINT32_C(0x300eef): { /* push cs */ tick(s,UINT32_C(0x300eef),1); push(s,s->seg[1],16); }
case UINT32_C(0x300ef0): { /* call 0x30172a */ tick(s,UINT32_C(0x300ef0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xef3),16);s->ip=target;return; }
case UINT32_C(0x300ef3): { /* add sp, 6 */ tick(s,UINT32_C(0x300ef3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300ef6): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300ef6),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300ef9): { /* nop  */ tick(s,UINT32_C(0x300ef9),1);  }
case UINT32_C(0x300efa): { /* push 0xd02f */ tick(s,UINT32_C(0x300efa),3); push(s,UINT32_C(0xd02f),16); }
case UINT32_C(0x300efd): { /* push 0xd02e */ tick(s,UINT32_C(0x300efd),3); push(s,UINT32_C(0xd02e),16); }
case UINT32_C(0x300f00): { /* push 0x228 */ tick(s,UINT32_C(0x300f00),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300f03): { /* push 0xa9 */ tick(s,UINT32_C(0x300f03),3); push(s,UINT32_C(0xa9),16); }
case UINT32_C(0x300f06): { /* push cs */ tick(s,UINT32_C(0x300f06),1); push(s,s->seg[1],16); }
case UINT32_C(0x300f07): { /* call 0x30172a */ tick(s,UINT32_C(0x300f07),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xf0a),16);s->ip=target;return; }
case UINT32_C(0x300f0a): { /* add sp, 8 */ tick(s,UINT32_C(0x300f0a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f0d): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300f0d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300f12): { /* jne 0x300f36 */ tick(s,UINT32_C(0x300f12),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300f36))&65535u));return;} }
case UINT32_C(0x300f14): { /* push 4 */ tick(s,UINT32_C(0x300f14),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x300f16): { /* mov al, byte ptr [0xd02e] */ tick(s,UINT32_C(0x300f16),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd02e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300f19): { /* sub ah, ah */ tick(s,UINT32_C(0x300f19),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300f1b): { /* push ax */ tick(s,UINT32_C(0x300f1b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300f1c): { /* push 0x1e46 */ tick(s,UINT32_C(0x300f1c),3); push(s,UINT32_C(0x1e46),16); }
case UINT32_C(0x300f1f): { /* lcall 0x218, 0x179c */ tick(s,UINT32_C(0x300f1f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x179c);push(s,s->seg[CS],16);push(s,UINT32_C(0xf24),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300f24): { /* add sp, 6 */ tick(s,UINT32_C(0x300f24),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f27): { /* or ax, ax */ tick(s,UINT32_C(0x300f27),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f29): { /* jne 0x300f36 */ tick(s,UINT32_C(0x300f29),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300f36))&65535u));return;} }
case UINT32_C(0x300f2b): { /* mov byte ptr [0xd012], 0xc */ tick(s,UINT32_C(0x300f2b),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x300f30): { /* mov word ptr [0xd014], 2 */ tick(s,UINT32_C(0x300f30),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x300f36): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300f36),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300f3b): { /* jne 0x300f6b */ tick(s,UINT32_C(0x300f3b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x300f6b))&65535u));return;} }
case UINT32_C(0x300f3d): { /* mov al, byte ptr [0xd02e] */ tick(s,UINT32_C(0x300f3d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd02e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300f40): { /* sub ah, ah */ tick(s,UINT32_C(0x300f40),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300f42): { /* inc ax */ tick(s,UINT32_C(0x300f42),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f43): { /* cdq  */ tick(s,UINT32_C(0x300f43),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f44): { /* mov cl, byte ptr [0xd02f] */ tick(s,UINT32_C(0x300f44),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd02f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300f48): { /* sub ch, ch */ tick(s,UINT32_C(0x300f48),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300f4a): { /* sub bx, bx */ tick(s,UINT32_C(0x300f4a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f4c): { /* cmp dx, bx */ tick(s,UINT32_C(0x300f4c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300f4e): { /* jg 0x300f60 */ tick(s,UINT32_C(0x300f4e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300f60))&65535u));return;} }
case UINT32_C(0x300f50): { /* jl 0x300f56 */ tick(s,UINT32_C(0x300f50),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300f56))&65535u));return;} }
case UINT32_C(0x300f52): { /* cmp ax, cx */ tick(s,UINT32_C(0x300f52),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300f54): { /* ja 0x300f60 */ tick(s,UINT32_C(0x300f54),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300f60))&65535u));return;} }
case UINT32_C(0x300f56): { /* cmp dx, bx */ tick(s,UINT32_C(0x300f56),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300f58): { /* jg 0x300f6b */ tick(s,UINT32_C(0x300f58),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x300f6b))&65535u));return;} }
case UINT32_C(0x300f5a): { /* jl 0x300f60 */ tick(s,UINT32_C(0x300f5a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x300f60))&65535u));return;} }
case UINT32_C(0x300f5c): { /* cmp ax, cx */ tick(s,UINT32_C(0x300f5c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x300f5e): { /* jae 0x300f6b */ tick(s,UINT32_C(0x300f5e),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x300f6b))&65535u));return;} }
case UINT32_C(0x300f60): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x300f60),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x300f65): { /* mov word ptr [0xd014], 4 */ tick(s,UINT32_C(0x300f65),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x300f6b): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300f6b),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300f6e): { /* mov byte ptr [0xd012], 3 */ tick(s,UINT32_C(0x300f6e),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x300f73): { /* mov al, byte ptr [0xd00d] */ tick(s,UINT32_C(0x300f73),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300f76): { /* sub ah, ah */ tick(s,UINT32_C(0x300f76),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300f78): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x300f78),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300f7b): { /* jmp 0x300fbc */ if(rd(s,UINT32_C(0x300f7b),16)==0x9090){record_tick(s,UINT32_C(0x300f7b));record_tick(s,UINT32_C(0x300f7c));s->ip=UINT32_C(0x300f7d);return;}tick(s,UINT32_C(0x300f7b),2); s->ip=(sb(s,CS)+((UINT32_C(0x300fbc))&65535u));return; }
case UINT32_C(0x300f7d): { /* nop  */ tick(s,UINT32_C(0x300f7d),1);  }
case UINT32_C(0x300f7e): { /* sub ax, 0xc1 */ tick(s,UINT32_C(0x300f7e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f81): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x300f81),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x300f84): { /* ja 0x300f6e */ tick(s,UINT32_C(0x300f84),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x300f6e))&65535u));return;} }
case UINT32_C(0x300f86): { /* shl ax, 1 */ tick(s,UINT32_C(0x300f86),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f88): { /* xchg bx, ax */ tick(s,UINT32_C(0x300f88),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300f89): { /* jmp word ptr cs:[bx + 0xf8e] */ tick(s,UINT32_C(0x300f89),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0xf8e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x300f8e): { /* or byte ptr [0xe3c], 0x6e */ tick(s,UINT32_C(0x300f8e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xe3c))&65535u)),8),b=UINT32_C(0x6e),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xe3c))&65535u)),v,8); }
case UINT32_C(0x300f93): { /* movd mm1, dword ptr [bx] */ tick(s,UINT32_C(0x300f93),3); fail(s,"unsupported movd"); }
case UINT32_C(0x300f96): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x300f96),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x300f97): { /* psubb mm1, qword ptr [di] */ tick(s,UINT32_C(0x300f97),3); fail(s,"unsupported psubb"); }
case UINT32_C(0x300f9a): { /* cli  */ tick(s,UINT32_C(0x300f9a),1);  }
case UINT32_C(0x300f9b): { /* push cs */ tick(s,UINT32_C(0x300f9b),1); push(s,s->seg[1],16); }
case UINT32_C(0x300f9c): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x300f9c),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x300f9d): { /* lss cx, ptr [si] */ tick(s,UINT32_C(0x300f9d),3); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[2]=sel; }
case UINT32_C(0x300fa0): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x300fa0),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x300fa1): { /* movd mm1, dword ptr [bx] */ tick(s,UINT32_C(0x300fa1),3); fail(s,"unsupported movd"); }
case UINT32_C(0x300fa4): { /* inc ax */ tick(s,UINT32_C(0x300fa4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300fa5): { /* or ax, 0xd9c */ tick(s,UINT32_C(0x300fa5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd9c),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300fa8): { /* mov dl, 0xc */ tick(s,UINT32_C(0x300fa8),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300faa): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x300faa),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x300fbc): { /* jmp 0x301728 */ tick(s,UINT32_C(0x300fbc),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x300fbf): { /* nop  */ tick(s,UINT32_C(0x300fbf),1);  }
case UINT32_C(0x300fc0): { /* push 0xd0ac */ tick(s,UINT32_C(0x300fc0),3); push(s,UINT32_C(0xd0ac),16); }
case UINT32_C(0x300fc3): { /* push 0xd0a8 */ tick(s,UINT32_C(0x300fc3),3); push(s,UINT32_C(0xd0a8),16); }
case UINT32_C(0x300fc6): { /* push 0xd0a2 */ tick(s,UINT32_C(0x300fc6),3); push(s,UINT32_C(0xd0a2),16); }
case UINT32_C(0x300fc9): { /* push 0xd0a6 */ tick(s,UINT32_C(0x300fc9),3); push(s,UINT32_C(0xd0a6),16); }
case UINT32_C(0x300fcc): { /* push 0xd09e */ tick(s,UINT32_C(0x300fcc),3); push(s,UINT32_C(0xd09e),16); }
case UINT32_C(0x300fcf): { /* push 0x228 */ tick(s,UINT32_C(0x300fcf),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x300fd2): { /* push 0xb4 */ tick(s,UINT32_C(0x300fd2),3); push(s,UINT32_C(0xb4),16); }
case UINT32_C(0x300fd5): { /* push cs */ tick(s,UINT32_C(0x300fd5),1); push(s,s->seg[1],16); }
case UINT32_C(0x300fd6): { /* call 0x30172a */ tick(s,UINT32_C(0x300fd6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0xfd9),16);s->ip=target;return; }
case UINT32_C(0x300fd9): { /* add sp, 0xe */ tick(s,UINT32_C(0x300fd9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300fdc): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x300fdc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x300fe1): { /* jne 0x301005 */ tick(s,UINT32_C(0x300fe1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301005))&65535u));return;} }
case UINT32_C(0x300fe3): { /* push 1 */ tick(s,UINT32_C(0x300fe3),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x300fe5): { /* mov al, byte ptr [0xd0a6] */ tick(s,UINT32_C(0x300fe5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0a6))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x300fe8): { /* sub ah, ah */ tick(s,UINT32_C(0x300fe8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x300fea): { /* push ax */ tick(s,UINT32_C(0x300fea),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x300feb): { /* push 0x1e6b */ tick(s,UINT32_C(0x300feb),3); push(s,UINT32_C(0x1e6b),16); }
case UINT32_C(0x300fee): { /* lcall 0x218, 0x179c */ tick(s,UINT32_C(0x300fee),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x179c);push(s,s->seg[CS],16);push(s,UINT32_C(0xff3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x300ff3): { /* add sp, 6 */ tick(s,UINT32_C(0x300ff3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300ff6): { /* or ax, ax */ tick(s,UINT32_C(0x300ff6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x300ff8): { /* jne 0x301005 */ tick(s,UINT32_C(0x300ff8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301005))&65535u));return;} }
case UINT32_C(0x300ffa): { /* mov byte ptr [0xd012], 0xc */ tick(s,UINT32_C(0x300ffa),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x300fff): { /* mov word ptr [0xd014], 2 */ tick(s,UINT32_C(0x300fff),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x2),16); }
s->ip=UINT32_C(0x301005);return;
default: fail(s,"untranslated instruction address"); }}
