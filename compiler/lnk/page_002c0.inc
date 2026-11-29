static void page_2c0(CPU *s) { switch(s->ip) {
case UINT32_C(0x2c0000): { /* enter 0x88, 0 */ tick(s,UINT32_C(0x2c0000),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-136); }
s->ip=UINT32_C(0x2c0004);return;
case UINT32_C(0x2c0001): { /* mov byte ptr [bx + si], al */ tick(s,UINT32_C(0x2c0001),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x2c0003);return;
case UINT32_C(0x2c0002): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x2c0002),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2c0004);return;
case UINT32_C(0x2c0003): { /* add byte ptr [bx + si + 0x40], ch */ tick(s,UINT32_C(0x2c0003),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x40) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x40) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2c0006);return;
case UINT32_C(0x2c0004): { /* push 0x1f40 */ tick(s,UINT32_C(0x2c0004),3); push(s,UINT32_C(0x1f40),16); }
s->ip=UINT32_C(0x2c0007);return;
case UINT32_C(0x2c0006): { /* pop ds */ tick(s,UINT32_C(0x2c0006),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2c0007): { /* lcall 0x220, 0x2e */ tick(s,UINT32_C(0x2c0007),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0x2e);push(s,s->seg[CS],16);push(s,UINT32_C(0xc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0008): { /* add byte ptr cs:[bx + si], ah */ tick(s,UINT32_C(0x2c0008),3); uint32_t a=rd(s,(sb(s,1)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,1)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2c000b);return;
case UINT32_C(0x2c000a): { /* and byte ptr [bp + si], al */ tick(s,UINT32_C(0x2c000a),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x2c000c);return;
case UINT32_C(0x2c000b): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x2c000b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2c000f);return;
case UINT32_C(0x2c000c): { /* add sp, 2 */ tick(s,UINT32_C(0x2c000c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c000f): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x2c000f),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x2c0013);return;
case UINT32_C(0x2c0010): { /* xchg byte ptr [bx + si - 1], bh */ tick(s,UINT32_C(0x2c0010),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff));wr(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((a) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c0013): { /* mov word ptr [bp - 0x86], dx */ tick(s,UINT32_C(0x2c0013),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0017): { /* or dx, ax */ tick(s,UINT32_C(0x2c0017),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0019): { /* jne 0x2c0038 */ tick(s,UINT32_C(0x2c0019),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0038))&65535u));return;} }
case UINT32_C(0x2c001b): { /* push 0x994 */ tick(s,UINT32_C(0x2c001b),3); push(s,UINT32_C(0x994),16); }
case UINT32_C(0x2c001e): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c001e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0022): { /* push ax */ tick(s,UINT32_C(0x2c0022),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0023): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c0023),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x28),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0028): { /* add sp, 4 */ tick(s,UINT32_C(0x2c0028),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2c002b);return;
case UINT32_C(0x2c002a): { /* add al, 0xb8 */ tick(s,UINT32_C(0x2c002a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2c002c);return;
case UINT32_C(0x2c002b): { /* mov ax, 6 */ tick(s,UINT32_C(0x2c002b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2c002e);return;
case UINT32_C(0x2c002c): { /* push es */ tick(s,UINT32_C(0x2c002c),1); push(s,s->seg[0],16); }
case UINT32_C(0x2c002d): { /* add byte ptr [di + 0x7c9e], cl */ tick(s,UINT32_C(0x2c002d),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7c9e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x7c9e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x2c0031);return;
case UINT32_C(0x2c002e): { /* lea bx, [bp - 0x84] */ tick(s,UINT32_C(0x2c002e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2c0032);return;
case UINT32_C(0x2c0031): { /* dec word ptr [0xc0e8] */ tick(s,UINT32_C(0x2c0031),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0xffffc0e8))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc0e8))&65535u)),v,16); }
s->ip=UINT32_C(0x2c0035);return;
case UINT32_C(0x2c0032): { /* push cs */ tick(s,UINT32_C(0x2c0032),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0033): { /* call 0x2c01f6 */ tick(s,UINT32_C(0x2c0033),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c01f6))&65535u));push(s,UINT32_C(0x36),16);s->ip=target;return; }
case UINT32_C(0x2c0035): { /* add cx, cx */ tick(s,UINT32_C(0x2c0035),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2c0037);return;
case UINT32_C(0x2c0036): { /* leave  */ tick(s,UINT32_C(0x2c0036),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0037): { /* retf  */ tick(s,UINT32_C(0x2c0037),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0038): { /* mov dx, word ptr [bp - 0x86] */ tick(s,UINT32_C(0x2c0038),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c003c): { /* leave  */ tick(s,UINT32_C(0x2c003c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c003d): { /* retf  */ tick(s,UINT32_C(0x2c003d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c003e): { /* leave  */ tick(s,UINT32_C(0x2c003e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c003f): { /* retf  */ tick(s,UINT32_C(0x2c003f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0040): { /* enter 0x88, 0 */ tick(s,UINT32_C(0x2c0040),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-136); }
case UINT32_C(0x2c0044): { /* push ax */ tick(s,UINT32_C(0x2c0044),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0045): { /* cmp ax, 0x1f40 */ tick(s,UINT32_C(0x2c0045),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1f40),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0048): { /* jbe 0x2c0082 */ tick(s,UINT32_C(0x2c0048),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0082))&65535u));return;} }
case UINT32_C(0x2c004a): { /* push ax */ tick(s,UINT32_C(0x2c004a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c004b): { /* lcall 0x220, 0x2e */ tick(s,UINT32_C(0x2c004b),5); uint32_t selector=UINT32_C(0x220),offset=UINT32_C(0x2e);push(s,s->seg[CS],16);push(s,UINT32_C(0x50),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0050): { /* add sp, 2 */ tick(s,UINT32_C(0x2c0050),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0053): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x2c0053),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0057): { /* mov word ptr [bp - 0x86], dx */ tick(s,UINT32_C(0x2c0057),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c005b): { /* or dx, ax */ tick(s,UINT32_C(0x2c005b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c005d): { /* jne 0x2c007c */ tick(s,UINT32_C(0x2c005d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c007c))&65535u));return;} }
case UINT32_C(0x2c005f): { /* push 0x9c0 */ tick(s,UINT32_C(0x2c005f),3); push(s,UINT32_C(0x9c0),16); }
case UINT32_C(0x2c0062): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c0062),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0066): { /* push ax */ tick(s,UINT32_C(0x2c0066),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0067): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c0067),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x6c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c006c): { /* add sp, 4 */ tick(s,UINT32_C(0x2c006c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c006f): { /* mov ax, 6 */ tick(s,UINT32_C(0x2c006f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0072): { /* lea bx, [bp - 0x84] */ tick(s,UINT32_C(0x2c0072),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0076): { /* push cs */ tick(s,UINT32_C(0x2c0076),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0077): { /* call 0x2c01f6 */ tick(s,UINT32_C(0x2c0077),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c01f6))&65535u));push(s,UINT32_C(0x7a),16);s->ip=target;return; }
case UINT32_C(0x2c007a): { /* jmp 0x2c0082 */ if(rd(s,UINT32_C(0x2c007a),16)==0x9090){record_tick(s,UINT32_C(0x2c007a));record_tick(s,UINT32_C(0x2c007b));s->ip=UINT32_C(0x2c007c);return;}tick(s,UINT32_C(0x2c007a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0082))&65535u));return; }
case UINT32_C(0x2c007c): { /* mov dx, word ptr [bp - 0x86] */ tick(s,UINT32_C(0x2c007c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0080): { /* leave  */ tick(s,UINT32_C(0x2c0080),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0081): { /* retf  */ tick(s,UINT32_C(0x2c0081),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0082): { /* cmp word ptr [0x9be], 0 */ tick(s,UINT32_C(0x2c0082),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x9be))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0087): { /* jne 0x2c0092 */ tick(s,UINT32_C(0x2c0087),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0092))&65535u));return;} }
case UINT32_C(0x2c0089): { /* mov ax, word ptr [0x9a7a] */ tick(s,UINT32_C(0x2c0089),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x9a7a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c008c): { /* cmp word ptr [bp - 0x8a], ax */ tick(s,UINT32_C(0x2c008c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0090): { /* jbe 0x2c00be */ tick(s,UINT32_C(0x2c0090),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c00be))&65535u));return;} }
case UINT32_C(0x2c0092): { /* mov ax, 0x1f40 */ tick(s,UINT32_C(0x2c0092),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1f40)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0095): { /* sub ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x2c0095),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0099): { /* mov word ptr [0x9a7a], ax */ tick(s,UINT32_C(0x2c0099),3); wr(s,(sb(s,3)+((UINT32_C(0x9a7a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c009c): { /* mov word ptr [0x9be], 0 */ tick(s,UINT32_C(0x2c009c),6); wr(s,(sb(s,3)+((UINT32_C(0x9be))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2c00a2): { /* push cs */ tick(s,UINT32_C(0x2c00a2),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c00a3): { /* call 0x2c0000 */ tick(s,UINT32_C(0x2c00a3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c0000))&65535u));push(s,UINT32_C(0xa6),16);s->ip=target;return; }
case UINT32_C(0x2c00a6): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x2c00a6),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c00aa): { /* mov word ptr [bp - 0x86], dx */ tick(s,UINT32_C(0x2c00aa),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c00ae): { /* add ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x2c00ae),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00b2): { /* adc dx, 0 */ tick(s,UINT32_C(0x2c00b2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00b5): { /* mov word ptr [0x9a76], ax */ tick(s,UINT32_C(0x2c00b5),3); wr(s,(sb(s,3)+((UINT32_C(0x9a76))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c00b8): { /* mov word ptr [0x9a78], dx */ tick(s,UINT32_C(0x2c00b8),4); wr(s,(sb(s,3)+((UINT32_C(0xffff9a78))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c00bc): { /* jmp 0x2c00df */ if(rd(s,UINT32_C(0x2c00bc),16)==0x9090){record_tick(s,UINT32_C(0x2c00bc));record_tick(s,UINT32_C(0x2c00bd));s->ip=UINT32_C(0x2c00be);return;}tick(s,UINT32_C(0x2c00bc),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c00df))&65535u));return; }
case UINT32_C(0x2c00be): { /* mov ax, word ptr [0x9a76] */ tick(s,UINT32_C(0x2c00be),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x9a76))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00c1): { /* mov dx, word ptr [0x9a78] */ tick(s,UINT32_C(0x2c00c1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffff9a78))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00c5): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x2c00c5),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c00c9): { /* mov word ptr [bp - 0x86], dx */ tick(s,UINT32_C(0x2c00c9),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c00cd): { /* mov ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x2c00cd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00d1): { /* sub word ptr [0x9a7a], ax */ tick(s,UINT32_C(0x2c00d1),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9a7a))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffff9a7a))&65535u)),v,16); }
case UINT32_C(0x2c00d5): { /* sub dx, dx */ tick(s,UINT32_C(0x2c00d5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00d7): { /* add word ptr [0x9a76], ax */ tick(s,UINT32_C(0x2c00d7),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9a76))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffff9a76))&65535u)),v,16); }
case UINT32_C(0x2c00db): { /* adc word ptr [0x9a78], dx */ tick(s,UINT32_C(0x2c00db),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9a78))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffff9a78))&65535u)),v,16); }
case UINT32_C(0x2c00df): { /* mov ax, word ptr [bp - 0x88] */ tick(s,UINT32_C(0x2c00df),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00e3): { /* mov dx, word ptr [bp - 0x86] */ tick(s,UINT32_C(0x2c00e3),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00e7): { /* leave  */ tick(s,UINT32_C(0x2c00e7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00e8): { /* retf  */ tick(s,UINT32_C(0x2c00e8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c00e9): { /* leave  */ tick(s,UINT32_C(0x2c00e9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00ea): { /* retf  */ tick(s,UINT32_C(0x2c00ea),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c00eb): { /* nop  */ tick(s,UINT32_C(0x2c00eb),1);  }
case UINT32_C(0x2c00ec): { /* push bp */ tick(s,UINT32_C(0x2c00ec),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c00ed): { /* mov bp, sp */ tick(s,UINT32_C(0x2c00ed),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00ef): { /* push ax */ tick(s,UINT32_C(0x2c00ef),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c00f0): { /* push bx */ tick(s,UINT32_C(0x2c00f0),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c00f1): { /* push si */ tick(s,UINT32_C(0x2c00f1),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c00f2): { /* mov si, ax */ tick(s,UINT32_C(0x2c00f2),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00f4): { /* lcall 0x198, 0xa */ tick(s,UINT32_C(0x2c00f4),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0xf9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c00f9): { /* cmp si, 0x50 */ tick(s,UINT32_C(0x2c00f9),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x50),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c00fc): { /* jne 0x2c0102 */ tick(s,UINT32_C(0x2c00fc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0102))&65535u));return;} }
case UINT32_C(0x2c00fe): { /* pop si */ tick(s,UINT32_C(0x2c00fe),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c00ff): { /* leave  */ tick(s,UINT32_C(0x2c00ff),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0100): { /* retf  */ tick(s,UINT32_C(0x2c0100),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0101): { /* nop  */ tick(s,UINT32_C(0x2c0101),1);  }
case UINT32_C(0x2c0102): { /* cmp byte ptr [0x25c4], 0 */ tick(s,UINT32_C(0x2c0102),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c4))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0107): { /* jne 0x2c0136 */ tick(s,UINT32_C(0x2c0107),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0136))&65535u));return;} }
case UINT32_C(0x2c0109): { /* cmp word ptr [bp - 2], 0xa */ tick(s,UINT32_C(0x2c0109),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c010d): { /* je 0x2c0133 */ tick(s,UINT32_C(0x2c010d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0133))&65535u));return;} }
case UINT32_C(0x2c010f): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x2c010f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0114): { /* je 0x2c0133 */ tick(s,UINT32_C(0x2c0114),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0133))&65535u));return;} }
case UINT32_C(0x2c0116): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x2c0116),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0119): { /* lcall 0x198, 0x164 */ tick(s,UINT32_C(0x2c0119),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x164);push(s,s->seg[CS],16);push(s,UINT32_C(0x11e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c011e): { /* cmp byte ptr [0x25c2], 0 */ tick(s,UINT32_C(0x2c011e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0123): { /* jne 0x2c0133 */ tick(s,UINT32_C(0x2c0123),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0133))&65535u));return;} }
case UINT32_C(0x2c0125): { /* push 0x400c */ tick(s,UINT32_C(0x2c0125),3); push(s,UINT32_C(0x400c),16); }
case UINT32_C(0x2c0128): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2c0128),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c012b): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2c012b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x130),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0130): { /* add sp, 4 */ tick(s,UINT32_C(0x2c0130),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0133): { /* pop si */ tick(s,UINT32_C(0x2c0133),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0134): { /* leave  */ tick(s,UINT32_C(0x2c0134),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0135): { /* retf  */ tick(s,UINT32_C(0x2c0135),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0136): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x2c0136),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c013b): { /* je 0x2c0158 */ tick(s,UINT32_C(0x2c013b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0158))&65535u));return;} }
case UINT32_C(0x2c013d): { /* cmp byte ptr [0x25c2], 0 */ tick(s,UINT32_C(0x2c013d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0142): { /* jne 0x2c0158 */ tick(s,UINT32_C(0x2c0142),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0158))&65535u));return;} }
case UINT32_C(0x2c0144): { /* cmp word ptr [bp - 2], 0xa */ tick(s,UINT32_C(0x2c0144),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0148): { /* je 0x2c0158 */ tick(s,UINT32_C(0x2c0148),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0158))&65535u));return;} }
case UINT32_C(0x2c014a): { /* push 0x400c */ tick(s,UINT32_C(0x2c014a),3); push(s,UINT32_C(0x400c),16); }
case UINT32_C(0x2c014d): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2c014d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c0150): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2c0150),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x155),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0155): { /* add sp, 4 */ tick(s,UINT32_C(0x2c0155),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0158): { /* pop si */ tick(s,UINT32_C(0x2c0158),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0159): { /* leave  */ tick(s,UINT32_C(0x2c0159),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c015a): { /* retf  */ tick(s,UINT32_C(0x2c015a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c015b): { /* nop  */ tick(s,UINT32_C(0x2c015b),1);  }
case UINT32_C(0x2c015c): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x2c015c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x2c0160): { /* push ax */ tick(s,UINT32_C(0x2c0160),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0161): { /* push bx */ tick(s,UINT32_C(0x2c0161),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0162): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2c0162),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0165): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2c0165),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0167): { /* mov cx, ax */ tick(s,UINT32_C(0x2c0167),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0169): { /* cwde  */ tick(s,UINT32_C(0x2c0169),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c016a): { /* mov bx, ax */ tick(s,UINT32_C(0x2c016a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c016c): { /* mov al, byte ptr [bx + 0x4147] */ tick(s,UINT32_C(0x2c016c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0170): { /* and al, 2 */ tick(s,UINT32_C(0x2c0170),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0172): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x2c0172),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0175): { /* mov word ptr [bp - 8], cx */ tick(s,UINT32_C(0x2c0175),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0178): { /* or al, al */ tick(s,UINT32_C(0x2c0178),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c017a): { /* je 0x2c0192 */ tick(s,UINT32_C(0x2c017a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0192))&65535u));return;} }
case UINT32_C(0x2c017c): { /* cmp byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x2c017c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0180): { /* je 0x2c018a */ tick(s,UINT32_C(0x2c0180),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c018a))&65535u));return;} }
case UINT32_C(0x2c0182): { /* mov al, byte ptr [bp - 8] */ tick(s,UINT32_C(0x2c0182),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0185): { /* sub al, 0x20 */ tick(s,UINT32_C(0x2c0185),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0187): { /* jmp 0x2c018f */ if(rd(s,UINT32_C(0x2c0187),16)==0x9090){record_tick(s,UINT32_C(0x2c0187));record_tick(s,UINT32_C(0x2c0188));s->ip=UINT32_C(0x2c0189);return;}tick(s,UINT32_C(0x2c0187),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c018f))&65535u));return; }
case UINT32_C(0x2c0189): { /* nop  */ tick(s,UINT32_C(0x2c0189),1);  }
case UINT32_C(0x2c018a): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2c018a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c018d): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2c018d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c018f): { /* jmp 0x2c0197 */ if(rd(s,UINT32_C(0x2c018f),16)==0x9090){record_tick(s,UINT32_C(0x2c018f));record_tick(s,UINT32_C(0x2c0190));s->ip=UINT32_C(0x2c0191);return;}tick(s,UINT32_C(0x2c018f),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0197))&65535u));return; }
case UINT32_C(0x2c0191): { /* nop  */ tick(s,UINT32_C(0x2c0191),1);  }
case UINT32_C(0x2c0192): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2c0192),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0195): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2c0195),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0197): { /* mov byte ptr [bp - 4], al */ tick(s,UINT32_C(0x2c0197),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c019a): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2c019a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c019d): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2c019d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c019f): { /* mov cx, ax */ tick(s,UINT32_C(0x2c019f),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01a1): { /* cwde  */ tick(s,UINT32_C(0x2c01a1),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01a2): { /* mov bx, ax */ tick(s,UINT32_C(0x2c01a2),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01a4): { /* mov al, byte ptr [bx + 0x4147] */ tick(s,UINT32_C(0x2c01a4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c01a8): { /* and al, 2 */ tick(s,UINT32_C(0x2c01a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c01aa): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x2c01aa),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c01ad): { /* mov word ptr [bp - 0xc], cx */ tick(s,UINT32_C(0x2c01ad),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c01b0): { /* or al, al */ tick(s,UINT32_C(0x2c01b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c01b2): { /* je 0x2c01ca */ tick(s,UINT32_C(0x2c01b2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c01ca))&65535u));return;} }
case UINT32_C(0x2c01b4): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x2c01b4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c01b8): { /* je 0x2c01c2 */ tick(s,UINT32_C(0x2c01b8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c01c2))&65535u));return;} }
case UINT32_C(0x2c01ba): { /* mov al, byte ptr [bp - 0xc] */ tick(s,UINT32_C(0x2c01ba),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c01bd): { /* sub al, 0x20 */ tick(s,UINT32_C(0x2c01bd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c01bf): { /* jmp 0x2c01c7 */ if(rd(s,UINT32_C(0x2c01bf),16)==0x9090){record_tick(s,UINT32_C(0x2c01bf));record_tick(s,UINT32_C(0x2c01c0));s->ip=UINT32_C(0x2c01c1);return;}tick(s,UINT32_C(0x2c01bf),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c01c7))&65535u));return; }
case UINT32_C(0x2c01c1): { /* nop  */ tick(s,UINT32_C(0x2c01c1),1);  }
case UINT32_C(0x2c01c2): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2c01c2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01c5): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2c01c5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c01c7): { /* jmp 0x2c01cf */ if(rd(s,UINT32_C(0x2c01c7),16)==0x9090){record_tick(s,UINT32_C(0x2c01c7));record_tick(s,UINT32_C(0x2c01c8));s->ip=UINT32_C(0x2c01c9);return;}tick(s,UINT32_C(0x2c01c7),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c01cf))&65535u));return; }
case UINT32_C(0x2c01c9): { /* nop  */ tick(s,UINT32_C(0x2c01c9),1);  }
case UINT32_C(0x2c01ca): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2c01ca),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01cd): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2c01cd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c01cf): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x2c01cf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c01d2): { /* cmp al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x2c01d2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c01d5): { /* je 0x2c01e2 */ tick(s,UINT32_C(0x2c01d5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c01e2))&65535u));return;} }
case UINT32_C(0x2c01d7): { /* cwde  */ tick(s,UINT32_C(0x2c01d7),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01d8): { /* mov cx, ax */ tick(s,UINT32_C(0x2c01d8),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01da): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x2c01da),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c01dd): { /* cwde  */ tick(s,UINT32_C(0x2c01dd),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01de): { /* sub ax, cx */ tick(s,UINT32_C(0x2c01de),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01e0): { /* leave  */ tick(s,UINT32_C(0x2c01e0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01e1): { /* retf  */ tick(s,UINT32_C(0x2c01e1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c01e2): { /* cmp byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x2c01e2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c01e6): { /* jne 0x2c01ec */ tick(s,UINT32_C(0x2c01e6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c01ec))&65535u));return;} }
case UINT32_C(0x2c01e8): { /* sub ax, ax */ tick(s,UINT32_C(0x2c01e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01ea): { /* leave  */ tick(s,UINT32_C(0x2c01ea),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c01eb): { /* retf  */ tick(s,UINT32_C(0x2c01eb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c01ec): { /* inc word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2c01ec),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c01ef): { /* inc word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2c01ef),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c01f2): { /* jmp 0x2c0162 */ tick(s,UINT32_C(0x2c01f2),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c0162))&65535u));return; }
case UINT32_C(0x2c01f5): { /* nop  */ tick(s,UINT32_C(0x2c01f5),1);  }
case UINT32_C(0x2c01f6): { /* enter 0x88, 0 */ tick(s,UINT32_C(0x2c01f6),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-136); }
case UINT32_C(0x2c01fa): { /* push bx */ tick(s,UINT32_C(0x2c01fa),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c01fb): { /* push ax */ tick(s,UINT32_C(0x2c01fb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c01fc): { /* push cs */ tick(s,UINT32_C(0x2c01fc),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c01fd): { /* call 0x2c0704 */ tick(s,UINT32_C(0x2c01fd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c0704))&65535u));push(s,UINT32_C(0x200),16);s->ip=target;return; }
case UINT32_C(0x2c0200): { /* mov word ptr [bp - 0x88], ax */ tick(s,UINT32_C(0x2c0200),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0204): { /* or ax, ax */ tick(s,UINT32_C(0x2c0204),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0206): { /* je 0x2c0212 */ tick(s,UINT32_C(0x2c0206),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0212))&65535u));return;} }
case UINT32_C(0x2c0208): { /* mov bx, ax */ tick(s,UINT32_C(0x2c0208),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c020a): { /* cmp word ptr [bx], 5 */ tick(s,UINT32_C(0x2c020a),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c020d): { /* jne 0x2c0212 */ tick(s,UINT32_C(0x2c020d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0212))&65535u));return;} }
case UINT32_C(0x2c020f): { /* leave  */ tick(s,UINT32_C(0x2c020f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0210): { /* retf  */ tick(s,UINT32_C(0x2c0210),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0211): { /* nop  */ tick(s,UINT32_C(0x2c0211),1);  }
case UINT32_C(0x2c0212): { /* mov bx, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0212),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0216): { /* shl bx, 2 */ tick(s,UINT32_C(0x2c0216),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0219): { /* cmp word ptr [bx + 0x1668], 0 */ tick(s,UINT32_C(0x2c0219),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1668) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c021e): { /* jne 0x2c025e */ tick(s,UINT32_C(0x2c021e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c025e))&65535u));return;} }
case UINT32_C(0x2c0220): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x2c0220),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0225): { /* je 0x2c023e */ tick(s,UINT32_C(0x2c0225),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c023e))&65535u));return;} }
case UINT32_C(0x2c0227): { /* push word ptr [bx + 0x1666] */ tick(s,UINT32_C(0x2c0227),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x1666) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c022b): { /* push 0x1475 */ tick(s,UINT32_C(0x2c022b),3); push(s,UINT32_C(0x1475),16); }
case UINT32_C(0x2c022e): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c022e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0232): { /* push ax */ tick(s,UINT32_C(0x2c0232),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0233): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c0233),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x238),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0238): { /* add sp, 6 */ tick(s,UINT32_C(0x2c0238),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c023b): { /* jmp 0x2c025c */ if(rd(s,UINT32_C(0x2c023b),16)==0x9090){record_tick(s,UINT32_C(0x2c023b));record_tick(s,UINT32_C(0x2c023c));s->ip=UINT32_C(0x2c023d);return;}tick(s,UINT32_C(0x2c023b),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c025c))&65535u));return; }
case UINT32_C(0x2c023d): { /* nop  */ tick(s,UINT32_C(0x2c023d),1);  }
case UINT32_C(0x2c023e): { /* mov bx, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c023e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0242): { /* shl bx, 2 */ tick(s,UINT32_C(0x2c0242),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0245): { /* push word ptr [bx + 0x1666] */ tick(s,UINT32_C(0x2c0245),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x1666) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c0249): { /* push 0x1478 */ tick(s,UINT32_C(0x2c0249),3); push(s,UINT32_C(0x1478),16); }
case UINT32_C(0x2c024c): { /* push 0x147b */ tick(s,UINT32_C(0x2c024c),3); push(s,UINT32_C(0x147b),16); }
case UINT32_C(0x2c024f): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c024f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0253): { /* push ax */ tick(s,UINT32_C(0x2c0253),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0254): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c0254),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x259),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0259): { /* add sp, 8 */ tick(s,UINT32_C(0x2c0259),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c025c): { /* jmp 0x2c02c1 */ if(rd(s,UINT32_C(0x2c025c),16)==0x9090){record_tick(s,UINT32_C(0x2c025c));record_tick(s,UINT32_C(0x2c025d));s->ip=UINT32_C(0x2c025e);return;}tick(s,UINT32_C(0x2c025c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c02c1))&65535u));return; }
case UINT32_C(0x2c025e): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c025e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0262): { /* add ax, 0x12c */ tick(s,UINT32_C(0x2c0262),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0265): { /* mov word ptr [bp - 0x86], ax */ tick(s,UINT32_C(0x2c0265),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0269): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x2c0269),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c026e): { /* je 0x2c0298 */ tick(s,UINT32_C(0x2c026e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0298))&65535u));return;} }
case UINT32_C(0x2c0270): { /* mov bx, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0270),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0274): { /* shl bx, 2 */ tick(s,UINT32_C(0x2c0274),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0277): { /* push word ptr [bx + 0x1666] */ tick(s,UINT32_C(0x2c0277),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x1666) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c027b): { /* push ax */ tick(s,UINT32_C(0x2c027b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c027c): { /* mov bx, word ptr [bx + 0x1668] */ tick(s,UINT32_C(0x2c027c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1668) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0280): { /* shl bx, 1 */ tick(s,UINT32_C(0x2c0280),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0282): { /* push word ptr [bx + 0x165c] */ tick(s,UINT32_C(0x2c0282),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x165c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c0286): { /* push 0x1480 */ tick(s,UINT32_C(0x2c0286),3); push(s,UINT32_C(0x1480),16); }
case UINT32_C(0x2c0289): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c0289),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c028d): { /* push ax */ tick(s,UINT32_C(0x2c028d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c028e): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c028e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x293),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0293): { /* add sp, 0xa */ tick(s,UINT32_C(0x2c0293),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0296): { /* jmp 0x2c02c1 */ if(rd(s,UINT32_C(0x2c0296),16)==0x9090){record_tick(s,UINT32_C(0x2c0296));record_tick(s,UINT32_C(0x2c0297));s->ip=UINT32_C(0x2c0298);return;}tick(s,UINT32_C(0x2c0296),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c02c1))&65535u));return; }
case UINT32_C(0x2c0298): { /* mov bx, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0298),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c029c): { /* shl bx, 2 */ tick(s,UINT32_C(0x2c029c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c029f): { /* push word ptr [bx + 0x1666] */ tick(s,UINT32_C(0x2c029f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x1666) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c02a3): { /* push ax */ tick(s,UINT32_C(0x2c02a3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c02a4): { /* mov bx, word ptr [bx + 0x1668] */ tick(s,UINT32_C(0x2c02a4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1668) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02a8): { /* shl bx, 1 */ tick(s,UINT32_C(0x2c02a8),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02aa): { /* push word ptr [bx + 0x165c] */ tick(s,UINT32_C(0x2c02aa),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x165c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c02ae): { /* push 0x148a */ tick(s,UINT32_C(0x2c02ae),3); push(s,UINT32_C(0x148a),16); }
case UINT32_C(0x2c02b1): { /* push 0x148d */ tick(s,UINT32_C(0x2c02b1),3); push(s,UINT32_C(0x148d),16); }
case UINT32_C(0x2c02b4): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c02b4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02b8): { /* push ax */ tick(s,UINT32_C(0x2c02b8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c02b9): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c02b9),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2be),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c02be): { /* add sp, 0xc */ tick(s,UINT32_C(0x2c02be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02c1): { /* lea bx, [bp - 0x84] */ tick(s,UINT32_C(0x2c02c1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02c5): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c02c5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02c9): { /* push cs */ tick(s,UINT32_C(0x2c02c9),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c02ca): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c02ca),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x2cd),16);s->ip=target;return; }
case UINT32_C(0x2c02cd): { /* cmp word ptr [bp - 0x8c], 0 */ tick(s,UINT32_C(0x2c02cd),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c02d2): { /* je 0x2c02d7 */ tick(s,UINT32_C(0x2c02d2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c02d7))&65535u));return;} }
case UINT32_C(0x2c02d4): { /* jmp 0x2c040d */ tick(s,UINT32_C(0x2c02d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c040d))&65535u));return; }
case UINT32_C(0x2c02d7): { /* lea bx, [0x1499] */ tick(s,UINT32_C(0x2c02d7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1499))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02db): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c02db),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02df): { /* push cs */ tick(s,UINT32_C(0x2c02df),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c02e0): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c02e0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x2e3),16);s->ip=target;return; }
case UINT32_C(0x2c02e3): { /* lea bx, [0xccad] */ tick(s,UINT32_C(0x2c02e3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffccad))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02e7): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c02e7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02eb): { /* push cs */ tick(s,UINT32_C(0x2c02eb),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c02ec): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c02ec),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x2ef),16);s->ip=target;return; }
case UINT32_C(0x2c02ef): { /* lea bx, [0x14a3] */ tick(s,UINT32_C(0x2c02ef),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x14a3))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02f3): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c02f3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c02f7): { /* push cs */ tick(s,UINT32_C(0x2c02f7),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c02f8): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c02f8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x2fb),16);s->ip=target;return; }
case UINT32_C(0x2c02fb): { /* mov ax, word ptr [0xc830] */ tick(s,UINT32_C(0x2c02fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc830))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2c02fe);return;
case UINT32_C(0x2c02fd): { /* enter -0x2417, 0 */ tick(s,UINT32_C(0x2c02fd),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-56297); }
s->ip=UINT32_C(0x2c0301);return;
case UINT32_C(0x2c02fe): { /* jmp 0x2c03dc */ tick(s,UINT32_C(0x2c02fe),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c03dc))&65535u));return; }
case UINT32_C(0x2c0301): { /* nop  */ tick(s,UINT32_C(0x2c0301),1);  }
case UINT32_C(0x2c0302): { /* push word ptr [0xceb8] */ tick(s,UINT32_C(0x2c0302),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb8))&65535u)),16),16); }
case UINT32_C(0x2c0306): { /* push word ptr [0xceb6] */ tick(s,UINT32_C(0x2c0306),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb6))&65535u)),16),16); }
case UINT32_C(0x2c030a): { /* push 0x14a5 */ tick(s,UINT32_C(0x2c030a),3); push(s,UINT32_C(0x14a5),16); }
case UINT32_C(0x2c030d): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c030d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0311): { /* push ax */ tick(s,UINT32_C(0x2c0311),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0312): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c0312),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x317),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0317): { /* add sp, 8 */ tick(s,UINT32_C(0x2c0317),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c031a): { /* jmp 0x2c03fc */ tick(s,UINT32_C(0x2c031a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c03fc))&65535u));return; }
case UINT32_C(0x2c031d): { /* nop  */ tick(s,UINT32_C(0x2c031d),1);  }
case UINT32_C(0x2c031e): { /* push word ptr [0xceb8] */ tick(s,UINT32_C(0x2c031e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb8))&65535u)),16),16); }
case UINT32_C(0x2c0322): { /* push word ptr [0xceb6] */ tick(s,UINT32_C(0x2c0322),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb6))&65535u)),16),16); }
case UINT32_C(0x2c0326): { /* push 0x14c5 */ tick(s,UINT32_C(0x2c0326),3); push(s,UINT32_C(0x14c5),16); }
case UINT32_C(0x2c0329): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c0329),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c032d): { /* push ax */ tick(s,UINT32_C(0x2c032d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c032e): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c032e),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x333),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0333): { /* add sp, 8 */ tick(s,UINT32_C(0x2c0333),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0336): { /* jmp 0x2c03fc */ tick(s,UINT32_C(0x2c0336),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c03fc))&65535u));return; }
case UINT32_C(0x2c0339): { /* nop  */ tick(s,UINT32_C(0x2c0339),1);  }
case UINT32_C(0x2c033a): { /* push word ptr [0xceb8] */ tick(s,UINT32_C(0x2c033a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb8))&65535u)),16),16); }
case UINT32_C(0x2c033e): { /* push word ptr [0xceb6] */ tick(s,UINT32_C(0x2c033e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb6))&65535u)),16),16); }
case UINT32_C(0x2c0342): { /* push 0x14e5 */ tick(s,UINT32_C(0x2c0342),3); push(s,UINT32_C(0x14e5),16); }
case UINT32_C(0x2c0345): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c0345),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0349): { /* push ax */ tick(s,UINT32_C(0x2c0349),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c034a): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c034a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x34f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c034f): { /* add sp, 8 */ tick(s,UINT32_C(0x2c034f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0352): { /* jmp 0x2c03fc */ tick(s,UINT32_C(0x2c0352),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c03fc))&65535u));return; }
case UINT32_C(0x2c0355): { /* nop  */ tick(s,UINT32_C(0x2c0355),1);  }
case UINT32_C(0x2c0356): { /* push word ptr [0xceb8] */ tick(s,UINT32_C(0x2c0356),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb8))&65535u)),16),16); }
case UINT32_C(0x2c035a): { /* push word ptr [0xceb6] */ tick(s,UINT32_C(0x2c035a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb6))&65535u)),16),16); }
case UINT32_C(0x2c035e): { /* push 0x1505 */ tick(s,UINT32_C(0x2c035e),3); push(s,UINT32_C(0x1505),16); }
case UINT32_C(0x2c0361): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c0361),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0365): { /* push ax */ tick(s,UINT32_C(0x2c0365),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0366): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c0366),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x36b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c036b): { /* add sp, 8 */ tick(s,UINT32_C(0x2c036b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c036e): { /* jmp 0x2c03fc */ tick(s,UINT32_C(0x2c036e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c03fc))&65535u));return; }
case UINT32_C(0x2c0371): { /* nop  */ tick(s,UINT32_C(0x2c0371),1);  }
case UINT32_C(0x2c0372): { /* push word ptr [0xceb8] */ tick(s,UINT32_C(0x2c0372),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb8))&65535u)),16),16); }
case UINT32_C(0x2c0376): { /* push word ptr [0xceb6] */ tick(s,UINT32_C(0x2c0376),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb6))&65535u)),16),16); }
case UINT32_C(0x2c037a): { /* push 0x1531 */ tick(s,UINT32_C(0x2c037a),3); push(s,UINT32_C(0x1531),16); }
case UINT32_C(0x2c037d): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c037d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0381): { /* push ax */ tick(s,UINT32_C(0x2c0381),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0382): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c0382),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x387),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0387): { /* add sp, 8 */ tick(s,UINT32_C(0x2c0387),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c038a): { /* jmp 0x2c03fc */ if(rd(s,UINT32_C(0x2c038a),16)==0x9090){record_tick(s,UINT32_C(0x2c038a));record_tick(s,UINT32_C(0x2c038b));s->ip=UINT32_C(0x2c038c);return;}tick(s,UINT32_C(0x2c038a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c03fc))&65535u));return; }
case UINT32_C(0x2c038c): { /* push word ptr [0xceb8] */ tick(s,UINT32_C(0x2c038c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb8))&65535u)),16),16); }
case UINT32_C(0x2c0390): { /* push word ptr [0xceb6] */ tick(s,UINT32_C(0x2c0390),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb6))&65535u)),16),16); }
case UINT32_C(0x2c0394): { /* push 0x1553 */ tick(s,UINT32_C(0x2c0394),3); push(s,UINT32_C(0x1553),16); }
case UINT32_C(0x2c0397): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c0397),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c039b): { /* push ax */ tick(s,UINT32_C(0x2c039b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c039c): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c039c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c03a1): { /* add sp, 8 */ tick(s,UINT32_C(0x2c03a1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c03a4): { /* jmp 0x2c03fc */ if(rd(s,UINT32_C(0x2c03a4),16)==0x9090){record_tick(s,UINT32_C(0x2c03a4));record_tick(s,UINT32_C(0x2c03a5));s->ip=UINT32_C(0x2c03a6);return;}tick(s,UINT32_C(0x2c03a4),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c03fc))&65535u));return; }
case UINT32_C(0x2c03a6): { /* push word ptr [0xceb8] */ tick(s,UINT32_C(0x2c03a6),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb8))&65535u)),16),16); }
case UINT32_C(0x2c03aa): { /* push word ptr [0xceb6] */ tick(s,UINT32_C(0x2c03aa),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb6))&65535u)),16),16); }
case UINT32_C(0x2c03ae): { /* push 0x157e */ tick(s,UINT32_C(0x2c03ae),3); push(s,UINT32_C(0x157e),16); }
case UINT32_C(0x2c03b1): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c03b1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c03b5): { /* push ax */ tick(s,UINT32_C(0x2c03b5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c03b6): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c03b6),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c03bb): { /* add sp, 8 */ tick(s,UINT32_C(0x2c03bb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c03be): { /* jmp 0x2c03fc */ if(rd(s,UINT32_C(0x2c03be),16)==0x9090){record_tick(s,UINT32_C(0x2c03be));record_tick(s,UINT32_C(0x2c03bf));s->ip=UINT32_C(0x2c03c0);return;}tick(s,UINT32_C(0x2c03be),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c03fc))&65535u));return; }
case UINT32_C(0x2c03c0): { /* push word ptr [0xceb8] */ tick(s,UINT32_C(0x2c03c0),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb8))&65535u)),16),16); }
case UINT32_C(0x2c03c4): { /* push word ptr [0xceb6] */ tick(s,UINT32_C(0x2c03c4),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffceb6))&65535u)),16),16); }
case UINT32_C(0x2c03c8): { /* push 0x159c */ tick(s,UINT32_C(0x2c03c8),3); push(s,UINT32_C(0x159c),16); }
case UINT32_C(0x2c03cb): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c03cb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c03cf): { /* push ax */ tick(s,UINT32_C(0x2c03cf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c03d0): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c03d0),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3d5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c03d5): { /* add sp, 8 */ tick(s,UINT32_C(0x2c03d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c03d8): { /* jmp 0x2c03fc */ if(rd(s,UINT32_C(0x2c03d8),16)==0x9090){record_tick(s,UINT32_C(0x2c03d8));record_tick(s,UINT32_C(0x2c03d9));s->ip=UINT32_C(0x2c03da);return;}tick(s,UINT32_C(0x2c03d8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c03fc))&65535u));return; }
case UINT32_C(0x2c03da): { /* jmp 0x2c03fc */ if(rd(s,UINT32_C(0x2c03da),16)==0x9090){record_tick(s,UINT32_C(0x2c03da));record_tick(s,UINT32_C(0x2c03db));s->ip=UINT32_C(0x2c03dc);return;}tick(s,UINT32_C(0x2c03da),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c03fc))&65535u));return; }
case UINT32_C(0x2c03dc): { /* cmp ax, 8 */ tick(s,UINT32_C(0x2c03dc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c03df): { /* ja 0x2c03fc */ tick(s,UINT32_C(0x2c03df),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c03fc))&65535u));return;} }
case UINT32_C(0x2c03e1): { /* shl ax, 1 */ tick(s,UINT32_C(0x2c03e1),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c03e3): { /* xchg bx, ax */ tick(s,UINT32_C(0x2c03e3),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c03e4): { /* jmp word ptr cs:[bx + 0x3ea] */ tick(s,UINT32_C(0x2c03e4),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x3ea) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x2c03e9): { /* nop  */ tick(s,UINT32_C(0x2c03e9),1);  }
case UINT32_C(0x2c03ea): { /* push ds */ tick(s,UINT32_C(0x2c03ea),1); push(s,s->seg[3],16); }
case UINT32_C(0x2c03eb): { /* add di, word ptr [bp + si] */ tick(s,UINT32_C(0x2c03eb),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c03ed): { /* add dx, word ptr [bp + 3] */ tick(s,UINT32_C(0x2c03ed),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x3) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c03f0): { /* jb 0x2c03f5 */ tick(s,UINT32_C(0x2c03f0),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c03f5))&65535u));return;} }
case UINT32_C(0x2c03f2): { /* mov word ptr [bp + di], es */ tick(s,UINT32_C(0x2c03f2),2); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),s->seg[0],16); }
case UINT32_C(0x2c03f4): { /* cmpsb byte ptr [si], byte ptr es:[di] */ tick(s,UINT32_C(0x2c03f4),1); stringop(s,3,8,0,3,16); }
case UINT32_C(0x2c03f5): { /* add ax, ax */ tick(s,UINT32_C(0x2c03f5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c03f7): { /* add ax, ax */ tick(s,UINT32_C(0x2c03f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c03f9): { /* add ax, word ptr [bp + si] */ tick(s,UINT32_C(0x2c03f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c03fb): { /* add cx, word ptr [di + 0x7c9e] */ tick(s,UINT32_C(0x2c03fb),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7c9e) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2c03ff);return;
case UINT32_C(0x2c03fc): { /* lea bx, [bp - 0x84] */ tick(s,UINT32_C(0x2c03fc),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2c0400);return;
case UINT32_C(0x2c03ff): { /* dec word ptr [bp + di + 0x7486] */ tick(s,UINT32_C(0x2c03ff),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0x7486) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x7486) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x2c0403);return;
case UINT32_C(0x2c0400): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0400),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2c0404);return;
case UINT32_C(0x2c0403): { /* dec word ptr [0xe4e8] */ tick(s,UINT32_C(0x2c0403),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0xffffe4e8))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffe4e8))&65535u)),v,16); }
s->ip=UINT32_C(0x2c0407);return;
case UINT32_C(0x2c0404): { /* push cs */ tick(s,UINT32_C(0x2c0404),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0405): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c0405),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x408),16);s->ip=target;return; }
case UINT32_C(0x2c0407): { /* cld  */ tick(s,UINT32_C(0x2c0407),1); s->flags&=~DF; }
case UINT32_C(0x2c0408): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x2c0408),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x40d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c040d): { /* cmp word ptr [bp - 0x8c], 0x16 */ tick(s,UINT32_C(0x2c040d),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0412): { /* je 0x2c043a */ tick(s,UINT32_C(0x2c0412),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c043a))&65535u));return;} }
case UINT32_C(0x2c0414): { /* cmp word ptr [bp - 0x8c], 0x17 */ tick(s,UINT32_C(0x2c0414),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0419): { /* je 0x2c043a */ tick(s,UINT32_C(0x2c0419),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c043a))&65535u));return;} }
case UINT32_C(0x2c041b): { /* cmp word ptr [bp - 0x8c], 0x49 */ tick(s,UINT32_C(0x2c041b),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x49),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0420): { /* je 0x2c043a */ tick(s,UINT32_C(0x2c0420),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c043a))&65535u));return;} }
case UINT32_C(0x2c0422): { /* cmp word ptr [bp - 0x8c], 0x4e */ tick(s,UINT32_C(0x2c0422),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0427): { /* je 0x2c043a */ tick(s,UINT32_C(0x2c0427),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c043a))&65535u));return;} }
case UINT32_C(0x2c0429): { /* cmp word ptr [bp - 0x8c], 0x1d */ tick(s,UINT32_C(0x2c0429),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1d),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c042e): { /* je 0x2c043a */ tick(s,UINT32_C(0x2c042e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c043a))&65535u));return;} }
case UINT32_C(0x2c0430): { /* cmp word ptr [bp - 0x8c], 0x12 */ tick(s,UINT32_C(0x2c0430),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x12),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0435): { /* je 0x2c043a */ tick(s,UINT32_C(0x2c0435),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c043a))&65535u));return;} }
case UINT32_C(0x2c0437): { /* jmp 0x2c0528 */ tick(s,UINT32_C(0x2c0437),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c0528))&65535u));return; }
case UINT32_C(0x2c043a): { /* cmp word ptr [bp - 0x8c], 0x16 */ tick(s,UINT32_C(0x2c043a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c043f): { /* je 0x2c0448 */ tick(s,UINT32_C(0x2c043f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0448))&65535u));return;} }
case UINT32_C(0x2c0441): { /* cmp word ptr [bp - 0x8c], 0x17 */ tick(s,UINT32_C(0x2c0441),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0446): { /* jne 0x2c047c */ tick(s,UINT32_C(0x2c0446),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c047c))&65535u));return;} }
case UINT32_C(0x2c0448): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0448),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c044c): { /* sub ax, 0x15 */ tick(s,UINT32_C(0x2c044c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c044f): { /* cdq  */ tick(s,UINT32_C(0x2c044f),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0450): { /* mov cx, word ptr [0x25a8] */ tick(s,UINT32_C(0x2c0450),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25a8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0454): { /* mov bx, word ptr [0x25aa] */ tick(s,UINT32_C(0x2c0454),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0458): { /* sub cx, ax */ tick(s,UINT32_C(0x2c0458),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c045a): { /* sbb bx, dx */ tick(s,UINT32_C(0x2c045a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c045c): { /* push bx */ tick(s,UINT32_C(0x2c045c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c045d): { /* push cx */ tick(s,UINT32_C(0x2c045d),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c045e): { /* push 0x15bd */ tick(s,UINT32_C(0x2c045e),3); push(s,UINT32_C(0x15bd),16); }
case UINT32_C(0x2c0461): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c0461),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0465): { /* push ax */ tick(s,UINT32_C(0x2c0465),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0466): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c0466),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x46b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c046b): { /* add sp, 8 */ tick(s,UINT32_C(0x2c046b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c046e): { /* lea bx, [bp - 0x84] */ tick(s,UINT32_C(0x2c046e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0472): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0472),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0476): { /* push cs */ tick(s,UINT32_C(0x2c0476),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0477): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c0477),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x47a),16);s->ip=target;return; }
case UINT32_C(0x2c047a): { /* jmp 0x2c04db */ if(rd(s,UINT32_C(0x2c047a),16)==0x9090){record_tick(s,UINT32_C(0x2c047a));record_tick(s,UINT32_C(0x2c047b));s->ip=UINT32_C(0x2c047c);return;}tick(s,UINT32_C(0x2c047a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c04db))&65535u));return; }
case UINT32_C(0x2c047c): { /* cmp word ptr [bp - 0x8c], 0x49 */ tick(s,UINT32_C(0x2c047c),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x49),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0481): { /* jne 0x2c04b0 */ tick(s,UINT32_C(0x2c0481),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c04b0))&65535u));return;} }
case UINT32_C(0x2c0483): { /* mov ax, word ptr [0x25a8] */ tick(s,UINT32_C(0x2c0483),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25a8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0486): { /* mov dx, word ptr [0x25aa] */ tick(s,UINT32_C(0x2c0486),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c048a): { /* sub ax, 3 */ tick(s,UINT32_C(0x2c048a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c048d): { /* sbb dx, 0 */ tick(s,UINT32_C(0x2c048d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0490): { /* push dx */ tick(s,UINT32_C(0x2c0490),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0491): { /* push ax */ tick(s,UINT32_C(0x2c0491),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0492): { /* push 0x15c3 */ tick(s,UINT32_C(0x2c0492),3); push(s,UINT32_C(0x15c3),16); }
case UINT32_C(0x2c0495): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c0495),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0499): { /* push ax */ tick(s,UINT32_C(0x2c0499),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c049a): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c049a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x49f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c049f): { /* add sp, 8 */ tick(s,UINT32_C(0x2c049f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c04a2): { /* lea bx, [bp - 0x84] */ tick(s,UINT32_C(0x2c04a2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c04a6): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c04a6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c04aa): { /* push cs */ tick(s,UINT32_C(0x2c04aa),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c04ab): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c04ab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x4ae),16);s->ip=target;return; }
case UINT32_C(0x2c04ae): { /* jmp 0x2c04db */ if(rd(s,UINT32_C(0x2c04ae),16)==0x9090){record_tick(s,UINT32_C(0x2c04ae));record_tick(s,UINT32_C(0x2c04af));s->ip=UINT32_C(0x2c04b0);return;}tick(s,UINT32_C(0x2c04ae),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c04db))&65535u));return; }
case UINT32_C(0x2c04b0): { /* cmp word ptr [bp - 0x8c], 0x4e */ tick(s,UINT32_C(0x2c04b0),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c04b5): { /* jne 0x2c04db */ tick(s,UINT32_C(0x2c04b5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c04db))&65535u));return;} }
case UINT32_C(0x2c04b7): { /* push word ptr [0x25aa] */ tick(s,UINT32_C(0x2c04b7),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25aa))&65535u)),16),16); }
case UINT32_C(0x2c04bb): { /* push word ptr [0x25a8] */ tick(s,UINT32_C(0x2c04bb),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25a8))&65535u)),16),16); }
case UINT32_C(0x2c04bf): { /* push 0x15c9 */ tick(s,UINT32_C(0x2c04bf),3); push(s,UINT32_C(0x15c9),16); }
case UINT32_C(0x2c04c2): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c04c2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c04c6): { /* push ax */ tick(s,UINT32_C(0x2c04c6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c04c7): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c04c7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x4cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c04cc): { /* add sp, 8 */ tick(s,UINT32_C(0x2c04cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c04cf): { /* lea bx, [bp - 0x84] */ tick(s,UINT32_C(0x2c04cf),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c04d3): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c04d3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c04d7): { /* push cs */ tick(s,UINT32_C(0x2c04d7),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c04d8): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c04d8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x4db),16);s->ip=target;return; }
case UINT32_C(0x2c04db): { /* lea bx, [0x15cf] */ tick(s,UINT32_C(0x2c04db),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x15cf))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c04df): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c04df),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c04e3): { /* push cs */ tick(s,UINT32_C(0x2c04e3),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c04e4): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c04e4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x4e7),16);s->ip=target;return; }
case UINT32_C(0x2c04e7): { /* lea bx, [0xccad] */ tick(s,UINT32_C(0x2c04e7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffccad))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c04eb): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c04eb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c04ef): { /* push cs */ tick(s,UINT32_C(0x2c04ef),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c04f0): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c04f0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x4f3),16);s->ip=target;return; }
case UINT32_C(0x2c04f3): { /* lea bx, [0x15db] */ tick(s,UINT32_C(0x2c04f3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x15db))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c04f7): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c04f7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c04fb): { /* push cs */ tick(s,UINT32_C(0x2c04fb),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c04fc): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c04fc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x4ff),16);s->ip=target;return; }
case UINT32_C(0x2c04ff): { /* mov ax, word ptr [0x2652] */ tick(s,UINT32_C(0x2c04ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2652))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0502): { /* mov dx, word ptr [0x2654] */ tick(s,UINT32_C(0x2c0502),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2654))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0506): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x2c0506),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x50b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c050b): { /* push dx */ tick(s,UINT32_C(0x2c050b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c050c): { /* push ax */ tick(s,UINT32_C(0x2c050c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c050d): { /* lcall 0x138, 0x550 */ tick(s,UINT32_C(0x2c050d),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x550);push(s,s->seg[CS],16);push(s,UINT32_C(0x512),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0512): { /* mov bx, ax */ tick(s,UINT32_C(0x2c0512),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0514): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0514),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0518): { /* push cs */ tick(s,UINT32_C(0x2c0518),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0519): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c0519),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x51c),16);s->ip=target;return; }
case UINT32_C(0x2c051c): { /* lea bx, [0x15e5] */ tick(s,UINT32_C(0x2c051c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x15e5))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0520): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0520),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0524): { /* push cs */ tick(s,UINT32_C(0x2c0524),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0525): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c0525),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x528),16);s->ip=target;return; }
case UINT32_C(0x2c0528): { /* cmp word ptr [bp - 0x8a], 0 */ tick(s,UINT32_C(0x2c0528),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c052d): { /* je 0x2c053b */ tick(s,UINT32_C(0x2c052d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c053b))&65535u));return;} }
case UINT32_C(0x2c052f): { /* mov bx, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x2c052f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0533): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0533),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0537): { /* push cs */ tick(s,UINT32_C(0x2c0537),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0538): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c0538),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x53b),16);s->ip=target;return; }
case UINT32_C(0x2c053b): { /* cmp word ptr [bp - 0x8c], 0x23 */ tick(s,UINT32_C(0x2c053b),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x23),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0540): { /* je 0x2c0550 */ tick(s,UINT32_C(0x2c0540),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0550))&65535u));return;} }
case UINT32_C(0x2c0542): { /* cmp word ptr [bp - 0x8c], 0x22 */ tick(s,UINT32_C(0x2c0542),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x22),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0547): { /* je 0x2c0550 */ tick(s,UINT32_C(0x2c0547),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0550))&65535u));return;} }
case UINT32_C(0x2c0549): { /* cmp word ptr [bp - 0x8c], 0x24 */ tick(s,UINT32_C(0x2c0549),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x24),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c054e): { /* jne 0x2c0574 */ tick(s,UINT32_C(0x2c054e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0574))&65535u));return;} }
case UINT32_C(0x2c0550): { /* lea bx, [0x15e7] */ tick(s,UINT32_C(0x2c0550),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x15e7))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0554): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0554),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0558): { /* push cs */ tick(s,UINT32_C(0x2c0558),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0559): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c0559),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x55c),16);s->ip=target;return; }
case UINT32_C(0x2c055c): { /* lea bx, [0xccad] */ tick(s,UINT32_C(0x2c055c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffccad))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0560): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0560),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0564): { /* push cs */ tick(s,UINT32_C(0x2c0564),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0565): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c0565),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x568),16);s->ip=target;return; }
case UINT32_C(0x2c0568): { /* lea bx, [0x15f5] */ tick(s,UINT32_C(0x2c0568),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x15f5))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c056c): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c056c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0570): { /* push cs */ tick(s,UINT32_C(0x2c0570),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0571): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c0571),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x574),16);s->ip=target;return; }
case UINT32_C(0x2c0574): { /* cmp word ptr [bp - 0x8c], 0x20 */ tick(s,UINT32_C(0x2c0574),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0579): { /* je 0x2c0582 */ tick(s,UINT32_C(0x2c0579),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0582))&65535u));return;} }
case UINT32_C(0x2c057b): { /* cmp word ptr [bp - 0x8c], 0x53 */ tick(s,UINT32_C(0x2c057b),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x53),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0580): { /* jne 0x2c05b2 */ tick(s,UINT32_C(0x2c0580),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c05b2))&65535u));return;} }
case UINT32_C(0x2c0582): { /* lea bx, [0x1613] */ tick(s,UINT32_C(0x2c0582),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1613))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0586): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0586),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c058a): { /* push cs */ tick(s,UINT32_C(0x2c058a),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c058b): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c058b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x58e),16);s->ip=target;return; }
case UINT32_C(0x2c058e): { /* lea bx, [0xccad] */ tick(s,UINT32_C(0x2c058e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffccad))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0592): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0592),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0596): { /* push cs */ tick(s,UINT32_C(0x2c0596),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0597): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c0597),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x59a),16);s->ip=target;return; }
case UINT32_C(0x2c059a): { /* lea bx, [0x161e] */ tick(s,UINT32_C(0x2c059a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x161e))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c059e): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c059e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c05a2): { /* push cs */ tick(s,UINT32_C(0x2c05a2),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c05a3): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c05a3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x5a6),16);s->ip=target;return; }
case UINT32_C(0x2c05a6): { /* lea bx, [0xcaa6] */ tick(s,UINT32_C(0x2c05a6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffcaa6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c05aa): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c05aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c05ae): { /* push cs */ tick(s,UINT32_C(0x2c05ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c05af): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c05af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x5b2),16);s->ip=target;return; }
case UINT32_C(0x2c05b2): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x2c05b2),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x5b7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c05b7): { /* cmp byte ptr [0x25c4], 0 */ tick(s,UINT32_C(0x2c05b7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c4))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c05bc): { /* jne 0x2c05fa */ tick(s,UINT32_C(0x2c05bc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c05fa))&65535u));return;} }
case UINT32_C(0x2c05be): { /* cmp word ptr [bp - 0x8c], 0xa */ tick(s,UINT32_C(0x2c05be),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c05c3): { /* je 0x2c05f8 */ tick(s,UINT32_C(0x2c05c3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c05f8))&65535u));return;} }
case UINT32_C(0x2c05c5): { /* cmp word ptr [bp - 0x8c], 0x2c */ tick(s,UINT32_C(0x2c05c5),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2c),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c05ca): { /* je 0x2c05f8 */ tick(s,UINT32_C(0x2c05ca),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c05f8))&65535u));return;} }
case UINT32_C(0x2c05cc): { /* cmp word ptr [bp - 0x8c], 0x50 */ tick(s,UINT32_C(0x2c05cc),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x50),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c05d1): { /* je 0x2c05f8 */ tick(s,UINT32_C(0x2c05d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c05f8))&65535u));return;} }
case UINT32_C(0x2c05d3): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x2c05d3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c05d8): { /* je 0x2c05f8 */ tick(s,UINT32_C(0x2c05d8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c05f8))&65535u));return;} }
case UINT32_C(0x2c05da): { /* lea bx, [0x1628] */ tick(s,UINT32_C(0x2c05da),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1628))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c05de): { /* lcall 0x198, 0x164 */ tick(s,UINT32_C(0x2c05de),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x164);push(s,s->seg[CS],16);push(s,UINT32_C(0x5e3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c05e3): { /* cmp byte ptr [0x25c2], 0 */ tick(s,UINT32_C(0x2c05e3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c05e8): { /* jne 0x2c05f8 */ tick(s,UINT32_C(0x2c05e8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c05f8))&65535u));return;} }
case UINT32_C(0x2c05ea): { /* push 0x400c */ tick(s,UINT32_C(0x2c05ea),3); push(s,UINT32_C(0x400c),16); }
case UINT32_C(0x2c05ed): { /* push 0x162a */ tick(s,UINT32_C(0x2c05ed),3); push(s,UINT32_C(0x162a),16); }
case UINT32_C(0x2c05f0): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2c05f0),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x5f5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c05f5): { /* add sp, 4 */ tick(s,UINT32_C(0x2c05f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c05f8): { /* jmp 0x2c0624 */ if(rd(s,UINT32_C(0x2c05f8),16)==0x9090){record_tick(s,UINT32_C(0x2c05f8));record_tick(s,UINT32_C(0x2c05f9));s->ip=UINT32_C(0x2c05fa);return;}tick(s,UINT32_C(0x2c05f8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0624))&65535u));return; }
case UINT32_C(0x2c05fa): { /* cmp byte ptr [0x25c2], 0 */ tick(s,UINT32_C(0x2c05fa),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c05ff): { /* jne 0x2c0624 */ tick(s,UINT32_C(0x2c05ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0624))&65535u));return;} }
case UINT32_C(0x2c0601): { /* cmp word ptr [bp - 0x8c], 0xa */ tick(s,UINT32_C(0x2c0601),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0606): { /* je 0x2c0624 */ tick(s,UINT32_C(0x2c0606),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0624))&65535u));return;} }
case UINT32_C(0x2c0608): { /* cmp word ptr [bp - 0x8c], 0x2c */ tick(s,UINT32_C(0x2c0608),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2c),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c060d): { /* je 0x2c0624 */ tick(s,UINT32_C(0x2c060d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0624))&65535u));return;} }
case UINT32_C(0x2c060f): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x2c060f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0614): { /* je 0x2c0624 */ tick(s,UINT32_C(0x2c0614),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0624))&65535u));return;} }
case UINT32_C(0x2c0616): { /* push 0x400c */ tick(s,UINT32_C(0x2c0616),3); push(s,UINT32_C(0x400c),16); }
case UINT32_C(0x2c0619): { /* push 0x162c */ tick(s,UINT32_C(0x2c0619),3); push(s,UINT32_C(0x162c),16); }
case UINT32_C(0x2c061c): { /* lcall 0x218, 0x1042 */ tick(s,UINT32_C(0x2c061c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1042);push(s,s->seg[CS],16);push(s,UINT32_C(0x621),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0621): { /* add sp, 4 */ tick(s,UINT32_C(0x2c0621),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0624): { /* mov bx, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0624),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0628): { /* shl bx, 2 */ tick(s,UINT32_C(0x2c0628),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c062b): { /* mov ax, word ptr [bx + 0x1668] */ tick(s,UINT32_C(0x2c062b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1668) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c062f): { /* jmp 0x2c06e8 */ tick(s,UINT32_C(0x2c062f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c06e8))&65535u));return; }
case UINT32_C(0x2c0632): { /* jmp 0x2c0702 */ tick(s,UINT32_C(0x2c0632),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c0702))&65535u));return; }
case UINT32_C(0x2c0635): { /* nop  */ tick(s,UINT32_C(0x2c0635),1);  }
case UINT32_C(0x2c0636): { /* inc word ptr [0x265a] */ tick(s,UINT32_C(0x2c0636),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x265a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x265a))&65535u)),v,16); }
case UINT32_C(0x2c063a): { /* jmp 0x2c0702 */ tick(s,UINT32_C(0x2c063a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c0702))&65535u));return; }
case UINT32_C(0x2c063d): { /* nop  */ tick(s,UINT32_C(0x2c063d),1);  }
case UINT32_C(0x2c063e): { /* inc word ptr [0x2658] */ tick(s,UINT32_C(0x2c063e),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x2658))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2658))&65535u)),v,16); }
case UINT32_C(0x2c0642): { /* cmp word ptr [0x25c6], 2 */ tick(s,UINT32_C(0x2c0642),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c6))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0647): { /* je 0x2c0653 */ tick(s,UINT32_C(0x2c0647),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0653))&65535u));return;} }
case UINT32_C(0x2c0649): { /* cmp word ptr [0x2658], 0x64 */ tick(s,UINT32_C(0x2c0649),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2658))&65535u)),16),b=UINT32_C(0x64),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c064e): { /* jg 0x2c0653 */ tick(s,UINT32_C(0x2c064e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0653))&65535u));return;} }
case UINT32_C(0x2c0650): { /* jmp 0x2c06d3 */ tick(s,UINT32_C(0x2c0650),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c06d3))&65535u));return; }
case UINT32_C(0x2c0653): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x2c0653),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0658): { /* je 0x2c0676 */ tick(s,UINT32_C(0x2c0658),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0676))&65535u));return;} }
case UINT32_C(0x2c065a): { /* push word ptr [0x175e] */ tick(s,UINT32_C(0x2c065a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x175e))&65535u)),16),16); }
case UINT32_C(0x2c065e): { /* push 0x16a */ tick(s,UINT32_C(0x2c065e),3); push(s,UINT32_C(0x16a),16); }
case UINT32_C(0x2c0661): { /* push 0x162e */ tick(s,UINT32_C(0x2c0661),3); push(s,UINT32_C(0x162e),16); }
case UINT32_C(0x2c0664): { /* push 0x1636 */ tick(s,UINT32_C(0x2c0664),3); push(s,UINT32_C(0x1636),16); }
case UINT32_C(0x2c0667): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c0667),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c066b): { /* push ax */ tick(s,UINT32_C(0x2c066b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c066c): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c066c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x671),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0671): { /* add sp, 0xa */ tick(s,UINT32_C(0x2c0671),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0674): { /* jmp 0x2c0693 */ if(rd(s,UINT32_C(0x2c0674),16)==0x9090){record_tick(s,UINT32_C(0x2c0674));record_tick(s,UINT32_C(0x2c0675));s->ip=UINT32_C(0x2c0676);return;}tick(s,UINT32_C(0x2c0674),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0693))&65535u));return; }
case UINT32_C(0x2c0676): { /* push word ptr [0x175e] */ tick(s,UINT32_C(0x2c0676),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x175e))&65535u)),16),16); }
case UINT32_C(0x2c067a): { /* push 0x16a */ tick(s,UINT32_C(0x2c067a),3); push(s,UINT32_C(0x16a),16); }
case UINT32_C(0x2c067d): { /* push 0x1641 */ tick(s,UINT32_C(0x2c067d),3); push(s,UINT32_C(0x1641),16); }
case UINT32_C(0x2c0680): { /* push 0x1649 */ tick(s,UINT32_C(0x2c0680),3); push(s,UINT32_C(0x1649),16); }
case UINT32_C(0x2c0683): { /* push 0x164c */ tick(s,UINT32_C(0x2c0683),3); push(s,UINT32_C(0x164c),16); }
case UINT32_C(0x2c0686): { /* lea ax, [bp - 0x84] */ tick(s,UINT32_C(0x2c0686),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c068a): { /* push ax */ tick(s,UINT32_C(0x2c068a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c068b): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x2c068b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x690),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0690): { /* add sp, 0xc */ tick(s,UINT32_C(0x2c0690),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0693): { /* lea bx, [bp - 0x84] */ tick(s,UINT32_C(0x2c0693),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0697): { /* mov ax, word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x2c0697),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c069b): { /* push cs */ tick(s,UINT32_C(0x2c069b),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c069c): { /* call 0x2c00ec */ tick(s,UINT32_C(0x2c069c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c00ec))&65535u));push(s,UINT32_C(0x69f),16);s->ip=target;return; }
case UINT32_C(0x2c069f): { /* lcall 0x198, 0x13c */ tick(s,UINT32_C(0x2c069f),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x13c);push(s,s->seg[CS],16);push(s,UINT32_C(0x6a4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c06a4): { /* cmp byte ptr [0x25c4], 0 */ tick(s,UINT32_C(0x2c06a4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c4))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c06a9): { /* jne 0x2c06c9 */ tick(s,UINT32_C(0x2c06a9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c06c9))&65535u));return;} }
case UINT32_C(0x2c06ab): { /* cmp word ptr [bp - 0x8c], 0xa */ tick(s,UINT32_C(0x2c06ab),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c06b0): { /* je 0x2c06c9 */ tick(s,UINT32_C(0x2c06b0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c06c9))&65535u));return;} }
case UINT32_C(0x2c06b2): { /* cmp word ptr [bp - 0x8c], 0x2c */ tick(s,UINT32_C(0x2c06b2),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2c),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c06b7): { /* je 0x2c06c9 */ tick(s,UINT32_C(0x2c06b7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c06c9))&65535u));return;} }
case UINT32_C(0x2c06b9): { /* cmp word ptr [0xd006], 0 */ tick(s,UINT32_C(0x2c06b9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd006))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c06be): { /* je 0x2c06c9 */ tick(s,UINT32_C(0x2c06be),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c06c9))&65535u));return;} }
case UINT32_C(0x2c06c0): { /* lea bx, [0x1659] */ tick(s,UINT32_C(0x2c06c0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1659))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c06c4): { /* lcall 0x198, 0x164 */ tick(s,UINT32_C(0x2c06c4),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x164);push(s,s->seg[CS],16);push(s,UINT32_C(0x6c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c06c9): { /* mov al, 1 */ tick(s,UINT32_C(0x2c06c9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c06cb): { /* mov dx, 0xb */ tick(s,UINT32_C(0x2c06cb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c06ce): { /* lcall 0x198, 0x178 */ tick(s,UINT32_C(0x2c06ce),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x178);push(s,s->seg[CS],16);push(s,UINT32_C(0x6d3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c06d3): { /* leave  */ tick(s,UINT32_C(0x2c06d3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c06d4): { /* retf  */ tick(s,UINT32_C(0x2c06d4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c06d5): { /* nop  */ tick(s,UINT32_C(0x2c06d5),1);  }
case UINT32_C(0x2c06d6): { /* inc word ptr [0x2658] */ tick(s,UINT32_C(0x2c06d6),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x2658))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2658))&65535u)),v,16); }
case UINT32_C(0x2c06da): { /* mov al, 1 */ tick(s,UINT32_C(0x2c06da),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c06dc): { /* mov dx, 0xb */ tick(s,UINT32_C(0x2c06dc),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c06df): { /* lcall 0x198, 0x178 */ tick(s,UINT32_C(0x2c06df),5); uint32_t selector=UINT32_C(0x198),offset=UINT32_C(0x178);push(s,s->seg[CS],16);push(s,UINT32_C(0x6e4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c06e4): { /* leave  */ tick(s,UINT32_C(0x2c06e4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c06e5): { /* retf  */ tick(s,UINT32_C(0x2c06e5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c06e6): { /* leave  */ tick(s,UINT32_C(0x2c06e6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c06e7): { /* retf  */ tick(s,UINT32_C(0x2c06e7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c06e8): { /* or ax, ax */ tick(s,UINT32_C(0x2c06e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c06ea): { /* jne 0x2c06ef */ tick(s,UINT32_C(0x2c06ea),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c06ef))&65535u));return;} }
case UINT32_C(0x2c06ec): { /* jmp 0x2c0632 */ tick(s,UINT32_C(0x2c06ec),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c0632))&65535u));return; }
case UINT32_C(0x2c06ef): { /* dec ax */ tick(s,UINT32_C(0x2c06ef),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c06f0): { /* dec ax */ tick(s,UINT32_C(0x2c06f0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c06f1): { /* jne 0x2c06f6 */ tick(s,UINT32_C(0x2c06f1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c06f6))&65535u));return;} }
case UINT32_C(0x2c06f3): { /* jmp 0x2c0636 */ tick(s,UINT32_C(0x2c06f3),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c0636))&65535u));return; }
case UINT32_C(0x2c06f6): { /* dec ax */ tick(s,UINT32_C(0x2c06f6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c06f7): { /* jne 0x2c06fc */ tick(s,UINT32_C(0x2c06f7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c06fc))&65535u));return;} }
case UINT32_C(0x2c06f9): { /* jmp 0x2c063e */ tick(s,UINT32_C(0x2c06f9),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c063e))&65535u));return; }
case UINT32_C(0x2c06fc): { /* dec ax */ tick(s,UINT32_C(0x2c06fc),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c06fd): { /* je 0x2c06d6 */ tick(s,UINT32_C(0x2c06fd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c06d6))&65535u));return;} }
case UINT32_C(0x2c06ff): { /* leave  */ tick(s,UINT32_C(0x2c06ff),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0700): { /* retf  */ tick(s,UINT32_C(0x2c0700),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0701): { /* nop  */ tick(s,UINT32_C(0x2c0701),1);  }
case UINT32_C(0x2c0702): { /* leave  */ tick(s,UINT32_C(0x2c0702),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0703): { /* retf  */ tick(s,UINT32_C(0x2c0703),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0704): { /* enter 2, 0 */ tick(s,UINT32_C(0x2c0704),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x2c0708): { /* push ax */ tick(s,UINT32_C(0x2c0708),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0709): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x2c0709),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c070c): { /* or ax, ax */ tick(s,UINT32_C(0x2c070c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c070e): { /* jl 0x2c0715 */ tick(s,UINT32_C(0x2c070e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0715))&65535u));return;} }
case UINT32_C(0x2c0710): { /* cmp ax, 0x57 */ tick(s,UINT32_C(0x2c0710),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x57),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0713): { /* jle 0x2c071a */ tick(s,UINT32_C(0x2c0713),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2c071a))&65535u));return;} }
case UINT32_C(0x2c0715): { /* sub ax, ax */ tick(s,UINT32_C(0x2c0715),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0717): { /* leave  */ tick(s,UINT32_C(0x2c0717),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0718): { /* retf  */ tick(s,UINT32_C(0x2c0718),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0719): { /* nop  */ tick(s,UINT32_C(0x2c0719),1);  }
case UINT32_C(0x2c071a): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x2c071a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c071d): { /* shl ax, 2 */ tick(s,UINT32_C(0x2c071d),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0720): { /* add ax, 0x1668 */ tick(s,UINT32_C(0x2c0720),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1668),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0723): { /* leave  */ tick(s,UINT32_C(0x2c0723),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0724): { /* retf  */ tick(s,UINT32_C(0x2c0724),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0725): { /* leave  */ tick(s,UINT32_C(0x2c0725),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0726): { /* retf  */ tick(s,UINT32_C(0x2c0726),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0727): { /* nop  */ tick(s,UINT32_C(0x2c0727),1);  }
case UINT32_C(0x2c0728): { /* lcall 0x218, 0xfa8 */ tick(s,UINT32_C(0x2c0728),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xfa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x72d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c072d): { /* cmp byte ptr [0x17c2], 0 */ tick(s,UINT32_C(0x2c072d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x17c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0732): { /* je 0x2c074e */ tick(s,UINT32_C(0x2c0732),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c074e))&65535u));return;} }
case UINT32_C(0x2c0734): { /* dec byte ptr [0x17c2] */ tick(s,UINT32_C(0x2c0734),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x17c2))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x17c2))&65535u)),v,8); }
case UINT32_C(0x2c0738): { /* mov al, byte ptr [0x17c2] */ tick(s,UINT32_C(0x2c0738),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x17c2))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c073b): { /* cwde  */ tick(s,UINT32_C(0x2c073b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c073c): { /* mov bx, ax */ tick(s,UINT32_C(0x2c073c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c073e): { /* shl bx, 1 */ tick(s,UINT32_C(0x2c073e),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0740): { /* push word ptr [bx - 0x6584] */ tick(s,UINT32_C(0x2c0740),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffff9a7c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c0744): { /* lcall 0x218, 0x1ae2 */ tick(s,UINT32_C(0x2c0744),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1ae2);push(s,s->seg[CS],16);push(s,UINT32_C(0x749),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0749): { /* add sp, 2 */ tick(s,UINT32_C(0x2c0749),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c074c): { /* jmp 0x2c072d */ if(rd(s,UINT32_C(0x2c074c),16)==0x9090){record_tick(s,UINT32_C(0x2c074c));record_tick(s,UINT32_C(0x2c074d));s->ip=UINT32_C(0x2c074e);return;}tick(s,UINT32_C(0x2c074c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c072d))&65535u));return; }
case UINT32_C(0x2c074e): { /* cmp byte ptr [0x268a], 0 */ tick(s,UINT32_C(0x2c074e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x268a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0753): { /* je 0x2c0779 */ tick(s,UINT32_C(0x2c0753),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0779))&65535u));return;} }
case UINT32_C(0x2c0755): { /* cmp word ptr [0x25b8], 0 */ tick(s,UINT32_C(0x2c0755),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25b8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c075a): { /* je 0x2c0767 */ tick(s,UINT32_C(0x2c075a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0767))&65535u));return;} }
case UINT32_C(0x2c075c): { /* push 0xc750 */ tick(s,UINT32_C(0x2c075c),3); push(s,UINT32_C(0xc750),16); }
case UINT32_C(0x2c075f): { /* lcall 0x218, 0x1ae2 */ tick(s,UINT32_C(0x2c075f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1ae2);push(s,s->seg[CS],16);push(s,UINT32_C(0x764),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0764): { /* add sp, 2 */ tick(s,UINT32_C(0x2c0764),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0767): { /* cmp word ptr [0x25ba], 0 */ tick(s,UINT32_C(0x2c0767),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25ba))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c076c): { /* je 0x2c0779 */ tick(s,UINT32_C(0x2c076c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0779))&65535u));return;} }
case UINT32_C(0x2c076e): { /* push 0xceba */ tick(s,UINT32_C(0x2c076e),3); push(s,UINT32_C(0xceba),16); }
case UINT32_C(0x2c0771): { /* lcall 0x218, 0x1ae2 */ tick(s,UINT32_C(0x2c0771),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1ae2);push(s,s->seg[CS],16);push(s,UINT32_C(0x776),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0776): { /* add sp, 2 */ tick(s,UINT32_C(0x2c0776),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0779): { /* retf  */ tick(s,UINT32_C(0x2c0779),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c077a): { /* enter 4, 0 */ tick(s,UINT32_C(0x2c077a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x2c077e): { /* push 0x17c3 */ tick(s,UINT32_C(0x2c077e),3); push(s,UINT32_C(0x17c3),16); }
case UINT32_C(0x2c0781): { /* push 0x17c4 */ tick(s,UINT32_C(0x2c0781),3); push(s,UINT32_C(0x17c4),16); }
case UINT32_C(0x2c0784): { /* lcall 0x218, 0x1464 */ tick(s,UINT32_C(0x2c0784),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1464);push(s,s->seg[CS],16);push(s,UINT32_C(0x789),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0789): { /* add sp, 4 */ tick(s,UINT32_C(0x2c0789),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c078c): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x2c078c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c078f): { /* or ax, ax */ tick(s,UINT32_C(0x2c078f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0791): { /* jne 0x2c0796 */ tick(s,UINT32_C(0x2c0791),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0796))&65535u));return;} }
case UINT32_C(0x2c0793): { /* leave  */ tick(s,UINT32_C(0x2c0793),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0794): { /* retf  */ tick(s,UINT32_C(0x2c0794),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0795): { /* nop  */ tick(s,UINT32_C(0x2c0795),1);  }
case UINT32_C(0x2c0796): { /* push 0x17c6 */ tick(s,UINT32_C(0x2c0796),3); push(s,UINT32_C(0x17c6),16); }
case UINT32_C(0x2c0799): { /* push ax */ tick(s,UINT32_C(0x2c0799),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c079a): { /* lcall 0x218, 0x938 */ tick(s,UINT32_C(0x2c079a),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x938);push(s,s->seg[CS],16);push(s,UINT32_C(0x79f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c079f): { /* add sp, 4 */ tick(s,UINT32_C(0x2c079f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c07a2): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2c07a2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c07a5): { /* or ax, ax */ tick(s,UINT32_C(0x2c07a5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c07a7): { /* jne 0x2c07ac */ tick(s,UINT32_C(0x2c07a7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c07ac))&65535u));return;} }
case UINT32_C(0x2c07a9): { /* leave  */ tick(s,UINT32_C(0x2c07a9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c07aa): { /* retf  */ tick(s,UINT32_C(0x2c07aa),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c07ab): { /* nop  */ tick(s,UINT32_C(0x2c07ab),1);  }
case UINT32_C(0x2c07ac): { /* cmp byte ptr [0x17c2], 0 */ tick(s,UINT32_C(0x2c07ac),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x17c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c07b1): { /* jne 0x2c07c1 */ tick(s,UINT32_C(0x2c07b1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c07c1))&65535u));return;} }
case UINT32_C(0x2c07b3): { /* push 0x160 */ tick(s,UINT32_C(0x2c07b3),3); push(s,UINT32_C(0x160),16); }
case UINT32_C(0x2c07b6): { /* push 0x728 */ tick(s,UINT32_C(0x2c07b6),3); push(s,UINT32_C(0x728),16); }
case UINT32_C(0x2c07b9): { /* lcall 0x218, 0x17e8 */ tick(s,UINT32_C(0x2c07b9),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x17e8);push(s,s->seg[CS],16);push(s,UINT32_C(0x7be),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c07be): { /* add sp, 4 */ tick(s,UINT32_C(0x2c07be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c07c1): { /* cmp byte ptr [0x17c2], 0x10 */ tick(s,UINT32_C(0x2c07c1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x17c2))&65535u)),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c07c6): { /* jge 0x2c07de */ tick(s,UINT32_C(0x2c07c6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c07de))&65535u));return;} }
case UINT32_C(0x2c07c8): { /* mov al, byte ptr [0x17c2] */ tick(s,UINT32_C(0x2c07c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x17c2))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c07cb): { /* cwde  */ tick(s,UINT32_C(0x2c07cb),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c07cc): { /* mov bx, ax */ tick(s,UINT32_C(0x2c07cc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c07ce): { /* shl bx, 1 */ tick(s,UINT32_C(0x2c07ce),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c07d0): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x2c07d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c07d3): { /* mov word ptr [bx - 0x6584], ax */ tick(s,UINT32_C(0x2c07d3),4); wr(s,(sb(s,3)+((UINT32_C(0xffff9a7c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c07d7): { /* inc byte ptr [0x17c2] */ tick(s,UINT32_C(0x2c07d7),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x17c2))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x17c2))&65535u)),v,8); }
case UINT32_C(0x2c07db): { /* jmp 0x2c07ef */ if(rd(s,UINT32_C(0x2c07db),16)==0x9090){record_tick(s,UINT32_C(0x2c07db));record_tick(s,UINT32_C(0x2c07dc));s->ip=UINT32_C(0x2c07dd);return;}tick(s,UINT32_C(0x2c07db),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c07ef))&65535u));return; }
case UINT32_C(0x2c07dd): { /* nop  */ tick(s,UINT32_C(0x2c07dd),1);  }
case UINT32_C(0x2c07de): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x2c07de),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c07e1): { /* push 0x17ca */ tick(s,UINT32_C(0x2c07e1),3); push(s,UINT32_C(0x17ca),16); }
case UINT32_C(0x2c07e4): { /* push 0x4014 */ tick(s,UINT32_C(0x2c07e4),3); push(s,UINT32_C(0x4014),16); }
case UINT32_C(0x2c07e7): { /* lcall 0x218, 0x94e */ tick(s,UINT32_C(0x2c07e7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x94e);push(s,s->seg[CS],16);push(s,UINT32_C(0x7ec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c07ec): { /* add sp, 6 */ tick(s,UINT32_C(0x2c07ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c07ef): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2c07ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c07f2): { /* leave  */ tick(s,UINT32_C(0x2c07f2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c07f3): { /* retf  */ tick(s,UINT32_C(0x2c07f3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c07f4): { /* leave  */ tick(s,UINT32_C(0x2c07f4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c07f5): { /* retf  */ tick(s,UINT32_C(0x2c07f5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c07f6): { /* sub al, al */ tick(s,UINT32_C(0x2c07f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c07f8): { /* retf 4 */ tick(s,UINT32_C(0x2c07f8),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c07fb): { /* retf 4 */ tick(s,UINT32_C(0x2c07fb),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c07fe): { /* push bp */ tick(s,UINT32_C(0x2c07fe),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c07ff): { /* mov bp, sp */ tick(s,UINT32_C(0x2c07ff),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0801): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0801),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0804): { /* mov ax, word ptr es:[bx + 0x34] */ tick(s,UINT32_C(0x2c0804),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x34) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0808): { /* mov cx, ax */ tick(s,UINT32_C(0x2c0808),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c080a): { /* test al, 0x20 */ tick(s,UINT32_C(0x2c080a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c080c): { /* jne 0x2c0818 */ tick(s,UINT32_C(0x2c080c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0818))&65535u));return;} }
case UINT32_C(0x2c080e): { /* test ch, 0x10 */ tick(s,UINT32_C(0x2c080e),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c0811): { /* jne 0x2c0818 */ tick(s,UINT32_C(0x2c0811),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0818))&65535u));return;} }
case UINT32_C(0x2c0813): { /* mov al, 1 */ tick(s,UINT32_C(0x2c0813),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0815): { /* jmp 0x2c081a */ if(rd(s,UINT32_C(0x2c0815),16)==0x9090){record_tick(s,UINT32_C(0x2c0815));record_tick(s,UINT32_C(0x2c0816));s->ip=UINT32_C(0x2c0817);return;}tick(s,UINT32_C(0x2c0815),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c081a))&65535u));return; }
case UINT32_C(0x2c0817): { /* nop  */ tick(s,UINT32_C(0x2c0817),1);  }
case UINT32_C(0x2c0818): { /* sub al, al */ tick(s,UINT32_C(0x2c0818),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c081a): { /* leave  */ tick(s,UINT32_C(0x2c081a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c081b): { /* retf 4 */ tick(s,UINT32_C(0x2c081b),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c081e): { /* leave  */ tick(s,UINT32_C(0x2c081e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c081f): { /* retf 4 */ tick(s,UINT32_C(0x2c081f),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0822): { /* push bp */ tick(s,UINT32_C(0x2c0822),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0823): { /* mov bp, sp */ tick(s,UINT32_C(0x2c0823),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0825): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0825),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0828): { /* mov al, byte ptr es:[bx + 0x35] */ tick(s,UINT32_C(0x2c0828),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c082c): { /* shr al, 4 */ tick(s,UINT32_C(0x2c082c),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c082f): { /* sub ah, ah */ tick(s,UINT32_C(0x2c082f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2c0831): { /* and al, 1 */ tick(s,UINT32_C(0x2c0831),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0833): { /* leave  */ tick(s,UINT32_C(0x2c0833),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0834): { /* retf 4 */ tick(s,UINT32_C(0x2c0834),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0837): { /* leave  */ tick(s,UINT32_C(0x2c0837),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0838): { /* retf 4 */ tick(s,UINT32_C(0x2c0838),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c083b): { /* nop  */ tick(s,UINT32_C(0x2c083b),1);  }
case UINT32_C(0x2c083c): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x2c083c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x2c0840): { /* push bx */ tick(s,UINT32_C(0x2c0840),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0841): { /* push dx */ tick(s,UINT32_C(0x2c0841),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0842): { /* push ax */ tick(s,UINT32_C(0x2c0842),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0843): { /* push di */ tick(s,UINT32_C(0x2c0843),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0844): { /* push si */ tick(s,UINT32_C(0x2c0844),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0845): { /* mov si, ax */ tick(s,UINT32_C(0x2c0845),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0847): { /* mov ax, 0xa */ tick(s,UINT32_C(0x2c0847),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c084a): { /* mov di, dx */ tick(s,UINT32_C(0x2c084a),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c084c): { /* mov word ptr [bp - 0xa], bx */ tick(s,UINT32_C(0x2c084c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c084f): { /* push cs */ tick(s,UINT32_C(0x2c084f),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0850): { /* call 0x2c0040 */ tick(s,UINT32_C(0x2c0850),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c0040))&65535u));push(s,UINT32_C(0x853),16);s->ip=target;return; }
case UINT32_C(0x2c0853): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2c0853),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0856): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2c0856),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0859): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2c0859),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c085c): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2c085c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c085f): { /* mov es, dx */ tick(s,UINT32_C(0x2c085f),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c0861): { /* mov bx, ax */ tick(s,UINT32_C(0x2c0861),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0863): { /* mov word ptr es:[bx + 4], si */ tick(s,UINT32_C(0x2c0863),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0867): { /* mov word ptr es:[bx + 6], di */ tick(s,UINT32_C(0x2c0867),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c086b): { /* mov cl, byte ptr [bp - 0xa] */ tick(s,UINT32_C(0x2c086b),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c086e): { /* mov byte ptr es:[bx + 8], cl */ tick(s,UINT32_C(0x2c086e),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c0872): { /* mov cx, dx */ tick(s,UINT32_C(0x2c0872),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0874): { /* les si, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0874),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0877): { /* mov di, word ptr es:[si] */ tick(s,UINT32_C(0x2c0877),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c087a): { /* mov dx, word ptr es:[si + 2] */ tick(s,UINT32_C(0x2c087a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c087e): { /* mov es, cx */ tick(s,UINT32_C(0x2c087e),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c0880): { /* mov word ptr es:[bx], di */ tick(s,UINT32_C(0x2c0880),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0883): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2c0883),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0887): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2c0887),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c088a): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x2c088a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c088d): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c088d),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0890): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2c0890),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0893): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2c0893),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0897): { /* pop si */ tick(s,UINT32_C(0x2c0897),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0898): { /* pop di */ tick(s,UINT32_C(0x2c0898),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0899): { /* leave  */ tick(s,UINT32_C(0x2c0899),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c089a): { /* retf 4 */ tick(s,UINT32_C(0x2c089a),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c089d): { /* pop si */ tick(s,UINT32_C(0x2c089d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c089e): { /* pop di */ tick(s,UINT32_C(0x2c089e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c089f): { /* leave  */ tick(s,UINT32_C(0x2c089f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08a0): { /* retf 4 */ tick(s,UINT32_C(0x2c08a0),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c08a3): { /* nop  */ tick(s,UINT32_C(0x2c08a3),1);  }
case UINT32_C(0x2c08a4): { /* enter 8, 0 */ tick(s,UINT32_C(0x2c08a4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x2c08a8): { /* push bx */ tick(s,UINT32_C(0x2c08a8),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08a9): { /* push dx */ tick(s,UINT32_C(0x2c08a9),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08aa): { /* push ax */ tick(s,UINT32_C(0x2c08aa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08ab): { /* push di */ tick(s,UINT32_C(0x2c08ab),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08ac): { /* push si */ tick(s,UINT32_C(0x2c08ac),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08ad): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2c08ad),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08b0): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2c08b0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08b3): { /* mov es, dx */ tick(s,UINT32_C(0x2c08b3),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2c08b5): { /* mov si, ax */ tick(s,UINT32_C(0x2c08b5),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08b7): { /* mov ax, word ptr es:[si + 4] */ tick(s,UINT32_C(0x2c08b7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08bb): { /* mov dx, word ptr es:[si + 6] */ tick(s,UINT32_C(0x2c08bb),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08bf): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x2c08bf),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c08c2): { /* mov word ptr es:[di], ax */ tick(s,UINT32_C(0x2c08c2),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08c5): { /* mov word ptr es:[di + 2], dx */ tick(s,UINT32_C(0x2c08c5),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08c9): { /* les si, ptr [bp - 8] */ tick(s,UINT32_C(0x2c08c9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c08cc): { /* mov al, byte ptr es:[si + 8] */ tick(s,UINT32_C(0x2c08cc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c08d0): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x2c08d0),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c08d2): { /* mov ax, word ptr es:[si] */ tick(s,UINT32_C(0x2c08d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08d5): { /* mov dx, word ptr es:[si + 2] */ tick(s,UINT32_C(0x2c08d5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08d9): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2c08d9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08dc): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2c08dc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08df): { /* pop si */ tick(s,UINT32_C(0x2c08df),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08e0): { /* pop di */ tick(s,UINT32_C(0x2c08e0),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08e1): { /* leave  */ tick(s,UINT32_C(0x2c08e1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08e2): { /* retf 4 */ tick(s,UINT32_C(0x2c08e2),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c08e5): { /* pop si */ tick(s,UINT32_C(0x2c08e5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08e6): { /* pop di */ tick(s,UINT32_C(0x2c08e6),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08e7): { /* leave  */ tick(s,UINT32_C(0x2c08e7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08e8): { /* retf 4 */ tick(s,UINT32_C(0x2c08e8),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c08eb): { /* nop  */ tick(s,UINT32_C(0x2c08eb),1);  }
case UINT32_C(0x2c08ec): { /* mov al, byte ptr [0x17fa] */ tick(s,UINT32_C(0x2c08ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x17fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c08ef): { /* retf  */ tick(s,UINT32_C(0x2c08ef),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c08f0): { /* retf  */ tick(s,UINT32_C(0x2c08f0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c08f1): { /* nop  */ tick(s,UINT32_C(0x2c08f1),1);  }
case UINT32_C(0x2c08f2): { /* mov ax, word ptr [0x17f8] */ tick(s,UINT32_C(0x2c08f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x17f8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08f5): { /* retf  */ tick(s,UINT32_C(0x2c08f5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c08f6): { /* retf  */ tick(s,UINT32_C(0x2c08f6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c08f7): { /* nop  */ tick(s,UINT32_C(0x2c08f7),1);  }
case UINT32_C(0x2c08f8): { /* push bp */ tick(s,UINT32_C(0x2c08f8),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08f9): { /* mov bp, sp */ tick(s,UINT32_C(0x2c08f9),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c08fb): { /* push dx */ tick(s,UINT32_C(0x2c08fb),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08fc): { /* push ax */ tick(s,UINT32_C(0x2c08fc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08fd): { /* push bx */ tick(s,UINT32_C(0x2c08fd),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08fe): { /* push di */ tick(s,UINT32_C(0x2c08fe),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c08ff): { /* push si */ tick(s,UINT32_C(0x2c08ff),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0900): { /* mov byte ptr [0x17fa], 0 */ tick(s,UINT32_C(0x2c0900),5); wr(s,(sb(s,3)+((UINT32_C(0x17fa))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2c0905): { /* mov si, bx */ tick(s,UINT32_C(0x2c0905),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0907): { /* or bx, bx */ tick(s,UINT32_C(0x2c0907),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0909): { /* jne 0x2c091a */ tick(s,UINT32_C(0x2c0909),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c091a))&65535u));return;} }
case UINT32_C(0x2c090b): { /* mov si, word ptr [0x17f8] */ tick(s,UINT32_C(0x2c090b),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x17f8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c090f): { /* or si, si */ tick(s,UINT32_C(0x2c090f),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0911): { /* jne 0x2c091a */ tick(s,UINT32_C(0x2c0911),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c091a))&65535u));return;} }
case UINT32_C(0x2c0913): { /* mov ax, si */ tick(s,UINT32_C(0x2c0913),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0915): { /* pop si */ tick(s,UINT32_C(0x2c0915),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0916): { /* pop di */ tick(s,UINT32_C(0x2c0916),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0917): { /* leave  */ tick(s,UINT32_C(0x2c0917),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0918): { /* retf  */ tick(s,UINT32_C(0x2c0918),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0919): { /* nop  */ tick(s,UINT32_C(0x2c0919),1);  }
case UINT32_C(0x2c091a): { /* cmp byte ptr [si], 0 */ tick(s,UINT32_C(0x2c091a),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c091d): { /* je 0x2c0936 */ tick(s,UINT32_C(0x2c091d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0936))&65535u));return;} }
case UINT32_C(0x2c091f): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x2c091f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0921): { /* cwde  */ tick(s,UINT32_C(0x2c0921),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0922): { /* push ax */ tick(s,UINT32_C(0x2c0922),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0923): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2c0923),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c0926): { /* lcall 0x218, 0x1718 */ tick(s,UINT32_C(0x2c0926),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1718);push(s,s->seg[CS],16);push(s,UINT32_C(0x92b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c092b): { /* add sp, 4 */ tick(s,UINT32_C(0x2c092b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c092e): { /* or ax, ax */ tick(s,UINT32_C(0x2c092e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0930): { /* je 0x2c0936 */ tick(s,UINT32_C(0x2c0930),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0936))&65535u));return;} }
case UINT32_C(0x2c0932): { /* inc si */ tick(s,UINT32_C(0x2c0932),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0933): { /* jmp 0x2c091a */ if(rd(s,UINT32_C(0x2c0933),16)==0x9090){record_tick(s,UINT32_C(0x2c0933));record_tick(s,UINT32_C(0x2c0934));s->ip=UINT32_C(0x2c0935);return;}tick(s,UINT32_C(0x2c0933),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c091a))&65535u));return; }
case UINT32_C(0x2c0935): { /* nop  */ tick(s,UINT32_C(0x2c0935),1);  }
case UINT32_C(0x2c0936): { /* cmp byte ptr [si], 0 */ tick(s,UINT32_C(0x2c0936),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0939): { /* jne 0x2c0944 */ tick(s,UINT32_C(0x2c0939),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0944))&65535u));return;} }
case UINT32_C(0x2c093b): { /* sub ax, ax */ tick(s,UINT32_C(0x2c093b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c093d): { /* mov word ptr [0x17f8], ax */ tick(s,UINT32_C(0x2c093d),3); wr(s,(sb(s,3)+((UINT32_C(0x17f8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0940): { /* pop si */ tick(s,UINT32_C(0x2c0940),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0941): { /* pop di */ tick(s,UINT32_C(0x2c0941),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0942): { /* leave  */ tick(s,UINT32_C(0x2c0942),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0943): { /* retf  */ tick(s,UINT32_C(0x2c0943),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0944): { /* mov di, si */ tick(s,UINT32_C(0x2c0944),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0946): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2c0946),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c094a): { /* je 0x2c095e */ tick(s,UINT32_C(0x2c094a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c095e))&65535u));return;} }
case UINT32_C(0x2c094c): { /* mov al, byte ptr [di] */ tick(s,UINT32_C(0x2c094c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c094e): { /* cwde  */ tick(s,UINT32_C(0x2c094e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c094f): { /* mov bx, ax */ tick(s,UINT32_C(0x2c094f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0951): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x2c0951),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c0956): { /* je 0x2c095e */ tick(s,UINT32_C(0x2c0956),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c095e))&65535u));return;} }
case UINT32_C(0x2c0958): { /* sub byte ptr [di], 0x20 */ tick(s,UINT32_C(0x2c0958),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2c095b): { /* jmp 0x2c095e */ if(rd(s,UINT32_C(0x2c095b),16)==0x9090){record_tick(s,UINT32_C(0x2c095b));record_tick(s,UINT32_C(0x2c095c));s->ip=UINT32_C(0x2c095d);return;}tick(s,UINT32_C(0x2c095b),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c095e))&65535u));return; }
case UINT32_C(0x2c095d): { /* nop  */ tick(s,UINT32_C(0x2c095d),1);  }
case UINT32_C(0x2c095e): { /* inc di */ tick(s,UINT32_C(0x2c095e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c095f): { /* cmp byte ptr [di], 0 */ tick(s,UINT32_C(0x2c095f),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0962): { /* je 0x2c0990 */ tick(s,UINT32_C(0x2c0962),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0990))&65535u));return;} }
case UINT32_C(0x2c0964): { /* mov al, byte ptr [di] */ tick(s,UINT32_C(0x2c0964),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0966): { /* cwde  */ tick(s,UINT32_C(0x2c0966),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0967): { /* push ax */ tick(s,UINT32_C(0x2c0967),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0968): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2c0968),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c096b): { /* lcall 0x218, 0x1718 */ tick(s,UINT32_C(0x2c096b),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1718);push(s,s->seg[CS],16);push(s,UINT32_C(0x970),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0970): { /* add sp, 4 */ tick(s,UINT32_C(0x2c0970),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0973): { /* or ax, ax */ tick(s,UINT32_C(0x2c0973),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0975): { /* jne 0x2c0990 */ tick(s,UINT32_C(0x2c0975),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0990))&65535u));return;} }
case UINT32_C(0x2c0977): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2c0977),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c097b): { /* je 0x2c098e */ tick(s,UINT32_C(0x2c097b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c098e))&65535u));return;} }
case UINT32_C(0x2c097d): { /* mov al, byte ptr [di] */ tick(s,UINT32_C(0x2c097d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c097f): { /* cwde  */ tick(s,UINT32_C(0x2c097f),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0980): { /* mov bx, ax */ tick(s,UINT32_C(0x2c0980),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0982): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x2c0982),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c0987): { /* je 0x2c098e */ tick(s,UINT32_C(0x2c0987),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c098e))&65535u));return;} }
case UINT32_C(0x2c0989): { /* sub byte ptr [di], 0x20 */ tick(s,UINT32_C(0x2c0989),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2c098c): { /* jmp 0x2c098e */ if(rd(s,UINT32_C(0x2c098c),16)==0x9090){record_tick(s,UINT32_C(0x2c098c));record_tick(s,UINT32_C(0x2c098d));s->ip=UINT32_C(0x2c098e);return;}tick(s,UINT32_C(0x2c098c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c098e))&65535u));return; }
case UINT32_C(0x2c098e): { /* jmp 0x2c095e */ if(rd(s,UINT32_C(0x2c098e),16)==0x9090){record_tick(s,UINT32_C(0x2c098e));record_tick(s,UINT32_C(0x2c098f));s->ip=UINT32_C(0x2c0990);return;}tick(s,UINT32_C(0x2c098e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c095e))&65535u));return; }
case UINT32_C(0x2c0990): { /* cmp byte ptr [di], 0 */ tick(s,UINT32_C(0x2c0990),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0993): { /* jne 0x2c099e */ tick(s,UINT32_C(0x2c0993),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c099e))&65535u));return;} }
s->ip=UINT32_C(0x2c0995);return;
case UINT32_C(0x2c0994): { /* or di, ax */ tick(s,UINT32_C(0x2c0994),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x2c0996);return;
case UINT32_C(0x2c0995): { /* mov word ptr [0x17f8], 0 */ tick(s,UINT32_C(0x2c0995),6); wr(s,(sb(s,3)+((UINT32_C(0x17f8))&65535u)),UINT32_C(0x0),16); }
s->ip=UINT32_C(0x2c099b);return;
case UINT32_C(0x2c0996): { /* push es */ tick(s,UINT32_C(0x2c0996),1); push(s,s->seg[0],16); }
case UINT32_C(0x2c0997): { /* clc  */ tick(s,UINT32_C(0x2c0997),1); s->flags&=~CF; }
case UINT32_C(0x2c0998): { /* pop ss */ tick(s,UINT32_C(0x2c0998),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x2c0999): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x2c0999),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x2c099b): { /* jmp 0x2c09ab */ if(rd(s,UINT32_C(0x2c099b),16)==0x9090){record_tick(s,UINT32_C(0x2c099b));record_tick(s,UINT32_C(0x2c099c));s->ip=UINT32_C(0x2c099d);return;}tick(s,UINT32_C(0x2c099b),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c09ab))&65535u));return; }
case UINT32_C(0x2c099d): { /* nop  */ tick(s,UINT32_C(0x2c099d),1);  }
case UINT32_C(0x2c099e): { /* mov al, byte ptr [di] */ tick(s,UINT32_C(0x2c099e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c09a0): { /* mov byte ptr [0x17fa], al */ tick(s,UINT32_C(0x2c09a0),3); wr(s,(sb(s,3)+((UINT32_C(0x17fa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c09a3): { /* mov byte ptr [di], 0 */ tick(s,UINT32_C(0x2c09a3),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2c09a6): { /* inc di */ tick(s,UINT32_C(0x2c09a6),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09a7): { /* mov word ptr [0x17f8], di */ tick(s,UINT32_C(0x2c09a7),4); wr(s,(sb(s,3)+((UINT32_C(0x17f8))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c09ab): { /* mov ax, si */ tick(s,UINT32_C(0x2c09ab),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09ad): { /* pop si */ tick(s,UINT32_C(0x2c09ad),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09ae): { /* pop di */ tick(s,UINT32_C(0x2c09ae),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09af): { /* leave  */ tick(s,UINT32_C(0x2c09af),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09b0): { /* retf  */ tick(s,UINT32_C(0x2c09b0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c09b1): { /* pop si */ tick(s,UINT32_C(0x2c09b1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09b2): { /* pop di */ tick(s,UINT32_C(0x2c09b2),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09b3): { /* leave  */ tick(s,UINT32_C(0x2c09b3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09b4): { /* retf  */ tick(s,UINT32_C(0x2c09b4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c09b5): { /* nop  */ tick(s,UINT32_C(0x2c09b5),1);  }
case UINT32_C(0x2c09b6): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x2c09b6),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x2c09ba): { /* push dx */ tick(s,UINT32_C(0x2c09ba),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c09bb): { /* push ax */ tick(s,UINT32_C(0x2c09bb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c09bc): { /* push bx */ tick(s,UINT32_C(0x2c09bc),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c09bd): { /* push si */ tick(s,UINT32_C(0x2c09bd),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c09be): { /* sub ax, ax */ tick(s,UINT32_C(0x2c09be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09c0): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x2c09c0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c09c3): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2c09c3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c09c6): { /* jmp 0x2c09ce */ if(rd(s,UINT32_C(0x2c09c6),16)==0x9090){record_tick(s,UINT32_C(0x2c09c6));record_tick(s,UINT32_C(0x2c09c7));s->ip=UINT32_C(0x2c09c8);return;}tick(s,UINT32_C(0x2c09c6),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c09ce))&65535u));return; }
case UINT32_C(0x2c09c8): { /* inc word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2c09c8),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c09cb): { /* dec word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2c09cb),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c09ce): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2c09ce),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09d1): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2c09d1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c09d3): { /* cwde  */ tick(s,UINT32_C(0x2c09d3),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09d4): { /* mov bx, ax */ tick(s,UINT32_C(0x2c09d4),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09d6): { /* mov word ptr [bp - 0xa], bx */ tick(s,UINT32_C(0x2c09d6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c09d9): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x2c09d9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c09de): { /* je 0x2c09e8 */ tick(s,UINT32_C(0x2c09de),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c09e8))&65535u));return;} }
case UINT32_C(0x2c09e0): { /* mov si, ax */ tick(s,UINT32_C(0x2c09e0),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09e2): { /* sub si, 0x20 */ tick(s,UINT32_C(0x2c09e2),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09e5): { /* jmp 0x2c09f0 */ if(rd(s,UINT32_C(0x2c09e5),16)==0x9090){record_tick(s,UINT32_C(0x2c09e5));record_tick(s,UINT32_C(0x2c09e6));s->ip=UINT32_C(0x2c09e7);return;}tick(s,UINT32_C(0x2c09e5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c09f0))&65535u));return; }
case UINT32_C(0x2c09e7): { /* nop  */ tick(s,UINT32_C(0x2c09e7),1);  }
case UINT32_C(0x2c09e8): { /* mov bx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2c09e8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09eb): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x2c09eb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c09ed): { /* cwde  */ tick(s,UINT32_C(0x2c09ed),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09ee): { /* mov si, ax */ tick(s,UINT32_C(0x2c09ee),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c09f0): { /* cmp si, 0x30 */ tick(s,UINT32_C(0x2c09f0),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c09f3): { /* jb 0x2c09fa */ tick(s,UINT32_C(0x2c09f3),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c09fa))&65535u));return;} }
case UINT32_C(0x2c09f5): { /* cmp si, 0x39 */ tick(s,UINT32_C(0x2c09f5),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x39),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c09f8): { /* jbe 0x2c0a0a */ tick(s,UINT32_C(0x2c09f8),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a0a))&65535u));return;} }
case UINT32_C(0x2c09fa): { /* cmp si, 0x41 */ tick(s,UINT32_C(0x2c09fa),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x41),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c09fd): { /* jb 0x2c0a74 */ tick(s,UINT32_C(0x2c09fd),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a74))&65535u));return;} }
case UINT32_C(0x2c09ff): { /* cmp si, 0x46 */ tick(s,UINT32_C(0x2c09ff),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x46),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0a02): { /* ja 0x2c0a74 */ tick(s,UINT32_C(0x2c0a02),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a74))&65535u));return;} }
case UINT32_C(0x2c0a04): { /* cmp word ptr [bp - 0xe], 0 */ tick(s,UINT32_C(0x2c0a04),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0a08): { /* je 0x2c0a74 */ tick(s,UINT32_C(0x2c0a08),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a74))&65535u));return;} }
case UINT32_C(0x2c0a0a): { /* sub si, 0x30 */ tick(s,UINT32_C(0x2c0a0a),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a0d): { /* cmp si, 9 */ tick(s,UINT32_C(0x2c0a0d),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0a10): { /* jbe 0x2c0a15 */ tick(s,UINT32_C(0x2c0a10),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a15))&65535u));return;} }
case UINT32_C(0x2c0a12): { /* lea si, [si - 7] */ tick(s,UINT32_C(0x2c0a12),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff9) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a15): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2c0a15),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a18): { /* dec ax */ tick(s,UINT32_C(0x2c0a18),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a19): { /* cmp ax, si */ tick(s,UINT32_C(0x2c0a19),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0a1b): { /* jae 0x2c0a26 */ tick(s,UINT32_C(0x2c0a1b),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a26))&65535u));return;} }
case UINT32_C(0x2c0a1d): { /* sub ax, ax */ tick(s,UINT32_C(0x2c0a1d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a1f): { /* pop si */ tick(s,UINT32_C(0x2c0a1f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a20): { /* leave  */ tick(s,UINT32_C(0x2c0a20),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a21): { /* retf 6 */ tick(s,UINT32_C(0x2c0a21),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x2c0a24): { /* nop  */ tick(s,UINT32_C(0x2c0a24),1);  }
case UINT32_C(0x2c0a25): { /* nop  */ tick(s,UINT32_C(0x2c0a25),1);  }
case UINT32_C(0x2c0a26): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x2c0a26),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c0a29): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2c0a29),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c0a2c): { /* push 0 */ tick(s,UINT32_C(0x2c0a2c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2c0a2e): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2c0a2e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c0a31): { /* lcall 0x218, 0x1af0 */ tick(s,UINT32_C(0x2c0a31),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1af0);push(s,s->seg[CS],16);push(s,UINT32_C(0xa36),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0a36): { /* add ax, si */ tick(s,UINT32_C(0x2c0a36),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a38): { /* adc dx, 0 */ tick(s,UINT32_C(0x2c0a38),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a3b): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2c0a3b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0a3e): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2c0a3e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0a41): { /* cmp dx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2c0a41),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0a44): { /* ja 0x2c0a61 */ tick(s,UINT32_C(0x2c0a44),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a61))&65535u));return;} }
case UINT32_C(0x2c0a46): { /* jb 0x2c0a4d */ tick(s,UINT32_C(0x2c0a46),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a4d))&65535u));return;} }
case UINT32_C(0x2c0a48): { /* cmp ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x2c0a48),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0a4b): { /* ja 0x2c0a61 */ tick(s,UINT32_C(0x2c0a4b),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a61))&65535u));return;} }
case UINT32_C(0x2c0a4d): { /* cmp dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x2c0a4d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0a50): { /* ja 0x2c0a68 */ tick(s,UINT32_C(0x2c0a50),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a68))&65535u));return;} }
case UINT32_C(0x2c0a52): { /* jb 0x2c0a59 */ tick(s,UINT32_C(0x2c0a52),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a59))&65535u));return;} }
case UINT32_C(0x2c0a54): { /* cmp ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2c0a54),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0a57): { /* ja 0x2c0a68 */ tick(s,UINT32_C(0x2c0a57),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a68))&65535u));return;} }
case UINT32_C(0x2c0a59): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x2c0a59),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a5c): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2c0a5c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a5f): { /* je 0x2c0a68 */ tick(s,UINT32_C(0x2c0a5f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a68))&65535u));return;} }
case UINT32_C(0x2c0a61): { /* sub ax, ax */ tick(s,UINT32_C(0x2c0a61),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a63): { /* pop si */ tick(s,UINT32_C(0x2c0a63),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a64): { /* leave  */ tick(s,UINT32_C(0x2c0a64),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a65): { /* retf 6 */ tick(s,UINT32_C(0x2c0a65),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x2c0a68): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x2c0a68),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a6b): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2c0a6b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0a6e): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2c0a6e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0a71): { /* jmp 0x2c09c8 */ tick(s,UINT32_C(0x2c0a71),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c09c8))&65535u));return; }
case UINT32_C(0x2c0a74): { /* cmp word ptr [bp - 0xe], 0 */ tick(s,UINT32_C(0x2c0a74),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0a78): { /* jle 0x2c0a82 */ tick(s,UINT32_C(0x2c0a78),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0a82))&65535u));return;} }
case UINT32_C(0x2c0a7a): { /* sub ax, ax */ tick(s,UINT32_C(0x2c0a7a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a7c): { /* pop si */ tick(s,UINT32_C(0x2c0a7c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a7d): { /* leave  */ tick(s,UINT32_C(0x2c0a7d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a7e): { /* retf 6 */ tick(s,UINT32_C(0x2c0a7e),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x2c0a81): { /* nop  */ tick(s,UINT32_C(0x2c0a81),1);  }
case UINT32_C(0x2c0a82): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2c0a82),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a85): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x2c0a85),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a88): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x2c0a88),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a8b): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x2c0a8b),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0a8d): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x2c0a8d),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0a90): { /* mov ax, 1 */ tick(s,UINT32_C(0x2c0a90),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a93): { /* pop si */ tick(s,UINT32_C(0x2c0a93),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a94): { /* leave  */ tick(s,UINT32_C(0x2c0a94),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a95): { /* retf 6 */ tick(s,UINT32_C(0x2c0a95),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x2c0a98): { /* pop si */ tick(s,UINT32_C(0x2c0a98),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a99): { /* leave  */ tick(s,UINT32_C(0x2c0a99),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0a9a): { /* retf 6 */ tick(s,UINT32_C(0x2c0a9a),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,6);return; }
case UINT32_C(0x2c0a9d): { /* nop  */ tick(s,UINT32_C(0x2c0a9d),1);  }
case UINT32_C(0x2c0a9e): { /* enter 0xe, 0 */ tick(s,UINT32_C(0x2c0a9e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-14); }
case UINT32_C(0x2c0aa2): { /* push dx */ tick(s,UINT32_C(0x2c0aa2),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0aa3): { /* push ax */ tick(s,UINT32_C(0x2c0aa3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0aa4): { /* push bx */ tick(s,UINT32_C(0x2c0aa4),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0aa5): { /* push di */ tick(s,UINT32_C(0x2c0aa5),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0aa6): { /* push si */ tick(s,UINT32_C(0x2c0aa6),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0aa7): { /* mov si, bx */ tick(s,UINT32_C(0x2c0aa7),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0aa9): { /* push 0x2a */ tick(s,UINT32_C(0x2c0aa9),2); push(s,UINT32_C(0x2a),16); }
case UINT32_C(0x2c0aab): { /* push bx */ tick(s,UINT32_C(0x2c0aab),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0aac): { /* lcall 0x218, 0x1718 */ tick(s,UINT32_C(0x2c0aac),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1718);push(s,s->seg[CS],16);push(s,UINT32_C(0xab1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0ab1): { /* add sp, 4 */ tick(s,UINT32_C(0x2c0ab1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ab4): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2c0ab4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0ab7): { /* or ax, ax */ tick(s,UINT32_C(0x2c0ab7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ab9): { /* je 0x2c0ac0 */ tick(s,UINT32_C(0x2c0ab9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0ac0))&65535u));return;} }
case UINT32_C(0x2c0abb): { /* mov bx, ax */ tick(s,UINT32_C(0x2c0abb),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0abd): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x2c0abd),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2c0ac0): { /* push si */ tick(s,UINT32_C(0x2c0ac0),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0ac1): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x2c0ac1),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0xac6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0ac6): { /* add sp, 2 */ tick(s,UINT32_C(0x2c0ac6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ac9): { /* mov di, ax */ tick(s,UINT32_C(0x2c0ac9),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0acb): { /* or di, di */ tick(s,UINT32_C(0x2c0acb),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0acd): { /* jne 0x2c0ad4 */ tick(s,UINT32_C(0x2c0acd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0ad4))&65535u));return;} }
case UINT32_C(0x2c0acf): { /* sub al, al */ tick(s,UINT32_C(0x2c0acf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0ad1): { /* jmp 0x2c0c6e */ tick(s,UINT32_C(0x2c0ad1),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c0c6e))&65535u));return; }
case UINT32_C(0x2c0ad4): { /* cmp byte ptr [si], 0x24 */ tick(s,UINT32_C(0x2c0ad4),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0ad7): { /* jne 0x2c0af4 */ tick(s,UINT32_C(0x2c0ad7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0af4))&65535u));return;} }
case UINT32_C(0x2c0ad9): { /* push word ptr [0x25d2] */ tick(s,UINT32_C(0x2c0ad9),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25d2))&65535u)),16),16); }
case UINT32_C(0x2c0add): { /* push word ptr [0x25d0] */ tick(s,UINT32_C(0x2c0add),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25d0))&65535u)),16),16); }
case UINT32_C(0x2c0ae1): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2c0ae1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c0ae4): { /* lea ax, [di - 1] */ tick(s,UINT32_C(0x2c0ae4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ae7): { /* lea bx, [si + 1] */ tick(s,UINT32_C(0x2c0ae7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0aea): { /* mov dx, 0x10 */ tick(s,UINT32_C(0x2c0aea),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0aed): { /* push cs */ tick(s,UINT32_C(0x2c0aed),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0aee): { /* call 0x2c09b6 */ tick(s,UINT32_C(0x2c0aee),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c09b6))&65535u));push(s,UINT32_C(0xaf1),16);s->ip=target;return; }
case UINT32_C(0x2c0af1): { /* jmp 0x2c0c6e */ tick(s,UINT32_C(0x2c0af1),3); s->ip=(sb(s,CS)+((UINT32_C(0x2c0c6e))&65535u));return; }
case UINT32_C(0x2c0af4): { /* cmp byte ptr [si], 0x30 */ tick(s,UINT32_C(0x2c0af4),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0af7): { /* jne 0x2c0b3c */ tick(s,UINT32_C(0x2c0af7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0b3c))&65535u));return;} }
case UINT32_C(0x2c0af9): { /* mov al, byte ptr [si + 1] */ tick(s,UINT32_C(0x2c0af9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0afc): { /* cwde  */ tick(s,UINT32_C(0x2c0afc),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0afd): { /* mov bx, ax */ tick(s,UINT32_C(0x2c0afd),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0aff): { /* mov word ptr [bp - 0xa], bx */ tick(s,UINT32_C(0x2c0aff),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0b02): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x2c0b02),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c0b07): { /* je 0x2c0b0e */ tick(s,UINT32_C(0x2c0b07),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0b0e))&65535u));return;} }
case UINT32_C(0x2c0b09): { /* sub ax, 0x20 */ tick(s,UINT32_C(0x2c0b09),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b0c): { /* jmp 0x2c0b12 */ if(rd(s,UINT32_C(0x2c0b0c),16)==0x9090){record_tick(s,UINT32_C(0x2c0b0c));record_tick(s,UINT32_C(0x2c0b0d));s->ip=UINT32_C(0x2c0b0e);return;}tick(s,UINT32_C(0x2c0b0c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0b12))&65535u));return; }
case UINT32_C(0x2c0b0e): { /* mov al, byte ptr [si + 1] */ tick(s,UINT32_C(0x2c0b0e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0b11): { /* cwde  */ tick(s,UINT32_C(0x2c0b11),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b12): { /* cmp ax, 0x58 */ tick(s,UINT32_C(0x2c0b12),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x58),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0b15): { /* jne 0x2c0b3c */ tick(s,UINT32_C(0x2c0b15),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0b3c))&65535u));return;} }
case UINT32_C(0x2c0b17): { /* cmp di, 2 */ tick(s,UINT32_C(0x2c0b17),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0b1a): { /* jne 0x2c0b2c */ tick(s,UINT32_C(0x2c0b1a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0b2c))&65535u));return;} }
case UINT32_C(0x2c0b1c): { /* mov bx, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2c0b1c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b1f): { /* sub ax, ax */ tick(s,UINT32_C(0x2c0b1f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b21): { /* mov word ptr [bx + 2], ax */ tick(s,UINT32_C(0x2c0b21),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0b24): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x2c0b24),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0b26): { /* mov al, 1 */ tick(s,UINT32_C(0x2c0b26),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0b28): { /* pop si */ tick(s,UINT32_C(0x2c0b28),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b29): { /* pop di */ tick(s,UINT32_C(0x2c0b29),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b2a): { /* leave  */ tick(s,UINT32_C(0x2c0b2a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b2b): { /* retf  */ tick(s,UINT32_C(0x2c0b2b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0b2c): { /* inc si */ tick(s,UINT32_C(0x2c0b2c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b2d): { /* inc si */ tick(s,UINT32_C(0x2c0b2d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b2e): { /* dec di */ tick(s,UINT32_C(0x2c0b2e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b2f): { /* mov word ptr [bp - 6], 0x10 */ tick(s,UINT32_C(0x2c0b2f),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x10),16); }
case UINT32_C(0x2c0b34): { /* mov byte ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x2c0b34),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2c0b38): { /* jmp 0x2c0bac */ if(rd(s,UINT32_C(0x2c0b38),16)==0x9090){record_tick(s,UINT32_C(0x2c0b38));record_tick(s,UINT32_C(0x2c0b39));s->ip=UINT32_C(0x2c0b3a);return;}tick(s,UINT32_C(0x2c0b38),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0bac))&65535u));return; }
case UINT32_C(0x2c0b3a): { /* nop  */ tick(s,UINT32_C(0x2c0b3a),1);  }
case UINT32_C(0x2c0b3b): { /* nop  */ tick(s,UINT32_C(0x2c0b3b),1);  }
case UINT32_C(0x2c0b3c): { /* mov bx, di */ tick(s,UINT32_C(0x2c0b3c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b3e): { /* add bx, si */ tick(s,UINT32_C(0x2c0b3e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b40): { /* mov al, byte ptr [bx - 1] */ tick(s,UINT32_C(0x2c0b40),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0b43): { /* cwde  */ tick(s,UINT32_C(0x2c0b43),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b44): { /* mov bx, ax */ tick(s,UINT32_C(0x2c0b44),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b46): { /* mov word ptr [bp - 8], bx */ tick(s,UINT32_C(0x2c0b46),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0b49): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x2c0b49),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c0b4e): { /* je 0x2c0b56 */ tick(s,UINT32_C(0x2c0b4e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0b56))&65535u));return;} }
case UINT32_C(0x2c0b50): { /* sub ax, 0x20 */ tick(s,UINT32_C(0x2c0b50),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b53): { /* jmp 0x2c0b5e */ if(rd(s,UINT32_C(0x2c0b53),16)==0x9090){record_tick(s,UINT32_C(0x2c0b53));record_tick(s,UINT32_C(0x2c0b54));s->ip=UINT32_C(0x2c0b55);return;}tick(s,UINT32_C(0x2c0b53),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0b5e))&65535u));return; }
case UINT32_C(0x2c0b55): { /* nop  */ tick(s,UINT32_C(0x2c0b55),1);  }
case UINT32_C(0x2c0b56): { /* mov bx, di */ tick(s,UINT32_C(0x2c0b56),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b58): { /* add bx, si */ tick(s,UINT32_C(0x2c0b58),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b5a): { /* mov al, byte ptr [bx - 1] */ tick(s,UINT32_C(0x2c0b5a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0b5d): { /* cwde  */ tick(s,UINT32_C(0x2c0b5d),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b5e): { /* jmp 0x2c0b8a */ if(rd(s,UINT32_C(0x2c0b5e),16)==0x9090){record_tick(s,UINT32_C(0x2c0b5e));record_tick(s,UINT32_C(0x2c0b5f));s->ip=UINT32_C(0x2c0b60);return;}tick(s,UINT32_C(0x2c0b5e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0b8a))&65535u));return; }
case UINT32_C(0x2c0b60): { /* mov word ptr [bp - 6], 2 */ tick(s,UINT32_C(0x2c0b60),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x2c0b65): { /* jmp 0x2c0bac */ if(rd(s,UINT32_C(0x2c0b65),16)==0x9090){record_tick(s,UINT32_C(0x2c0b65));record_tick(s,UINT32_C(0x2c0b66));s->ip=UINT32_C(0x2c0b67);return;}tick(s,UINT32_C(0x2c0b65),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0bac))&65535u));return; }
case UINT32_C(0x2c0b67): { /* nop  */ tick(s,UINT32_C(0x2c0b67),1);  }
case UINT32_C(0x2c0b68): { /* mov word ptr [bp - 6], 8 */ tick(s,UINT32_C(0x2c0b68),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),16); }
case UINT32_C(0x2c0b6d): { /* jmp 0x2c0bac */ if(rd(s,UINT32_C(0x2c0b6d),16)==0x9090){record_tick(s,UINT32_C(0x2c0b6d));record_tick(s,UINT32_C(0x2c0b6e));s->ip=UINT32_C(0x2c0b6f);return;}tick(s,UINT32_C(0x2c0b6d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0bac))&65535u));return; }
case UINT32_C(0x2c0b6f): { /* nop  */ tick(s,UINT32_C(0x2c0b6f),1);  }
case UINT32_C(0x2c0b70): { /* mov word ptr [bp - 6], 0x10 */ tick(s,UINT32_C(0x2c0b70),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x10),16); }
case UINT32_C(0x2c0b75): { /* jmp 0x2c0bac */ if(rd(s,UINT32_C(0x2c0b75),16)==0x9090){record_tick(s,UINT32_C(0x2c0b75));record_tick(s,UINT32_C(0x2c0b76));s->ip=UINT32_C(0x2c0b77);return;}tick(s,UINT32_C(0x2c0b75),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0bac))&65535u));return; }
case UINT32_C(0x2c0b77): { /* nop  */ tick(s,UINT32_C(0x2c0b77),1);  }
case UINT32_C(0x2c0b78): { /* mov word ptr [bp - 6], 0xa */ tick(s,UINT32_C(0x2c0b78),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),16); }
case UINT32_C(0x2c0b7d): { /* jmp 0x2c0bac */ if(rd(s,UINT32_C(0x2c0b7d),16)==0x9090){record_tick(s,UINT32_C(0x2c0b7d));record_tick(s,UINT32_C(0x2c0b7e));s->ip=UINT32_C(0x2c0b7f);return;}tick(s,UINT32_C(0x2c0b7d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0bac))&65535u));return; }
case UINT32_C(0x2c0b7f): { /* nop  */ tick(s,UINT32_C(0x2c0b7f),1);  }
case UINT32_C(0x2c0b80): { /* inc di */ tick(s,UINT32_C(0x2c0b80),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0b81): { /* mov word ptr [bp - 6], 0xa */ tick(s,UINT32_C(0x2c0b81),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),16); }
case UINT32_C(0x2c0b86): { /* jmp 0x2c0bac */ if(rd(s,UINT32_C(0x2c0b86),16)==0x9090){record_tick(s,UINT32_C(0x2c0b86));record_tick(s,UINT32_C(0x2c0b87));s->ip=UINT32_C(0x2c0b88);return;}tick(s,UINT32_C(0x2c0b86),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0bac))&65535u));return; }
case UINT32_C(0x2c0b88): { /* jmp 0x2c0bac */ if(rd(s,UINT32_C(0x2c0b88),16)==0x9090){record_tick(s,UINT32_C(0x2c0b88));record_tick(s,UINT32_C(0x2c0b89));s->ip=UINT32_C(0x2c0b8a);return;}tick(s,UINT32_C(0x2c0b88),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0bac))&65535u));return; }
case UINT32_C(0x2c0b8a): { /* cmp ax, 0x58 */ tick(s,UINT32_C(0x2c0b8a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x58),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0b8d): { /* je 0x2c0b70 */ tick(s,UINT32_C(0x2c0b8d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0b70))&65535u));return;} }
case UINT32_C(0x2c0b8f): { /* ja 0x2c0b80 */ tick(s,UINT32_C(0x2c0b8f),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0b80))&65535u));return;} }
case UINT32_C(0x2c0b91): { /* cmp al, 0x48 */ tick(s,UINT32_C(0x2c0b91),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0b93): { /* je 0x2c0b70 */ tick(s,UINT32_C(0x2c0b93),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0b70))&65535u));return;} }
case UINT32_C(0x2c0b95): { /* jg 0x2c0ba2 */ tick(s,UINT32_C(0x2c0b95),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0ba2))&65535u));return;} }
case UINT32_C(0x2c0b97): { /* sub al, 0x42 */ tick(s,UINT32_C(0x2c0b97),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x42),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0b99): { /* je 0x2c0b60 */ tick(s,UINT32_C(0x2c0b99),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0b60))&65535u));return;} }
case UINT32_C(0x2c0b9b): { /* sub al, 2 */ tick(s,UINT32_C(0x2c0b9b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0b9d): { /* je 0x2c0b78 */ tick(s,UINT32_C(0x2c0b9d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0b78))&65535u));return;} }
case UINT32_C(0x2c0b9f): { /* jmp 0x2c0b80 */ if(rd(s,UINT32_C(0x2c0b9f),16)==0x9090){record_tick(s,UINT32_C(0x2c0b9f));record_tick(s,UINT32_C(0x2c0ba0));s->ip=UINT32_C(0x2c0ba1);return;}tick(s,UINT32_C(0x2c0b9f),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0b80))&65535u));return; }
case UINT32_C(0x2c0ba1): { /* nop  */ tick(s,UINT32_C(0x2c0ba1),1);  }
case UINT32_C(0x2c0ba2): { /* sub al, 0x4f */ tick(s,UINT32_C(0x2c0ba2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4f),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0ba4): { /* je 0x2c0b68 */ tick(s,UINT32_C(0x2c0ba4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0b68))&65535u));return;} }
case UINT32_C(0x2c0ba6): { /* sub al, 2 */ tick(s,UINT32_C(0x2c0ba6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0ba8): { /* je 0x2c0b68 */ tick(s,UINT32_C(0x2c0ba8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0b68))&65535u));return;} }
case UINT32_C(0x2c0baa): { /* jmp 0x2c0b80 */ if(rd(s,UINT32_C(0x2c0baa),16)==0x9090){record_tick(s,UINT32_C(0x2c0baa));record_tick(s,UINT32_C(0x2c0bab));s->ip=UINT32_C(0x2c0bac);return;}tick(s,UINT32_C(0x2c0baa),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0b80))&65535u));return; }
case UINT32_C(0x2c0bac): { /* cmp byte ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x2c0bac),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0bb0): { /* je 0x2c0bd6 */ tick(s,UINT32_C(0x2c0bb0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0bd6))&65535u));return;} }
case UINT32_C(0x2c0bb2): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x2c0bb2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0bb4): { /* cwde  */ tick(s,UINT32_C(0x2c0bb4),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0bb5): { /* mov bx, ax */ tick(s,UINT32_C(0x2c0bb5),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0bb7): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x2c0bb7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c0bbc): { /* je 0x2c0bc2 */ tick(s,UINT32_C(0x2c0bbc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0bc2))&65535u));return;} }
case UINT32_C(0x2c0bbe): { /* sub al, 0x20 */ tick(s,UINT32_C(0x2c0bbe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0bc0): { /* jmp 0x2c0bc4 */ if(rd(s,UINT32_C(0x2c0bc0),16)==0x9090){record_tick(s,UINT32_C(0x2c0bc0));record_tick(s,UINT32_C(0x2c0bc1));s->ip=UINT32_C(0x2c0bc2);return;}tick(s,UINT32_C(0x2c0bc0),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0bc4))&65535u));return; }
case UINT32_C(0x2c0bc2): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x2c0bc2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0bc4): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x2c0bc4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c0bc7): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x2c0bc7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0bc9): { /* jl 0x2c0bcf */ tick(s,UINT32_C(0x2c0bc9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0bcf))&65535u));return;} }
case UINT32_C(0x2c0bcb): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x2c0bcb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0bcd): { /* jle 0x2c0bd6 */ tick(s,UINT32_C(0x2c0bcd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0bd6))&65535u));return;} }
case UINT32_C(0x2c0bcf): { /* sub al, al */ tick(s,UINT32_C(0x2c0bcf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0bd1): { /* pop si */ tick(s,UINT32_C(0x2c0bd1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0bd2): { /* pop di */ tick(s,UINT32_C(0x2c0bd2),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0bd3): { /* leave  */ tick(s,UINT32_C(0x2c0bd3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0bd4): { /* retf  */ tick(s,UINT32_C(0x2c0bd4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0bd5): { /* nop  */ tick(s,UINT32_C(0x2c0bd5),1);  }
case UINT32_C(0x2c0bd6): { /* cmp byte ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x2c0bd6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0bda): { /* jne 0x2c0c18 */ tick(s,UINT32_C(0x2c0bda),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0c18))&65535u));return;} }
case UINT32_C(0x2c0bdc): { /* mov bx, si */ tick(s,UINT32_C(0x2c0bdc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0bde): { /* mov ax, si */ tick(s,UINT32_C(0x2c0bde),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0be0): { /* sub dx, dx */ tick(s,UINT32_C(0x2c0be0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0be2): { /* lcall 0x108, 0x604 */ tick(s,UINT32_C(0x2c0be2),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x604);push(s,s->seg[CS],16);push(s,UINT32_C(0xbe7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0be7): { /* push 0x160 */ tick(s,UINT32_C(0x2c0be7),3); push(s,UINT32_C(0x160),16); }
case UINT32_C(0x2c0bea): { /* push 0x822 */ tick(s,UINT32_C(0x2c0bea),3); push(s,UINT32_C(0x822),16); }
case UINT32_C(0x2c0bed): { /* mov bx, si */ tick(s,UINT32_C(0x2c0bed),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0bef): { /* lcall 0x140, 0x3b8 */ tick(s,UINT32_C(0x2c0bef),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x3b8);push(s,s->seg[CS],16);push(s,UINT32_C(0xbf4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0bf4): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x2c0bf4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0bf7): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x2c0bf7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0bfa): { /* or dx, ax */ tick(s,UINT32_C(0x2c0bfa),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0bfc): { /* je 0x2c0c18 */ tick(s,UINT32_C(0x2c0bfc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0c18))&65535u));return;} }
case UINT32_C(0x2c0bfe): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x2c0bfe),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0c01): { /* mov ax, word ptr es:[bx + 0x1c] */ tick(s,UINT32_C(0x2c0c01),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c05): { /* mov dx, word ptr es:[bx + 0x1e] */ tick(s,UINT32_C(0x2c0c05),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c09): { /* mov bx, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2c0c09),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c0c): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x2c0c0c),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0c0e): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x2c0c0e),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0c11): { /* mov al, 1 */ tick(s,UINT32_C(0x2c0c11),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0c13): { /* pop si */ tick(s,UINT32_C(0x2c0c13),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c14): { /* pop di */ tick(s,UINT32_C(0x2c0c14),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c15): { /* leave  */ tick(s,UINT32_C(0x2c0c15),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c16): { /* retf  */ tick(s,UINT32_C(0x2c0c16),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0c17): { /* nop  */ tick(s,UINT32_C(0x2c0c17),1);  }
case UINT32_C(0x2c0c18): { /* cmp di, 1 */ tick(s,UINT32_C(0x2c0c18),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0c1b): { /* jne 0x2c0c52 */ tick(s,UINT32_C(0x2c0c1b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0c52))&65535u));return;} }
case UINT32_C(0x2c0c1d): { /* mov bx, di */ tick(s,UINT32_C(0x2c0c1d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c1f): { /* add bx, si */ tick(s,UINT32_C(0x2c0c1f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c21): { /* mov al, byte ptr [bx - 1] */ tick(s,UINT32_C(0x2c0c21),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0c24): { /* mov cx, ax */ tick(s,UINT32_C(0x2c0c24),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c26): { /* cwde  */ tick(s,UINT32_C(0x2c0c26),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c27): { /* mov bx, ax */ tick(s,UINT32_C(0x2c0c27),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c29): { /* mov word ptr [bp - 0xe], cx */ tick(s,UINT32_C(0x2c0c29),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0c2c): { /* test byte ptr [bx + 0x4147], 2 */ tick(s,UINT32_C(0x2c0c2c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c0c31): { /* je 0x2c0c3a */ tick(s,UINT32_C(0x2c0c31),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0c3a))&65535u));return;} }
case UINT32_C(0x2c0c33): { /* mov al, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x2c0c33),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0c36): { /* sub al, 0x20 */ tick(s,UINT32_C(0x2c0c36),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0c38): { /* jmp 0x2c0c41 */ if(rd(s,UINT32_C(0x2c0c38),16)==0x9090){record_tick(s,UINT32_C(0x2c0c38));record_tick(s,UINT32_C(0x2c0c39));s->ip=UINT32_C(0x2c0c3a);return;}tick(s,UINT32_C(0x2c0c38),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0c41))&65535u));return; }
case UINT32_C(0x2c0c3a): { /* mov bx, di */ tick(s,UINT32_C(0x2c0c3a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c3c): { /* add bx, si */ tick(s,UINT32_C(0x2c0c3c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c3e): { /* mov al, byte ptr [bx - 1] */ tick(s,UINT32_C(0x2c0c3e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0c41): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x2c0c41),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c0c44): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x2c0c44),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0c46): { /* jl 0x2c0c4c */ tick(s,UINT32_C(0x2c0c46),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0c4c))&65535u));return;} }
case UINT32_C(0x2c0c48): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x2c0c48),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0c4a): { /* jle 0x2c0c52 */ tick(s,UINT32_C(0x2c0c4a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0c52))&65535u));return;} }
case UINT32_C(0x2c0c4c): { /* sub al, al */ tick(s,UINT32_C(0x2c0c4c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0c4e): { /* pop si */ tick(s,UINT32_C(0x2c0c4e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c4f): { /* pop di */ tick(s,UINT32_C(0x2c0c4f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c50): { /* leave  */ tick(s,UINT32_C(0x2c0c50),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c51): { /* retf  */ tick(s,UINT32_C(0x2c0c51),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0c52): { /* push word ptr [0x25d2] */ tick(s,UINT32_C(0x2c0c52),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25d2))&65535u)),16),16); }
case UINT32_C(0x2c0c56): { /* push word ptr [0x25d0] */ tick(s,UINT32_C(0x2c0c56),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25d0))&65535u)),16),16); }
case UINT32_C(0x2c0c5a): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x2c0c5a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c0c5d): { /* lea ax, [di - 1] */ tick(s,UINT32_C(0x2c0c5d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c60): { /* mov bx, si */ tick(s,UINT32_C(0x2c0c60),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c62): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x2c0c62),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c65): { /* push cs */ tick(s,UINT32_C(0x2c0c65),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0c66): { /* call 0x2c09b6 */ tick(s,UINT32_C(0x2c0c66),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c09b6))&65535u));push(s,UINT32_C(0xc69),16);s->ip=target;return; }
case UINT32_C(0x2c0c69): { /* pop si */ tick(s,UINT32_C(0x2c0c69),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c6a): { /* pop di */ tick(s,UINT32_C(0x2c0c6a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c6b): { /* leave  */ tick(s,UINT32_C(0x2c0c6b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c6c): { /* retf  */ tick(s,UINT32_C(0x2c0c6c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0c6d): { /* nop  */ tick(s,UINT32_C(0x2c0c6d),1);  }
case UINT32_C(0x2c0c6e): { /* pop si */ tick(s,UINT32_C(0x2c0c6e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c6f): { /* pop di */ tick(s,UINT32_C(0x2c0c6f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c70): { /* leave  */ tick(s,UINT32_C(0x2c0c70),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c71): { /* retf  */ tick(s,UINT32_C(0x2c0c71),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0c72): { /* enter 4, 0 */ tick(s,UINT32_C(0x2c0c72),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x2c0c76): { /* push ax */ tick(s,UINT32_C(0x2c0c76),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0c77): { /* push bx */ tick(s,UINT32_C(0x2c0c77),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0c78): { /* push di */ tick(s,UINT32_C(0x2c0c78),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0c79): { /* push si */ tick(s,UINT32_C(0x2c0c79),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0c7a): { /* mov si, bx */ tick(s,UINT32_C(0x2c0c7a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c7c): { /* push 0x2a */ tick(s,UINT32_C(0x2c0c7c),2); push(s,UINT32_C(0x2a),16); }
case UINT32_C(0x2c0c7e): { /* push bx */ tick(s,UINT32_C(0x2c0c7e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0c7f): { /* lcall 0x218, 0x1718 */ tick(s,UINT32_C(0x2c0c7f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1718);push(s,s->seg[CS],16);push(s,UINT32_C(0xc84),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0c84): { /* add sp, 4 */ tick(s,UINT32_C(0x2c0c84),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c87): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x2c0c87),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0c8a): { /* or ax, ax */ tick(s,UINT32_C(0x2c0c8a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c8c): { /* je 0x2c0c93 */ tick(s,UINT32_C(0x2c0c8c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0c93))&65535u));return;} }
case UINT32_C(0x2c0c8e): { /* mov bx, ax */ tick(s,UINT32_C(0x2c0c8e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c90): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x2c0c90),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2c0c93): { /* push si */ tick(s,UINT32_C(0x2c0c93),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0c94): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x2c0c94),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0xc99),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2c0c99): { /* add sp, 2 */ tick(s,UINT32_C(0x2c0c99),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c9c): { /* mov di, ax */ tick(s,UINT32_C(0x2c0c9c),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0c9e): { /* or di, di */ tick(s,UINT32_C(0x2c0c9e),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ca0): { /* jne 0x2c0ca8 */ tick(s,UINT32_C(0x2c0ca0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0ca8))&65535u));return;} }
case UINT32_C(0x2c0ca2): { /* sub ax, ax */ tick(s,UINT32_C(0x2c0ca2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ca4): { /* pop si */ tick(s,UINT32_C(0x2c0ca4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ca5): { /* pop di */ tick(s,UINT32_C(0x2c0ca5),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ca6): { /* leave  */ tick(s,UINT32_C(0x2c0ca6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ca7): { /* retf  */ tick(s,UINT32_C(0x2c0ca7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0ca8): { /* cmp byte ptr [si], 0x24 */ tick(s,UINT32_C(0x2c0ca8),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0cab): { /* jne 0x2c0cca */ tick(s,UINT32_C(0x2c0cab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0cca))&65535u));return;} }
case UINT32_C(0x2c0cad): { /* push word ptr [0x25d2] */ tick(s,UINT32_C(0x2c0cad),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25d2))&65535u)),16),16); }
case UINT32_C(0x2c0cb1): { /* push word ptr [0x25d0] */ tick(s,UINT32_C(0x2c0cb1),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25d0))&65535u)),16),16); }
case UINT32_C(0x2c0cb5): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x2c0cb5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c0cb8): { /* lea ax, [di - 1] */ tick(s,UINT32_C(0x2c0cb8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0cbb): { /* lea bx, [si + 1] */ tick(s,UINT32_C(0x2c0cbb),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0cbe): { /* mov dx, 0x10 */ tick(s,UINT32_C(0x2c0cbe),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0cc1): { /* push cs */ tick(s,UINT32_C(0x2c0cc1),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0cc2): { /* call 0x2c09b6 */ tick(s,UINT32_C(0x2c0cc2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c09b6))&65535u));push(s,UINT32_C(0xcc5),16);s->ip=target;return; }
case UINT32_C(0x2c0cc5): { /* pop si */ tick(s,UINT32_C(0x2c0cc5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0cc6): { /* pop di */ tick(s,UINT32_C(0x2c0cc6),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0cc7): { /* leave  */ tick(s,UINT32_C(0x2c0cc7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0cc8): { /* retf  */ tick(s,UINT32_C(0x2c0cc8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0cc9): { /* nop  */ tick(s,UINT32_C(0x2c0cc9),1);  }
case UINT32_C(0x2c0cca): { /* mov bx, ax */ tick(s,UINT32_C(0x2c0cca),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ccc): { /* add bx, si */ tick(s,UINT32_C(0x2c0ccc),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0cce): { /* cmp byte ptr [bx - 1], 0x2a */ tick(s,UINT32_C(0x2c0cce),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0cd2): { /* jne 0x2c0cd5 */ tick(s,UINT32_C(0x2c0cd2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0cd5))&65535u));return;} }
case UINT32_C(0x2c0cd4): { /* dec di */ tick(s,UINT32_C(0x2c0cd4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0cd5): { /* mov bx, di */ tick(s,UINT32_C(0x2c0cd5),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0cd7): { /* add bx, si */ tick(s,UINT32_C(0x2c0cd7),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0cd9): { /* mov al, byte ptr [bx - 1] */ tick(s,UINT32_C(0x2c0cd9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0cdc): { /* cwde  */ tick(s,UINT32_C(0x2c0cdc),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0cdd): { /* jmp 0x2c0d0a */ if(rd(s,UINT32_C(0x2c0cdd),16)==0x9090){record_tick(s,UINT32_C(0x2c0cdd));record_tick(s,UINT32_C(0x2c0cde));s->ip=UINT32_C(0x2c0cdf);return;}tick(s,UINT32_C(0x2c0cdd),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0d0a))&65535u));return; }
case UINT32_C(0x2c0cdf): { /* nop  */ tick(s,UINT32_C(0x2c0cdf),1);  }
case UINT32_C(0x2c0ce0): { /* mov word ptr [bp - 4], 2 */ tick(s,UINT32_C(0x2c0ce0),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x2c0ce5): { /* jmp 0x2c0d24 */ if(rd(s,UINT32_C(0x2c0ce5),16)==0x9090){record_tick(s,UINT32_C(0x2c0ce5));record_tick(s,UINT32_C(0x2c0ce6));s->ip=UINT32_C(0x2c0ce7);return;}tick(s,UINT32_C(0x2c0ce5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0d24))&65535u));return; }
case UINT32_C(0x2c0ce7): { /* nop  */ tick(s,UINT32_C(0x2c0ce7),1);  }
case UINT32_C(0x2c0ce8): { /* mov word ptr [bp - 4], 8 */ tick(s,UINT32_C(0x2c0ce8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x8),16); }
case UINT32_C(0x2c0ced): { /* jmp 0x2c0d24 */ if(rd(s,UINT32_C(0x2c0ced),16)==0x9090){record_tick(s,UINT32_C(0x2c0ced));record_tick(s,UINT32_C(0x2c0cee));s->ip=UINT32_C(0x2c0cef);return;}tick(s,UINT32_C(0x2c0ced),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0d24))&65535u));return; }
case UINT32_C(0x2c0cef): { /* nop  */ tick(s,UINT32_C(0x2c0cef),1);  }
case UINT32_C(0x2c0cf0): { /* mov word ptr [bp - 4], 0x10 */ tick(s,UINT32_C(0x2c0cf0),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x10),16); }
case UINT32_C(0x2c0cf5): { /* jmp 0x2c0d24 */ if(rd(s,UINT32_C(0x2c0cf5),16)==0x9090){record_tick(s,UINT32_C(0x2c0cf5));record_tick(s,UINT32_C(0x2c0cf6));s->ip=UINT32_C(0x2c0cf7);return;}tick(s,UINT32_C(0x2c0cf5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0d24))&65535u));return; }
case UINT32_C(0x2c0cf7): { /* nop  */ tick(s,UINT32_C(0x2c0cf7),1);  }
case UINT32_C(0x2c0cf8): { /* mov word ptr [bp - 4], 0xa */ tick(s,UINT32_C(0x2c0cf8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),16); }
case UINT32_C(0x2c0cfd): { /* jmp 0x2c0d24 */ if(rd(s,UINT32_C(0x2c0cfd),16)==0x9090){record_tick(s,UINT32_C(0x2c0cfd));record_tick(s,UINT32_C(0x2c0cfe));s->ip=UINT32_C(0x2c0cff);return;}tick(s,UINT32_C(0x2c0cfd),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0d24))&65535u));return; }
case UINT32_C(0x2c0cff): { /* nop  */ tick(s,UINT32_C(0x2c0cff),1);  }
case UINT32_C(0x2c0d00): { /* inc di */ tick(s,UINT32_C(0x2c0d00),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d01): { /* mov word ptr [bp - 4], 0xa */ tick(s,UINT32_C(0x2c0d01),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xa),16); }
case UINT32_C(0x2c0d06): { /* jmp 0x2c0d24 */ if(rd(s,UINT32_C(0x2c0d06),16)==0x9090){record_tick(s,UINT32_C(0x2c0d06));record_tick(s,UINT32_C(0x2c0d07));s->ip=UINT32_C(0x2c0d08);return;}tick(s,UINT32_C(0x2c0d06),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0d24))&65535u));return; }
case UINT32_C(0x2c0d08): { /* jmp 0x2c0d24 */ if(rd(s,UINT32_C(0x2c0d08),16)==0x9090){record_tick(s,UINT32_C(0x2c0d08));record_tick(s,UINT32_C(0x2c0d09));s->ip=UINT32_C(0x2c0d0a);return;}tick(s,UINT32_C(0x2c0d08),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0d24))&65535u));return; }
case UINT32_C(0x2c0d0a): { /* cmp ax, 0x58 */ tick(s,UINT32_C(0x2c0d0a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x58),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0d0d): { /* je 0x2c0cf0 */ tick(s,UINT32_C(0x2c0d0d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0cf0))&65535u));return;} }
case UINT32_C(0x2c0d0f): { /* ja 0x2c0d00 */ tick(s,UINT32_C(0x2c0d0f),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0d00))&65535u));return;} }
case UINT32_C(0x2c0d11): { /* sub al, 0x42 */ tick(s,UINT32_C(0x2c0d11),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x42),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0d13): { /* je 0x2c0ce0 */ tick(s,UINT32_C(0x2c0d13),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0ce0))&65535u));return;} }
case UINT32_C(0x2c0d15): { /* sub al, 2 */ tick(s,UINT32_C(0x2c0d15),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0d17): { /* je 0x2c0cf8 */ tick(s,UINT32_C(0x2c0d17),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0cf8))&65535u));return;} }
case UINT32_C(0x2c0d19): { /* sub al, 4 */ tick(s,UINT32_C(0x2c0d19),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0d1b): { /* je 0x2c0cf0 */ tick(s,UINT32_C(0x2c0d1b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0cf0))&65535u));return;} }
case UINT32_C(0x2c0d1d): { /* sub al, 7 */ tick(s,UINT32_C(0x2c0d1d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0d1f): { /* je 0x2c0ce8 */ tick(s,UINT32_C(0x2c0d1f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0ce8))&65535u));return;} }
case UINT32_C(0x2c0d21): { /* jmp 0x2c0d00 */ if(rd(s,UINT32_C(0x2c0d21),16)==0x9090){record_tick(s,UINT32_C(0x2c0d21));record_tick(s,UINT32_C(0x2c0d22));s->ip=UINT32_C(0x2c0d23);return;}tick(s,UINT32_C(0x2c0d21),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0d00))&65535u));return; }
case UINT32_C(0x2c0d23): { /* nop  */ tick(s,UINT32_C(0x2c0d23),1);  }
case UINT32_C(0x2c0d24): { /* push word ptr [0x25d2] */ tick(s,UINT32_C(0x2c0d24),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25d2))&65535u)),16),16); }
case UINT32_C(0x2c0d28): { /* push word ptr [0x25d0] */ tick(s,UINT32_C(0x2c0d28),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x25d0))&65535u)),16),16); }
case UINT32_C(0x2c0d2c): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x2c0d2c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2c0d2f): { /* lea ax, [di - 1] */ tick(s,UINT32_C(0x2c0d2f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d32): { /* mov bx, si */ tick(s,UINT32_C(0x2c0d32),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d34): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x2c0d34),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d37): { /* push cs */ tick(s,UINT32_C(0x2c0d37),1); push(s,s->seg[1],16); }
case UINT32_C(0x2c0d38): { /* call 0x2c09b6 */ tick(s,UINT32_C(0x2c0d38),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2c09b6))&65535u));push(s,UINT32_C(0xd3b),16);s->ip=target;return; }
case UINT32_C(0x2c0d3b): { /* pop si */ tick(s,UINT32_C(0x2c0d3b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d3c): { /* pop di */ tick(s,UINT32_C(0x2c0d3c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d3d): { /* leave  */ tick(s,UINT32_C(0x2c0d3d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d3e): { /* retf  */ tick(s,UINT32_C(0x2c0d3e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0d3f): { /* pop si */ tick(s,UINT32_C(0x2c0d3f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d40): { /* pop di */ tick(s,UINT32_C(0x2c0d40),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d41): { /* leave  */ tick(s,UINT32_C(0x2c0d41),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d42): { /* retf  */ tick(s,UINT32_C(0x2c0d42),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0d43): { /* nop  */ tick(s,UINT32_C(0x2c0d43),1);  }
case UINT32_C(0x2c0d44): { /* push bp */ tick(s,UINT32_C(0x2c0d44),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0d45): { /* mov bp, sp */ tick(s,UINT32_C(0x2c0d45),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d47): { /* push ax */ tick(s,UINT32_C(0x2c0d47),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0d48): { /* push bx */ tick(s,UINT32_C(0x2c0d48),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0d49): { /* push si */ tick(s,UINT32_C(0x2c0d49),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0d4a): { /* or bx, bx */ tick(s,UINT32_C(0x2c0d4a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d4c): { /* jne 0x2c0d52 */ tick(s,UINT32_C(0x2c0d4c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0d52))&65535u));return;} }
case UINT32_C(0x2c0d4e): { /* pop si */ tick(s,UINT32_C(0x2c0d4e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d4f): { /* leave  */ tick(s,UINT32_C(0x2c0d4f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d50): { /* retf  */ tick(s,UINT32_C(0x2c0d50),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0d51): { /* nop  */ tick(s,UINT32_C(0x2c0d51),1);  }
case UINT32_C(0x2c0d52): { /* sub si, si */ tick(s,UINT32_C(0x2c0d52),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d54): { /* jmp 0x2c0d57 */ if(rd(s,UINT32_C(0x2c0d54),16)==0x9090){record_tick(s,UINT32_C(0x2c0d54));record_tick(s,UINT32_C(0x2c0d55));s->ip=UINT32_C(0x2c0d56);return;}tick(s,UINT32_C(0x2c0d54),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0d57))&65535u));return; }
case UINT32_C(0x2c0d56): { /* inc si */ tick(s,UINT32_C(0x2c0d56),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d57): { /* cmp byte ptr [bx + si], 0 */ tick(s,UINT32_C(0x2c0d57),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0d5a): { /* je 0x2c0d68 */ tick(s,UINT32_C(0x2c0d5a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0d68))&65535u));return;} }
case UINT32_C(0x2c0d5c): { /* cmp byte ptr [bx + si], 0x20 */ tick(s,UINT32_C(0x2c0d5c),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0d5f): { /* je 0x2c0d68 */ tick(s,UINT32_C(0x2c0d5f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0d68))&65535u));return;} }
case UINT32_C(0x2c0d61): { /* cmp word ptr [bp - 2], si */ tick(s,UINT32_C(0x2c0d61),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0d64): { /* jle 0x2c0d68 */ tick(s,UINT32_C(0x2c0d64),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0d68))&65535u));return;} }
case UINT32_C(0x2c0d66): { /* jmp 0x2c0d56 */ if(rd(s,UINT32_C(0x2c0d66),16)==0x9090){record_tick(s,UINT32_C(0x2c0d66));record_tick(s,UINT32_C(0x2c0d67));s->ip=UINT32_C(0x2c0d68);return;}tick(s,UINT32_C(0x2c0d66),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0d56))&65535u));return; }
case UINT32_C(0x2c0d68): { /* cmp byte ptr [bx + si], 0 */ tick(s,UINT32_C(0x2c0d68),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0d6b): { /* je 0x2c0d70 */ tick(s,UINT32_C(0x2c0d6b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0d70))&65535u));return;} }
case UINT32_C(0x2c0d6d): { /* mov byte ptr [bx + si], 0 */ tick(s,UINT32_C(0x2c0d6d),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2c0d70): { /* pop si */ tick(s,UINT32_C(0x2c0d70),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d71): { /* leave  */ tick(s,UINT32_C(0x2c0d71),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d72): { /* retf  */ tick(s,UINT32_C(0x2c0d72),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0d73): { /* pop si */ tick(s,UINT32_C(0x2c0d73),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d74): { /* leave  */ tick(s,UINT32_C(0x2c0d74),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d75): { /* retf  */ tick(s,UINT32_C(0x2c0d75),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0d76): { /* push bp */ tick(s,UINT32_C(0x2c0d76),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0d77): { /* mov bp, sp */ tick(s,UINT32_C(0x2c0d77),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d79): { /* push ax */ tick(s,UINT32_C(0x2c0d79),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0d7a): { /* test ax, 0x6040 */ tick(s,UINT32_C(0x2c0d7a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6040),v=alu(s,4,a,b,16); }
case UINT32_C(0x2c0d7d): { /* jne 0x2c0d83 */ tick(s,UINT32_C(0x2c0d7d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0d83))&65535u));return;} }
case UINT32_C(0x2c0d7f): { /* or ax, ax */ tick(s,UINT32_C(0x2c0d7f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d81): { /* jne 0x2c0d8a */ tick(s,UINT32_C(0x2c0d81),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0d8a))&65535u));return;} }
case UINT32_C(0x2c0d83): { /* mov al, 1 */ tick(s,UINT32_C(0x2c0d83),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0d85): { /* leave  */ tick(s,UINT32_C(0x2c0d85),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d86): { /* retf  */ tick(s,UINT32_C(0x2c0d86),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0d87): { /* leave  */ tick(s,UINT32_C(0x2c0d87),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d88): { /* retf  */ tick(s,UINT32_C(0x2c0d88),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0d89): { /* nop  */ tick(s,UINT32_C(0x2c0d89),1);  }
case UINT32_C(0x2c0d8a): { /* sub al, al */ tick(s,UINT32_C(0x2c0d8a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0d8c): { /* leave  */ tick(s,UINT32_C(0x2c0d8c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d8d): { /* retf  */ tick(s,UINT32_C(0x2c0d8d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0d8e): { /* leave  */ tick(s,UINT32_C(0x2c0d8e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d8f): { /* retf  */ tick(s,UINT32_C(0x2c0d8f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0d90): { /* push bp */ tick(s,UINT32_C(0x2c0d90),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0d91): { /* mov bp, sp */ tick(s,UINT32_C(0x2c0d91),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d93): { /* push ax */ tick(s,UINT32_C(0x2c0d93),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0d94): { /* test al, 0x40 */ tick(s,UINT32_C(0x2c0d94),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x2c0d96): { /* je 0x2c0d9e */ tick(s,UINT32_C(0x2c0d96),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0d9e))&65535u));return;} }
case UINT32_C(0x2c0d98): { /* sub al, al */ tick(s,UINT32_C(0x2c0d98),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0d9a): { /* leave  */ tick(s,UINT32_C(0x2c0d9a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d9b): { /* retf  */ tick(s,UINT32_C(0x2c0d9b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0d9c): { /* leave  */ tick(s,UINT32_C(0x2c0d9c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0d9d): { /* retf  */ tick(s,UINT32_C(0x2c0d9d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0d9e): { /* mov al, 1 */ tick(s,UINT32_C(0x2c0d9e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0da0): { /* leave  */ tick(s,UINT32_C(0x2c0da0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0da1): { /* retf  */ tick(s,UINT32_C(0x2c0da1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0da2): { /* leave  */ tick(s,UINT32_C(0x2c0da2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0da3): { /* retf  */ tick(s,UINT32_C(0x2c0da3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0da4): { /* push bp */ tick(s,UINT32_C(0x2c0da4),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0da5): { /* mov bp, sp */ tick(s,UINT32_C(0x2c0da5),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0da7): { /* push ax */ tick(s,UINT32_C(0x2c0da7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0da8): { /* test ax, 0x2180 */ tick(s,UINT32_C(0x2c0da8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2180),v=alu(s,4,a,b,16); }
case UINT32_C(0x2c0dab): { /* je 0x2c0db4 */ tick(s,UINT32_C(0x2c0dab),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0db4))&65535u));return;} }
case UINT32_C(0x2c0dad): { /* mov al, 1 */ tick(s,UINT32_C(0x2c0dad),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0daf): { /* leave  */ tick(s,UINT32_C(0x2c0daf),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0db0): { /* retf  */ tick(s,UINT32_C(0x2c0db0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0db1): { /* leave  */ tick(s,UINT32_C(0x2c0db1),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0db2): { /* retf  */ tick(s,UINT32_C(0x2c0db2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0db3): { /* nop  */ tick(s,UINT32_C(0x2c0db3),1);  }
case UINT32_C(0x2c0db4): { /* sub al, al */ tick(s,UINT32_C(0x2c0db4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0db6): { /* leave  */ tick(s,UINT32_C(0x2c0db6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0db7): { /* retf  */ tick(s,UINT32_C(0x2c0db7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0db8): { /* leave  */ tick(s,UINT32_C(0x2c0db8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0db9): { /* retf  */ tick(s,UINT32_C(0x2c0db9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0dba): { /* push bp */ tick(s,UINT32_C(0x2c0dba),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0dbb): { /* mov bp, sp */ tick(s,UINT32_C(0x2c0dbb),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0dbd): { /* push ax */ tick(s,UINT32_C(0x2c0dbd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0dbe): { /* test ax, 0x2180 */ tick(s,UINT32_C(0x2c0dbe),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2180),v=alu(s,4,a,b,16); }
case UINT32_C(0x2c0dc1): { /* jne 0x2c0dd1 */ tick(s,UINT32_C(0x2c0dc1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0dd1))&65535u));return;} }
case UINT32_C(0x2c0dc3): { /* cmp ax, 0x8000 */ tick(s,UINT32_C(0x2c0dc3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0dc6): { /* je 0x2c0dd1 */ tick(s,UINT32_C(0x2c0dc6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0dd1))&65535u));return;} }
case UINT32_C(0x2c0dc8): { /* cmp ax, 0x40 */ tick(s,UINT32_C(0x2c0dc8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0dcb): { /* je 0x2c0dd1 */ tick(s,UINT32_C(0x2c0dcb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0dd1))&65535u));return;} }
case UINT32_C(0x2c0dcd): { /* or ax, ax */ tick(s,UINT32_C(0x2c0dcd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0dcf): { /* jne 0x2c0dd8 */ tick(s,UINT32_C(0x2c0dcf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0dd8))&65535u));return;} }
case UINT32_C(0x2c0dd1): { /* sub al, al */ tick(s,UINT32_C(0x2c0dd1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0dd3): { /* leave  */ tick(s,UINT32_C(0x2c0dd3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0dd4): { /* retf  */ tick(s,UINT32_C(0x2c0dd4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0dd5): { /* leave  */ tick(s,UINT32_C(0x2c0dd5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0dd6): { /* retf  */ tick(s,UINT32_C(0x2c0dd6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0dd7): { /* nop  */ tick(s,UINT32_C(0x2c0dd7),1);  }
case UINT32_C(0x2c0dd8): { /* mov al, 1 */ tick(s,UINT32_C(0x2c0dd8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0dda): { /* leave  */ tick(s,UINT32_C(0x2c0dda),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ddb): { /* retf  */ tick(s,UINT32_C(0x2c0ddb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0ddc): { /* leave  */ tick(s,UINT32_C(0x2c0ddc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ddd): { /* retf  */ tick(s,UINT32_C(0x2c0ddd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0dde): { /* push bp */ tick(s,UINT32_C(0x2c0dde),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0ddf): { /* mov bp, sp */ tick(s,UINT32_C(0x2c0ddf),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0de1): { /* push ax */ tick(s,UINT32_C(0x2c0de1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0de2): { /* and al, 0x30 */ tick(s,UINT32_C(0x2c0de2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0de4): { /* leave  */ tick(s,UINT32_C(0x2c0de4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0de5): { /* retf  */ tick(s,UINT32_C(0x2c0de5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0de6): { /* leave  */ tick(s,UINT32_C(0x2c0de6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0de7): { /* retf  */ tick(s,UINT32_C(0x2c0de7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2c0de8): { /* push bp */ tick(s,UINT32_C(0x2c0de8),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0de9): { /* mov bp, sp */ tick(s,UINT32_C(0x2c0de9),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0deb): { /* jmp 0x2c0df4 */ if(rd(s,UINT32_C(0x2c0deb),16)==0x9090){record_tick(s,UINT32_C(0x2c0deb));record_tick(s,UINT32_C(0x2c0dec));s->ip=UINT32_C(0x2c0ded);return;}tick(s,UINT32_C(0x2c0deb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0df4))&65535u));return; }
case UINT32_C(0x2c0ded): { /* nop  */ tick(s,UINT32_C(0x2c0ded),1);  }
case UINT32_C(0x2c0dee): { /* inc word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2c0dee),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0df1): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x2c0df1),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0df4): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2c0df4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0df7): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2c0df7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0dfa): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0dfa),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0dfd): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x2c0dfd),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0e00): { /* jne 0x2c0e0e */ tick(s,UINT32_C(0x2c0e00),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0e0e))&65535u));return;} }
case UINT32_C(0x2c0e02): { /* or al, al */ tick(s,UINT32_C(0x2c0e02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0e04): { /* jne 0x2c0e0c */ tick(s,UINT32_C(0x2c0e04),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0e0c))&65535u));return;} }
case UINT32_C(0x2c0e06): { /* sub ax, ax */ tick(s,UINT32_C(0x2c0e06),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e08): { /* leave  */ tick(s,UINT32_C(0x2c0e08),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e09): { /* retf 8 */ tick(s,UINT32_C(0x2c0e09),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x2c0e0c): { /* jmp 0x2c0dee */ if(rd(s,UINT32_C(0x2c0e0c),16)==0x9090){record_tick(s,UINT32_C(0x2c0e0c));record_tick(s,UINT32_C(0x2c0e0d));s->ip=UINT32_C(0x2c0e0e);return;}tick(s,UINT32_C(0x2c0e0c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0dee))&65535u));return; }
case UINT32_C(0x2c0e0e): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2c0e0e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0e11): { /* cwde  */ tick(s,UINT32_C(0x2c0e11),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e12): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2c0e12),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0e15): { /* mov cx, ax */ tick(s,UINT32_C(0x2c0e15),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e17): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2c0e17),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0e1a): { /* cwde  */ tick(s,UINT32_C(0x2c0e1a),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e1b): { /* sub ax, cx */ tick(s,UINT32_C(0x2c0e1b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e1d): { /* leave  */ tick(s,UINT32_C(0x2c0e1d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e1e): { /* retf 8 */ tick(s,UINT32_C(0x2c0e1e),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x2c0e21): { /* leave  */ tick(s,UINT32_C(0x2c0e21),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e22): { /* retf 8 */ tick(s,UINT32_C(0x2c0e22),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x2c0e25): { /* nop  */ tick(s,UINT32_C(0x2c0e25),1);  }
case UINT32_C(0x2c0e26): { /* push bp */ tick(s,UINT32_C(0x2c0e26),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0e27): { /* mov bp, sp */ tick(s,UINT32_C(0x2c0e27),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e29): { /* push bx */ tick(s,UINT32_C(0x2c0e29),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0e2a): { /* push si */ tick(s,UINT32_C(0x2c0e2a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0e2b): { /* mov si, bx */ tick(s,UINT32_C(0x2c0e2b),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e2d): { /* jmp 0x2c0e34 */ if(rd(s,UINT32_C(0x2c0e2d),16)==0x9090){record_tick(s,UINT32_C(0x2c0e2d));record_tick(s,UINT32_C(0x2c0e2e));s->ip=UINT32_C(0x2c0e2f);return;}tick(s,UINT32_C(0x2c0e2d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0e34))&65535u));return; }
case UINT32_C(0x2c0e2f): { /* nop  */ tick(s,UINT32_C(0x2c0e2f),1);  }
case UINT32_C(0x2c0e30): { /* inc si */ tick(s,UINT32_C(0x2c0e30),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e31): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x2c0e31),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0e34): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x2c0e34),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0e36): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0e36),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0e39): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x2c0e39),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0e3c): { /* jne 0x2c0e4c */ tick(s,UINT32_C(0x2c0e3c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0e4c))&65535u));return;} }
case UINT32_C(0x2c0e3e): { /* or al, al */ tick(s,UINT32_C(0x2c0e3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0e40): { /* jne 0x2c0e4a */ tick(s,UINT32_C(0x2c0e40),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0e4a))&65535u));return;} }
case UINT32_C(0x2c0e42): { /* sub ax, ax */ tick(s,UINT32_C(0x2c0e42),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e44): { /* pop si */ tick(s,UINT32_C(0x2c0e44),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e45): { /* leave  */ tick(s,UINT32_C(0x2c0e45),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e46): { /* retf 4 */ tick(s,UINT32_C(0x2c0e46),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0e49): { /* nop  */ tick(s,UINT32_C(0x2c0e49),1);  }
case UINT32_C(0x2c0e4a): { /* jmp 0x2c0e30 */ if(rd(s,UINT32_C(0x2c0e4a),16)==0x9090){record_tick(s,UINT32_C(0x2c0e4a));record_tick(s,UINT32_C(0x2c0e4b));s->ip=UINT32_C(0x2c0e4c);return;}tick(s,UINT32_C(0x2c0e4a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0e30))&65535u));return; }
case UINT32_C(0x2c0e4c): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2c0e4c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0e4f): { /* cwde  */ tick(s,UINT32_C(0x2c0e4f),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e50): { /* mov cx, ax */ tick(s,UINT32_C(0x2c0e50),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e52): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x2c0e52),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0e54): { /* cwde  */ tick(s,UINT32_C(0x2c0e54),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e55): { /* sub ax, cx */ tick(s,UINT32_C(0x2c0e55),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e57): { /* pop si */ tick(s,UINT32_C(0x2c0e57),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e58): { /* leave  */ tick(s,UINT32_C(0x2c0e58),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e59): { /* retf 4 */ tick(s,UINT32_C(0x2c0e59),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0e5c): { /* pop si */ tick(s,UINT32_C(0x2c0e5c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e5d): { /* leave  */ tick(s,UINT32_C(0x2c0e5d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e5e): { /* retf 4 */ tick(s,UINT32_C(0x2c0e5e),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0e61): { /* nop  */ tick(s,UINT32_C(0x2c0e61),1);  }
case UINT32_C(0x2c0e62): { /* push bp */ tick(s,UINT32_C(0x2c0e62),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0e63): { /* mov bp, sp */ tick(s,UINT32_C(0x2c0e63),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e65): { /* push bx */ tick(s,UINT32_C(0x2c0e65),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0e66): { /* push si */ tick(s,UINT32_C(0x2c0e66),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0e67): { /* mov si, bx */ tick(s,UINT32_C(0x2c0e67),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e69): { /* jmp 0x2c0e70 */ if(rd(s,UINT32_C(0x2c0e69),16)==0x9090){record_tick(s,UINT32_C(0x2c0e69));record_tick(s,UINT32_C(0x2c0e6a));s->ip=UINT32_C(0x2c0e6b);return;}tick(s,UINT32_C(0x2c0e69),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0e70))&65535u));return; }
case UINT32_C(0x2c0e6b): { /* nop  */ tick(s,UINT32_C(0x2c0e6b),1);  }
case UINT32_C(0x2c0e6c): { /* inc si */ tick(s,UINT32_C(0x2c0e6c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e6d): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x2c0e6d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0e70): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x2c0e70),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0e72): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0e72),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0e75): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x2c0e75),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0e78): { /* jne 0x2c0e88 */ tick(s,UINT32_C(0x2c0e78),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0e88))&65535u));return;} }
case UINT32_C(0x2c0e7a): { /* or al, al */ tick(s,UINT32_C(0x2c0e7a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0e7c): { /* jne 0x2c0e86 */ tick(s,UINT32_C(0x2c0e7c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0e86))&65535u));return;} }
case UINT32_C(0x2c0e7e): { /* sub ax, ax */ tick(s,UINT32_C(0x2c0e7e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e80): { /* pop si */ tick(s,UINT32_C(0x2c0e80),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e81): { /* leave  */ tick(s,UINT32_C(0x2c0e81),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e82): { /* retf 4 */ tick(s,UINT32_C(0x2c0e82),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0e85): { /* nop  */ tick(s,UINT32_C(0x2c0e85),1);  }
case UINT32_C(0x2c0e86): { /* jmp 0x2c0e6c */ if(rd(s,UINT32_C(0x2c0e86),16)==0x9090){record_tick(s,UINT32_C(0x2c0e86));record_tick(s,UINT32_C(0x2c0e87));s->ip=UINT32_C(0x2c0e88);return;}tick(s,UINT32_C(0x2c0e86),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0e6c))&65535u));return; }
case UINT32_C(0x2c0e88): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2c0e88),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0e8b): { /* cwde  */ tick(s,UINT32_C(0x2c0e8b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e8c): { /* mov cx, ax */ tick(s,UINT32_C(0x2c0e8c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e8e): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x2c0e8e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0e90): { /* cwde  */ tick(s,UINT32_C(0x2c0e90),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e91): { /* sub ax, cx */ tick(s,UINT32_C(0x2c0e91),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e93): { /* pop si */ tick(s,UINT32_C(0x2c0e93),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e94): { /* leave  */ tick(s,UINT32_C(0x2c0e94),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e95): { /* retf 4 */ tick(s,UINT32_C(0x2c0e95),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0e98): { /* pop si */ tick(s,UINT32_C(0x2c0e98),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e99): { /* leave  */ tick(s,UINT32_C(0x2c0e99),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0e9a): { /* retf 4 */ tick(s,UINT32_C(0x2c0e9a),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0e9d): { /* nop  */ tick(s,UINT32_C(0x2c0e9d),1);  }
case UINT32_C(0x2c0e9e): { /* push bp */ tick(s,UINT32_C(0x2c0e9e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0e9f): { /* mov bp, sp */ tick(s,UINT32_C(0x2c0e9f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ea1): { /* push ax */ tick(s,UINT32_C(0x2c0ea1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0ea2): { /* push bx */ tick(s,UINT32_C(0x2c0ea2),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0ea3): { /* push si */ tick(s,UINT32_C(0x2c0ea3),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0ea4): { /* mov si, bx */ tick(s,UINT32_C(0x2c0ea4),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ea6): { /* jmp 0x2c0eaf */ if(rd(s,UINT32_C(0x2c0ea6),16)==0x9090){record_tick(s,UINT32_C(0x2c0ea6));record_tick(s,UINT32_C(0x2c0ea7));s->ip=UINT32_C(0x2c0ea8);return;}tick(s,UINT32_C(0x2c0ea6),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0eaf))&65535u));return; }
case UINT32_C(0x2c0ea8): { /* inc si */ tick(s,UINT32_C(0x2c0ea8),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ea9): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x2c0ea9),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0eac): { /* dec word ptr [bp - 2] */ tick(s,UINT32_C(0x2c0eac),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0eaf): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2c0eaf),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0eb3): { /* je 0x2c0ecc */ tick(s,UINT32_C(0x2c0eb3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0ecc))&65535u));return;} }
case UINT32_C(0x2c0eb5): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x2c0eb5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0eb7): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0eb7),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0eba): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x2c0eba),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0ebd): { /* jne 0x2c0ecc */ tick(s,UINT32_C(0x2c0ebd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0ecc))&65535u));return;} }
case UINT32_C(0x2c0ebf): { /* or al, al */ tick(s,UINT32_C(0x2c0ebf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0ec1): { /* jne 0x2c0eca */ tick(s,UINT32_C(0x2c0ec1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0eca))&65535u));return;} }
case UINT32_C(0x2c0ec3): { /* sub ax, ax */ tick(s,UINT32_C(0x2c0ec3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ec5): { /* pop si */ tick(s,UINT32_C(0x2c0ec5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ec6): { /* leave  */ tick(s,UINT32_C(0x2c0ec6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ec7): { /* retf 4 */ tick(s,UINT32_C(0x2c0ec7),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0eca): { /* jmp 0x2c0ea8 */ if(rd(s,UINT32_C(0x2c0eca),16)==0x9090){record_tick(s,UINT32_C(0x2c0eca));record_tick(s,UINT32_C(0x2c0ecb));s->ip=UINT32_C(0x2c0ecc);return;}tick(s,UINT32_C(0x2c0eca),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0ea8))&65535u));return; }
case UINT32_C(0x2c0ecc): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2c0ecc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0ed0): { /* jne 0x2c0ed6 */ tick(s,UINT32_C(0x2c0ed0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0ed6))&65535u));return;} }
case UINT32_C(0x2c0ed2): { /* sub ax, ax */ tick(s,UINT32_C(0x2c0ed2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ed4): { /* jmp 0x2c0ee4 */ if(rd(s,UINT32_C(0x2c0ed4),16)==0x9090){record_tick(s,UINT32_C(0x2c0ed4));record_tick(s,UINT32_C(0x2c0ed5));s->ip=UINT32_C(0x2c0ed6);return;}tick(s,UINT32_C(0x2c0ed4),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0ee4))&65535u));return; }
case UINT32_C(0x2c0ed6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0ed6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0ed9): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2c0ed9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0edc): { /* cwde  */ tick(s,UINT32_C(0x2c0edc),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0edd): { /* mov cx, ax */ tick(s,UINT32_C(0x2c0edd),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0edf): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x2c0edf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0ee1): { /* cwde  */ tick(s,UINT32_C(0x2c0ee1),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ee2): { /* sub ax, cx */ tick(s,UINT32_C(0x2c0ee2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ee4): { /* pop si */ tick(s,UINT32_C(0x2c0ee4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ee5): { /* leave  */ tick(s,UINT32_C(0x2c0ee5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ee6): { /* retf 4 */ tick(s,UINT32_C(0x2c0ee6),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0ee9): { /* pop si */ tick(s,UINT32_C(0x2c0ee9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0eea): { /* leave  */ tick(s,UINT32_C(0x2c0eea),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0eeb): { /* retf 4 */ tick(s,UINT32_C(0x2c0eeb),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0eee): { /* enter 4, 0 */ tick(s,UINT32_C(0x2c0eee),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x2c0ef2): { /* push ax */ tick(s,UINT32_C(0x2c0ef2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0ef3): { /* push bx */ tick(s,UINT32_C(0x2c0ef3),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0ef4): { /* push si */ tick(s,UINT32_C(0x2c0ef4),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0ef5): { /* sub si, si */ tick(s,UINT32_C(0x2c0ef5),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ef7): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x2c0ef7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0efa): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x2c0efa),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0efd): { /* je 0x2c0f04 */ tick(s,UINT32_C(0x2c0efd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0f04))&65535u));return;} }
case UINT32_C(0x2c0eff): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x2c0eff),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0f02): { /* jmp 0x2c0ef7 */ if(rd(s,UINT32_C(0x2c0f02),16)==0x9090){record_tick(s,UINT32_C(0x2c0f02));record_tick(s,UINT32_C(0x2c0f03));s->ip=UINT32_C(0x2c0f04);return;}tick(s,UINT32_C(0x2c0f02),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0ef7))&65535u));return; }
case UINT32_C(0x2c0f04): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0f04),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0f07): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x2c0f07),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0f0a): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2c0f0a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0f0d): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x2c0f0d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f10): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x2c0f10),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0f13): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x2c0f13),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c0f15): { /* or al, al */ tick(s,UINT32_C(0x2c0f15),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0f17): { /* je 0x2c0f24 */ tick(s,UINT32_C(0x2c0f17),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0f24))&65535u));return;} }
case UINT32_C(0x2c0f19): { /* mov ax, si */ tick(s,UINT32_C(0x2c0f19),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f1b): { /* inc si */ tick(s,UINT32_C(0x2c0f1b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f1c): { /* cmp ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x2c0f1c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0f1f): { /* jge 0x2c0f24 */ tick(s,UINT32_C(0x2c0f1f),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0f24))&65535u));return;} }
case UINT32_C(0x2c0f21): { /* jmp 0x2c0f04 */ if(rd(s,UINT32_C(0x2c0f21),16)==0x9090){record_tick(s,UINT32_C(0x2c0f21));record_tick(s,UINT32_C(0x2c0f22));s->ip=UINT32_C(0x2c0f23);return;}tick(s,UINT32_C(0x2c0f21),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0f04))&65535u));return; }
case UINT32_C(0x2c0f23): { /* nop  */ tick(s,UINT32_C(0x2c0f23),1);  }
case UINT32_C(0x2c0f24): { /* pop si */ tick(s,UINT32_C(0x2c0f24),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f25): { /* leave  */ tick(s,UINT32_C(0x2c0f25),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f26): { /* retf 4 */ tick(s,UINT32_C(0x2c0f26),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0f29): { /* nop  */ tick(s,UINT32_C(0x2c0f29),1);  }
case UINT32_C(0x2c0f2a): { /* push bp */ tick(s,UINT32_C(0x2c0f2a),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0f2b): { /* mov bp, sp */ tick(s,UINT32_C(0x2c0f2b),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f2d): { /* push ax */ tick(s,UINT32_C(0x2c0f2d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0f2e): { /* push bx */ tick(s,UINT32_C(0x2c0f2e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0f2f): { /* push di */ tick(s,UINT32_C(0x2c0f2f),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0f30): { /* push si */ tick(s,UINT32_C(0x2c0f30),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0f31): { /* mov si, bx */ tick(s,UINT32_C(0x2c0f31),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f33): { /* sub di, di */ tick(s,UINT32_C(0x2c0f33),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f35): { /* jmp 0x2c0f39 */ if(rd(s,UINT32_C(0x2c0f35),16)==0x9090){record_tick(s,UINT32_C(0x2c0f35));record_tick(s,UINT32_C(0x2c0f36));s->ip=UINT32_C(0x2c0f37);return;}tick(s,UINT32_C(0x2c0f35),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0f39))&65535u));return; }
case UINT32_C(0x2c0f37): { /* nop  */ tick(s,UINT32_C(0x2c0f37),1);  }
case UINT32_C(0x2c0f38): { /* inc di */ tick(s,UINT32_C(0x2c0f38),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f39): { /* cmp word ptr [bp - 2], di */ tick(s,UINT32_C(0x2c0f39),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0f3c): { /* jle 0x2c0f52 */ tick(s,UINT32_C(0x2c0f3c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0f52))&65535u));return;} }
case UINT32_C(0x2c0f3e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0f3e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0f41): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2c0f41),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0f45): { /* je 0x2c0f52 */ tick(s,UINT32_C(0x2c0f45),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0f52))&65535u));return;} }
case UINT32_C(0x2c0f47): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2c0f47),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0f4a): { /* mov byte ptr [si], al */ tick(s,UINT32_C(0x2c0f4a),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c0f4c): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x2c0f4c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0f4f): { /* inc si */ tick(s,UINT32_C(0x2c0f4f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f50): { /* jmp 0x2c0f38 */ if(rd(s,UINT32_C(0x2c0f50),16)==0x9090){record_tick(s,UINT32_C(0x2c0f50));record_tick(s,UINT32_C(0x2c0f51));s->ip=UINT32_C(0x2c0f52);return;}tick(s,UINT32_C(0x2c0f50),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0f38))&65535u));return; }
case UINT32_C(0x2c0f52): { /* inc si */ tick(s,UINT32_C(0x2c0f52),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f53): { /* mov byte ptr [si - 1], 0 */ tick(s,UINT32_C(0x2c0f53),4); wr(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2c0f57): { /* pop si */ tick(s,UINT32_C(0x2c0f57),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f58): { /* pop di */ tick(s,UINT32_C(0x2c0f58),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f59): { /* leave  */ tick(s,UINT32_C(0x2c0f59),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f5a): { /* retf 4 */ tick(s,UINT32_C(0x2c0f5a),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0f5d): { /* nop  */ tick(s,UINT32_C(0x2c0f5d),1);  }
case UINT32_C(0x2c0f5e): { /* enter 2, 0 */ tick(s,UINT32_C(0x2c0f5e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x2c0f62): { /* push bx */ tick(s,UINT32_C(0x2c0f62),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0f63): { /* push si */ tick(s,UINT32_C(0x2c0f63),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0f64): { /* mov si, bx */ tick(s,UINT32_C(0x2c0f64),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f66): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0f66),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0f69): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x2c0f69),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0f6c): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2c0f6c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0f6f): { /* inc si */ tick(s,UINT32_C(0x2c0f6f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f70): { /* mov byte ptr [si - 1], al */ tick(s,UINT32_C(0x2c0f70),3); wr(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c0f73): { /* or al, al */ tick(s,UINT32_C(0x2c0f73),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0f75): { /* je 0x2c0f7a */ tick(s,UINT32_C(0x2c0f75),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0f7a))&65535u));return;} }
case UINT32_C(0x2c0f77): { /* jmp 0x2c0f66 */ if(rd(s,UINT32_C(0x2c0f77),16)==0x9090){record_tick(s,UINT32_C(0x2c0f77));record_tick(s,UINT32_C(0x2c0f78));s->ip=UINT32_C(0x2c0f79);return;}tick(s,UINT32_C(0x2c0f77),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0f66))&65535u));return; }
case UINT32_C(0x2c0f79): { /* nop  */ tick(s,UINT32_C(0x2c0f79),1);  }
case UINT32_C(0x2c0f7a): { /* pop si */ tick(s,UINT32_C(0x2c0f7a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f7b): { /* leave  */ tick(s,UINT32_C(0x2c0f7b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f7c): { /* retf 4 */ tick(s,UINT32_C(0x2c0f7c),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0f7f): { /* nop  */ tick(s,UINT32_C(0x2c0f7f),1);  }
case UINT32_C(0x2c0f80): { /* enter 4, 0 */ tick(s,UINT32_C(0x2c0f80),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x2c0f84): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x2c0f84),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f87): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x2c0f87),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0f8a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2c0f8a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0f8d): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2c0f8d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0f90): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0f90),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0f93): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2c0f93),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0f97): { /* je 0x2c0f9e */ tick(s,UINT32_C(0x2c0f97),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0f9e))&65535u));return;} }
case UINT32_C(0x2c0f99): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x2c0f99),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0f9c): { /* jmp 0x2c0f90 */ if(rd(s,UINT32_C(0x2c0f9c),16)==0x9090){record_tick(s,UINT32_C(0x2c0f9c));record_tick(s,UINT32_C(0x2c0f9d));s->ip=UINT32_C(0x2c0f9e);return;}tick(s,UINT32_C(0x2c0f9c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0f90))&65535u));return; }
case UINT32_C(0x2c0f9e): { /* mov ax, bx */ tick(s,UINT32_C(0x2c0f9e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0fa0): { /* sub ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2c0fa0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0fa3): { /* leave  */ tick(s,UINT32_C(0x2c0fa3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0fa4): { /* retf 4 */ tick(s,UINT32_C(0x2c0fa4),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0fa7): { /* leave  */ tick(s,UINT32_C(0x2c0fa7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0fa8): { /* retf 4 */ tick(s,UINT32_C(0x2c0fa8),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0fab): { /* nop  */ tick(s,UINT32_C(0x2c0fab),1);  }
case UINT32_C(0x2c0fac): { /* enter 4, 0 */ tick(s,UINT32_C(0x2c0fac),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x2c0fb0): { /* push bx */ tick(s,UINT32_C(0x2c0fb0),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0fb1): { /* push si */ tick(s,UINT32_C(0x2c0fb1),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0fb2): { /* mov si, bx */ tick(s,UINT32_C(0x2c0fb2),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0fb4): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x2c0fb4),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x2c0fb5): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0fb5),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0fb8): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x2c0fb8),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0fbb): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2c0fbb),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c0fbe): { /* or al, al */ tick(s,UINT32_C(0x2c0fbe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0fc0): { /* je 0x2c0fc4 */ tick(s,UINT32_C(0x2c0fc0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0fc4))&65535u));return;} }
case UINT32_C(0x2c0fc2): { /* jmp 0x2c0fb4 */ if(rd(s,UINT32_C(0x2c0fc2),16)==0x9090){record_tick(s,UINT32_C(0x2c0fc2));record_tick(s,UINT32_C(0x2c0fc3));s->ip=UINT32_C(0x2c0fc4);return;}tick(s,UINT32_C(0x2c0fc2),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0fb4))&65535u));return; }
case UINT32_C(0x2c0fc4): { /* pop si */ tick(s,UINT32_C(0x2c0fc4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0fc5): { /* leave  */ tick(s,UINT32_C(0x2c0fc5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0fc6): { /* retf 4 */ tick(s,UINT32_C(0x2c0fc6),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0fc9): { /* pop si */ tick(s,UINT32_C(0x2c0fc9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0fca): { /* leave  */ tick(s,UINT32_C(0x2c0fca),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0fcb): { /* retf 4 */ tick(s,UINT32_C(0x2c0fcb),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x2c0fce): { /* push bp */ tick(s,UINT32_C(0x2c0fce),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0fcf): { /* mov bp, sp */ tick(s,UINT32_C(0x2c0fcf),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0fd1): { /* push ax */ tick(s,UINT32_C(0x2c0fd1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0fd2): { /* push bx */ tick(s,UINT32_C(0x2c0fd2),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0fd3): { /* push di */ tick(s,UINT32_C(0x2c0fd3),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0fd4): { /* push si */ tick(s,UINT32_C(0x2c0fd4),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2c0fd5): { /* mov si, bx */ tick(s,UINT32_C(0x2c0fd5),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0fd7): { /* sub di, di */ tick(s,UINT32_C(0x2c0fd7),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0fd9): { /* jmp 0x2c0fdd */ if(rd(s,UINT32_C(0x2c0fd9),16)==0x9090){record_tick(s,UINT32_C(0x2c0fd9));record_tick(s,UINT32_C(0x2c0fda));s->ip=UINT32_C(0x2c0fdb);return;}tick(s,UINT32_C(0x2c0fd9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0fdd))&65535u));return; }
case UINT32_C(0x2c0fdb): { /* nop  */ tick(s,UINT32_C(0x2c0fdb),1);  }
case UINT32_C(0x2c0fdc): { /* inc di */ tick(s,UINT32_C(0x2c0fdc),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0fdd): { /* cmp word ptr [bp - 2], di */ tick(s,UINT32_C(0x2c0fdd),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2c0fe0): { /* jle 0x2c0ff6 */ tick(s,UINT32_C(0x2c0fe0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2c0ff6))&65535u));return;} }
case UINT32_C(0x2c0fe2): { /* cmp byte ptr [si], 0 */ tick(s,UINT32_C(0x2c0fe2),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2c0fe5): { /* je 0x2c0ff6 */ tick(s,UINT32_C(0x2c0fe5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2c0ff6))&65535u));return;} }
case UINT32_C(0x2c0fe7): { /* mov al, byte ptr [si] */ tick(s,UINT32_C(0x2c0fe7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2c0fe9): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0fe9),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0fec): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2c0fec),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2c0fef): { /* inc si */ tick(s,UINT32_C(0x2c0fef),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2c0ff0): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x2c0ff0),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0ff3): { /* jmp 0x2c0fdc */ if(rd(s,UINT32_C(0x2c0ff3),16)==0x9090){record_tick(s,UINT32_C(0x2c0ff3));record_tick(s,UINT32_C(0x2c0ff4));s->ip=UINT32_C(0x2c0ff5);return;}tick(s,UINT32_C(0x2c0ff3),2); s->ip=(sb(s,CS)+((UINT32_C(0x2c0fdc))&65535u));return; }
case UINT32_C(0x2c0ff5): { /* nop  */ tick(s,UINT32_C(0x2c0ff5),1);  }
case UINT32_C(0x2c0ff6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2c0ff6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2c0ff9): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x2c0ff9),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2c0ffc): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x2c0ffc),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
s->ip=UINT32_C(0x2c1000);return;
default: fail(s,"untranslated instruction address"); }}
