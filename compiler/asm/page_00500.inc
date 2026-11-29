static void page_500(CPU *s) { switch(s->ip) {
case UINT32_C(0x500000): { /* jmp 0x500003 */ tick(s,UINT32_C(0x500000),3); s->ip=(sb(s,CS)+((UINT32_C(0x500003))&65535u));return; }
case UINT32_C(0x500001): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x500001),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x500003);return;
case UINT32_C(0x500002): { /* add byte ptr [bp + 0x5f], bl */ tick(s,UINT32_C(0x500002),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x5f) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x5f) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x500005);return;
case UINT32_C(0x500003): { /* pop si */ tick(s,UINT32_C(0x500003),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500004): { /* pop di */ tick(s,UINT32_C(0x500004),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500005): { /* leave  */ tick(s,UINT32_C(0x500005),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500006): { /* retf  */ tick(s,UINT32_C(0x500006),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x500007): { /* add al, cl */ tick(s,UINT32_C(0x500007),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x500009);return;
case UINT32_C(0x500008): { /* enter 0, 0 */ tick(s,UINT32_C(0x500008),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
s->ip=UINT32_C(0x50000c);return;
case UINT32_C(0x500009): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x500009),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x50000b);return;
case UINT32_C(0x50000a): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x50000a),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x50000c);return;
case UINT32_C(0x50000b): { /* add byte ptr [bx + 0x56], dl */ tick(s,UINT32_C(0x50000b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x50000e);return;
case UINT32_C(0x50000c): { /* push di */ tick(s,UINT32_C(0x50000c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50000d): { /* push si */ tick(s,UINT32_C(0x50000d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50000e): { /* push 0 */ tick(s,UINT32_C(0x50000e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x500010): { /* push 0 */ tick(s,UINT32_C(0x500010),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x500012): { /* lcall 0x278, 0x320 */ tick(s,UINT32_C(0x500012),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x320);push(s,s->seg[CS],16);push(s,UINT32_C(0x17),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500015): { /* js 0x500019 */ tick(s,UINT32_C(0x500015),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x500019))&65535u));return;} }
case UINT32_C(0x500017): { /* add sp, 4 */ tick(s,UINT32_C(0x500017),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x50001a);return;
case UINT32_C(0x500019): { /* add al, 0xc4 */ tick(s,UINT32_C(0x500019),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc4),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x50001b);return;
case UINT32_C(0x50001a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x50001a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x50001d);return;
case UINT32_C(0x50001b): { /* pop si */ tick(s,UINT32_C(0x50001b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50001c): { /* push es */ tick(s,UINT32_C(0x50001c),1); push(s,s->seg[0],16); }
case UINT32_C(0x50001d): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x50001d),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500020): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x500020),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500024): { /* mov ax, 0 */ tick(s,UINT32_C(0x500024),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500027): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x500027),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50002a): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x50002a),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50002e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x50002e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500031): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x500031),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500035): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x500035),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500038): { /* mov word ptr es:[bx + 6], ax */ tick(s,UINT32_C(0x500038),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50003c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x50003c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50003f): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x50003f),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500043): { /* pop si */ tick(s,UINT32_C(0x500043),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500044): { /* pop di */ tick(s,UINT32_C(0x500044),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500045): { /* leave  */ tick(s,UINT32_C(0x500045),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500046): { /* retf  */ tick(s,UINT32_C(0x500046),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x500047): { /* enter 0, 0 */ tick(s,UINT32_C(0x500047),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x50004b): { /* push di */ tick(s,UINT32_C(0x50004b),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50004c): { /* push si */ tick(s,UINT32_C(0x50004c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50004d): { /* pop si */ tick(s,UINT32_C(0x50004d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50004e): { /* pop di */ tick(s,UINT32_C(0x50004e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50004f): { /* leave  */ tick(s,UINT32_C(0x50004f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500050): { /* retf  */ tick(s,UINT32_C(0x500050),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x500051): { /* enter 0, 0 */ tick(s,UINT32_C(0x500051),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x500055): { /* push di */ tick(s,UINT32_C(0x500055),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500056): { /* push si */ tick(s,UINT32_C(0x500056),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500057): { /* push word ptr [bp + 0x12] */ tick(s,UINT32_C(0x500057),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50005a): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x50005a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50005d): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x50005d),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500061): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x500061),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500064): { /* push -1 */ tick(s,UINT32_C(0x500064),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x500066): { /* push word ptr [bp + 0x10] */ tick(s,UINT32_C(0x500066),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500069): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x500069),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50006c): { /* lcall 0x278, 0x176 */ tick(s,UINT32_C(0x50006c),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x71),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500071): { /* add sp, 0xc */ tick(s,UINT32_C(0x500071),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500074): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x500074),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500077): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x500077),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50007a): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x50007a),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50007e): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x50007e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500081): { /* cmp word ptr es:[bx + 8], 0 */ tick(s,UINT32_C(0x500081),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x500086): { /* jne 0x50008b */ tick(s,UINT32_C(0x500086),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x50008b))&65535u));return;} }
case UINT32_C(0x500088): { /* jmp 0x5000ad */ tick(s,UINT32_C(0x500088),3); s->ip=(sb(s,CS)+((UINT32_C(0x5000ad))&65535u));return; }
case UINT32_C(0x50008b): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x50008b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50008e): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x50008e),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500092): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x500092),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500095): { /* push 6 */ tick(s,UINT32_C(0x500095),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x500097): { /* push ds */ tick(s,UINT32_C(0x500097),1); push(s,s->seg[3],16); }
case UINT32_C(0x500098): { /* push 0x62c2 */ tick(s,UINT32_C(0x500098),3); push(s,UINT32_C(0x62c2),16); }
case UINT32_C(0x50009b): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x50009b),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0xa0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5000a0): { /* add sp, 0xa */ tick(s,UINT32_C(0x5000a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5000a3): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5000a3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5000a6): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x5000a6),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5000a9): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x5000a9),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5000ad): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5000ad),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5000b0): { /* cmp word ptr es:[bx + 0xa], 0 */ tick(s,UINT32_C(0x5000b0),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5000b5): { /* jne 0x5000ba */ tick(s,UINT32_C(0x5000b5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5000ba))&65535u));return;} }
case UINT32_C(0x5000b7): { /* jmp 0x5000dc */ tick(s,UINT32_C(0x5000b7),3); s->ip=(sb(s,CS)+((UINT32_C(0x5000dc))&65535u));return; }
case UINT32_C(0x5000ba): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5000ba),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5000bd): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x5000bd),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5000c1): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x5000c1),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5000c4): { /* push 9 */ tick(s,UINT32_C(0x5000c4),2); push(s,UINT32_C(0x9),16); }
case UINT32_C(0x5000c6): { /* push ds */ tick(s,UINT32_C(0x5000c6),1); push(s,s->seg[3],16); }
case UINT32_C(0x5000c7): { /* push 0x62c9 */ tick(s,UINT32_C(0x5000c7),3); push(s,UINT32_C(0x62c9),16); }
case UINT32_C(0x5000ca): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x5000ca),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0xcf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5000cf): { /* add sp, 0xa */ tick(s,UINT32_C(0x5000cf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5000d2): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5000d2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5000d5): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x5000d5),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5000d8): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x5000d8),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5000dc): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5000dc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5000df): { /* cmp word ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x5000df),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5000e4): { /* jne 0x5000e9 */ tick(s,UINT32_C(0x5000e4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5000e9))&65535u));return;} }
case UINT32_C(0x5000e6): { /* jmp 0x50010e */ tick(s,UINT32_C(0x5000e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x50010e))&65535u));return; }
case UINT32_C(0x5000e9): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5000e9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5000ec): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x5000ec),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5000f0): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x5000f0),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5000f3): { /* push 9 */ tick(s,UINT32_C(0x5000f3),2); push(s,UINT32_C(0x9),16); }
case UINT32_C(0x5000f5): { /* push ds */ tick(s,UINT32_C(0x5000f5),1); push(s,s->seg[3],16); }
case UINT32_C(0x5000f6): { /* push 0x62d3 */ tick(s,UINT32_C(0x5000f6),3); push(s,UINT32_C(0x62d3),16); }
case UINT32_C(0x5000f9): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x5000f9),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0xfe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5000fe): { /* add sp, 0xa */ tick(s,UINT32_C(0x5000fe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500101): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x500101),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500104): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x500104),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500107): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x500107),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50010b): { /* jmp 0x50013d */ tick(s,UINT32_C(0x50010b),3); s->ip=(sb(s,CS)+((UINT32_C(0x50013d))&65535u));return; }
case UINT32_C(0x50010e): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x50010e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500111): { /* cmp word ptr es:[bx + 4], 0 */ tick(s,UINT32_C(0x500111),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x500116): { /* jne 0x50011b */ tick(s,UINT32_C(0x500116),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x50011b))&65535u));return;} }
case UINT32_C(0x500118): { /* jmp 0x50013d */ tick(s,UINT32_C(0x500118),3); s->ip=(sb(s,CS)+((UINT32_C(0x50013d))&65535u));return; }
case UINT32_C(0x50011b): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x50011b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50011e): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x50011e),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500122): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x500122),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500125): { /* push 7 */ tick(s,UINT32_C(0x500125),2); push(s,UINT32_C(0x7),16); }
case UINT32_C(0x500127): { /* push ds */ tick(s,UINT32_C(0x500127),1); push(s,s->seg[3],16); }
case UINT32_C(0x500128): { /* push 0x62dd */ tick(s,UINT32_C(0x500128),3); push(s,UINT32_C(0x62dd),16); }
case UINT32_C(0x50012b): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x50012b),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0x130),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500130): { /* add sp, 0xa */ tick(s,UINT32_C(0x500130),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500133): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x500133),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500136): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x500136),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500139): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x500139),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50013d): { /* push -1 */ tick(s,UINT32_C(0x50013d),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x50013f): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x50013f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500142): { /* les bx, ptr es:[bx] */ tick(s,UINT32_C(0x500142),3); uint32_t a=(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500145): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x500145),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500148): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x500148),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50014b): { /* add ax, word ptr es:[bx] */ tick(s,UINT32_C(0x50014b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50014e): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x50014e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500152): { /* add ax, 6 */ tick(s,UINT32_C(0x500152),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500155): { /* push dx */ tick(s,UINT32_C(0x500155),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500156): { /* push ax */ tick(s,UINT32_C(0x500156),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500157): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x500157),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50015a): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x50015a),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50015e): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x50015e),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500161): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x500161),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x166),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500166): { /* add sp, 0xa */ tick(s,UINT32_C(0x500166),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500169): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x500169),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50016c): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x50016c),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50016f): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x50016f),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500173): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x500173),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500176): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x500176),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500179): { /* nop  */ tick(s,UINT32_C(0x500179),1);  }
case UINT32_C(0x50017a): { /* push cs */ tick(s,UINT32_C(0x50017a),1); push(s,s->seg[1],16); }
case UINT32_C(0x50017b): { /* call 0x500047 */ tick(s,UINT32_C(0x50017b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500047))&65535u));push(s,UINT32_C(0x17e),16);s->ip=target;return; }
case UINT32_C(0x50017e): { /* add sp, 4 */ tick(s,UINT32_C(0x50017e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500181): { /* pop si */ tick(s,UINT32_C(0x500181),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500182): { /* pop di */ tick(s,UINT32_C(0x500182),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500183): { /* leave  */ tick(s,UINT32_C(0x500183),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500184): { /* retf  */ tick(s,UINT32_C(0x500184),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x500185): { /* enter 0, 0 */ tick(s,UINT32_C(0x500185),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x500189): { /* push di */ tick(s,UINT32_C(0x500189),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50018a): { /* push si */ tick(s,UINT32_C(0x50018a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50018b): { /* push 0x7530 */ tick(s,UINT32_C(0x50018b),3); push(s,UINT32_C(0x7530),16); }
case UINT32_C(0x50018e): { /* push word ptr [bp + 0x10] */ tick(s,UINT32_C(0x50018e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500191): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x500191),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500194): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x500194),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500197): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x500197),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50019a): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x50019a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50019d): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x50019d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5001a0): { /* nop  */ tick(s,UINT32_C(0x5001a0),1);  }
case UINT32_C(0x5001a1): { /* push cs */ tick(s,UINT32_C(0x5001a1),1); push(s,s->seg[1],16); }
case UINT32_C(0x5001a2): { /* call 0x500051 */ tick(s,UINT32_C(0x5001a2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500051))&65535u));push(s,UINT32_C(0x1a5),16);s->ip=target;return; }
case UINT32_C(0x5001a5): { /* add sp, 0xe */ tick(s,UINT32_C(0x5001a5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5001a8): { /* pop si */ tick(s,UINT32_C(0x5001a8),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5001a9): { /* pop di */ tick(s,UINT32_C(0x5001a9),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5001aa): { /* leave  */ tick(s,UINT32_C(0x5001aa),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5001ab): { /* retf  */ tick(s,UINT32_C(0x5001ab),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5001ac): { /* enter 0x3c, 0 */ tick(s,UINT32_C(0x5001ac),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-60); }
case UINT32_C(0x5001b0): { /* push di */ tick(s,UINT32_C(0x5001b0),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5001b1): { /* push si */ tick(s,UINT32_C(0x5001b1),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5001b2): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x5001b2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5001b5): { /* push ss */ tick(s,UINT32_C(0x5001b5),1); push(s,s->seg[2],16); }
case UINT32_C(0x5001b6): { /* push ax */ tick(s,UINT32_C(0x5001b6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5001b7): { /* nop  */ tick(s,UINT32_C(0x5001b7),1);  }
case UINT32_C(0x5001b8): { /* push cs */ tick(s,UINT32_C(0x5001b8),1); push(s,s->seg[1],16); }
case UINT32_C(0x5001b9): { /* call 0x500008 */ tick(s,UINT32_C(0x5001b9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500008))&65535u));push(s,UINT32_C(0x1bc),16);s->ip=target;return; }
case UINT32_C(0x5001bc): { /* add sp, 4 */ tick(s,UINT32_C(0x5001bc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5001bf): { /* cmp word ptr [0x75c4], 0xa */ tick(s,UINT32_C(0x5001bf),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x5001c4): { /* jl 0x5001c9 */ tick(s,UINT32_C(0x5001c4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5001c9))&65535u));return;} }
case UINT32_C(0x5001c6): { /* jmp 0x5001ec */ tick(s,UINT32_C(0x5001c6),3); s->ip=(sb(s,CS)+((UINT32_C(0x5001ec))&65535u));return; }
case UINT32_C(0x5001c9): { /* cmp word ptr [0x75c4], 0 */ tick(s,UINT32_C(0x5001c9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5001ce): { /* jge 0x5001d3 */ tick(s,UINT32_C(0x5001ce),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5001d3))&65535u));return;} }
case UINT32_C(0x5001d0): { /* jmp 0x5001ec */ tick(s,UINT32_C(0x5001d0),3); s->ip=(sb(s,CS)+((UINT32_C(0x5001ec))&65535u));return; }
case UINT32_C(0x5001d3): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5001d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5001d6): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5001d6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5001d9): { /* mov bx, word ptr [0x75c4] */ tick(s,UINT32_C(0x5001d9),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5001dd): { /* shl bx, 2 */ tick(s,UINT32_C(0x5001dd),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5001e0): { /* mov word ptr [bx + 0x759c], ax */ tick(s,UINT32_C(0x5001e0),4); wr(s,(sb(s,3)+((UINT32_C(0x759c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5001e4): { /* mov word ptr [bx + 0x759e], dx */ tick(s,UINT32_C(0x5001e4),4); wr(s,(sb(s,3)+((UINT32_C(0x759e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5001e8): { /* inc word ptr [0x75c4] */ tick(s,UINT32_C(0x5001e8),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),v,16); }
case UINT32_C(0x5001ec): { /* mov si, 0 */ tick(s,UINT32_C(0x5001ec),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5001ef): { /* jmp 0x5001f3 */ tick(s,UINT32_C(0x5001ef),3); s->ip=(sb(s,CS)+((UINT32_C(0x5001f3))&65535u));return; }
case UINT32_C(0x5001f2): { /* inc si */ tick(s,UINT32_C(0x5001f2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5001f3): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5001f3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5001f6): { /* cmp byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x5001f6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5001fa): { /* jne 0x5001ff */ tick(s,UINT32_C(0x5001fa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5001ff))&65535u));return;} }
case UINT32_C(0x5001fc): { /* jmp 0x5009ad */ tick(s,UINT32_C(0x5001fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009ad))&65535u));return; }
case UINT32_C(0x5001ff): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5001ff),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500202): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x500202),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x500205): { /* cwde  */ tick(s,UINT32_C(0x500205),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500206): { /* jmp 0x50090b */ tick(s,UINT32_C(0x500206),3); s->ip=(sb(s,CS)+((UINT32_C(0x50090b))&65535u));return; }
case UINT32_C(0x500209): { /* push si */ tick(s,UINT32_C(0x500209),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50020a): { /* lea di, [bp - 0x36] */ tick(s,UINT32_C(0x50020a),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50020d): { /* mov si, 0x759c */ tick(s,UINT32_C(0x50020d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x759c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500210): { /* mov ax, ss */ tick(s,UINT32_C(0x500210),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500212): { /* mov es, ax */ tick(s,UINT32_C(0x500212),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x500214): { /* mov cx, 0x15 */ tick(s,UINT32_C(0x500214),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500217): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x500217),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x500219): { /* pop si */ tick(s,UINT32_C(0x500219),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50021a): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x50021a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50021d): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x50021d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x500221): { /* cwde  */ tick(s,UINT32_C(0x500221),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500222): { /* sub ax, 0x31 */ tick(s,UINT32_C(0x500222),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x31),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500225): { /* mov word ptr [0x75c4], ax */ tick(s,UINT32_C(0x500225),3); wr(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500228): { /* cmp word ptr [0x75c4], 0 */ tick(s,UINT32_C(0x500228),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x50022d): { /* jge 0x500232 */ tick(s,UINT32_C(0x50022d),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x500232))&65535u));return;} }
case UINT32_C(0x50022f): { /* jmp 0x50023f */ tick(s,UINT32_C(0x50022f),3); s->ip=(sb(s,CS)+((UINT32_C(0x50023f))&65535u));return; }
case UINT32_C(0x500232): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x500232),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500235): { /* dec ax */ tick(s,UINT32_C(0x500235),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500236): { /* cmp ax, word ptr [0x75c4] */ tick(s,UINT32_C(0x500236),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x50023a): { /* jle 0x50023f */ tick(s,UINT32_C(0x50023a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x50023f))&65535u));return;} }
case UINT32_C(0x50023c): { /* jmp 0x500252 */ tick(s,UINT32_C(0x50023c),3); s->ip=(sb(s,CS)+((UINT32_C(0x500252))&65535u));return; }
case UINT32_C(0x50023f): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x50023f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500242): { /* push ss */ tick(s,UINT32_C(0x500242),1); push(s,s->seg[2],16); }
case UINT32_C(0x500243): { /* push ax */ tick(s,UINT32_C(0x500243),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500244): { /* nop  */ tick(s,UINT32_C(0x500244),1);  }
case UINT32_C(0x500245): { /* push cs */ tick(s,UINT32_C(0x500245),1); push(s,s->seg[1],16); }
case UINT32_C(0x500246): { /* call 0x500047 */ tick(s,UINT32_C(0x500246),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500047))&65535u));push(s,UINT32_C(0x249),16);s->ip=target;return; }
case UINT32_C(0x500249): { /* add sp, 4 */ tick(s,UINT32_C(0x500249),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50024c): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x50024c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50024f): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x50024f),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x500252): { /* mov bx, word ptr [0x75c4] */ tick(s,UINT32_C(0x500252),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500256): { /* shl bx, 2 */ tick(s,UINT32_C(0x500256),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500259): { /* push word ptr [bx + 0x759e] */ tick(s,UINT32_C(0x500259),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x759e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50025d): { /* push word ptr [bx + 0x759c] */ tick(s,UINT32_C(0x50025d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x759c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500261): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x500261),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500264): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x500264),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500267): { /* nop  */ tick(s,UINT32_C(0x500267),1);  }
case UINT32_C(0x500268): { /* push cs */ tick(s,UINT32_C(0x500268),1); push(s,s->seg[1],16); }
case UINT32_C(0x500269): { /* call 0x5001ac */ tick(s,UINT32_C(0x500269),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5001ac))&65535u));push(s,UINT32_C(0x26c),16);s->ip=target;return; }
case UINT32_C(0x50026c): { /* add sp, 8 */ tick(s,UINT32_C(0x50026c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50026f): { /* push si */ tick(s,UINT32_C(0x50026f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500270): { /* mov di, 0x759c */ tick(s,UINT32_C(0x500270),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x759c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500273): { /* lea si, [bp - 0x36] */ tick(s,UINT32_C(0x500273),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500276): { /* mov ax, ds */ tick(s,UINT32_C(0x500276),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500278): { /* mov es, ax */ tick(s,UINT32_C(0x500278),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x50027a): { /* mov cx, 0x15 */ tick(s,UINT32_C(0x50027a),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50027d): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x50027d),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x50027f): { /* pop si */ tick(s,UINT32_C(0x50027f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500280): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x500280),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500283): { /* push ss */ tick(s,UINT32_C(0x500283),1); push(s,s->seg[2],16); }
case UINT32_C(0x500284): { /* push ax */ tick(s,UINT32_C(0x500284),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500285): { /* nop  */ tick(s,UINT32_C(0x500285),1);  }
case UINT32_C(0x500286): { /* push cs */ tick(s,UINT32_C(0x500286),1); push(s,s->seg[1],16); }
case UINT32_C(0x500287): { /* call 0x500047 */ tick(s,UINT32_C(0x500287),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500047))&65535u));push(s,UINT32_C(0x28a),16);s->ip=target;return; }
case UINT32_C(0x50028a): { /* add sp, 4 */ tick(s,UINT32_C(0x50028a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50028d): { /* mov ax, 2 */ tick(s,UINT32_C(0x50028d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500290): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x500290),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x500293): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x500293),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500296): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x500296),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50029a): { /* cwde  */ tick(s,UINT32_C(0x50029a),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50029b): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x50029b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50029e): { /* mov word ptr [bp - 0x3a], ax */ tick(s,UINT32_C(0x50029e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5002a1): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5002a1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5002a4): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x5002a4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5002a8): { /* cwde  */ tick(s,UINT32_C(0x5002a8),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002a9): { /* sub ax, 0x31 */ tick(s,UINT32_C(0x5002a9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x31),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002ac): { /* mov word ptr [bp - 0x38], ax */ tick(s,UINT32_C(0x5002ac),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5002af): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x5002af),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002b2): { /* dec ax */ tick(s,UINT32_C(0x5002b2),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002b3): { /* add word ptr [0x75c4], ax */ tick(s,UINT32_C(0x5002b3),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),v,16); }
case UINT32_C(0x5002b7): { /* push si */ tick(s,UINT32_C(0x5002b7),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5002b8): { /* lea di, [bp - 0x36] */ tick(s,UINT32_C(0x5002b8),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002bb): { /* mov si, 0x759c */ tick(s,UINT32_C(0x5002bb),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x759c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002be): { /* mov ax, ss */ tick(s,UINT32_C(0x5002be),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002c0): { /* mov es, ax */ tick(s,UINT32_C(0x5002c0),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5002c2): { /* mov cx, 0x15 */ tick(s,UINT32_C(0x5002c2),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002c5): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x5002c5),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x5002c7): { /* pop si */ tick(s,UINT32_C(0x5002c7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002c8): { /* cmp word ptr [bp - 0x3a], 1 */ tick(s,UINT32_C(0x5002c8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x5002cc): { /* jg 0x5002d1 */ tick(s,UINT32_C(0x5002cc),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x5002d1))&65535u));return;} }
case UINT32_C(0x5002ce): { /* jmp 0x5002ef */ tick(s,UINT32_C(0x5002ce),3); s->ip=(sb(s,CS)+((UINT32_C(0x5002ef))&65535u));return; }
case UINT32_C(0x5002d1): { /* cmp word ptr [bp - 0x3a], 9 */ tick(s,UINT32_C(0x5002d1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x5002d5): { /* jle 0x5002da */ tick(s,UINT32_C(0x5002d5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x5002da))&65535u));return;} }
case UINT32_C(0x5002d7): { /* jmp 0x5002ef */ tick(s,UINT32_C(0x5002d7),3); s->ip=(sb(s,CS)+((UINT32_C(0x5002ef))&65535u));return; }
case UINT32_C(0x5002da): { /* cmp word ptr [bp - 0x38], 0 */ tick(s,UINT32_C(0x5002da),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5002de): { /* jge 0x5002e3 */ tick(s,UINT32_C(0x5002de),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5002e3))&65535u));return;} }
case UINT32_C(0x5002e0): { /* jmp 0x5002ef */ tick(s,UINT32_C(0x5002e0),3); s->ip=(sb(s,CS)+((UINT32_C(0x5002ef))&65535u));return; }
case UINT32_C(0x5002e3): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x5002e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002e6): { /* dec ax */ tick(s,UINT32_C(0x5002e6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002e7): { /* cmp ax, word ptr [bp - 0x38] */ tick(s,UINT32_C(0x5002e7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x5002ea): { /* jle 0x5002ef */ tick(s,UINT32_C(0x5002ea),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x5002ef))&65535u));return;} }
case UINT32_C(0x5002ec): { /* jmp 0x500302 */ tick(s,UINT32_C(0x5002ec),3); s->ip=(sb(s,CS)+((UINT32_C(0x500302))&65535u));return; }
case UINT32_C(0x5002ef): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x5002ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002f2): { /* push ss */ tick(s,UINT32_C(0x5002f2),1); push(s,s->seg[2],16); }
case UINT32_C(0x5002f3): { /* push ax */ tick(s,UINT32_C(0x5002f3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5002f4): { /* nop  */ tick(s,UINT32_C(0x5002f4),1);  }
case UINT32_C(0x5002f5): { /* push cs */ tick(s,UINT32_C(0x5002f5),1); push(s,s->seg[1],16); }
case UINT32_C(0x5002f6): { /* call 0x500047 */ tick(s,UINT32_C(0x5002f6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500047))&65535u));push(s,UINT32_C(0x2f9),16);s->ip=target;return; }
case UINT32_C(0x5002f9): { /* add sp, 4 */ tick(s,UINT32_C(0x5002f9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002fc): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x5002fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5002ff): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x5002ff),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x500302): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x500302),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500305): { /* dec word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x500305),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x500308): { /* cmp ax, 0 */ tick(s,UINT32_C(0x500308),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x50030b): { /* jne 0x500310 */ tick(s,UINT32_C(0x50030b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x500310))&65535u));return;} }
case UINT32_C(0x50030d): { /* jmp 0x500369 */ tick(s,UINT32_C(0x50030d),3); s->ip=(sb(s,CS)+((UINT32_C(0x500369))&65535u));return; }
case UINT32_C(0x500310): { /* push si */ tick(s,UINT32_C(0x500310),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500311): { /* mov di, 0x759c */ tick(s,UINT32_C(0x500311),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x759c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500314): { /* lea si, [bp - 0x36] */ tick(s,UINT32_C(0x500314),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500317): { /* mov ax, ds */ tick(s,UINT32_C(0x500317),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500319): { /* mov es, ax */ tick(s,UINT32_C(0x500319),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x50031b): { /* mov cx, 0x15 */ tick(s,UINT32_C(0x50031b),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50031e): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x50031e),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x500320): { /* pop si */ tick(s,UINT32_C(0x500320),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500321): { /* mov ax, word ptr [bp - 0x38] */ tick(s,UINT32_C(0x500321),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500324): { /* mov word ptr [0x75c4], ax */ tick(s,UINT32_C(0x500324),3); wr(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500327): { /* mov bx, word ptr [0x75c4] */ tick(s,UINT32_C(0x500327),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50032b): { /* shl bx, 2 */ tick(s,UINT32_C(0x50032b),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50032e): { /* push word ptr [bx + 0x759e] */ tick(s,UINT32_C(0x50032e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x759e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500332): { /* push word ptr [bx + 0x759c] */ tick(s,UINT32_C(0x500332),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x759c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500336): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x500336),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500339): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x500339),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50033c): { /* nop  */ tick(s,UINT32_C(0x50033c),1);  }
case UINT32_C(0x50033d): { /* push cs */ tick(s,UINT32_C(0x50033d),1); push(s,s->seg[1],16); }
case UINT32_C(0x50033e): { /* call 0x5001ac */ tick(s,UINT32_C(0x50033e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5001ac))&65535u));push(s,UINT32_C(0x341),16);s->ip=target;return; }
case UINT32_C(0x500341): { /* add sp, 8 */ tick(s,UINT32_C(0x500341),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500344): { /* push 1 */ tick(s,UINT32_C(0x500344),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x500346): { /* push ds */ tick(s,UINT32_C(0x500346),1); push(s,s->seg[3],16); }
case UINT32_C(0x500347): { /* push 0x62e5 */ tick(s,UINT32_C(0x500347),3); push(s,UINT32_C(0x62e5),16); }
case UINT32_C(0x50034a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x50034a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50034d): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x50034d),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500351): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x500351),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500354): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x500354),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x359),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500359): { /* add sp, 0xa */ tick(s,UINT32_C(0x500359),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50035c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x50035c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50035f): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x50035f),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500362): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x500362),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500366): { /* jmp 0x500302 */ tick(s,UINT32_C(0x500366),3); s->ip=(sb(s,CS)+((UINT32_C(0x500302))&65535u));return; }
case UINT32_C(0x500369): { /* push 1 */ tick(s,UINT32_C(0x500369),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x50036b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x50036b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50036e): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x50036e),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500372): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x500372),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500375): { /* lcall 0x278, 0x440 */ tick(s,UINT32_C(0x500375),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x440);push(s,s->seg[CS],16);push(s,UINT32_C(0x37a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x50037a): { /* add sp, 6 */ tick(s,UINT32_C(0x50037a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50037d): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x50037d),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500380): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x500380),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500383): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x500383),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500387): { /* push si */ tick(s,UINT32_C(0x500387),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500388): { /* mov di, 0x759c */ tick(s,UINT32_C(0x500388),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x759c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50038b): { /* lea si, [bp - 0x36] */ tick(s,UINT32_C(0x50038b),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50038e): { /* mov ax, ds */ tick(s,UINT32_C(0x50038e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500390): { /* mov es, ax */ tick(s,UINT32_C(0x500390),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x500392): { /* mov cx, 0x15 */ tick(s,UINT32_C(0x500392),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500395): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x500395),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x500397): { /* pop si */ tick(s,UINT32_C(0x500397),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500398): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x500398),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50039b): { /* push ss */ tick(s,UINT32_C(0x50039b),1); push(s,s->seg[2],16); }
case UINT32_C(0x50039c): { /* push ax */ tick(s,UINT32_C(0x50039c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50039d): { /* nop  */ tick(s,UINT32_C(0x50039d),1);  }
case UINT32_C(0x50039e): { /* push cs */ tick(s,UINT32_C(0x50039e),1); push(s,s->seg[1],16); }
case UINT32_C(0x50039f): { /* call 0x500047 */ tick(s,UINT32_C(0x50039f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500047))&65535u));push(s,UINT32_C(0x3a2),16);s->ip=target;return; }
case UINT32_C(0x5003a2): { /* add sp, 4 */ tick(s,UINT32_C(0x5003a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5003a5): { /* mov ax, 3 */ tick(s,UINT32_C(0x5003a5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5003a8): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x5003a8),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x5003ab): { /* mov word ptr [bp - 8], 1 */ tick(s,UINT32_C(0x5003ab),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x5003b0): { /* jmp 0x5009aa */ tick(s,UINT32_C(0x5003b0),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009aa))&65535u));return; }
case UINT32_C(0x5003b3): { /* mov word ptr [bp - 6], 1 */ tick(s,UINT32_C(0x5003b3),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x5003b8): { /* jmp 0x5009aa */ tick(s,UINT32_C(0x5003b8),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009aa))&65535u));return; }
case UINT32_C(0x5003bb): { /* mov word ptr [bp - 4], 1 */ tick(s,UINT32_C(0x5003bb),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x5003c0): { /* jmp 0x5009aa */ tick(s,UINT32_C(0x5003c0),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009aa))&65535u));return; }
case UINT32_C(0x5003c3): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x5003c3),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x5003c8): { /* jmp 0x5009aa */ tick(s,UINT32_C(0x5003c8),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009aa))&65535u));return; }
case UINT32_C(0x5003cb): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x5003cb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5003cf): { /* jne 0x5003d4 */ tick(s,UINT32_C(0x5003cf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5003d4))&65535u));return;} }
case UINT32_C(0x5003d1): { /* jmp 0x5003f3 */ tick(s,UINT32_C(0x5003d1),3); s->ip=(sb(s,CS)+((UINT32_C(0x5003f3))&65535u));return; }
case UINT32_C(0x5003d4): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x5003d4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5003d7): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x5003d7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5003da): { /* push 6 */ tick(s,UINT32_C(0x5003da),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x5003dc): { /* push ds */ tick(s,UINT32_C(0x5003dc),1); push(s,s->seg[3],16); }
case UINT32_C(0x5003dd): { /* push 0x62e7 */ tick(s,UINT32_C(0x5003dd),3); push(s,UINT32_C(0x62e7),16); }
case UINT32_C(0x5003e0): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x5003e0),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5003e5): { /* add sp, 0xa */ tick(s,UINT32_C(0x5003e5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5003e8): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x5003e8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5003eb): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x5003eb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5003ee): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x5003ee),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x5003f3): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x5003f3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5003f7): { /* jne 0x5003fc */ tick(s,UINT32_C(0x5003f7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5003fc))&65535u));return;} }
case UINT32_C(0x5003f9): { /* jmp 0x50041b */ tick(s,UINT32_C(0x5003f9),3); s->ip=(sb(s,CS)+((UINT32_C(0x50041b))&65535u));return; }
case UINT32_C(0x5003fc): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x5003fc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5003ff): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x5003ff),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500402): { /* push 9 */ tick(s,UINT32_C(0x500402),2); push(s,UINT32_C(0x9),16); }
case UINT32_C(0x500404): { /* push ds */ tick(s,UINT32_C(0x500404),1); push(s,s->seg[3],16); }
case UINT32_C(0x500405): { /* push 0x62ee */ tick(s,UINT32_C(0x500405),3); push(s,UINT32_C(0x62ee),16); }
case UINT32_C(0x500408): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x500408),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0x40d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x50040d): { /* add sp, 0xa */ tick(s,UINT32_C(0x50040d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500410): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x500410),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500413): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x500413),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500416): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x500416),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x50041b): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x50041b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50041e): { /* cmp byte ptr es:[bx + si], 0x50 */ tick(s,UINT32_C(0x50041e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x500422): { /* je 0x500427 */ tick(s,UINT32_C(0x500422),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x500427))&65535u));return;} }
case UINT32_C(0x500424): { /* jmp 0x500444 */ tick(s,UINT32_C(0x500424),3); s->ip=(sb(s,CS)+((UINT32_C(0x500444))&65535u));return; }
case UINT32_C(0x500427): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x500427),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50042a): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x50042a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50042d): { /* push 1 */ tick(s,UINT32_C(0x50042d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x50042f): { /* push ds */ tick(s,UINT32_C(0x50042f),1); push(s,s->seg[3],16); }
case UINT32_C(0x500430): { /* push 0x62f8 */ tick(s,UINT32_C(0x500430),3); push(s,UINT32_C(0x62f8),16); }
case UINT32_C(0x500433): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x500433),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0x438),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500438): { /* add sp, 0xa */ tick(s,UINT32_C(0x500438),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50043b): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x50043b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50043e): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x50043e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500441): { /* jmp 0x5004f0 */ tick(s,UINT32_C(0x500441),3); s->ip=(sb(s,CS)+((UINT32_C(0x5004f0))&65535u));return; }
case UINT32_C(0x500444): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x500444),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500447): { /* cmp byte ptr es:[bx + si], 0x52 */ tick(s,UINT32_C(0x500447),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x50044b): { /* je 0x500450 */ tick(s,UINT32_C(0x50044b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x500450))&65535u));return;} }
case UINT32_C(0x50044d): { /* jmp 0x50046d */ tick(s,UINT32_C(0x50044d),3); s->ip=(sb(s,CS)+((UINT32_C(0x50046d))&65535u));return; }
case UINT32_C(0x500450): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x500450),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500453): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x500453),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500456): { /* push 1 */ tick(s,UINT32_C(0x500456),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x500458): { /* push ds */ tick(s,UINT32_C(0x500458),1); push(s,s->seg[3],16); }
case UINT32_C(0x500459): { /* push 0x62fa */ tick(s,UINT32_C(0x500459),3); push(s,UINT32_C(0x62fa),16); }
case UINT32_C(0x50045c): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x50045c),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0x461),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500461): { /* add sp, 0xa */ tick(s,UINT32_C(0x500461),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500464): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x500464),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500467): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x500467),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50046a): { /* jmp 0x5004f0 */ tick(s,UINT32_C(0x50046a),3); s->ip=(sb(s,CS)+((UINT32_C(0x5004f0))&65535u));return; }
case UINT32_C(0x50046d): { /* mov word ptr [bp - 0x3c], 0 */ tick(s,UINT32_C(0x50046d),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x500472): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x500472),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500475): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x500475),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500478): { /* push 3 */ tick(s,UINT32_C(0x500478),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x50047a): { /* push ds */ tick(s,UINT32_C(0x50047a),1); push(s,s->seg[3],16); }
case UINT32_C(0x50047b): { /* push 0x62fc */ tick(s,UINT32_C(0x50047b),3); push(s,UINT32_C(0x62fc),16); }
case UINT32_C(0x50047e): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x50047e),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0x483),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500483): { /* add sp, 0xa */ tick(s,UINT32_C(0x500483),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500486): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x500486),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500489): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x500489),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50048c): { /* inc si */ tick(s,UINT32_C(0x50048c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50048d): { /* push 0xa */ tick(s,UINT32_C(0x50048d),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x50048f): { /* lea ax, [bp - 0x36] */ tick(s,UINT32_C(0x50048f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500492): { /* push ss */ tick(s,UINT32_C(0x500492),1); push(s,s->seg[2],16); }
case UINT32_C(0x500493): { /* push ax */ tick(s,UINT32_C(0x500493),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500494): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x500494),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500497): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x500497),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50049a): { /* add cx, si */ tick(s,UINT32_C(0x50049a),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50049c): { /* push dx */ tick(s,UINT32_C(0x50049c),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50049d): { /* push cx */ tick(s,UINT32_C(0x50049d),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50049e): { /* lcall 0x288, 0xc */ tick(s,UINT32_C(0x50049e),5); uint32_t selector=UINT32_C(0x288),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x4a3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5004a3): { /* add sp, 0xa */ tick(s,UINT32_C(0x5004a3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5004a6): { /* mov word ptr [bp - 0x3c], ax */ tick(s,UINT32_C(0x5004a6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5004a9): { /* mov si, word ptr [bp - 0x36] */ tick(s,UINT32_C(0x5004a9),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5004ac): { /* sub si, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5004ac),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5004af): { /* push word ptr [bp - 0x3c] */ tick(s,UINT32_C(0x5004af),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5004b2): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x5004b2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5004b5): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x5004b5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5004b8): { /* push -1 */ tick(s,UINT32_C(0x5004b8),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x5004ba): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5004ba),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5004bd): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5004bd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5004c0): { /* add ax, si */ tick(s,UINT32_C(0x5004c0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5004c2): { /* push dx */ tick(s,UINT32_C(0x5004c2),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5004c3): { /* push ax */ tick(s,UINT32_C(0x5004c3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5004c4): { /* lcall 0x278, 0x176 */ tick(s,UINT32_C(0x5004c4),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x4c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5004c9): { /* add sp, 0xc */ tick(s,UINT32_C(0x5004c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5004cc): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x5004cc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5004cf): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x5004cf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5004d2): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x5004d2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5004d5): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x5004d5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5004d8): { /* push 1 */ tick(s,UINT32_C(0x5004d8),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x5004da): { /* push ds */ tick(s,UINT32_C(0x5004da),1); push(s,s->seg[3],16); }
case UINT32_C(0x5004db): { /* push 0x6300 */ tick(s,UINT32_C(0x5004db),3); push(s,UINT32_C(0x6300),16); }
case UINT32_C(0x5004de): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x5004de),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0x4e3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5004e3): { /* add sp, 0xa */ tick(s,UINT32_C(0x5004e3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5004e6): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x5004e6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5004e9): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x5004e9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5004ec): { /* add si, word ptr [bp - 0x3c] */ tick(s,UINT32_C(0x5004ec),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5004ef): { /* dec si */ tick(s,UINT32_C(0x5004ef),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5004f0): { /* jmp 0x5009aa */ tick(s,UINT32_C(0x5004f0),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009aa))&65535u));return; }
case UINT32_C(0x5004f3): { /* push ds */ tick(s,UINT32_C(0x5004f3),1); push(s,s->seg[3],16); }
case UINT32_C(0x5004f4): { /* push 0x6302 */ tick(s,UINT32_C(0x5004f4),3); push(s,UINT32_C(0x6302),16); }
case UINT32_C(0x5004f7): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x5004f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5004fa): { /* push ss */ tick(s,UINT32_C(0x5004fa),1); push(s,s->seg[2],16); }
case UINT32_C(0x5004fb): { /* push ax */ tick(s,UINT32_C(0x5004fb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5004fc): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x5004fc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5004ff): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x5004ff),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500502): { /* nop  */ tick(s,UINT32_C(0x500502),1);  }
case UINT32_C(0x500503): { /* push cs */ tick(s,UINT32_C(0x500503),1); push(s,s->seg[1],16); }
case UINT32_C(0x500504): { /* call 0x500185 */ tick(s,UINT32_C(0x500504),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500185))&65535u));push(s,UINT32_C(0x507),16);s->ip=target;return; }
case UINT32_C(0x500507): { /* add sp, 0xc */ tick(s,UINT32_C(0x500507),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50050a): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x50050a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50050d): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x50050d),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x500510): { /* push ds */ tick(s,UINT32_C(0x500510),1); push(s,s->seg[3],16); }
case UINT32_C(0x500511): { /* push 0x6306 */ tick(s,UINT32_C(0x500511),3); push(s,UINT32_C(0x6306),16); }
case UINT32_C(0x500514): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x500514),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500517): { /* push ss */ tick(s,UINT32_C(0x500517),1); push(s,s->seg[2],16); }
case UINT32_C(0x500518): { /* push ax */ tick(s,UINT32_C(0x500518),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500519): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x500519),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50051c): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x50051c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50051f): { /* nop  */ tick(s,UINT32_C(0x50051f),1);  }
case UINT32_C(0x500520): { /* push cs */ tick(s,UINT32_C(0x500520),1); push(s,s->seg[1],16); }
case UINT32_C(0x500521): { /* call 0x500185 */ tick(s,UINT32_C(0x500521),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500185))&65535u));push(s,UINT32_C(0x524),16);s->ip=target;return; }
case UINT32_C(0x500524): { /* add sp, 0xc */ tick(s,UINT32_C(0x500524),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500527): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x500527),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50052a): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x50052a),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x50052d): { /* push ds */ tick(s,UINT32_C(0x50052d),1); push(s,s->seg[3],16); }
case UINT32_C(0x50052e): { /* push 0x630b */ tick(s,UINT32_C(0x50052e),3); push(s,UINT32_C(0x630b),16); }
case UINT32_C(0x500531): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x500531),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500534): { /* push ss */ tick(s,UINT32_C(0x500534),1); push(s,s->seg[2],16); }
case UINT32_C(0x500535): { /* push ax */ tick(s,UINT32_C(0x500535),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500536): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x500536),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500539): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x500539),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50053c): { /* nop  */ tick(s,UINT32_C(0x50053c),1);  }
case UINT32_C(0x50053d): { /* push cs */ tick(s,UINT32_C(0x50053d),1); push(s,s->seg[1],16); }
case UINT32_C(0x50053e): { /* call 0x500185 */ tick(s,UINT32_C(0x50053e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500185))&65535u));push(s,UINT32_C(0x541),16);s->ip=target;return; }
case UINT32_C(0x500541): { /* add sp, 0xc */ tick(s,UINT32_C(0x500541),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500544): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x500544),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500547): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x500547),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x50054a): { /* push ds */ tick(s,UINT32_C(0x50054a),1); push(s,s->seg[3],16); }
case UINT32_C(0x50054b): { /* push 0x6311 */ tick(s,UINT32_C(0x50054b),3); push(s,UINT32_C(0x6311),16); }
case UINT32_C(0x50054e): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x50054e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500551): { /* push ss */ tick(s,UINT32_C(0x500551),1); push(s,s->seg[2],16); }
case UINT32_C(0x500552): { /* push ax */ tick(s,UINT32_C(0x500552),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500553): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x500553),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500556): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x500556),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500559): { /* nop  */ tick(s,UINT32_C(0x500559),1);  }
case UINT32_C(0x50055a): { /* push cs */ tick(s,UINT32_C(0x50055a),1); push(s,s->seg[1],16); }
case UINT32_C(0x50055b): { /* call 0x500185 */ tick(s,UINT32_C(0x50055b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500185))&65535u));push(s,UINT32_C(0x55e),16);s->ip=target;return; }
case UINT32_C(0x50055e): { /* add sp, 0xc */ tick(s,UINT32_C(0x50055e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500561): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x500561),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500564): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x500564),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x500567): { /* push ds */ tick(s,UINT32_C(0x500567),1); push(s,s->seg[3],16); }
case UINT32_C(0x500568): { /* push 0x6316 */ tick(s,UINT32_C(0x500568),3); push(s,UINT32_C(0x6316),16); }
case UINT32_C(0x50056b): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x50056b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50056e): { /* push ss */ tick(s,UINT32_C(0x50056e),1); push(s,s->seg[2],16); }
case UINT32_C(0x50056f): { /* push ax */ tick(s,UINT32_C(0x50056f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500570): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x500570),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500573): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x500573),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500576): { /* nop  */ tick(s,UINT32_C(0x500576),1);  }
case UINT32_C(0x500577): { /* push cs */ tick(s,UINT32_C(0x500577),1); push(s,s->seg[1],16); }
case UINT32_C(0x500578): { /* call 0x500185 */ tick(s,UINT32_C(0x500578),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500185))&65535u));push(s,UINT32_C(0x57b),16);s->ip=target;return; }
case UINT32_C(0x50057b): { /* add sp, 0xc */ tick(s,UINT32_C(0x50057b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50057e): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x50057e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500581): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x500581),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x500584): { /* push ds */ tick(s,UINT32_C(0x500584),1); push(s,s->seg[3],16); }
case UINT32_C(0x500585): { /* push 0x631c */ tick(s,UINT32_C(0x500585),3); push(s,UINT32_C(0x631c),16); }
case UINT32_C(0x500588): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x500588),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50058b): { /* push ss */ tick(s,UINT32_C(0x50058b),1); push(s,s->seg[2],16); }
case UINT32_C(0x50058c): { /* push ax */ tick(s,UINT32_C(0x50058c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50058d): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x50058d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500590): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x500590),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500593): { /* nop  */ tick(s,UINT32_C(0x500593),1);  }
case UINT32_C(0x500594): { /* push cs */ tick(s,UINT32_C(0x500594),1); push(s,s->seg[1],16); }
case UINT32_C(0x500595): { /* call 0x500185 */ tick(s,UINT32_C(0x500595),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500185))&65535u));push(s,UINT32_C(0x598),16);s->ip=target;return; }
case UINT32_C(0x500598): { /* add sp, 0xc */ tick(s,UINT32_C(0x500598),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50059b): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x50059b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50059e): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x50059e),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x5005a1): { /* push ds */ tick(s,UINT32_C(0x5005a1),1); push(s,s->seg[3],16); }
case UINT32_C(0x5005a2): { /* push 0x6323 */ tick(s,UINT32_C(0x5005a2),3); push(s,UINT32_C(0x6323),16); }
case UINT32_C(0x5005a5): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x5005a5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005a8): { /* push ss */ tick(s,UINT32_C(0x5005a8),1); push(s,s->seg[2],16); }
case UINT32_C(0x5005a9): { /* push ax */ tick(s,UINT32_C(0x5005a9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5005aa): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x5005aa),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5005ad): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x5005ad),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5005b0): { /* nop  */ tick(s,UINT32_C(0x5005b0),1);  }
case UINT32_C(0x5005b1): { /* push cs */ tick(s,UINT32_C(0x5005b1),1); push(s,s->seg[1],16); }
case UINT32_C(0x5005b2): { /* call 0x500185 */ tick(s,UINT32_C(0x5005b2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500185))&65535u));push(s,UINT32_C(0x5b5),16);s->ip=target;return; }
case UINT32_C(0x5005b5): { /* add sp, 0xc */ tick(s,UINT32_C(0x5005b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005b8): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x5005b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005bb): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x5005bb),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x5005be): { /* mov word ptr [bp - 0x3c], 0 */ tick(s,UINT32_C(0x5005be),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x5005c3): { /* push 0xa */ tick(s,UINT32_C(0x5005c3),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x5005c5): { /* lea ax, [bp - 0x36] */ tick(s,UINT32_C(0x5005c5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005c8): { /* push ss */ tick(s,UINT32_C(0x5005c8),1); push(s,s->seg[2],16); }
case UINT32_C(0x5005c9): { /* push ax */ tick(s,UINT32_C(0x5005c9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5005ca): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5005ca),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005cd): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5005cd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005d0): { /* add cx, si */ tick(s,UINT32_C(0x5005d0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005d2): { /* push dx */ tick(s,UINT32_C(0x5005d2),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5005d3): { /* push cx */ tick(s,UINT32_C(0x5005d3),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5005d4): { /* lcall 0x288, 0xc */ tick(s,UINT32_C(0x5005d4),5); uint32_t selector=UINT32_C(0x288),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x5d9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5005d9): { /* add sp, 0xa */ tick(s,UINT32_C(0x5005d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005dc): { /* mov word ptr [bp - 0x3c], ax */ tick(s,UINT32_C(0x5005dc),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5005df): { /* mov si, word ptr [bp - 0x36] */ tick(s,UINT32_C(0x5005df),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005e2): { /* sub si, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5005e2),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005e5): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5005e5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005e8): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5005e8),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005eb): { /* add ax, si */ tick(s,UINT32_C(0x5005eb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005ed): { /* push dx */ tick(s,UINT32_C(0x5005ed),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5005ee): { /* push ax */ tick(s,UINT32_C(0x5005ee),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5005ef): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x5005ef),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x5f4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5005f4): { /* add sp, 4 */ tick(s,UINT32_C(0x5005f4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5005f7): { /* cmp ax, word ptr [bp - 0x3c] */ tick(s,UINT32_C(0x5005f7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x5005fa): { /* jl 0x5005ff */ tick(s,UINT32_C(0x5005fa),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5005ff))&65535u));return;} }
case UINT32_C(0x5005fc): { /* jmp 0x500612 */ tick(s,UINT32_C(0x5005fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x500612))&65535u));return; }
case UINT32_C(0x5005ff): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x5005ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500602): { /* push ss */ tick(s,UINT32_C(0x500602),1); push(s,s->seg[2],16); }
case UINT32_C(0x500603): { /* push ax */ tick(s,UINT32_C(0x500603),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500604): { /* nop  */ tick(s,UINT32_C(0x500604),1);  }
case UINT32_C(0x500605): { /* push cs */ tick(s,UINT32_C(0x500605),1); push(s,s->seg[1],16); }
case UINT32_C(0x500606): { /* call 0x500047 */ tick(s,UINT32_C(0x500606),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500047))&65535u));push(s,UINT32_C(0x609),16);s->ip=target;return; }
case UINT32_C(0x500609): { /* add sp, 4 */ tick(s,UINT32_C(0x500609),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50060c): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x50060c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50060f): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x50060f),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x500612): { /* push word ptr [bp - 0x3c] */ tick(s,UINT32_C(0x500612),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500615): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x500615),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500618): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x500618),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50061b): { /* add ax, si */ tick(s,UINT32_C(0x50061b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50061d): { /* push dx */ tick(s,UINT32_C(0x50061d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50061e): { /* push ax */ tick(s,UINT32_C(0x50061e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50061f): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x50061f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500622): { /* push ss */ tick(s,UINT32_C(0x500622),1); push(s,s->seg[2],16); }
case UINT32_C(0x500623): { /* push ax */ tick(s,UINT32_C(0x500623),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500624): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x500624),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500627): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x500627),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50062a): { /* nop  */ tick(s,UINT32_C(0x50062a),1);  }
case UINT32_C(0x50062b): { /* push cs */ tick(s,UINT32_C(0x50062b),1); push(s,s->seg[1],16); }
case UINT32_C(0x50062c): { /* call 0x500051 */ tick(s,UINT32_C(0x50062c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500051))&65535u));push(s,UINT32_C(0x62f),16);s->ip=target;return; }
case UINT32_C(0x50062f): { /* add sp, 0xe */ tick(s,UINT32_C(0x50062f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500632): { /* mov ax, word ptr [bp - 0x3c] */ tick(s,UINT32_C(0x500632),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500635): { /* add ax, si */ tick(s,UINT32_C(0x500635),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500637): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x500637),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x50063a): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x50063a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x50063e): { /* je 0x500643 */ tick(s,UINT32_C(0x50063e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x500643))&65535u));return;} }
case UINT32_C(0x500640): { /* jmp 0x500671 */ tick(s,UINT32_C(0x500640),3); s->ip=(sb(s,CS)+((UINT32_C(0x500671))&65535u));return; }
case UINT32_C(0x500643): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x500643),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x500647): { /* je 0x50064c */ tick(s,UINT32_C(0x500647),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x50064c))&65535u));return;} }
case UINT32_C(0x500649): { /* jmp 0x500671 */ tick(s,UINT32_C(0x500649),3); s->ip=(sb(s,CS)+((UINT32_C(0x500671))&65535u));return; }
case UINT32_C(0x50064c): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x50064c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x500650): { /* je 0x500655 */ tick(s,UINT32_C(0x500650),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x500655))&65535u));return;} }
case UINT32_C(0x500652): { /* jmp 0x500671 */ tick(s,UINT32_C(0x500652),3); s->ip=(sb(s,CS)+((UINT32_C(0x500671))&65535u));return; }
case UINT32_C(0x500655): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x500655),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x500659): { /* je 0x50065e */ tick(s,UINT32_C(0x500659),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x50065e))&65535u));return;} }
case UINT32_C(0x50065b): { /* jmp 0x500671 */ tick(s,UINT32_C(0x50065b),3); s->ip=(sb(s,CS)+((UINT32_C(0x500671))&65535u));return; }
case UINT32_C(0x50065e): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x50065e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500661): { /* mov di, word ptr es:[bx] */ tick(s,UINT32_C(0x500661),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500664): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x500664),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500667): { /* cmp byte ptr es:[bx + di + 6], 0 */ tick(s,UINT32_C(0x500667),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x50066c): { /* jne 0x500671 */ tick(s,UINT32_C(0x50066c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x500671))&65535u));return;} }
case UINT32_C(0x50066e): { /* jmp 0x500677 */ tick(s,UINT32_C(0x50066e),3); s->ip=(sb(s,CS)+((UINT32_C(0x500677))&65535u));return; }
case UINT32_C(0x500671): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x500671),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500674): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x500674),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x500677): { /* push 1 */ tick(s,UINT32_C(0x500677),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x500679): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x500679),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50067c): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x50067c),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500680): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x500680),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500683): { /* lcall 0x278, 0x440 */ tick(s,UINT32_C(0x500683),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x440);push(s,s->seg[CS],16);push(s,UINT32_C(0x688),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500688): { /* add sp, 6 */ tick(s,UINT32_C(0x500688),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50068b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x50068b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50068e): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x50068e),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500691): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x500691),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500695): { /* push 4 */ tick(s,UINT32_C(0x500695),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x500697): { /* push ds */ tick(s,UINT32_C(0x500697),1); push(s,s->seg[3],16); }
case UINT32_C(0x500698): { /* push 0x632f */ tick(s,UINT32_C(0x500698),3); push(s,UINT32_C(0x632f),16); }
case UINT32_C(0x50069b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x50069b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50069e): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x50069e),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5006a2): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x5006a2),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5006a5): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x5006a5),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x6aa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5006aa): { /* add sp, 0xa */ tick(s,UINT32_C(0x5006aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5006ad): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x5006ad),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5006b0): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x5006b0),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5006b3): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x5006b3),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5006b7): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x5006b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5006ba): { /* push ss */ tick(s,UINT32_C(0x5006ba),1); push(s,s->seg[2],16); }
case UINT32_C(0x5006bb): { /* push ax */ tick(s,UINT32_C(0x5006bb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5006bc): { /* nop  */ tick(s,UINT32_C(0x5006bc),1);  }
case UINT32_C(0x5006bd): { /* push cs */ tick(s,UINT32_C(0x5006bd),1); push(s,s->seg[1],16); }
case UINT32_C(0x5006be): { /* call 0x500047 */ tick(s,UINT32_C(0x5006be),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500047))&65535u));push(s,UINT32_C(0x6c1),16);s->ip=target;return; }
case UINT32_C(0x5006c1): { /* add sp, 4 */ tick(s,UINT32_C(0x5006c1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5006c4): { /* inc si */ tick(s,UINT32_C(0x5006c4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5006c5): { /* mov ax, si */ tick(s,UINT32_C(0x5006c5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5006c7): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x5006c7),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x5006ca): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x5006ca),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5006ce): { /* je 0x5006d3 */ tick(s,UINT32_C(0x5006ce),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5006d3))&65535u));return;} }
case UINT32_C(0x5006d0): { /* jmp 0x500701 */ tick(s,UINT32_C(0x5006d0),3); s->ip=(sb(s,CS)+((UINT32_C(0x500701))&65535u));return; }
case UINT32_C(0x5006d3): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x5006d3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5006d7): { /* je 0x5006dc */ tick(s,UINT32_C(0x5006d7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5006dc))&65535u));return;} }
case UINT32_C(0x5006d9): { /* jmp 0x500701 */ tick(s,UINT32_C(0x5006d9),3); s->ip=(sb(s,CS)+((UINT32_C(0x500701))&65535u));return; }
case UINT32_C(0x5006dc): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x5006dc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5006e0): { /* je 0x5006e5 */ tick(s,UINT32_C(0x5006e0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5006e5))&65535u));return;} }
case UINT32_C(0x5006e2): { /* jmp 0x500701 */ tick(s,UINT32_C(0x5006e2),3); s->ip=(sb(s,CS)+((UINT32_C(0x500701))&65535u));return; }
case UINT32_C(0x5006e5): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x5006e5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5006e9): { /* je 0x5006ee */ tick(s,UINT32_C(0x5006e9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5006ee))&65535u));return;} }
case UINT32_C(0x5006eb): { /* jmp 0x500701 */ tick(s,UINT32_C(0x5006eb),3); s->ip=(sb(s,CS)+((UINT32_C(0x500701))&65535u));return; }
case UINT32_C(0x5006ee): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x5006ee),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5006f1): { /* mov di, word ptr es:[bx] */ tick(s,UINT32_C(0x5006f1),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5006f4): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x5006f4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5006f7): { /* cmp byte ptr es:[bx + di + 6], 0 */ tick(s,UINT32_C(0x5006f7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5006fc): { /* je 0x500701 */ tick(s,UINT32_C(0x5006fc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x500701))&65535u));return;} }
case UINT32_C(0x5006fe): { /* jmp 0x500707 */ tick(s,UINT32_C(0x5006fe),3); s->ip=(sb(s,CS)+((UINT32_C(0x500707))&65535u));return; }
case UINT32_C(0x500701): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x500701),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500704): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x500704),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x500707): { /* push 4 */ tick(s,UINT32_C(0x500707),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x500709): { /* push ds */ tick(s,UINT32_C(0x500709),1); push(s,s->seg[3],16); }
case UINT32_C(0x50070a): { /* push 0x6334 */ tick(s,UINT32_C(0x50070a),3); push(s,UINT32_C(0x6334),16); }
case UINT32_C(0x50070d): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x50070d),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500710): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x500710),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500714): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x500714),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500717): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x500717),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x71c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x50071c): { /* add sp, 0xa */ tick(s,UINT32_C(0x50071c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50071f): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x50071f),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500722): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x500722),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500725): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x500725),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500729): { /* push -1 */ tick(s,UINT32_C(0x500729),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x50072b): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x50072b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50072e): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x50072e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500731): { /* add ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x500731),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500734): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x500734),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500737): { /* add ax, 6 */ tick(s,UINT32_C(0x500737),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50073a): { /* push dx */ tick(s,UINT32_C(0x50073a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50073b): { /* push ax */ tick(s,UINT32_C(0x50073b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50073c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x50073c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50073f): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x50073f),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500743): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x500743),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500746): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x500746),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x74b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x50074b): { /* add sp, 0xa */ tick(s,UINT32_C(0x50074b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50074e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x50074e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500751): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x500751),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500754): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x500754),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500758): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x500758),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50075b): { /* push ss */ tick(s,UINT32_C(0x50075b),1); push(s,s->seg[2],16); }
case UINT32_C(0x50075c): { /* push ax */ tick(s,UINT32_C(0x50075c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50075d): { /* nop  */ tick(s,UINT32_C(0x50075d),1);  }
case UINT32_C(0x50075e): { /* push cs */ tick(s,UINT32_C(0x50075e),1); push(s,s->seg[1],16); }
case UINT32_C(0x50075f): { /* call 0x500047 */ tick(s,UINT32_C(0x50075f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500047))&65535u));push(s,UINT32_C(0x762),16);s->ip=target;return; }
case UINT32_C(0x500762): { /* add sp, 4 */ tick(s,UINT32_C(0x500762),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500765): { /* inc si */ tick(s,UINT32_C(0x500765),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500766): { /* mov ax, si */ tick(s,UINT32_C(0x500766),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500768): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x500768),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x50076b): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x50076b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x50076e): { /* mov di, word ptr es:[bx] */ tick(s,UINT32_C(0x50076e),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500771): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x500771),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500774): { /* cmp byte ptr es:[bx + di + 6], 0 */ tick(s,UINT32_C(0x500774),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x500779): { /* jne 0x50077e */ tick(s,UINT32_C(0x500779),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x50077e))&65535u));return;} }
case UINT32_C(0x50077b): { /* jmp 0x5007b2 */ tick(s,UINT32_C(0x50077b),3); s->ip=(sb(s,CS)+((UINT32_C(0x5007b2))&65535u));return; }
case UINT32_C(0x50077e): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x50077e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500781): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x500781),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500784): { /* push 1 */ tick(s,UINT32_C(0x500784),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x500786): { /* push ds */ tick(s,UINT32_C(0x500786),1); push(s,s->seg[3],16); }
case UINT32_C(0x500787): { /* push 0x6339 */ tick(s,UINT32_C(0x500787),3); push(s,UINT32_C(0x6339),16); }
case UINT32_C(0x50078a): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x50078a),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0x78f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x50078f): { /* add sp, 0xa */ tick(s,UINT32_C(0x50078f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500792): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x500792),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500795): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x500795),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500798): { /* push 1 */ tick(s,UINT32_C(0x500798),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x50079a): { /* push ds */ tick(s,UINT32_C(0x50079a),1); push(s,s->seg[3],16); }
case UINT32_C(0x50079b): { /* push 0x633b */ tick(s,UINT32_C(0x50079b),3); push(s,UINT32_C(0x633b),16); }
case UINT32_C(0x50079e): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x50079e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5007a1): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x5007a1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5007a4): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x5007a4),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x7a9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5007a9): { /* add sp, 0xa */ tick(s,UINT32_C(0x5007a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5007ac): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x5007ac),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5007af): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x5007af),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5007b2): { /* push 1 */ tick(s,UINT32_C(0x5007b2),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x5007b4): { /* push ds */ tick(s,UINT32_C(0x5007b4),1); push(s,s->seg[3],16); }
case UINT32_C(0x5007b5): { /* push 0x633d */ tick(s,UINT32_C(0x5007b5),3); push(s,UINT32_C(0x633d),16); }
case UINT32_C(0x5007b8): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x5007b8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5007bb): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x5007bb),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5007be): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x5007be),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x7c3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x5007c3): { /* add sp, 0xa */ tick(s,UINT32_C(0x5007c3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5007c6): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x5007c6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5007c9): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x5007c9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5007cc): { /* mov word ptr [bp - 0x3c], 0 */ tick(s,UINT32_C(0x5007cc),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x5007d1): { /* inc si */ tick(s,UINT32_C(0x5007d1),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5007d2): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5007d2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5007d5): { /* add bx, word ptr [bp - 0x3c] */ tick(s,UINT32_C(0x5007d5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5007d8): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x5007d8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5007db): { /* cwde  */ tick(s,UINT32_C(0x5007db),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5007dc): { /* mov bx, ax */ tick(s,UINT32_C(0x5007dc),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5007de): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x5007de),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x5007e3): { /* jne 0x5007e8 */ tick(s,UINT32_C(0x5007e3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5007e8))&65535u));return;} }
case UINT32_C(0x5007e5): { /* jmp 0x5007ee */ tick(s,UINT32_C(0x5007e5),3); s->ip=(sb(s,CS)+((UINT32_C(0x5007ee))&65535u));return; }
case UINT32_C(0x5007e8): { /* inc word ptr [bp - 0x3c] */ tick(s,UINT32_C(0x5007e8),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x5007eb): { /* jmp 0x5007d2 */ tick(s,UINT32_C(0x5007eb),3); s->ip=(sb(s,CS)+((UINT32_C(0x5007d2))&65535u));return; }
case UINT32_C(0x5007ee): { /* push word ptr [bp - 0x3c] */ tick(s,UINT32_C(0x5007ee),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5007f1): { /* push -1 */ tick(s,UINT32_C(0x5007f1),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x5007f3): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5007f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5007f6): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5007f6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5007f9): { /* add ax, si */ tick(s,UINT32_C(0x5007f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5007fb): { /* push dx */ tick(s,UINT32_C(0x5007fb),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5007fc): { /* push ax */ tick(s,UINT32_C(0x5007fc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5007fd): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x5007fd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500800): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x500800),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500803): { /* lcall 0x278, 0x252 */ tick(s,UINT32_C(0x500803),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x252);push(s,s->seg[CS],16);push(s,UINT32_C(0x808),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500808): { /* add sp, 0xc */ tick(s,UINT32_C(0x500808),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50080b): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x50080b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50080e): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x50080e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500811): { /* add si, word ptr [bp - 0x3c] */ tick(s,UINT32_C(0x500811),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500814): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x500814),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500817): { /* cmp byte ptr es:[bx + si], 0x5f */ tick(s,UINT32_C(0x500817),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x50081b): { /* jne 0x500820 */ tick(s,UINT32_C(0x50081b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x500820))&65535u));return;} }
case UINT32_C(0x50081d): { /* jmp 0x500833 */ tick(s,UINT32_C(0x50081d),3); s->ip=(sb(s,CS)+((UINT32_C(0x500833))&65535u));return; }
case UINT32_C(0x500820): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x500820),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500823): { /* push ss */ tick(s,UINT32_C(0x500823),1); push(s,s->seg[2],16); }
case UINT32_C(0x500824): { /* push ax */ tick(s,UINT32_C(0x500824),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500825): { /* nop  */ tick(s,UINT32_C(0x500825),1);  }
case UINT32_C(0x500826): { /* push cs */ tick(s,UINT32_C(0x500826),1); push(s,s->seg[1],16); }
case UINT32_C(0x500827): { /* call 0x500047 */ tick(s,UINT32_C(0x500827),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500047))&65535u));push(s,UINT32_C(0x82a),16);s->ip=target;return; }
case UINT32_C(0x50082a): { /* add sp, 4 */ tick(s,UINT32_C(0x50082a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50082d): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x50082d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500830): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x500830),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x500833): { /* push 1 */ tick(s,UINT32_C(0x500833),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x500835): { /* push ds */ tick(s,UINT32_C(0x500835),1); push(s,s->seg[3],16); }
case UINT32_C(0x500836): { /* push 0x633f */ tick(s,UINT32_C(0x500836),3); push(s,UINT32_C(0x633f),16); }
case UINT32_C(0x500839): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x500839),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50083c): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x50083c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x50083f): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x50083f),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x844),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500844): { /* add sp, 0xa */ tick(s,UINT32_C(0x500844),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500847): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x500847),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50084a): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x50084a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50084d): { /* jmp 0x5009aa */ tick(s,UINT32_C(0x50084d),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009aa))&65535u));return; }
case UINT32_C(0x500850): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x500850),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500853): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x500853),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500856): { /* push 1 */ tick(s,UINT32_C(0x500856),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x500858): { /* push ds */ tick(s,UINT32_C(0x500858),1); push(s,s->seg[3],16); }
case UINT32_C(0x500859): { /* push 0x6341 */ tick(s,UINT32_C(0x500859),3); push(s,UINT32_C(0x6341),16); }
case UINT32_C(0x50085c): { /* lcall 0x278, 0x14f */ tick(s,UINT32_C(0x50085c),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x14f);push(s,s->seg[CS],16);push(s,UINT32_C(0x861),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500861): { /* add sp, 0xa */ tick(s,UINT32_C(0x500861),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500864): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x500864),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500867): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x500867),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50086a): { /* push 1 */ tick(s,UINT32_C(0x50086a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x50086c): { /* push ds */ tick(s,UINT32_C(0x50086c),1); push(s,s->seg[3],16); }
case UINT32_C(0x50086d): { /* push 0x6343 */ tick(s,UINT32_C(0x50086d),3); push(s,UINT32_C(0x6343),16); }
case UINT32_C(0x500870): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x500870),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500873): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x500873),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500876): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x500876),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0x87b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x50087b): { /* add sp, 0xa */ tick(s,UINT32_C(0x50087b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50087e): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x50087e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500881): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x500881),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500884): { /* push si */ tick(s,UINT32_C(0x500884),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500885): { /* lea di, [bp - 0x36] */ tick(s,UINT32_C(0x500885),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500888): { /* mov si, 0x759c */ tick(s,UINT32_C(0x500888),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x759c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50088b): { /* mov ax, ss */ tick(s,UINT32_C(0x50088b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50088d): { /* mov es, ax */ tick(s,UINT32_C(0x50088d),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x50088f): { /* mov cx, 0x15 */ tick(s,UINT32_C(0x50088f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500892): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x500892),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x500894): { /* pop si */ tick(s,UINT32_C(0x500894),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500895): { /* inc si */ tick(s,UINT32_C(0x500895),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500896): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x500896),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500899): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x500899),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50089c): { /* add ax, si */ tick(s,UINT32_C(0x50089c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50089e): { /* push dx */ tick(s,UINT32_C(0x50089e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50089f): { /* push ax */ tick(s,UINT32_C(0x50089f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5008a0): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x5008a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008a3): { /* push ss */ tick(s,UINT32_C(0x5008a3),1); push(s,s->seg[2],16); }
case UINT32_C(0x5008a4): { /* push ax */ tick(s,UINT32_C(0x5008a4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5008a5): { /* nop  */ tick(s,UINT32_C(0x5008a5),1);  }
case UINT32_C(0x5008a6): { /* push cs */ tick(s,UINT32_C(0x5008a6),1); push(s,s->seg[1],16); }
case UINT32_C(0x5008a7): { /* call 0x500a05 */ tick(s,UINT32_C(0x5008a7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500a05))&65535u));push(s,UINT32_C(0x8aa),16);s->ip=target;return; }
case UINT32_C(0x5008aa): { /* add sp, 8 */ tick(s,UINT32_C(0x5008aa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008ad): { /* add si, ax */ tick(s,UINT32_C(0x5008ad),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008af): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5008af),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5008b2): { /* cmp byte ptr es:[bx + si], 0x5f */ tick(s,UINT32_C(0x5008b2),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x5008b6): { /* jne 0x5008bb */ tick(s,UINT32_C(0x5008b6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5008bb))&65535u));return;} }
case UINT32_C(0x5008b8): { /* jmp 0x5008ce */ tick(s,UINT32_C(0x5008b8),3); s->ip=(sb(s,CS)+((UINT32_C(0x5008ce))&65535u));return; }
case UINT32_C(0x5008bb): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x5008bb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008be): { /* push ss */ tick(s,UINT32_C(0x5008be),1); push(s,s->seg[2],16); }
case UINT32_C(0x5008bf): { /* push ax */ tick(s,UINT32_C(0x5008bf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5008c0): { /* nop  */ tick(s,UINT32_C(0x5008c0),1);  }
case UINT32_C(0x5008c1): { /* push cs */ tick(s,UINT32_C(0x5008c1),1); push(s,s->seg[1],16); }
case UINT32_C(0x5008c2): { /* call 0x500047 */ tick(s,UINT32_C(0x5008c2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500047))&65535u));push(s,UINT32_C(0x8c5),16);s->ip=target;return; }
case UINT32_C(0x5008c5): { /* add sp, 4 */ tick(s,UINT32_C(0x5008c5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008c8): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x5008c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008cb): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x5008cb),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x5008ce): { /* push si */ tick(s,UINT32_C(0x5008ce),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5008cf): { /* mov di, 0x759c */ tick(s,UINT32_C(0x5008cf),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((UINT32_C(0x759c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008d2): { /* lea si, [bp - 0x36] */ tick(s,UINT32_C(0x5008d2),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008d5): { /* mov ax, ds */ tick(s,UINT32_C(0x5008d5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008d7): { /* mov es, ax */ tick(s,UINT32_C(0x5008d7),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5008d9): { /* mov cx, 0x15 */ tick(s,UINT32_C(0x5008d9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x15)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008dc): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x5008dc),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x5008de): { /* pop si */ tick(s,UINT32_C(0x5008de),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008df): { /* jmp 0x5009aa */ tick(s,UINT32_C(0x5008df),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009aa))&65535u));return; }
case UINT32_C(0x5008e2): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x5008e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008e5): { /* push ss */ tick(s,UINT32_C(0x5008e5),1); push(s,s->seg[2],16); }
case UINT32_C(0x5008e6): { /* push ax */ tick(s,UINT32_C(0x5008e6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5008e7): { /* nop  */ tick(s,UINT32_C(0x5008e7),1);  }
case UINT32_C(0x5008e8): { /* push cs */ tick(s,UINT32_C(0x5008e8),1); push(s,s->seg[1],16); }
case UINT32_C(0x5008e9): { /* call 0x500047 */ tick(s,UINT32_C(0x5008e9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500047))&65535u));push(s,UINT32_C(0x8ec),16);s->ip=target;return; }
case UINT32_C(0x5008ec): { /* add sp, 4 */ tick(s,UINT32_C(0x5008ec),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008ef): { /* mov ax, 0 */ tick(s,UINT32_C(0x5008ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008f2): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x5008f2),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x5008f5): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x5008f5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5008f8): { /* push ss */ tick(s,UINT32_C(0x5008f8),1); push(s,s->seg[2],16); }
case UINT32_C(0x5008f9): { /* push ax */ tick(s,UINT32_C(0x5008f9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5008fa): { /* nop  */ tick(s,UINT32_C(0x5008fa),1);  }
case UINT32_C(0x5008fb): { /* push cs */ tick(s,UINT32_C(0x5008fb),1); push(s,s->seg[1],16); }
case UINT32_C(0x5008fc): { /* call 0x500047 */ tick(s,UINT32_C(0x5008fc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500047))&65535u));push(s,UINT32_C(0x8ff),16);s->ip=target;return; }
case UINT32_C(0x5008ff): { /* add sp, 4 */ tick(s,UINT32_C(0x5008ff),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500902): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x500902),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500905): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x500905),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x500908): { /* jmp 0x5009aa */ tick(s,UINT32_C(0x500908),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009aa))&65535u));return; }
case UINT32_C(0x50090b): { /* sub ax, 0x31 */ tick(s,UINT32_C(0x50090b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x31),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50090e): { /* cmp ax, 0x45 */ tick(s,UINT32_C(0x50090e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x45),v=alu(s,2,a,b,16); }
case UINT32_C(0x500911): { /* jbe 0x500916 */ tick(s,UINT32_C(0x500911),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x500916))&65535u));return;} }
case UINT32_C(0x500913): { /* jmp 0x5008f5 */ tick(s,UINT32_C(0x500913),3); s->ip=(sb(s,CS)+((UINT32_C(0x5008f5))&65535u));return; }
case UINT32_C(0x500916): { /* shl ax, 1 */ tick(s,UINT32_C(0x500916),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500918): { /* xchg bx, ax */ tick(s,UINT32_C(0x500918),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500919): { /* jmp word ptr cs:[bx + 0x91e] */ tick(s,UINT32_C(0x500919),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x91e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x50091e): { /* mov si, 0xbe05 */ tick(s,UINT32_C(0x50091e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0xbe05)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500921): { /* add ax, 0x5be */ tick(s,UINT32_C(0x500921),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5be),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500924): { /* mov si, 0xbe05 */ tick(s,UINT32_C(0x500924),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0xbe05)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500927): { /* add ax, 0x5be */ tick(s,UINT32_C(0x500927),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5be),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50092a): { /* mov si, 0xbe05 */ tick(s,UINT32_C(0x50092a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0xbe05)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50092d): { /* add ax, 0x5be */ tick(s,UINT32_C(0x50092d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5be),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500930): { /* cmc  */ tick(s,UINT32_C(0x500930),1); s->flags^=CF; }
case UINT32_C(0x500931): { /* or ch, dh */ tick(s,UINT32_C(0x500931),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500933): { /* or ch, dh */ tick(s,UINT32_C(0x500933),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500935): { /* or ch, dh */ tick(s,UINT32_C(0x500935),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500937): { /* or ch, dh */ tick(s,UINT32_C(0x500937),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500939): { /* or ch, dh */ tick(s,UINT32_C(0x500939),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50093b): { /* or ch, dh */ tick(s,UINT32_C(0x50093b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50093d): { /* or byte ptr [bp + di + 7], ch */ tick(s,UINT32_C(0x50093d),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x7) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x7) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x500940): { /* cmc  */ tick(s,UINT32_C(0x500940),1); s->flags^=CF; }
case UINT32_C(0x500941): { /* or byte ptr [bp + di - 0xafd], bh */ tick(s,UINT32_C(0x500941),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffff503) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffff503) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x500945): { /* or ch, dh */ tick(s,UINT32_C(0x500945),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500947): { /* or byte ptr [bx + si + 8], dl */ tick(s,UINT32_C(0x500947),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x50094a): { /* cmc  */ tick(s,UINT32_C(0x50094a),1); s->flags^=CF; }
case UINT32_C(0x50094b): { /* or ch, dh */ tick(s,UINT32_C(0x50094b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50094d): { /* or ch, dh */ tick(s,UINT32_C(0x50094d),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50094f): { /* or ch, dh */ tick(s,UINT32_C(0x50094f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500951): { /* or ch, dh */ tick(s,UINT32_C(0x500951),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500953): { /* or ch, dh */ tick(s,UINT32_C(0x500953),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500955): { /* or bl, cl */ tick(s,UINT32_C(0x500955),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x500957): { /* add dx, word ptr [bp + di - 0xafe] */ tick(s,UINT32_C(0x500957),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffff502) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50095b): { /* or bl, cl */ tick(s,UINT32_C(0x50095b),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50095d): { /* add si, bp */ tick(s,UINT32_C(0x50095d),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50095f): { /* or bl, cl */ tick(s,UINT32_C(0x50095f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x500961): { /* add bp, word ptr [bp + di + 0x903] */ tick(s,UINT32_C(0x500961),4); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x903) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500965): { /* add dh, byte ptr [bp + di - 0x3cfd] */ tick(s,UINT32_C(0x500965),4); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffc303) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500969): { /* add si, bp */ tick(s,UINT32_C(0x500969),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[5] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50096b): { /* or ch, dh */ tick(s,UINT32_C(0x50096b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50096d): { /* or ch, dh */ tick(s,UINT32_C(0x50096d),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50096f): { /* or ch, dh */ tick(s,UINT32_C(0x50096f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500971): { /* or ch, dh */ tick(s,UINT32_C(0x500971),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500973): { /* or ch, dh */ tick(s,UINT32_C(0x500973),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500975): { /* or ch, dh */ tick(s,UINT32_C(0x500975),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500977): { /* or ch, dh */ tick(s,UINT32_C(0x500977),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500979): { /* or dl, ah */ tick(s,UINT32_C(0x500979),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50097b): { /* or ch, dh */ tick(s,UINT32_C(0x50097b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50097d): { /* or ch, dh */ tick(s,UINT32_C(0x50097d),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50097f): { /* or ch, dh */ tick(s,UINT32_C(0x50097f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500981): { /* or byte ptr [bx + si], dl */ tick(s,UINT32_C(0x500981),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x500983): { /* add ax, 0x584 */ tick(s,UINT32_C(0x500983),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x584),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500986): { /* cmp al, byte ptr [0x567] */ tick(s,UINT32_C(0x500986),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x567))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x50098a): { /* cmc  */ tick(s,UINT32_C(0x50098a),1); s->flags^=CF; }
case UINT32_C(0x50098b): { /* or ch, dh */ tick(s,UINT32_C(0x50098b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50098d): { /* or bl, dh */ tick(s,UINT32_C(0x50098d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50098f): { /* add al, 0xf5 */ tick(s,UINT32_C(0x50098f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf5),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x500991): { /* or ch, dh */ tick(s,UINT32_C(0x500991),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500993): { /* or byte ptr [bp + si + 5], cl */ tick(s,UINT32_C(0x500993),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x5) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x5) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x500996): { /* cmc  */ tick(s,UINT32_C(0x500996),1); s->flags^=CF; }
case UINT32_C(0x500997): { /* or ch, dh */ tick(s,UINT32_C(0x500997),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x500999): { /* or ch, dh */ tick(s,UINT32_C(0x500999),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50099b): { /* or ch, dh */ tick(s,UINT32_C(0x50099b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50099d): { /* or ch, dh */ tick(s,UINT32_C(0x50099d),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50099f): { /* or byte ptr [bx + di + 0x2d05], ah */ tick(s,UINT32_C(0x50099f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2d05) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x2d05) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x5009a3): { /* add ax, 0x8f5 */ tick(s,UINT32_C(0x5009a3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8f5),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5009a6): { /* cmc  */ tick(s,UINT32_C(0x5009a6),1); s->flags^=CF; }
case UINT32_C(0x5009a7): { /* or dl, cl */ tick(s,UINT32_C(0x5009a7),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5009a9): { /* push es */ tick(s,UINT32_C(0x5009a9),1); push(s,s->seg[0],16); }
case UINT32_C(0x5009aa): { /* jmp 0x5001f2 */ tick(s,UINT32_C(0x5009aa),3); s->ip=(sb(s,CS)+((UINT32_C(0x5001f2))&65535u));return; }
case UINT32_C(0x5009ad): { /* mov word ptr [bp - 0x3c], 0 */ tick(s,UINT32_C(0x5009ad),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x5009b2): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x5009b2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5009b5): { /* mov di, word ptr es:[bx] */ tick(s,UINT32_C(0x5009b5),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5009b8): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x5009b8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5009bb): { /* cmp byte ptr es:[bx + di + 6], 0 */ tick(s,UINT32_C(0x5009bb),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5009c0): { /* je 0x5009c5 */ tick(s,UINT32_C(0x5009c0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5009c5))&65535u));return;} }
case UINT32_C(0x5009c2): { /* jmp 0x5009e9 */ tick(s,UINT32_C(0x5009c2),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009e9))&65535u));return; }
case UINT32_C(0x5009c5): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x5009c5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5009c9): { /* je 0x5009ce */ tick(s,UINT32_C(0x5009c9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5009ce))&65535u));return;} }
case UINT32_C(0x5009cb): { /* jmp 0x5009e9 */ tick(s,UINT32_C(0x5009cb),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009e9))&65535u));return; }
case UINT32_C(0x5009ce): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x5009ce),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5009d2): { /* je 0x5009d7 */ tick(s,UINT32_C(0x5009d2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5009d7))&65535u));return;} }
case UINT32_C(0x5009d4): { /* jmp 0x5009e9 */ tick(s,UINT32_C(0x5009d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009e9))&65535u));return; }
case UINT32_C(0x5009d7): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x5009d7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5009db): { /* je 0x5009e0 */ tick(s,UINT32_C(0x5009db),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5009e0))&65535u));return;} }
case UINT32_C(0x5009dd): { /* jmp 0x5009e9 */ tick(s,UINT32_C(0x5009dd),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009e9))&65535u));return; }
case UINT32_C(0x5009e0): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x5009e0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5009e4): { /* jne 0x5009e9 */ tick(s,UINT32_C(0x5009e4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5009e9))&65535u));return;} }
case UINT32_C(0x5009e6): { /* jmp 0x5009ee */ tick(s,UINT32_C(0x5009e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x5009ee))&65535u));return; }
case UINT32_C(0x5009e9): { /* mov word ptr [bp - 0x3c], 0xffff */ tick(s,UINT32_C(0x5009e9),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x5009ee): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x5009ee),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5009f1): { /* push ss */ tick(s,UINT32_C(0x5009f1),1); push(s,s->seg[2],16); }
case UINT32_C(0x5009f2): { /* push ax */ tick(s,UINT32_C(0x5009f2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5009f3): { /* nop  */ tick(s,UINT32_C(0x5009f3),1);  }
case UINT32_C(0x5009f4): { /* push cs */ tick(s,UINT32_C(0x5009f4),1); push(s,s->seg[1],16); }
case UINT32_C(0x5009f5): { /* call 0x500047 */ tick(s,UINT32_C(0x5009f5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x500047))&65535u));push(s,UINT32_C(0x9f8),16);s->ip=target;return; }
case UINT32_C(0x5009f8): { /* add sp, 4 */ tick(s,UINT32_C(0x5009f8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5009fb): { /* mov ax, word ptr [bp - 0x3c] */ tick(s,UINT32_C(0x5009fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5009fe): { /* jmp 0x500a01 */ tick(s,UINT32_C(0x5009fe),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a01))&65535u));return; }
case UINT32_C(0x500a01): { /* pop si */ tick(s,UINT32_C(0x500a01),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500a02): { /* pop di */ tick(s,UINT32_C(0x500a02),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500a03): { /* leave  */ tick(s,UINT32_C(0x500a03),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500a04): { /* retf  */ tick(s,UINT32_C(0x500a04),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x500a05): { /* enter 4, 0 */ tick(s,UINT32_C(0x500a05),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x500a09): { /* push di */ tick(s,UINT32_C(0x500a09),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500a0a): { /* push si */ tick(s,UINT32_C(0x500a0a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500a0b): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x500a0b),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x500a10): { /* mov word ptr [0x75c4], 0 */ tick(s,UINT32_C(0x500a10),6); wr(s,(sb(s,3)+((UINT32_C(0x75c4))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x500a16): { /* push 1 */ tick(s,UINT32_C(0x500a16),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x500a18): { /* push ds */ tick(s,UINT32_C(0x500a18),1); push(s,s->seg[3],16); }
case UINT32_C(0x500a19): { /* push 0x6345 */ tick(s,UINT32_C(0x500a19),3); push(s,UINT32_C(0x6345),16); }
case UINT32_C(0x500a1c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x500a1c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500a1f): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x500a1f),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500a23): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x500a23),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500a26): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x500a26),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0xa2b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500a2b): { /* add sp, 0xa */ tick(s,UINT32_C(0x500a2b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500a2e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x500a2e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500a31): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x500a31),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500a34): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x500a34),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500a38): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x500a38),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500a3b): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x500a3b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x500a3f): { /* jne 0x500a44 */ tick(s,UINT32_C(0x500a3f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x500a44))&65535u));return;} }
case UINT32_C(0x500a41): { /* jmp 0x500a94 */ tick(s,UINT32_C(0x500a41),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a94))&65535u));return; }
case UINT32_C(0x500a44): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x500a44),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500a47): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x500a47),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500a4a): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x500a4a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500a4d): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x500a4d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500a50): { /* nop  */ tick(s,UINT32_C(0x500a50),1);  }
case UINT32_C(0x500a51): { /* push cs */ tick(s,UINT32_C(0x500a51),1); push(s,s->seg[1],16); }
case UINT32_C(0x500a52): { /* call 0x5001ac */ tick(s,UINT32_C(0x500a52),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5001ac))&65535u));push(s,UINT32_C(0xa55),16);s->ip=target;return; }
case UINT32_C(0x500a55): { /* add sp, 8 */ tick(s,UINT32_C(0x500a55),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500a58): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x500a58),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500a5b): { /* cmp ax, 0 */ tick(s,UINT32_C(0x500a5b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x500a5e): { /* jg 0x500a63 */ tick(s,UINT32_C(0x500a5e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x500a63))&65535u));return;} }
case UINT32_C(0x500a60): { /* jmp 0x500a94 */ tick(s,UINT32_C(0x500a60),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a94))&65535u));return; }
case UINT32_C(0x500a63): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x500a63),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500a66): { /* add word ptr [bp + 0xa], ax */ tick(s,UINT32_C(0x500a66),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x500a69): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x500a69),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500a6c): { /* add word ptr [bp - 4], ax */ tick(s,UINT32_C(0x500a6c),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x500a6f): { /* push 1 */ tick(s,UINT32_C(0x500a6f),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x500a71): { /* push ds */ tick(s,UINT32_C(0x500a71),1); push(s,s->seg[3],16); }
case UINT32_C(0x500a72): { /* push 0x6347 */ tick(s,UINT32_C(0x500a72),3); push(s,UINT32_C(0x6347),16); }
case UINT32_C(0x500a75): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x500a75),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500a78): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x500a78),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500a7c): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x500a7c),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500a7f): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x500a7f),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0xa84),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500a84): { /* add sp, 0xa */ tick(s,UINT32_C(0x500a84),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500a87): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x500a87),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500a8a): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x500a8a),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500a8d): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x500a8d),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500a91): { /* jmp 0x500a38 */ tick(s,UINT32_C(0x500a91),3); s->ip=(sb(s,CS)+((UINT32_C(0x500a38))&65535u));return; }
case UINT32_C(0x500a94): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x500a94),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x500a98): { /* jl 0x500a9d */ tick(s,UINT32_C(0x500a98),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x500a9d))&65535u));return;} }
case UINT32_C(0x500a9a): { /* jmp 0x500aa3 */ tick(s,UINT32_C(0x500a9a),3); s->ip=(sb(s,CS)+((UINT32_C(0x500aa3))&65535u));return; }
case UINT32_C(0x500a9d): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x500a9d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500aa0): { /* jmp 0x500ad7 */ tick(s,UINT32_C(0x500aa0),3); s->ip=(sb(s,CS)+((UINT32_C(0x500ad7))&65535u));return; }
case UINT32_C(0x500aa3): { /* push 1 */ tick(s,UINT32_C(0x500aa3),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x500aa5): { /* push ds */ tick(s,UINT32_C(0x500aa5),1); push(s,s->seg[3],16); }
case UINT32_C(0x500aa6): { /* push 0x6349 */ tick(s,UINT32_C(0x500aa6),3); push(s,UINT32_C(0x6349),16); }
case UINT32_C(0x500aa9): { /* push 1 */ tick(s,UINT32_C(0x500aa9),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x500aab): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x500aab),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500aae): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x500aae),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500ab2): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x500ab2),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x500ab5): { /* lcall 0x278, 0x440 */ tick(s,UINT32_C(0x500ab5),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x440);push(s,s->seg[CS],16);push(s,UINT32_C(0xaba),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500aba): { /* add sp, 6 */ tick(s,UINT32_C(0x500aba),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500abd): { /* push dx */ tick(s,UINT32_C(0x500abd),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500abe): { /* push ax */ tick(s,UINT32_C(0x500abe),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500abf): { /* lcall 0x278, 0x22b */ tick(s,UINT32_C(0x500abf),5); uint32_t selector=UINT32_C(0x278),offset=UINT32_C(0x22b);push(s,s->seg[CS],16);push(s,UINT32_C(0xac4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x500ac4): { /* add sp, 0xa */ tick(s,UINT32_C(0x500ac4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500ac7): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x500ac7),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x500aca): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x500aca),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500acd): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x500acd),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x500ad1): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x500ad1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500ad4): { /* jmp 0x500ad7 */ tick(s,UINT32_C(0x500ad4),3); s->ip=(sb(s,CS)+((UINT32_C(0x500ad7))&65535u));return; }
case UINT32_C(0x500ad7): { /* pop si */ tick(s,UINT32_C(0x500ad7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500ad8): { /* pop di */ tick(s,UINT32_C(0x500ad8),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500ad9): { /* leave  */ tick(s,UINT32_C(0x500ad9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x500ada): { /* retf  */ tick(s,UINT32_C(0x500ada),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x500adb): { /* add al, cl */ tick(s,UINT32_C(0x500adb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x500add);return;
case UINT32_C(0x500adc): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x500adc),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
s->ip=UINT32_C(0x500ae0);return;
case UINT32_C(0x500add): { /* or al, byte ptr [bx + si] */ tick(s,UINT32_C(0x500add),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x500adf): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x500adf),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x500ae1);return;
default: fail(s,"untranslated instruction address"); }}
