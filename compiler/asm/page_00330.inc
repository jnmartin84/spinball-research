static void page_330(CPU *s) { switch(s->ip) {
case UINT32_C(0x330000): { /* or byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x330000),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x330006);return;
case UINT32_C(0x330001): { /* or byte ptr [bx + 0x179a], 1 */ tick(s,UINT32_C(0x330001),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x330006);return;
case UINT32_C(0x330003): { /* lcall 0xeb, 0x117 */ tick(s,UINT32_C(0x330003),5); uint32_t selector=UINT32_C(0xeb),offset=UINT32_C(0x117);push(s,s->seg[CS],16);push(s,UINT32_C(0x8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330006): { /* jmp 0x330008 */ if(rd(s,UINT32_C(0x330006),16)==0x9090){record_tick(s,UINT32_C(0x330006));record_tick(s,UINT32_C(0x330007));s->ip=UINT32_C(0x330008);return;}tick(s,UINT32_C(0x330006),2); s->ip=(sb(s,CS)+((UINT32_C(0x330008))&65535u));return; }
case UINT32_C(0x330007): { /* add byte ptr [bx], bl */ tick(s,UINT32_C(0x330007),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x330009);return;
case UINT32_C(0x330008): { /* pop ds */ tick(s,UINT32_C(0x330008),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x330009): { /* leave  */ tick(s,UINT32_C(0x330009),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33000a): { /* retf  */ tick(s,UINT32_C(0x33000a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x33000b): { /* nop  */ tick(s,UINT32_C(0x33000b),1);  }
case UINT32_C(0x33000c): { /* enter 2, 0 */ tick(s,UINT32_C(0x33000c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
s->ip=UINT32_C(0x330010);return;
case UINT32_C(0x33000d): { /* add al, byte ptr [bx + si] */ tick(s,UINT32_C(0x33000d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x33000f);return;
case UINT32_C(0x33000e): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x33000e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x330010);return;
case UINT32_C(0x33000f): { /* add byte ptr [0x40b8], bl */ tick(s,UINT32_C(0x33000f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),v,8); }
s->ip=UINT32_C(0x330013);return;
case UINT32_C(0x330010): { /* push ds */ tick(s,UINT32_C(0x330010),1); push(s,s->seg[3],16); }
case UINT32_C(0x330011): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x330011),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330014);return;
case UINT32_C(0x330012): { /* inc ax */ tick(s,UINT32_C(0x330012),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330013): { /* add cx, word ptr [bp + 0x6ad8] */ tick(s,UINT32_C(0x330013),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6ad8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330017);return;
case UINT32_C(0x330014): { /* mov ds, ax */ tick(s,UINT32_C(0x330014),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x330016): { /* push 0 */ tick(s,UINT32_C(0x330016),2); push(s,UINT32_C(0x0),16); }
s->ip=UINT32_C(0x330018);return;
case UINT32_C(0x330017): { /* add byte ptr [bp + si + 0x348], bl */ tick(s,UINT32_C(0x330017),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x348) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x348) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x33001b);return;
case UINT32_C(0x330018): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330018),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33001b): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x33001b),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x33001d): { /* add sp, 2 */ tick(s,UINT32_C(0x33001d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330020): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x330020),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x330024): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x330024),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33002a): { /* jne 0x33002e */ tick(s,UINT32_C(0x33002a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33002e))&65535u));return;} }
case UINT32_C(0x33002c): { /* je 0x330036 */ tick(s,UINT32_C(0x33002c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330036))&65535u));return;} }
case UINT32_C(0x33002e): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x33002e),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x330033): { /* jmp 0x33003b */ if(rd(s,UINT32_C(0x330033),16)==0x9090){record_tick(s,UINT32_C(0x330033));record_tick(s,UINT32_C(0x330034));s->ip=UINT32_C(0x330035);return;}tick(s,UINT32_C(0x330033),2); s->ip=(sb(s,CS)+((UINT32_C(0x33003b))&65535u));return; }
case UINT32_C(0x330035): { /* nop  */ tick(s,UINT32_C(0x330035),1);  }
case UINT32_C(0x330036): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x330036),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x33003b): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x33003b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33003e): { /* push ax */ tick(s,UINT32_C(0x33003e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33003f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x33003f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x44),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330040): { /* hlt  */ tick(s,UINT32_C(0x330040),1); fail(s,"unsupported hlt"); }
case UINT32_C(0x330041): { /* add byte ptr [bx + si], dh */ tick(s,UINT32_C(0x330041),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x330043): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x330043),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330047);return;
case UINT32_C(0x330044): { /* add sp, 2 */ tick(s,UINT32_C(0x330044),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330047): { /* push 0x47 */ tick(s,UINT32_C(0x330047),2); push(s,UINT32_C(0x47),16); }
s->ip=UINT32_C(0x330049);return;
case UINT32_C(0x330048): { /* inc di */ tick(s,UINT32_C(0x330048),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330049): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330049),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x4e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33004a): { /* dec ax */ tick(s,UINT32_C(0x33004a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33004b): { /* add si, word ptr [bx + si] */ tick(s,UINT32_C(0x33004b),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x33004d);return;
case UINT32_C(0x33004c): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x33004c),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x33004e);return;
case UINT32_C(0x33004d): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x33004d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330051);return;
case UINT32_C(0x33004e): { /* add sp, 2 */ tick(s,UINT32_C(0x33004e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330051);return;
case UINT32_C(0x33004f): { /* les ax, ptr [bp + si] */ tick(s,UINT32_C(0x33004f),2); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x330051);return;
case UINT32_C(0x330050): { /* add bl, byte ptr [bp + si + 0x260] */ tick(s,UINT32_C(0x330050),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x260) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330054);return;
case UINT32_C(0x330051): { /* lcall 0x230, 0x260 */ tick(s,UINT32_C(0x330051),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x260);push(s,s->seg[CS],16);push(s,UINT32_C(0x56),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330052): { /* pushaw  */ tick(s,UINT32_C(0x330052),1); uint32_t old=s->r[ESP];push(s,s->r[0],16);push(s,s->r[1],16);push(s,s->r[2],16);push(s,s->r[3],16);push(s,old,16);push(s,s->r[5],16);push(s,s->r[6],16);push(s,s->r[7],16); }
case UINT32_C(0x330053): { /* add dh, byte ptr [bx + si] */ tick(s,UINT32_C(0x330053),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x330055);return;
case UINT32_C(0x330054): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x330054),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x330056);return;
case UINT32_C(0x330055): { /* add bl, byte ptr [bx] */ tick(s,UINT32_C(0x330055),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330057);return;
case UINT32_C(0x330056): { /* pop ds */ tick(s,UINT32_C(0x330056),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x330057): { /* leave  */ tick(s,UINT32_C(0x330057),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330058): { /* retf  */ tick(s,UINT32_C(0x330058),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330059): { /* nop  */ tick(s,UINT32_C(0x330059),1);  }
case UINT32_C(0x33005a): { /* enter 2, 0 */ tick(s,UINT32_C(0x33005a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x33005e): { /* push ds */ tick(s,UINT32_C(0x33005e),1); push(s,s->seg[3],16); }
case UINT32_C(0x33005f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x33005f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330062): { /* mov ds, ax */ tick(s,UINT32_C(0x330062),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x330064): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x330064),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x330068): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x330068),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33006c): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x33006c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x33006f): { /* or al, al */ tick(s,UINT32_C(0x33006f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330071): { /* je 0x33008c */ tick(s,UINT32_C(0x330071),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33008c))&65535u));return;} }
case UINT32_C(0x330073): { /* mov es, word ptr [0x6e0a] */ tick(s,UINT32_C(0x330073),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0a))&65535u)),16)); }
case UINT32_C(0x330077): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x330077),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x33007d): { /* je 0x33008c */ tick(s,UINT32_C(0x33007d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33008c))&65535u));return;} }
case UINT32_C(0x33007f): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x33007f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x330083): { /* mov byte ptr es:[0x3408], 1 */ tick(s,UINT32_C(0x330083),6); wr(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x330089): { /* jmp 0x330096 */ if(rd(s,UINT32_C(0x330089),16)==0x9090){record_tick(s,UINT32_C(0x330089));record_tick(s,UINT32_C(0x33008a));s->ip=UINT32_C(0x33008b);return;}tick(s,UINT32_C(0x330089),2); s->ip=(sb(s,CS)+((UINT32_C(0x330096))&65535u));return; }
case UINT32_C(0x33008b): { /* nop  */ tick(s,UINT32_C(0x33008b),1);  }
case UINT32_C(0x33008c): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x33008c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x330090): { /* mov byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x330090),6); wr(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x330096): { /* lcall 0x178, 0x20d8 */ tick(s,UINT32_C(0x330096),5); uint32_t selector=UINT32_C(0x178),offset=UINT32_C(0x20d8);push(s,s->seg[CS],16);push(s,UINT32_C(0x9b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33009b): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x33009b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33009e): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x33009e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x3300a2): { /* mov byte ptr es:[0x3408], al */ tick(s,UINT32_C(0x3300a2),4); wr(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3300a6): { /* pop ds */ tick(s,UINT32_C(0x3300a6),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3300a7): { /* leave  */ tick(s,UINT32_C(0x3300a7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3300a8): { /* retf  */ tick(s,UINT32_C(0x3300a8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3300a9): { /* nop  */ tick(s,UINT32_C(0x3300a9),1);  }
case UINT32_C(0x3300aa): { /* enter 6, 0 */ tick(s,UINT32_C(0x3300aa),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x3300ae): { /* push ds */ tick(s,UINT32_C(0x3300ae),1); push(s,s->seg[3],16); }
case UINT32_C(0x3300af): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3300af),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3300b2): { /* mov ds, ax */ tick(s,UINT32_C(0x3300b2),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3300b4): { /* mov es, word ptr [0x6e0c] */ tick(s,UINT32_C(0x3300b4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0c))&65535u)),16)); }
case UINT32_C(0x3300b8): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x3300b8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3300bc): { /* mov byte ptr [0x7315], al */ tick(s,UINT32_C(0x3300bc),3); wr(s,(sb(s,3)+((UINT32_C(0x7315))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3300bf): { /* mov es, word ptr [0x6e0e] */ tick(s,UINT32_C(0x3300bf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0e))&65535u)),16)); }
case UINT32_C(0x3300c3): { /* add word ptr es:[0x345a], 4 */ tick(s,UINT32_C(0x3300c3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16),b=UINT32_C(0x4),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),v,16); }
case UINT32_C(0x3300c9): { /* mov ax, word ptr es:[0x345a] */ tick(s,UINT32_C(0x3300c9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3300cd): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x3300cd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x3300d1): { /* inc word ptr es:[0x1662] */ tick(s,UINT32_C(0x3300d1),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),v,16); }
case UINT32_C(0x3300d6): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x3300d6),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3300db): { /* mov cx, bx */ tick(s,UINT32_C(0x3300db),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3300dd): { /* shl bx, 1 */ tick(s,UINT32_C(0x3300dd),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3300df): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x3300df),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x3300e3): { /* mov word ptr es:[bx + 0xa8], ax */ tick(s,UINT32_C(0x3300e3),5); wr(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3300e8): { /* mov bx, cx */ tick(s,UINT32_C(0x3300e8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3300ea): { /* inc bx */ tick(s,UINT32_C(0x3300ea),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3300eb): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x3300eb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x3300ef): { /* mov word ptr es:[0x1662], bx */ tick(s,UINT32_C(0x3300ef),5); wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3300f4): { /* shl bx, 1 */ tick(s,UINT32_C(0x3300f4),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3300f6): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x3300f6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x3300fa): { /* mov word ptr es:[bx + 0xa8], 0x2710 */ tick(s,UINT32_C(0x3300fa),7); wr(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2710),16); }
s->ip=UINT32_C(0x330101);return;
case UINT32_C(0x3300ff): { /* adc byte ptr [bx], ah */ tick(s,UINT32_C(0x3300ff),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x330101): { /* mov word ptr [0x7304], 0x490 */ tick(s,UINT32_C(0x330101),6); wr(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),UINT32_C(0x490),16); }
case UINT32_C(0x330107): { /* mov word ptr [0x7306], 0x338 */ tick(s,UINT32_C(0x330107),6); wr(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x33010d): { /* mov word ptr [0x7308], 0 */ tick(s,UINT32_C(0x33010d),6); wr(s,(sb(s,3)+((UINT32_C(0x7308))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x330113): { /* mov word ptr [0x730a], 0x2d8 */ tick(s,UINT32_C(0x330113),6); wr(s,(sb(s,3)+((UINT32_C(0x730a))&65535u)),UINT32_C(0x2d8),16); }
case UINT32_C(0x330119): { /* les bx, ptr [0x7304] */ tick(s,UINT32_C(0x330119),4); uint32_t a=(sb(s,3)+((UINT32_C(0x7304))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x33011d): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x33011d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x330121): { /* je 0x33013e */ tick(s,UINT32_C(0x330121),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33013e))&65535u));return;} }
case UINT32_C(0x330123): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x330123),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x330127): { /* je 0x33013e */ tick(s,UINT32_C(0x330127),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33013e))&65535u));return;} }
case UINT32_C(0x330129): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x330129),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33012c): { /* les bx, ptr [0x7308] */ tick(s,UINT32_C(0x33012c),4); uint32_t a=(sb(s,3)+((UINT32_C(0x7308))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x330130): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x330130),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x330133): { /* inc word ptr [0x7304] */ tick(s,UINT32_C(0x330133),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),v,16); }
case UINT32_C(0x330137): { /* inc word ptr [0x7308] */ tick(s,UINT32_C(0x330137),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x7308))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x7308))&65535u)),v,16); }
case UINT32_C(0x33013b): { /* jmp 0x330119 */ if(rd(s,UINT32_C(0x33013b),16)==0x9090){record_tick(s,UINT32_C(0x33013b));record_tick(s,UINT32_C(0x33013c));s->ip=UINT32_C(0x33013d);return;}tick(s,UINT32_C(0x33013b),2); s->ip=(sb(s,CS)+((UINT32_C(0x330119))&65535u));return; }
case UINT32_C(0x33013d): { /* nop  */ tick(s,UINT32_C(0x33013d),1);  }
case UINT32_C(0x33013e): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x33013e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x330142): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x330142),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330146): { /* sub ax, 0x490 */ tick(s,UINT32_C(0x330146),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330149): { /* add ax, 0 */ tick(s,UINT32_C(0x330149),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33014c): { /* mov word ptr [0x7304], ax */ tick(s,UINT32_C(0x33014c),3); wr(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33014f): { /* mov word ptr [0x7306], 0x2d8 */ tick(s,UINT32_C(0x33014f),6); wr(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),UINT32_C(0x2d8),16); }
case UINT32_C(0x330155): { /* lcall 0x208, 0xc */ tick(s,UINT32_C(0x330155),5); uint32_t selector=UINT32_C(0x208),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x15a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33015a): { /* sub ah, ah */ tick(s,UINT32_C(0x33015a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x33015c): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x33015c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x330160): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x330160),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330164): { /* or ax, ax */ tick(s,UINT32_C(0x330164),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330166): { /* je 0x33019e */ tick(s,UINT32_C(0x330166),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33019e))&65535u));return;} }
case UINT32_C(0x330168): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x330168),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x33016b): { /* je 0x33019e */ tick(s,UINT32_C(0x33016b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33019e))&65535u));return;} }
case UINT32_C(0x33016d): { /* push 0x40 */ tick(s,UINT32_C(0x33016d),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x33016f): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x33016f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x174),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330174): { /* add sp, 2 */ tick(s,UINT32_C(0x330174),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330177): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x330177),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x33017b): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x33017b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33017f): { /* push ax */ tick(s,UINT32_C(0x33017f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330180): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x330180),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x185),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330185): { /* add sp, 2 */ tick(s,UINT32_C(0x330185),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330188): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x330188),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x33018c): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x33018c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x330191): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330191),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x196),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330196): { /* add sp, 2 */ tick(s,UINT32_C(0x330196),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330199): { /* mov al, 1 */ tick(s,UINT32_C(0x330199),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33019b): { /* jmp 0x33073e */ tick(s,UINT32_C(0x33019b),3); s->ip=(sb(s,CS)+((UINT32_C(0x33073e))&65535u));return; }
case UINT32_C(0x33019e): { /* mov es, word ptr [0x6e18] */ tick(s,UINT32_C(0x33019e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e18))&65535u)),16)); }
case UINT32_C(0x3301a2): { /* mov al, byte ptr es:[0x50] */ tick(s,UINT32_C(0x3301a2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3301a6): { /* mov byte ptr [0x7322], al */ tick(s,UINT32_C(0x3301a6),3); wr(s,(sb(s,3)+((UINT32_C(0x7322))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3301a9): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x3301a9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x3301ad): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3301ad),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3301b2): { /* sub bx, 0x490 */ tick(s,UINT32_C(0x3301b2),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3301b6): { /* mov es, word ptr [0x6e1a] */ tick(s,UINT32_C(0x3301b6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e1a))&65535u)),16)); }
case UINT32_C(0x3301ba): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3301ba),6); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3301c0): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x3301c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x3301c4): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3301c4),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x3301c9): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x3301c9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3301ce): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x3301ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x3301d2): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3301d2),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3301d7): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3301d7),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x3301dc): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x3301dc),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x3301e1): { /* cmp byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x3301e1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3301e5): { /* je 0x330212 */ tick(s,UINT32_C(0x3301e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330212))&65535u));return;} }
case UINT32_C(0x3301e7): { /* push 0x40 */ tick(s,UINT32_C(0x3301e7),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3301e9): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3301e9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ee),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3301ee): { /* add sp, 2 */ tick(s,UINT32_C(0x3301ee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3301f1): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x3301f1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x3301f5): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3301f5),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3301f9): { /* push ax */ tick(s,UINT32_C(0x3301f9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3301fa): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3301fa),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ff),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3301ff): { /* add sp, 2 */ tick(s,UINT32_C(0x3301ff),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330202): { /* push 0x49 */ tick(s,UINT32_C(0x330202),2); push(s,UINT32_C(0x49),16); }
case UINT32_C(0x330204): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330204),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x209),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330209): { /* add sp, 2 */ tick(s,UINT32_C(0x330209),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33020c): { /* mov al, 1 */ tick(s,UINT32_C(0x33020c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33020e): { /* jmp 0x33073e */ tick(s,UINT32_C(0x33020e),3); s->ip=(sb(s,CS)+((UINT32_C(0x33073e))&65535u));return; }
case UINT32_C(0x330211): { /* nop  */ tick(s,UINT32_C(0x330211),1);  }
case UINT32_C(0x330212): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x330212),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x217),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330217): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x330217),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x33021b): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x33021b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33021f): { /* sub ax, 0x490 */ tick(s,UINT32_C(0x33021f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330222): { /* add ax, 0 */ tick(s,UINT32_C(0x330222),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330225): { /* mov word ptr [0x7308], ax */ tick(s,UINT32_C(0x330225),3); wr(s,(sb(s,3)+((UINT32_C(0x7308))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330228): { /* mov word ptr [0x730a], 0x2d8 */ tick(s,UINT32_C(0x330228),6); wr(s,(sb(s,3)+((UINT32_C(0x730a))&65535u)),UINT32_C(0x2d8),16); }
case UINT32_C(0x33022e): { /* lcall 0x208, 0xc */ tick(s,UINT32_C(0x33022e),5); uint32_t selector=UINT32_C(0x208),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x233),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330233): { /* sub ah, ah */ tick(s,UINT32_C(0x330233),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x330235): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x330235),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x330239): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x330239),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33023d): { /* or ax, ax */ tick(s,UINT32_C(0x33023d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33023f): { /* je 0x330278 */ tick(s,UINT32_C(0x33023f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330278))&65535u));return;} }
case UINT32_C(0x330241): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x330241),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x330244): { /* je 0x330278 */ tick(s,UINT32_C(0x330244),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330278))&65535u));return;} }
case UINT32_C(0x330246): { /* push 0x40 */ tick(s,UINT32_C(0x330246),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x330248): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330248),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x24d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33024d): { /* add sp, 2 */ tick(s,UINT32_C(0x33024d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330250): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x330250),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x330254): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x330254),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330258): { /* push ax */ tick(s,UINT32_C(0x330258),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330259): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x330259),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x25e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33025e): { /* add sp, 2 */ tick(s,UINT32_C(0x33025e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330261): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x330261),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x330265): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x330265),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x33026a): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x33026a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x26f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33026f): { /* add sp, 2 */ tick(s,UINT32_C(0x33026f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330272): { /* mov al, 1 */ tick(s,UINT32_C(0x330272),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330274): { /* jmp 0x33073e */ tick(s,UINT32_C(0x330274),3); s->ip=(sb(s,CS)+((UINT32_C(0x33073e))&65535u));return; }
case UINT32_C(0x330277): { /* nop  */ tick(s,UINT32_C(0x330277),1);  }
case UINT32_C(0x330278): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x330278),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x33027c): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x33027c),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330281): { /* sub bx, 0x490 */ tick(s,UINT32_C(0x330281),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330285): { /* mov es, word ptr [0x6e1a] */ tick(s,UINT32_C(0x330285),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e1a))&65535u)),16)); }
case UINT32_C(0x330289): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x330289),6); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x33028f): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x33028f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x330293): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x330293),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x330298): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x330298),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x29d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33029d): { /* push 0xe */ tick(s,UINT32_C(0x33029d),2); push(s,UINT32_C(0xe),16); }
case UINT32_C(0x33029f): { /* push cs */ tick(s,UINT32_C(0x33029f),1); push(s,s->seg[1],16); }
case UINT32_C(0x3302a0): { /* call 0x3318c6 */ tick(s,UINT32_C(0x3302a0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3318c6))&65535u));push(s,UINT32_C(0x2a3),16);s->ip=target;return; }
case UINT32_C(0x3302a3): { /* add sp, 2 */ tick(s,UINT32_C(0x3302a3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302a6): { /* or al, al */ tick(s,UINT32_C(0x3302a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3302a8): { /* je 0x3302b0 */ tick(s,UINT32_C(0x3302a8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3302b0))&65535u));return;} }
case UINT32_C(0x3302aa): { /* mov byte ptr [bp - 2], 0xff */ tick(s,UINT32_C(0x3302aa),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xff),8); }
case UINT32_C(0x3302ae): { /* jmp 0x3302ee */ if(rd(s,UINT32_C(0x3302ae),16)==0x9090){record_tick(s,UINT32_C(0x3302ae));record_tick(s,UINT32_C(0x3302af));s->ip=UINT32_C(0x3302b0);return;}tick(s,UINT32_C(0x3302ae),2); s->ip=(sb(s,CS)+((UINT32_C(0x3302ee))&65535u));return; }
case UINT32_C(0x3302b0): { /* push 0xf */ tick(s,UINT32_C(0x3302b0),2); push(s,UINT32_C(0xf),16); }
case UINT32_C(0x3302b2): { /* push cs */ tick(s,UINT32_C(0x3302b2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3302b3): { /* call 0x3318c6 */ tick(s,UINT32_C(0x3302b3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3318c6))&65535u));push(s,UINT32_C(0x2b6),16);s->ip=target;return; }
case UINT32_C(0x3302b6): { /* add sp, 2 */ tick(s,UINT32_C(0x3302b6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302b9): { /* or al, al */ tick(s,UINT32_C(0x3302b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3302bb): { /* je 0x3302c4 */ tick(s,UINT32_C(0x3302bb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3302c4))&65535u));return;} }
case UINT32_C(0x3302bd): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x3302bd),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3302c1): { /* jmp 0x3302ee */ if(rd(s,UINT32_C(0x3302c1),16)==0x9090){record_tick(s,UINT32_C(0x3302c1));record_tick(s,UINT32_C(0x3302c2));s->ip=UINT32_C(0x3302c3);return;}tick(s,UINT32_C(0x3302c1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3302ee))&65535u));return; }
case UINT32_C(0x3302c3): { /* nop  */ tick(s,UINT32_C(0x3302c3),1);  }
case UINT32_C(0x3302c4): { /* push 0x40 */ tick(s,UINT32_C(0x3302c4),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3302c6): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3302c6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2cb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3302cb): { /* add sp, 2 */ tick(s,UINT32_C(0x3302cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302ce): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x3302ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x3302d2): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3302d2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3302d6): { /* push ax */ tick(s,UINT32_C(0x3302d6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3302d7): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3302d7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x2dc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3302d8): { /* hlt  */ tick(s,UINT32_C(0x3302d8),1); fail(s,"unsupported hlt"); }
case UINT32_C(0x3302d9): { /* add byte ptr [bx + si], dh */ tick(s,UINT32_C(0x3302d9),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3302db): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x3302db),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3302df);return;
case UINT32_C(0x3302dc): { /* add sp, 2 */ tick(s,UINT32_C(0x3302dc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302df): { /* push 0x4a */ tick(s,UINT32_C(0x3302df),2); push(s,UINT32_C(0x4a),16); }
case UINT32_C(0x3302e1): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3302e1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2e6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3302e6): { /* add sp, 2 */ tick(s,UINT32_C(0x3302e6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302e9): { /* mov al, 1 */ tick(s,UINT32_C(0x3302e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3302eb): { /* pop ds */ tick(s,UINT32_C(0x3302eb),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3302ec): { /* leave  */ tick(s,UINT32_C(0x3302ec),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302ed): { /* retf  */ tick(s,UINT32_C(0x3302ed),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3302ee): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x3302ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x3302f2): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3302f2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302f6): { /* sub ax, 0x490 */ tick(s,UINT32_C(0x3302f6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302f9): { /* add ax, 0 */ tick(s,UINT32_C(0x3302f9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3302fc): { /* mov word ptr [0x730c], ax */ tick(s,UINT32_C(0x3302fc),3); wr(s,(sb(s,3)+((UINT32_C(0x730c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3302ff): { /* mov word ptr [0x730e], 0x2d8 */ tick(s,UINT32_C(0x3302ff),6); wr(s,(sb(s,3)+((UINT32_C(0x730e))&65535u)),UINT32_C(0x2d8),16); }
case UINT32_C(0x330305): { /* lcall 0x208, 0xc */ tick(s,UINT32_C(0x330305),5); uint32_t selector=UINT32_C(0x208),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x30a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33030a): { /* sub ah, ah */ tick(s,UINT32_C(0x33030a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x33030c): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x33030c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x330310): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x330310),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330314): { /* or ax, ax */ tick(s,UINT32_C(0x330314),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330316): { /* je 0x33034e */ tick(s,UINT32_C(0x330316),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33034e))&65535u));return;} }
case UINT32_C(0x330318): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x330318),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x33031b): { /* je 0x33034e */ tick(s,UINT32_C(0x33031b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33034e))&65535u));return;} }
case UINT32_C(0x33031d): { /* push 0x40 */ tick(s,UINT32_C(0x33031d),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x33031f): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x33031f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x324),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330324): { /* add sp, 2 */ tick(s,UINT32_C(0x330324),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330327): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x330327),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x33032b): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x33032b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33032f): { /* push ax */ tick(s,UINT32_C(0x33032f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330330): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x330330),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x335),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330335): { /* add sp, 2 */ tick(s,UINT32_C(0x330335),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330338): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x330338),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x33033c): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x33033c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
s->ip=UINT32_C(0x330341);return;
case UINT32_C(0x330340): { /* add byte ptr [bp + si + 0x348], bl */ tick(s,UINT32_C(0x330340),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x348) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x348) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x330344);return;
case UINT32_C(0x330341): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330341),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x346),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330344): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x330344),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x330346): { /* add sp, 2 */ tick(s,UINT32_C(0x330346),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330349): { /* mov al, 1 */ tick(s,UINT32_C(0x330349),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33034b): { /* pop ds */ tick(s,UINT32_C(0x33034b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x33034c): { /* leave  */ tick(s,UINT32_C(0x33034c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33034d): { /* retf  */ tick(s,UINT32_C(0x33034d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x33034e): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x33034e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x330352): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x330352),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330357): { /* sub bx, 0x490 */ tick(s,UINT32_C(0x330357),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33035b): { /* mov es, word ptr [0x6e1a] */ tick(s,UINT32_C(0x33035b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e1a))&65535u)),16)); }
case UINT32_C(0x33035f): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x33035f),6); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x330365): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x330365),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x330369): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x330369),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x33036e): { /* mov es, word ptr [0x6e18] */ tick(s,UINT32_C(0x33036e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e18))&65535u)),16)); }
case UINT32_C(0x330372): { /* mov al, byte ptr es:[0x50] */ tick(s,UINT32_C(0x330372),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330376): { /* mov byte ptr [0x7323], al */ tick(s,UINT32_C(0x330376),3); wr(s,(sb(s,3)+((UINT32_C(0x7323))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x330379): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x330379),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x37e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33037e): { /* push 0x11 */ tick(s,UINT32_C(0x33037e),2); push(s,UINT32_C(0x11),16); }
case UINT32_C(0x330380): { /* push cs */ tick(s,UINT32_C(0x330380),1); push(s,s->seg[1],16); }
case UINT32_C(0x330381): { /* call 0x3318c6 */ tick(s,UINT32_C(0x330381),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3318c6))&65535u));push(s,UINT32_C(0x384),16);s->ip=target;return; }
case UINT32_C(0x330384): { /* add sp, 2 */ tick(s,UINT32_C(0x330384),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330387): { /* or al, al */ tick(s,UINT32_C(0x330387),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330389): { /* jne 0x33038e */ tick(s,UINT32_C(0x330389),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33038e))&65535u));return;} }
case UINT32_C(0x33038b): { /* jmp 0x330416 */ tick(s,UINT32_C(0x33038b),3); s->ip=(sb(s,CS)+((UINT32_C(0x330416))&65535u));return; }
case UINT32_C(0x33038e): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x33038e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x330392): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x330392),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330396): { /* sub ax, 0x490 */ tick(s,UINT32_C(0x330396),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330399): { /* add ax, 0 */ tick(s,UINT32_C(0x330399),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33039c): { /* mov word ptr [0x7310], ax */ tick(s,UINT32_C(0x33039c),3); wr(s,(sb(s,3)+((UINT32_C(0x7310))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33039f): { /* mov word ptr [0x7312], 0x2d8 */ tick(s,UINT32_C(0x33039f),6); wr(s,(sb(s,3)+((UINT32_C(0x7312))&65535u)),UINT32_C(0x2d8),16); }
case UINT32_C(0x3303a5): { /* lcall 0x208, 0xc */ tick(s,UINT32_C(0x3303a5),5); uint32_t selector=UINT32_C(0x208),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x3aa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3303aa): { /* sub ah, ah */ tick(s,UINT32_C(0x3303aa),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3303ac): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x3303ac),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x3303b0): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x3303b0),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3303b4): { /* or ax, ax */ tick(s,UINT32_C(0x3303b4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3303b6): { /* je 0x3303ee */ tick(s,UINT32_C(0x3303b6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3303ee))&65535u));return;} }
case UINT32_C(0x3303b8): { /* cmp ax, 0x1e */ tick(s,UINT32_C(0x3303b8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x3303bb): { /* je 0x3303ee */ tick(s,UINT32_C(0x3303bb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3303ee))&65535u));return;} }
case UINT32_C(0x3303bd): { /* push 0x40 */ tick(s,UINT32_C(0x3303bd),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3303bf): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3303bf),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3303c4): { /* add sp, 2 */ tick(s,UINT32_C(0x3303c4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3303c7): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x3303c7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x3303cb): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x3303cb),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3303cf): { /* push ax */ tick(s,UINT32_C(0x3303cf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3303d0): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x3303d0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3d5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3303d5): { /* add sp, 2 */ tick(s,UINT32_C(0x3303d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3303d8): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x3303d8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x3303dc): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x3303dc),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x3303e1): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3303e1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3303e6): { /* add sp, 2 */ tick(s,UINT32_C(0x3303e6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3303e9): { /* mov al, 1 */ tick(s,UINT32_C(0x3303e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3303eb): { /* pop ds */ tick(s,UINT32_C(0x3303eb),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3303ec): { /* leave  */ tick(s,UINT32_C(0x3303ec),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3303ed): { /* retf  */ tick(s,UINT32_C(0x3303ed),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3303ee): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x3303ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x3303f2): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3303f2),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3303f7): { /* sub bx, 0x490 */ tick(s,UINT32_C(0x3303f7),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3303fb): { /* mov es, word ptr [0x6e1a] */ tick(s,UINT32_C(0x3303fb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e1a))&65535u)),16)); }
case UINT32_C(0x3303ff): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3303ff),6); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x330405): { /* mov es, word ptr [0x6e14] */ tick(s,UINT32_C(0x330405),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e14))&65535u)),16)); }
case UINT32_C(0x330409): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x330409),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x33040e): { /* lcall 0x230, 0x2e6 */ tick(s,UINT32_C(0x33040e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2e6);push(s,s->seg[CS],16);push(s,UINT32_C(0x413),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330413): { /* jmp 0x33041e */ if(rd(s,UINT32_C(0x330413),16)==0x9090){record_tick(s,UINT32_C(0x330413));record_tick(s,UINT32_C(0x330414));s->ip=UINT32_C(0x330415);return;}tick(s,UINT32_C(0x330413),2); s->ip=(sb(s,CS)+((UINT32_C(0x33041e))&65535u));return; }
case UINT32_C(0x330415): { /* nop  */ tick(s,UINT32_C(0x330415),1);  }
case UINT32_C(0x330416): { /* sub ax, ax */ tick(s,UINT32_C(0x330416),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330418): { /* mov word ptr [0x7312], ax */ tick(s,UINT32_C(0x330418),3); wr(s,(sb(s,3)+((UINT32_C(0x7312))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33041b): { /* mov word ptr [0x7310], ax */ tick(s,UINT32_C(0x33041b),3); wr(s,(sb(s,3)+((UINT32_C(0x7310))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33041e): { /* push 0x12 */ tick(s,UINT32_C(0x33041e),2); push(s,UINT32_C(0x12),16); }
case UINT32_C(0x330420): { /* push cs */ tick(s,UINT32_C(0x330420),1); push(s,s->seg[1],16); }
case UINT32_C(0x330421): { /* call 0x3318c6 */ tick(s,UINT32_C(0x330421),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3318c6))&65535u));push(s,UINT32_C(0x424),16);s->ip=target;return; }
case UINT32_C(0x330424): { /* add sp, 2 */ tick(s,UINT32_C(0x330424),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330427): { /* or al, al */ tick(s,UINT32_C(0x330427),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330429): { /* jne 0x330456 */ tick(s,UINT32_C(0x330429),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330456))&65535u));return;} }
case UINT32_C(0x33042b): { /* push 0x40 */ tick(s,UINT32_C(0x33042b),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x33042d): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x33042d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x432),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330432): { /* add sp, 2 */ tick(s,UINT32_C(0x330432),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330435): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x330435),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x330439): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x330439),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33043d): { /* push ax */ tick(s,UINT32_C(0x33043d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33043e): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x33043e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x443),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330443): { /* add sp, 2 */ tick(s,UINT32_C(0x330443),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330446): { /* push 0x4b */ tick(s,UINT32_C(0x330446),2); push(s,UINT32_C(0x4b),16); }
case UINT32_C(0x330448): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330448),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x44d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33044d): { /* add sp, 2 */ tick(s,UINT32_C(0x33044d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330450): { /* mov al, 1 */ tick(s,UINT32_C(0x330450),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330452): { /* pop ds */ tick(s,UINT32_C(0x330452),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x330453): { /* leave  */ tick(s,UINT32_C(0x330453),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330454): { /* retf  */ tick(s,UINT32_C(0x330454),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330455): { /* nop  */ tick(s,UINT32_C(0x330455),1);  }
case UINT32_C(0x330456): { /* push cs */ tick(s,UINT32_C(0x330456),1); push(s,s->seg[1],16); }
case UINT32_C(0x330457): { /* call 0x33000c */ tick(s,UINT32_C(0x330457),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000c))&65535u));push(s,UINT32_C(0x45a),16);s->ip=target;return; }
case UINT32_C(0x33045a): { /* push ds */ tick(s,UINT32_C(0x33045a),1); push(s,s->seg[3],16); }
case UINT32_C(0x33045b): { /* push 0xad0 */ tick(s,UINT32_C(0x33045b),3); push(s,UINT32_C(0xad0),16); }
case UINT32_C(0x33045e): { /* push 0x338 */ tick(s,UINT32_C(0x33045e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330461): { /* push 0x490 */ tick(s,UINT32_C(0x330461),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330464): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x330464),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x469),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330469): { /* add sp, 8 */ tick(s,UINT32_C(0x330469),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33046c): { /* mov bl, byte ptr [0x7315] */ tick(s,UINT32_C(0x33046c),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7315))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330470): { /* sub bh, bh */ tick(s,UINT32_C(0x330470),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x330472): { /* shl bx, 2 */ tick(s,UINT32_C(0x330472),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330475): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x330475),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x330479): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x330479),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x33047d): { /* push 0x338 */ tick(s,UINT32_C(0x33047d),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330480): { /* push 0x490 */ tick(s,UINT32_C(0x330480),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330483): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330483),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x488),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330488): { /* add sp, 8 */ tick(s,UINT32_C(0x330488),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33048b): { /* push word ptr [0x730a] */ tick(s,UINT32_C(0x33048b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x730a))&65535u)),16),16); }
case UINT32_C(0x33048f): { /* push word ptr [0x7308] */ tick(s,UINT32_C(0x33048f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7308))&65535u)),16),16); }
s->ip=UINT32_C(0x330493);return;
case UINT32_C(0x330490): { /* or byte ptr ss:[bp + di + 0x68], dh */ tick(s,UINT32_C(0x330490),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x68) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x68) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x330494);return;
case UINT32_C(0x330493): { /* push 0x338 */ tick(s,UINT32_C(0x330493),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x330496);return;
case UINT32_C(0x330494): { /* cmp byte ptr [bp + di], al */ tick(s,UINT32_C(0x330494),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x330496): { /* push 0x490 */ tick(s,UINT32_C(0x330496),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330499): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330499),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x49e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33049e): { /* add sp, 8 */ tick(s,UINT32_C(0x33049e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3304a1): { /* push ds */ tick(s,UINT32_C(0x3304a1),1); push(s,s->seg[3],16); }
case UINT32_C(0x3304a2): { /* push 0xadc */ tick(s,UINT32_C(0x3304a2),3); push(s,UINT32_C(0xadc),16); }
case UINT32_C(0x3304a5): { /* push 0x338 */ tick(s,UINT32_C(0x3304a5),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3304a8): { /* push 0x490 */ tick(s,UINT32_C(0x3304a8),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3304ab): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3304ab),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x4b0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3304b0): { /* add sp, 8 */ tick(s,UINT32_C(0x3304b0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3304b3): { /* push word ptr [0x7306] */ tick(s,UINT32_C(0x3304b3),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),16),16); }
case UINT32_C(0x3304b7): { /* push word ptr [0x7304] */ tick(s,UINT32_C(0x3304b7),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),16),16); }
case UINT32_C(0x3304bb): { /* push 0x338 */ tick(s,UINT32_C(0x3304bb),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3304be): { /* push 0x490 */ tick(s,UINT32_C(0x3304be),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3304c1): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3304c1),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x4c6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3304c6): { /* add sp, 8 */ tick(s,UINT32_C(0x3304c6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3304c9): { /* push ds */ tick(s,UINT32_C(0x3304c9),1); push(s,s->seg[3],16); }
case UINT32_C(0x3304ca): { /* push 0xade */ tick(s,UINT32_C(0x3304ca),3); push(s,UINT32_C(0xade),16); }
case UINT32_C(0x3304cd): { /* push 0x338 */ tick(s,UINT32_C(0x3304cd),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3304d0): { /* push 0x490 */ tick(s,UINT32_C(0x3304d0),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3304d3): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3304d3),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x4d8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3304d8): { /* add sp, 8 */ tick(s,UINT32_C(0x3304d8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3304db): { /* push 0x338 */ tick(s,UINT32_C(0x3304db),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3304de): { /* push 0x490 */ tick(s,UINT32_C(0x3304de),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3304e1): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x3304e1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x4e6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3304e6): { /* add sp, 4 */ tick(s,UINT32_C(0x3304e6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3304e9): { /* push cs */ tick(s,UINT32_C(0x3304e9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3304ea): { /* call 0x33005a */ tick(s,UINT32_C(0x3304ea),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x4ed),16);s->ip=target;return; }
case UINT32_C(0x3304ed): { /* mov es, word ptr [0x6e0e] */ tick(s,UINT32_C(0x3304ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0e))&65535u)),16)); }
case UINT32_C(0x3304f1): { /* mov ax, word ptr es:[0x345a] */ tick(s,UINT32_C(0x3304f1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3304f5): { /* sub ax, 3 */ tick(s,UINT32_C(0x3304f5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3304f8): { /* push ax */ tick(s,UINT32_C(0x3304f8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3304f9): { /* push ds */ tick(s,UINT32_C(0x3304f9),1); push(s,s->seg[3],16); }
case UINT32_C(0x3304fa): { /* push 0xaeb */ tick(s,UINT32_C(0x3304fa),3); push(s,UINT32_C(0xaeb),16); }
case UINT32_C(0x3304fd): { /* push 0x338 */ tick(s,UINT32_C(0x3304fd),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330500): { /* push 0x490 */ tick(s,UINT32_C(0x330500),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330503): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330503),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x508),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330508): { /* add sp, 0xa */ tick(s,UINT32_C(0x330508),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33050b): { /* push 0x338 */ tick(s,UINT32_C(0x33050b),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33050e): { /* push 0x490 */ tick(s,UINT32_C(0x33050e),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330511): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x330511),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x516),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330516): { /* add sp, 4 */ tick(s,UINT32_C(0x330516),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330519): { /* push cs */ tick(s,UINT32_C(0x330519),1); push(s,s->seg[1],16); }
case UINT32_C(0x33051a): { /* call 0x33005a */ tick(s,UINT32_C(0x33051a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x51d),16);s->ip=target;return; }
case UINT32_C(0x33051d): { /* mov es, word ptr [0x6e0e] */ tick(s,UINT32_C(0x33051d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0e))&65535u)),16)); }
case UINT32_C(0x330521): { /* mov ax, word ptr es:[0x345a] */ tick(s,UINT32_C(0x330521),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330525): { /* dec ax */ tick(s,UINT32_C(0x330525),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330526): { /* dec ax */ tick(s,UINT32_C(0x330526),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330527): { /* push ax */ tick(s,UINT32_C(0x330527),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330528): { /* push ds */ tick(s,UINT32_C(0x330528),1); push(s,s->seg[3],16); }
case UINT32_C(0x330529): { /* push 0xb0b */ tick(s,UINT32_C(0x330529),3); push(s,UINT32_C(0xb0b),16); }
case UINT32_C(0x33052c): { /* push 0x338 */ tick(s,UINT32_C(0x33052c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33052f): { /* push 0x490 */ tick(s,UINT32_C(0x33052f),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330532): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330532),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x537),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330537): { /* add sp, 0xa */ tick(s,UINT32_C(0x330537),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33053a): { /* cmp byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x33053a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x33053e): { /* jne 0x330554 */ tick(s,UINT32_C(0x33053e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330554))&65535u));return;} }
case UINT32_C(0x330540): { /* push ds */ tick(s,UINT32_C(0x330540),1); push(s,s->seg[3],16); }
case UINT32_C(0x330541): { /* push 0xb13 */ tick(s,UINT32_C(0x330541),3); push(s,UINT32_C(0xb13),16); }
case UINT32_C(0x330544): { /* push 0x338 */ tick(s,UINT32_C(0x330544),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330547): { /* push 0x490 */ tick(s,UINT32_C(0x330547),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33054a): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x33054a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x54f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33054f): { /* add sp, 8 */ tick(s,UINT32_C(0x33054f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330552): { /* jmp 0x330566 */ if(rd(s,UINT32_C(0x330552),16)==0x9090){record_tick(s,UINT32_C(0x330552));record_tick(s,UINT32_C(0x330553));s->ip=UINT32_C(0x330554);return;}tick(s,UINT32_C(0x330552),2); s->ip=(sb(s,CS)+((UINT32_C(0x330566))&65535u));return; }
case UINT32_C(0x330554): { /* push ds */ tick(s,UINT32_C(0x330554),1); push(s,s->seg[3],16); }
case UINT32_C(0x330555): { /* push 0xb17 */ tick(s,UINT32_C(0x330555),3); push(s,UINT32_C(0xb17),16); }
case UINT32_C(0x330558): { /* push 0x338 */ tick(s,UINT32_C(0x330558),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33055b): { /* push 0x490 */ tick(s,UINT32_C(0x33055b),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33055e): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x33055e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x563),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330563): { /* add sp, 8 */ tick(s,UINT32_C(0x330563),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330566): { /* mov bl, byte ptr [0x7315] */ tick(s,UINT32_C(0x330566),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7315))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33056a): { /* sub bh, bh */ tick(s,UINT32_C(0x33056a),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x33056c): { /* shl bx, 2 */ tick(s,UINT32_C(0x33056c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33056f): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x33056f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x330573): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x330573),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x330577): { /* push 0x338 */ tick(s,UINT32_C(0x330577),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33057a): { /* push 0x490 */ tick(s,UINT32_C(0x33057a),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33057d): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x33057d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x582),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330582): { /* add sp, 8 */ tick(s,UINT32_C(0x330582),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330585): { /* mov ax, word ptr [0x7312] */ tick(s,UINT32_C(0x330585),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7312))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330588): { /* or ax, word ptr [0x7310] */ tick(s,UINT32_C(0x330588),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7310))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33058c): { /* jne 0x3305a2 */ tick(s,UINT32_C(0x33058c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3305a2))&65535u));return;} }
case UINT32_C(0x33058e): { /* push ds */ tick(s,UINT32_C(0x33058e),1); push(s,s->seg[3],16); }
case UINT32_C(0x33058f): { /* push 0xb1b */ tick(s,UINT32_C(0x33058f),3); push(s,UINT32_C(0xb1b),16); }
case UINT32_C(0x330592): { /* push 0x338 */ tick(s,UINT32_C(0x330592),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330595): { /* push 0x490 */ tick(s,UINT32_C(0x330595),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330598): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330598),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x59d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33059d): { /* add sp, 8 */ tick(s,UINT32_C(0x33059d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3305a0): { /* jmp 0x3305b8 */ if(rd(s,UINT32_C(0x3305a0),16)==0x9090){record_tick(s,UINT32_C(0x3305a0));record_tick(s,UINT32_C(0x3305a1));s->ip=UINT32_C(0x3305a2);return;}tick(s,UINT32_C(0x3305a0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3305b8))&65535u));return; }
case UINT32_C(0x3305a2): { /* push word ptr [0x7312] */ tick(s,UINT32_C(0x3305a2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7312))&65535u)),16),16); }
case UINT32_C(0x3305a6): { /* push word ptr [0x7310] */ tick(s,UINT32_C(0x3305a6),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7310))&65535u)),16),16); }
case UINT32_C(0x3305aa): { /* push 0x338 */ tick(s,UINT32_C(0x3305aa),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3305ad): { /* push 0x490 */ tick(s,UINT32_C(0x3305ad),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3305b0): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3305b0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x5b5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3305b5): { /* add sp, 8 */ tick(s,UINT32_C(0x3305b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3305b8): { /* push ds */ tick(s,UINT32_C(0x3305b8),1); push(s,s->seg[3],16); }
case UINT32_C(0x3305b9): { /* push 0xb1e */ tick(s,UINT32_C(0x3305b9),3); push(s,UINT32_C(0xb1e),16); }
case UINT32_C(0x3305bc): { /* push 0x338 */ tick(s,UINT32_C(0x3305bc),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3305bf): { /* push 0x490 */ tick(s,UINT32_C(0x3305bf),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3305c2): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3305c2),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x5c7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3305c7): { /* add sp, 8 */ tick(s,UINT32_C(0x3305c7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3305ca): { /* push word ptr [0x7306] */ tick(s,UINT32_C(0x3305ca),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),16),16); }
case UINT32_C(0x3305ce): { /* push word ptr [0x7304] */ tick(s,UINT32_C(0x3305ce),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),16),16); }
case UINT32_C(0x3305d2): { /* push 0x338 */ tick(s,UINT32_C(0x3305d2),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3305d5): { /* push 0x490 */ tick(s,UINT32_C(0x3305d5),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3305d8): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3305d8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x5dd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3305dd): { /* add sp, 8 */ tick(s,UINT32_C(0x3305dd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3305e0): { /* push ds */ tick(s,UINT32_C(0x3305e0),1); push(s,s->seg[3],16); }
case UINT32_C(0x3305e1): { /* push 0xb20 */ tick(s,UINT32_C(0x3305e1),3); push(s,UINT32_C(0xb20),16); }
case UINT32_C(0x3305e4): { /* push 0x338 */ tick(s,UINT32_C(0x3305e4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3305e7): { /* push 0x490 */ tick(s,UINT32_C(0x3305e7),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3305ea): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3305ea),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x5ef),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3305ef): { /* add sp, 8 */ tick(s,UINT32_C(0x3305ef),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3305f2): { /* push 0x338 */ tick(s,UINT32_C(0x3305f2),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3305f5): { /* push 0x490 */ tick(s,UINT32_C(0x3305f5),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3305f8): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x3305f8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x5fd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3305fd): { /* add sp, 4 */ tick(s,UINT32_C(0x3305fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330600): { /* push cs */ tick(s,UINT32_C(0x330600),1); push(s,s->seg[1],16); }
case UINT32_C(0x330601): { /* call 0x33005a */ tick(s,UINT32_C(0x330601),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x604),16);s->ip=target;return; }
case UINT32_C(0x330604): { /* mov es, word ptr [0x6e0e] */ tick(s,UINT32_C(0x330604),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0e))&65535u)),16)); }
case UINT32_C(0x330608): { /* mov ax, word ptr es:[0x345a] */ tick(s,UINT32_C(0x330608),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33060c): { /* sub ax, 3 */ tick(s,UINT32_C(0x33060c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33060f): { /* push ax */ tick(s,UINT32_C(0x33060f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330610): { /* push ds */ tick(s,UINT32_C(0x330610),1); push(s,s->seg[3],16); }
case UINT32_C(0x330611): { /* push 0xb2d */ tick(s,UINT32_C(0x330611),3); push(s,UINT32_C(0xb2d),16); }
case UINT32_C(0x330614): { /* push 0x338 */ tick(s,UINT32_C(0x330614),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330617): { /* push 0x490 */ tick(s,UINT32_C(0x330617),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33061a): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x33061a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x61f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33061f): { /* add sp, 0xa */ tick(s,UINT32_C(0x33061f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330622): { /* mov bl, byte ptr [0x7315] */ tick(s,UINT32_C(0x330622),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7315))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330626): { /* sub bh, bh */ tick(s,UINT32_C(0x330626),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x330628): { /* shl bx, 2 */ tick(s,UINT32_C(0x330628),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33062b): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x33062b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x33062f): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x33062f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x330633): { /* push 0x338 */ tick(s,UINT32_C(0x330633),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330636): { /* push 0x490 */ tick(s,UINT32_C(0x330636),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330639): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330639),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x63e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33063e): { /* add sp, 8 */ tick(s,UINT32_C(0x33063e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330641): { /* cmp byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x330641),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x330645): { /* jne 0x33064e */ tick(s,UINT32_C(0x330645),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33064e))&65535u));return;} }
case UINT32_C(0x330647): { /* mov byte ptr [0x7314], 0xb */ tick(s,UINT32_C(0x330647),5); wr(s,(sb(s,3)+((UINT32_C(0x7314))&65535u)),UINT32_C(0xb),8); }
case UINT32_C(0x33064c): { /* jmp 0x330653 */ if(rd(s,UINT32_C(0x33064c),16)==0x9090){record_tick(s,UINT32_C(0x33064c));record_tick(s,UINT32_C(0x33064d));s->ip=UINT32_C(0x33064e);return;}tick(s,UINT32_C(0x33064c),2); s->ip=(sb(s,CS)+((UINT32_C(0x330653))&65535u));return; }
case UINT32_C(0x33064e): { /* mov byte ptr [0x7314], 3 */ tick(s,UINT32_C(0x33064e),5); wr(s,(sb(s,3)+((UINT32_C(0x7314))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x330653): { /* cmp byte ptr [0x7323], 9 */ tick(s,UINT32_C(0x330653),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7323))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x330658): { /* je 0x330661 */ tick(s,UINT32_C(0x330658),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330661))&65535u));return;} }
case UINT32_C(0x33065a): { /* cmp byte ptr [0x7322], 1 */ tick(s,UINT32_C(0x33065a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7322))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x33065f): { /* jne 0x330692 */ tick(s,UINT32_C(0x33065f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330692))&65535u));return;} }
case UINT32_C(0x330661): { /* mov ax, word ptr [0x7304] */ tick(s,UINT32_C(0x330661),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330664): { /* mov dx, word ptr [0x7306] */ tick(s,UINT32_C(0x330664),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330668): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x330668),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33066b): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x33066b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33066e): { /* mov ax, word ptr [0x730c] */ tick(s,UINT32_C(0x33066e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x730c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330671): { /* mov dx, word ptr [0x730e] */ tick(s,UINT32_C(0x330671),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x730e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330675): { /* mov word ptr [0x7304], ax */ tick(s,UINT32_C(0x330675),3); wr(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330678): { /* mov word ptr [0x7306], dx */ tick(s,UINT32_C(0x330678),4); wr(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33067c): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x33067c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33067f): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x33067f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330682): { /* mov word ptr [0x730c], ax */ tick(s,UINT32_C(0x330682),3); wr(s,(sb(s,3)+((UINT32_C(0x730c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330685): { /* mov word ptr [0x730e], dx */ tick(s,UINT32_C(0x330685),4); wr(s,(sb(s,3)+((UINT32_C(0x730e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330689): { /* mov al, 0xe */ tick(s,UINT32_C(0x330689),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33068b): { /* sub al, byte ptr [0x7314] */ tick(s,UINT32_C(0x33068b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7314))&65535u)),8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33068f): { /* mov byte ptr [0x7314], al */ tick(s,UINT32_C(0x33068f),3); wr(s,(sb(s,3)+((UINT32_C(0x7314))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x330692): { /* push word ptr [0x7306] */ tick(s,UINT32_C(0x330692),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),16),16); }
case UINT32_C(0x330696): { /* push word ptr [0x7304] */ tick(s,UINT32_C(0x330696),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),16),16); }
case UINT32_C(0x33069a): { /* push 0x338 */ tick(s,UINT32_C(0x33069a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33069d): { /* push 0x490 */ tick(s,UINT32_C(0x33069d),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3306a0): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3306a0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x6a5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3306a5): { /* add sp, 8 */ tick(s,UINT32_C(0x3306a5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3306a8): { /* push ds */ tick(s,UINT32_C(0x3306a8),1); push(s,s->seg[3],16); }
case UINT32_C(0x3306a9): { /* push 0xb38 */ tick(s,UINT32_C(0x3306a9),3); push(s,UINT32_C(0xb38),16); }
case UINT32_C(0x3306ac): { /* push 0x338 */ tick(s,UINT32_C(0x3306ac),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3306af): { /* push 0x490 */ tick(s,UINT32_C(0x3306af),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3306b2): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3306b2),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3306b7): { /* add sp, 8 */ tick(s,UINT32_C(0x3306b7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3306ba): { /* push word ptr [0x730e] */ tick(s,UINT32_C(0x3306ba),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x730e))&65535u)),16),16); }
case UINT32_C(0x3306be): { /* push word ptr [0x730c] */ tick(s,UINT32_C(0x3306be),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x730c))&65535u)),16),16); }
case UINT32_C(0x3306c2): { /* push 0x338 */ tick(s,UINT32_C(0x3306c2),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3306c5): { /* push 0x490 */ tick(s,UINT32_C(0x3306c5),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3306c8): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3306c8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x6cd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3306cd): { /* add sp, 8 */ tick(s,UINT32_C(0x3306cd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3306d0): { /* push ds */ tick(s,UINT32_C(0x3306d0),1); push(s,s->seg[3],16); }
case UINT32_C(0x3306d1): { /* push 0xb3a */ tick(s,UINT32_C(0x3306d1),3); push(s,UINT32_C(0xb3a),16); }
case UINT32_C(0x3306d4): { /* push 0x338 */ tick(s,UINT32_C(0x3306d4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3306d7): { /* push 0x490 */ tick(s,UINT32_C(0x3306d7),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3306da): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3306da),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x6df),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3306df): { /* add sp, 8 */ tick(s,UINT32_C(0x3306df),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3306e2): { /* mov byte ptr [0x7319], 0 */ tick(s,UINT32_C(0x3306e2),5); wr(s,(sb(s,3)+((UINT32_C(0x7319))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3306e7): { /* mov al, 0xd */ tick(s,UINT32_C(0x3306e7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3306e9): { /* sub al, byte ptr [0x7314] */ tick(s,UINT32_C(0x3306e9),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7314))&65535u)),8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3306ed): { /* mov byte ptr [0x7317], al */ tick(s,UINT32_C(0x3306ed),3); wr(s,(sb(s,3)+((UINT32_C(0x7317))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3306f0): { /* push 0x338 */ tick(s,UINT32_C(0x3306f0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3306f3): { /* push 0x490 */ tick(s,UINT32_C(0x3306f3),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3306f6): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x3306f6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x6fb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3306fb): { /* add sp, 4 */ tick(s,UINT32_C(0x3306fb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3306fe): { /* push cs */ tick(s,UINT32_C(0x3306fe),1); push(s,s->seg[1],16); }
case UINT32_C(0x3306ff): { /* call 0x33005a */ tick(s,UINT32_C(0x3306ff),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x702),16);s->ip=target;return; }
case UINT32_C(0x330702): { /* push ds */ tick(s,UINT32_C(0x330702),1); push(s,s->seg[3],16); }
case UINT32_C(0x330703): { /* push 0xb47 */ tick(s,UINT32_C(0x330703),3); push(s,UINT32_C(0xb47),16); }
case UINT32_C(0x330706): { /* push 0x338 */ tick(s,UINT32_C(0x330706),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330709): { /* push 0x490 */ tick(s,UINT32_C(0x330709),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33070c): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x33070c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x711),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330711): { /* add sp, 8 */ tick(s,UINT32_C(0x330711),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330714): { /* mov es, word ptr [0x6e0e] */ tick(s,UINT32_C(0x330714),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0e))&65535u)),16)); }
case UINT32_C(0x330718): { /* mov ax, word ptr es:[0x345a] */ tick(s,UINT32_C(0x330718),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33071c): { /* mov word ptr [0x7320], ax */ tick(s,UINT32_C(0x33071c),3); wr(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33071f): { /* push ds */ tick(s,UINT32_C(0x33071f),1); push(s,s->seg[3],16); }
case UINT32_C(0x330720): { /* push 0xb50 */ tick(s,UINT32_C(0x330720),3); push(s,UINT32_C(0xb50),16); }
case UINT32_C(0x330723): { /* push cs */ tick(s,UINT32_C(0x330723),1); push(s,s->seg[1],16); }
case UINT32_C(0x330724): { /* call 0x3313a6 */ tick(s,UINT32_C(0x330724),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3313a6))&65535u));push(s,UINT32_C(0x727),16);s->ip=target;return; }
case UINT32_C(0x330727): { /* add sp, 4 */ tick(s,UINT32_C(0x330727),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33072a): { /* push 0x48 */ tick(s,UINT32_C(0x33072a),2); push(s,UINT32_C(0x48),16); }
case UINT32_C(0x33072c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x33072c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x731),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330731): { /* add sp, 2 */ tick(s,UINT32_C(0x330731),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330734): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x330734),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x739),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330739): { /* mov al, 1 */ tick(s,UINT32_C(0x330739),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33073b): { /* pop ds */ tick(s,UINT32_C(0x33073b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x33073c): { /* leave  */ tick(s,UINT32_C(0x33073c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33073d): { /* retf  */ tick(s,UINT32_C(0x33073d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x33073e): { /* pop ds */ tick(s,UINT32_C(0x33073e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x33073f): { /* leave  */ tick(s,UINT32_C(0x33073f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330740): { /* retf  */ tick(s,UINT32_C(0x330740),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330741): { /* nop  */ tick(s,UINT32_C(0x330741),1);  }
case UINT32_C(0x330742): { /* push ds */ tick(s,UINT32_C(0x330742),1); push(s,s->seg[3],16); }
case UINT32_C(0x330743): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x330743),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330746): { /* mov ds, ax */ tick(s,UINT32_C(0x330746),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x330748): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330748),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x33074c): { /* cmp word ptr es:[0x1662], 0 */ tick(s,UINT32_C(0x33074c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x330752): { /* je 0x330768 */ tick(s,UINT32_C(0x330752),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330768))&65535u));return;} }
case UINT32_C(0x330754): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x330754),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330759): { /* shl bx, 1 */ tick(s,UINT32_C(0x330759),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33075b): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x33075b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x33075f): { /* cmp word ptr es:[bx + 0xa8], 0x2710 */ tick(s,UINT32_C(0x33075f),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2710),v=alu(s,2,a,b,16); }
case UINT32_C(0x330766): { /* je 0x330792 */ tick(s,UINT32_C(0x330766),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330792))&65535u));return;} }
case UINT32_C(0x330768): { /* push 0x40 */ tick(s,UINT32_C(0x330768),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x33076a): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x33076a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x76f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33076f): { /* add sp, 2 */ tick(s,UINT32_C(0x33076f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330772): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x330772),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x330776): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x330776),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33077a): { /* push ax */ tick(s,UINT32_C(0x33077a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33077b): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x33077b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x780),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330780): { /* add sp, 2 */ tick(s,UINT32_C(0x330780),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330783): { /* push 0x50 */ tick(s,UINT32_C(0x330783),2); push(s,UINT32_C(0x50),16); }
case UINT32_C(0x330785): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330785),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x78a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33078a): { /* add sp, 2 */ tick(s,UINT32_C(0x33078a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33078d): { /* mov al, 1 */ tick(s,UINT32_C(0x33078d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x33078f): { /* pop ds */ tick(s,UINT32_C(0x33078f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x330790): { /* retf  */ tick(s,UINT32_C(0x330790),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330791): { /* nop  */ tick(s,UINT32_C(0x330791),1);  }
case UINT32_C(0x330792): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330792),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x330796): { /* dec word ptr es:[0x1662] */ tick(s,UINT32_C(0x330796),5); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),v,16); }
case UINT32_C(0x33079b): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x33079b),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3307a0): { /* mov ax, bx */ tick(s,UINT32_C(0x3307a0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3307a2): { /* shl bx, 1 */ tick(s,UINT32_C(0x3307a2),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3307a4): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x3307a4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x3307a8): { /* mov cx, word ptr es:[bx + 0xa8] */ tick(s,UINT32_C(0x3307a8),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3307ad): { /* mov word ptr [0x7320], cx */ tick(s,UINT32_C(0x3307ad),4); wr(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3307b1): { /* mov dx, cx */ tick(s,UINT32_C(0x3307b1),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3307b3): { /* dec cx */ tick(s,UINT32_C(0x3307b3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3307b4): { /* mov word ptr [0x731e], cx */ tick(s,UINT32_C(0x3307b4),4); wr(s,(sb(s,3)+((UINT32_C(0x731e))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3307b8): { /* dec dx */ tick(s,UINT32_C(0x3307b8),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3307b9): { /* dec dx */ tick(s,UINT32_C(0x3307b9),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3307ba): { /* mov word ptr [0x731c], dx */ tick(s,UINT32_C(0x3307ba),4); wr(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3307be): { /* dec ax */ tick(s,UINT32_C(0x3307be),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3307bf): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x3307bf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x3307c3): { /* mov word ptr es:[0x1662], ax */ tick(s,UINT32_C(0x3307c3),4); wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3307c7): { /* mov byte ptr [0x731a], 7 */ tick(s,UINT32_C(0x3307c7),5); wr(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x3307cc): { /* push cs */ tick(s,UINT32_C(0x3307cc),1); push(s,s->seg[1],16); }
case UINT32_C(0x3307cd): { /* call 0x33000c */ tick(s,UINT32_C(0x3307cd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000c))&65535u));push(s,UINT32_C(0x7d0),16);s->ip=target;return; }
case UINT32_C(0x3307d0): { /* push word ptr [0x731e] */ tick(s,UINT32_C(0x3307d0),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x731e))&65535u)),16),16); }
case UINT32_C(0x3307d4): { /* push ds */ tick(s,UINT32_C(0x3307d4),1); push(s,s->seg[3],16); }
case UINT32_C(0x3307d5): { /* push 0xb54 */ tick(s,UINT32_C(0x3307d5),3); push(s,UINT32_C(0xb54),16); }
case UINT32_C(0x3307d8): { /* push 0x338 */ tick(s,UINT32_C(0x3307d8),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3307db): { /* push 0x490 */ tick(s,UINT32_C(0x3307db),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3307de): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x3307de),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x7e3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3307e3): { /* add sp, 0xa */ tick(s,UINT32_C(0x3307e3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3307e6): { /* mov bl, byte ptr [0x731a] */ tick(s,UINT32_C(0x3307e6),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3307ea): { /* sub bh, bh */ tick(s,UINT32_C(0x3307ea),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3307ec): { /* shl bx, 2 */ tick(s,UINT32_C(0x3307ec),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3307ef): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x3307ef),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3307f3): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x3307f3),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3307f7): { /* push 0x338 */ tick(s,UINT32_C(0x3307f7),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3307fa): { /* push 0x490 */ tick(s,UINT32_C(0x3307fa),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3307fd): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3307fd),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x802),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330802): { /* add sp, 8 */ tick(s,UINT32_C(0x330802),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330805): { /* push word ptr [0x731c] */ tick(s,UINT32_C(0x330805),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),16),16); }
case UINT32_C(0x330809): { /* push ds */ tick(s,UINT32_C(0x330809),1); push(s,s->seg[3],16); }
case UINT32_C(0x33080a): { /* push 0xb5f */ tick(s,UINT32_C(0x33080a),3); push(s,UINT32_C(0xb5f),16); }
case UINT32_C(0x33080d): { /* push 0x338 */ tick(s,UINT32_C(0x33080d),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330810): { /* push 0x490 */ tick(s,UINT32_C(0x330810),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330813): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x330813),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x818),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330818): { /* add sp, 4 */ tick(s,UINT32_C(0x330818),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33081b): { /* add ax, 0x490 */ tick(s,UINT32_C(0x33081b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33081e): { /* push 0x338 */ tick(s,UINT32_C(0x33081e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330821): { /* push ax */ tick(s,UINT32_C(0x330821),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330822): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330822),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x827),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330827): { /* add sp, 0xa */ tick(s,UINT32_C(0x330827),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33082a): { /* push 0x338 */ tick(s,UINT32_C(0x33082a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33082d): { /* push 0x490 */ tick(s,UINT32_C(0x33082d),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330830): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x330830),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x835),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330835): { /* add sp, 4 */ tick(s,UINT32_C(0x330835),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330838): { /* push cs */ tick(s,UINT32_C(0x330838),1); push(s,s->seg[1],16); }
case UINT32_C(0x330839): { /* call 0x33005a */ tick(s,UINT32_C(0x330839),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x83c),16);s->ip=target;return; }
case UINT32_C(0x33083c): { /* push word ptr [0x7320] */ tick(s,UINT32_C(0x33083c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),16),16); }
case UINT32_C(0x330840): { /* push ds */ tick(s,UINT32_C(0x330840),1); push(s,s->seg[3],16); }
case UINT32_C(0x330841): { /* push 0xb73 */ tick(s,UINT32_C(0x330841),3); push(s,UINT32_C(0xb73),16); }
case UINT32_C(0x330844): { /* push 0x338 */ tick(s,UINT32_C(0x330844),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330847): { /* push 0x490 */ tick(s,UINT32_C(0x330847),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33084a): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x33084a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x84f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33084f): { /* add sp, 0xa */ tick(s,UINT32_C(0x33084f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330852): { /* push 0x338 */ tick(s,UINT32_C(0x330852),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330855): { /* push 0x490 */ tick(s,UINT32_C(0x330855),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330858): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x330858),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x85d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33085d): { /* add sp, 4 */ tick(s,UINT32_C(0x33085d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330860): { /* push 0x338 */ tick(s,UINT32_C(0x330860),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330863): { /* push 0x490 */ tick(s,UINT32_C(0x330863),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330866): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x330866),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x86b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33086b): { /* add sp, 4 */ tick(s,UINT32_C(0x33086b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33086e): { /* push cs */ tick(s,UINT32_C(0x33086e),1); push(s,s->seg[1],16); }
case UINT32_C(0x33086f): { /* call 0x33005a */ tick(s,UINT32_C(0x33086f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x872),16);s->ip=target;return; }
case UINT32_C(0x330872): { /* push 0x48 */ tick(s,UINT32_C(0x330872),2); push(s,UINT32_C(0x48),16); }
case UINT32_C(0x330874): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330874),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x879),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330879): { /* add sp, 2 */ tick(s,UINT32_C(0x330879),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33087c): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x33087c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x881),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330881): { /* mov al, 1 */ tick(s,UINT32_C(0x330881),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330883): { /* pop ds */ tick(s,UINT32_C(0x330883),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x330884): { /* retf  */ tick(s,UINT32_C(0x330884),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330885): { /* pop ds */ tick(s,UINT32_C(0x330885),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x330886): { /* retf  */ tick(s,UINT32_C(0x330886),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330887): { /* nop  */ tick(s,UINT32_C(0x330887),1);  }
case UINT32_C(0x330888): { /* push ds */ tick(s,UINT32_C(0x330888),1); push(s,s->seg[3],16); }
case UINT32_C(0x330889): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x330889),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33088c): { /* mov ds, ax */ tick(s,UINT32_C(0x33088c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x33088e): { /* mov es, word ptr [0x6e0e] */ tick(s,UINT32_C(0x33088e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0e))&65535u)),16)); }
case UINT32_C(0x330892): { /* add word ptr es:[0x345a], 3 */ tick(s,UINT32_C(0x330892),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16),b=UINT32_C(0x3),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),v,16); }
case UINT32_C(0x330898): { /* mov ax, word ptr es:[0x345a] */ tick(s,UINT32_C(0x330898),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33089c): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x33089c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x3308a0): { /* inc word ptr es:[0x1662] */ tick(s,UINT32_C(0x3308a0),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),v,16); }
case UINT32_C(0x3308a5): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x3308a5),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3308aa): { /* mov cx, bx */ tick(s,UINT32_C(0x3308aa),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3308ac): { /* shl bx, 1 */ tick(s,UINT32_C(0x3308ac),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3308ae): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x3308ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x3308b2): { /* mov word ptr es:[bx + 0xa8], ax */ tick(s,UINT32_C(0x3308b2),5); wr(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3308b7): { /* mov bx, cx */ tick(s,UINT32_C(0x3308b7),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3308b9): { /* inc bx */ tick(s,UINT32_C(0x3308b9),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3308ba): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x3308ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x3308be): { /* mov word ptr es:[0x1662], bx */ tick(s,UINT32_C(0x3308be),5); wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3308c3): { /* shl bx, 1 */ tick(s,UINT32_C(0x3308c3),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3308c5): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x3308c5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x3308c9): { /* mov word ptr es:[bx + 0xa8], 0x2713 */ tick(s,UINT32_C(0x3308c9),7); wr(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2713),16); }
case UINT32_C(0x3308d0): { /* mov es, word ptr [0x6e0c] */ tick(s,UINT32_C(0x3308d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0c))&65535u)),16)); }
case UINT32_C(0x3308d4): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x3308d4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3308d8): { /* mov byte ptr [0x7315], al */ tick(s,UINT32_C(0x3308d8),3); wr(s,(sb(s,3)+((UINT32_C(0x7315))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3308db): { /* push 0x12 */ tick(s,UINT32_C(0x3308db),2); push(s,UINT32_C(0x12),16); }
case UINT32_C(0x3308dd): { /* push cs */ tick(s,UINT32_C(0x3308dd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3308de): { /* call 0x331620 */ tick(s,UINT32_C(0x3308de),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x331620))&65535u));push(s,UINT32_C(0x8e1),16);s->ip=target;return; }
case UINT32_C(0x3308e1): { /* add sp, 2 */ tick(s,UINT32_C(0x3308e1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3308e4): { /* sub ah, ah */ tick(s,UINT32_C(0x3308e4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3308e6): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x3308e6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x3308ea): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x3308ea),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3308ee): { /* or ax, ax */ tick(s,UINT32_C(0x3308ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3308f0): { /* je 0x330922 */ tick(s,UINT32_C(0x3308f0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330922))&65535u));return;} }
case UINT32_C(0x3308f2): { /* push 0x40 */ tick(s,UINT32_C(0x3308f2),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x3308f4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x3308f4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x8f9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3308f9): { /* add sp, 2 */ tick(s,UINT32_C(0x3308f9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3308fc): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x3308fc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x330900): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x330900),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330904): { /* push ax */ tick(s,UINT32_C(0x330904),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330905): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x330905),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x90a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33090a): { /* add sp, 2 */ tick(s,UINT32_C(0x33090a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33090d): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x33090d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x330911): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x330911),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x330916): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330916),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x91b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33091b): { /* add sp, 2 */ tick(s,UINT32_C(0x33091b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33091e): { /* mov al, 1 */ tick(s,UINT32_C(0x33091e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330920): { /* pop ds */ tick(s,UINT32_C(0x330920),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x330921): { /* retf  */ tick(s,UINT32_C(0x330921),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330922): { /* mov es, word ptr [0x6e0e] */ tick(s,UINT32_C(0x330922),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0e))&65535u)),16)); }
case UINT32_C(0x330926): { /* mov ax, word ptr es:[0x345a] */ tick(s,UINT32_C(0x330926),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33092a): { /* mov cx, ax */ tick(s,UINT32_C(0x33092a),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33092c): { /* dec ax */ tick(s,UINT32_C(0x33092c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33092d): { /* dec ax */ tick(s,UINT32_C(0x33092d),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33092e): { /* mov word ptr [0x731c], ax */ tick(s,UINT32_C(0x33092e),3); wr(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330931): { /* mov ax, cx */ tick(s,UINT32_C(0x330931),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330933): { /* dec cx */ tick(s,UINT32_C(0x330933),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330934): { /* mov word ptr [0x731e], cx */ tick(s,UINT32_C(0x330934),4); wr(s,(sb(s,3)+((UINT32_C(0x731e))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330938): { /* mov word ptr [0x7320], ax */ tick(s,UINT32_C(0x330938),3); wr(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x33093b): { /* push cs */ tick(s,UINT32_C(0x33093b),1); push(s,s->seg[1],16); }
case UINT32_C(0x33093c): { /* call 0x33000c */ tick(s,UINT32_C(0x33093c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000c))&65535u));push(s,UINT32_C(0x93f),16);s->ip=target;return; }
case UINT32_C(0x33093f): { /* mov ax, word ptr [0x7306] */ tick(s,UINT32_C(0x33093f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330942): { /* or ax, word ptr [0x7304] */ tick(s,UINT32_C(0x330942),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330946): { /* jne 0x33094b */ tick(s,UINT32_C(0x330946),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x33094b))&65535u));return;} }
case UINT32_C(0x330948): { /* jmp 0x3309f6 */ tick(s,UINT32_C(0x330948),3); s->ip=(sb(s,CS)+((UINT32_C(0x3309f6))&65535u));return; }
case UINT32_C(0x33094b): { /* push word ptr [0x731c] */ tick(s,UINT32_C(0x33094b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),16),16); }
case UINT32_C(0x33094f): { /* push ds */ tick(s,UINT32_C(0x33094f),1); push(s,s->seg[3],16); }
case UINT32_C(0x330950): { /* push 0xb87 */ tick(s,UINT32_C(0x330950),3); push(s,UINT32_C(0xb87),16); }
case UINT32_C(0x330953): { /* push 0x338 */ tick(s,UINT32_C(0x330953),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330956): { /* push 0x490 */ tick(s,UINT32_C(0x330956),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330959): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330959),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0x95e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33095e): { /* add sp, 0xa */ tick(s,UINT32_C(0x33095e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330961): { /* mov bl, byte ptr [0x7315] */ tick(s,UINT32_C(0x330961),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7315))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330965): { /* sub bh, bh */ tick(s,UINT32_C(0x330965),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x330967): { /* shl bx, 2 */ tick(s,UINT32_C(0x330967),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x33096a): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x33096a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x33096e): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x33096e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x330972): { /* push 0x338 */ tick(s,UINT32_C(0x330972),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330975): { /* push 0x490 */ tick(s,UINT32_C(0x330975),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330978): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330978),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x97d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x33097d): { /* add sp, 8 */ tick(s,UINT32_C(0x33097d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330980): { /* push word ptr [0x7306] */ tick(s,UINT32_C(0x330980),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),16),16); }
case UINT32_C(0x330984): { /* push word ptr [0x7304] */ tick(s,UINT32_C(0x330984),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),16),16); }
case UINT32_C(0x330988): { /* push 0x338 */ tick(s,UINT32_C(0x330988),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33098b): { /* push 0x490 */ tick(s,UINT32_C(0x33098b),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x33098e): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x33098e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x993),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330993): { /* add sp, 8 */ tick(s,UINT32_C(0x330993),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330996): { /* push ds */ tick(s,UINT32_C(0x330996),1); push(s,s->seg[3],16); }
case UINT32_C(0x330997): { /* push 0xb92 */ tick(s,UINT32_C(0x330997),3); push(s,UINT32_C(0xb92),16); }
case UINT32_C(0x33099a): { /* push 0x338 */ tick(s,UINT32_C(0x33099a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x33099d): { /* push 0x490 */ tick(s,UINT32_C(0x33099d),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3309a0): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3309a0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x9a5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3309a5): { /* add sp, 8 */ tick(s,UINT32_C(0x3309a5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3309a8): { /* push word ptr [0x730a] */ tick(s,UINT32_C(0x3309a8),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x730a))&65535u)),16),16); }
case UINT32_C(0x3309ac): { /* push word ptr [0x7308] */ tick(s,UINT32_C(0x3309ac),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7308))&65535u)),16),16); }
case UINT32_C(0x3309b0): { /* push 0x338 */ tick(s,UINT32_C(0x3309b0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3309b3): { /* push 0x490 */ tick(s,UINT32_C(0x3309b3),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3309b6): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3309b6),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x9bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3309bb): { /* add sp, 8 */ tick(s,UINT32_C(0x3309bb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3309be): { /* push ds */ tick(s,UINT32_C(0x3309be),1); push(s,s->seg[3],16); }
case UINT32_C(0x3309bf): { /* push 0xb94 */ tick(s,UINT32_C(0x3309bf),3); push(s,UINT32_C(0xb94),16); }
case UINT32_C(0x3309c2): { /* push 0x338 */ tick(s,UINT32_C(0x3309c2),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3309c5): { /* push 0x490 */ tick(s,UINT32_C(0x3309c5),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3309c8): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3309c8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x9cd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3309cd): { /* add sp, 8 */ tick(s,UINT32_C(0x3309cd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3309d0): { /* push 0x338 */ tick(s,UINT32_C(0x3309d0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3309d3): { /* push 0x490 */ tick(s,UINT32_C(0x3309d3),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3309d6): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x3309d6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0x9db),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3309db): { /* add sp, 4 */ tick(s,UINT32_C(0x3309db),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3309de): { /* push cs */ tick(s,UINT32_C(0x3309de),1); push(s,s->seg[1],16); }
case UINT32_C(0x3309df): { /* call 0x33005a */ tick(s,UINT32_C(0x3309df),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0x9e2),16);s->ip=target;return; }
case UINT32_C(0x3309e2): { /* push ds */ tick(s,UINT32_C(0x3309e2),1); push(s,s->seg[3],16); }
case UINT32_C(0x3309e3): { /* push 0xba3 */ tick(s,UINT32_C(0x3309e3),3); push(s,UINT32_C(0xba3),16); }
case UINT32_C(0x3309e6): { /* push 0x338 */ tick(s,UINT32_C(0x3309e6),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3309e9): { /* push 0x490 */ tick(s,UINT32_C(0x3309e9),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x3309ec): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x3309ec),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x9f1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3309f1): { /* add sp, 8 */ tick(s,UINT32_C(0x3309f1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3309f4): { /* jmp 0x330a0c */ if(rd(s,UINT32_C(0x3309f4),16)==0x9090){record_tick(s,UINT32_C(0x3309f4));record_tick(s,UINT32_C(0x3309f5));s->ip=UINT32_C(0x3309f6);return;}tick(s,UINT32_C(0x3309f4),2); s->ip=(sb(s,CS)+((UINT32_C(0x330a0c))&65535u));return; }
case UINT32_C(0x3309f6): { /* push word ptr [0x731c] */ tick(s,UINT32_C(0x3309f6),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),16),16); }
case UINT32_C(0x3309fa): { /* push ds */ tick(s,UINT32_C(0x3309fa),1); push(s,s->seg[3],16); }
case UINT32_C(0x3309fb): { /* push 0xbac */ tick(s,UINT32_C(0x3309fb),3); push(s,UINT32_C(0xbac),16); }
case UINT32_C(0x3309fe): { /* push 0x338 */ tick(s,UINT32_C(0x3309fe),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330a01): { /* push 0x490 */ tick(s,UINT32_C(0x330a01),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330a04): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330a04),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xa09),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330a09): { /* add sp, 0xa */ tick(s,UINT32_C(0x330a09),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330a0c): { /* push ds */ tick(s,UINT32_C(0x330a0c),1); push(s,s->seg[3],16); }
case UINT32_C(0x330a0d): { /* push 0xbb5 */ tick(s,UINT32_C(0x330a0d),3); push(s,UINT32_C(0xbb5),16); }
case UINT32_C(0x330a10): { /* push cs */ tick(s,UINT32_C(0x330a10),1); push(s,s->seg[1],16); }
case UINT32_C(0x330a11): { /* call 0x3313a6 */ tick(s,UINT32_C(0x330a11),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3313a6))&65535u));push(s,UINT32_C(0xa14),16);s->ip=target;return; }
case UINT32_C(0x330a14): { /* add sp, 4 */ tick(s,UINT32_C(0x330a14),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330a17): { /* push 0x48 */ tick(s,UINT32_C(0x330a17),2); push(s,UINT32_C(0x48),16); }
case UINT32_C(0x330a19): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330a19),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xa1e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330a1e): { /* add sp, 2 */ tick(s,UINT32_C(0x330a1e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330a21): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x330a21),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xa26),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330a26): { /* mov al, 1 */ tick(s,UINT32_C(0x330a26),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330a28): { /* pop ds */ tick(s,UINT32_C(0x330a28),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x330a29): { /* retf  */ tick(s,UINT32_C(0x330a29),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330a2a): { /* pop ds */ tick(s,UINT32_C(0x330a2a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x330a2b): { /* retf  */ tick(s,UINT32_C(0x330a2b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x330a2c): { /* enter 2, 0 */ tick(s,UINT32_C(0x330a2c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x330a30): { /* push ds */ tick(s,UINT32_C(0x330a30),1); push(s,s->seg[3],16); }
case UINT32_C(0x330a31): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x330a31),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330a34): { /* mov ds, ax */ tick(s,UINT32_C(0x330a34),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x330a36): { /* mov es, word ptr [0x6e1c] */ tick(s,UINT32_C(0x330a36),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e1c))&65535u)),16)); }
case UINT32_C(0x330a3a): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x330a3a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330a3e): { /* sub ah, ah */ tick(s,UINT32_C(0x330a3e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x330a40): { /* jmp 0x33135a */ tick(s,UINT32_C(0x330a40),3); s->ip=(sb(s,CS)+((UINT32_C(0x33135a))&65535u));return; }
case UINT32_C(0x330a43): { /* nop  */ tick(s,UINT32_C(0x330a43),1);  }
case UINT32_C(0x330a44): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330a44),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x330a48): { /* cmp word ptr es:[0x1662], 0 */ tick(s,UINT32_C(0x330a48),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x330a4e): { /* je 0x330a64 */ tick(s,UINT32_C(0x330a4e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330a64))&65535u));return;} }
case UINT32_C(0x330a50): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x330a50),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330a55): { /* shl bx, 1 */ tick(s,UINT32_C(0x330a55),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330a57): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x330a57),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x330a5b): { /* cmp word ptr es:[bx + 0xa8], 0x2713 */ tick(s,UINT32_C(0x330a5b),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2713),v=alu(s,2,a,b,16); }
case UINT32_C(0x330a62): { /* je 0x330a8e */ tick(s,UINT32_C(0x330a62),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330a8e))&65535u));return;} }
case UINT32_C(0x330a64): { /* push 0x40 */ tick(s,UINT32_C(0x330a64),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x330a66): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330a66),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xa6b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330a6b): { /* add sp, 2 */ tick(s,UINT32_C(0x330a6b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330a6e): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x330a6e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x330a72): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x330a72),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330a76): { /* push ax */ tick(s,UINT32_C(0x330a76),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330a77): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x330a77),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xa7c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330a7c): { /* add sp, 2 */ tick(s,UINT32_C(0x330a7c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330a7f): { /* push 0x4c */ tick(s,UINT32_C(0x330a7f),2); push(s,UINT32_C(0x4c),16); }
case UINT32_C(0x330a81): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330a81),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xa86),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330a86): { /* add sp, 2 */ tick(s,UINT32_C(0x330a86),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330a89): { /* mov al, 1 */ tick(s,UINT32_C(0x330a89),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330a8b): { /* jmp 0x3313a2 */ tick(s,UINT32_C(0x330a8b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3313a2))&65535u));return; }
case UINT32_C(0x330a8e): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330a8e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x330a92): { /* dec word ptr es:[0x1662] */ tick(s,UINT32_C(0x330a92),5); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),v,16); }
case UINT32_C(0x330a97): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x330a97),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330a9c): { /* mov ax, bx */ tick(s,UINT32_C(0x330a9c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330a9e): { /* shl bx, 1 */ tick(s,UINT32_C(0x330a9e),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330aa0): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x330aa0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x330aa4): { /* mov cx, word ptr es:[bx + 0xa8] */ tick(s,UINT32_C(0x330aa4),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330aa9): { /* mov word ptr [0x7320], cx */ tick(s,UINT32_C(0x330aa9),4); wr(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330aad): { /* mov dx, cx */ tick(s,UINT32_C(0x330aad),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330aaf): { /* dec cx */ tick(s,UINT32_C(0x330aaf),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330ab0): { /* mov word ptr [0x731e], cx */ tick(s,UINT32_C(0x330ab0),4); wr(s,(sb(s,3)+((UINT32_C(0x731e))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330ab4): { /* dec dx */ tick(s,UINT32_C(0x330ab4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330ab5): { /* dec dx */ tick(s,UINT32_C(0x330ab5),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330ab6): { /* mov word ptr [0x731c], dx */ tick(s,UINT32_C(0x330ab6),4); wr(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330aba): { /* dec ax */ tick(s,UINT32_C(0x330aba),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330abb): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330abb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x330abf): { /* mov word ptr es:[0x1662], ax */ tick(s,UINT32_C(0x330abf),4); wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330ac3): { /* mov byte ptr [0x731a], 7 */ tick(s,UINT32_C(0x330ac3),5); wr(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x330ac8): { /* push cs */ tick(s,UINT32_C(0x330ac8),1); push(s,s->seg[1],16); }
case UINT32_C(0x330ac9): { /* call 0x33000c */ tick(s,UINT32_C(0x330ac9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000c))&65535u));push(s,UINT32_C(0xacc),16);s->ip=target;return; }
case UINT32_C(0x330acc): { /* push word ptr [0x731e] */ tick(s,UINT32_C(0x330acc),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x731e))&65535u)),16),16); }
case UINT32_C(0x330ad0): { /* push ds */ tick(s,UINT32_C(0x330ad0),1); push(s,s->seg[3],16); }
case UINT32_C(0x330ad1): { /* push 0xbbb */ tick(s,UINT32_C(0x330ad1),3); push(s,UINT32_C(0xbbb),16); }
case UINT32_C(0x330ad4): { /* push 0x338 */ tick(s,UINT32_C(0x330ad4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330ad7): { /* push 0x490 */ tick(s,UINT32_C(0x330ad7),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330ada): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330ada),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xadf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330adc): { /* sbb byte ptr [bx + si - 0x7cfe], dl */ tick(s,UINT32_C(0x330adc),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x330ae0);return;
case UINT32_C(0x330ade): { /* add al, byte ptr [bp + di + 0xac4] */ tick(s,UINT32_C(0x330ade),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xac4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330ae2);return;
case UINT32_C(0x330adf): { /* add sp, 0xa */ tick(s,UINT32_C(0x330adf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330ae2);return;
case UINT32_C(0x330ae0): { /* les cx, ptr [bp + si] */ tick(s,UINT32_C(0x330ae0),2); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x330ae2): { /* mov bl, byte ptr [0x731a] */ tick(s,UINT32_C(0x330ae2),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330ae6): { /* sub bh, bh */ tick(s,UINT32_C(0x330ae6),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x330ae8): { /* shl bx, 2 */ tick(s,UINT32_C(0x330ae8),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330aeb): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x330aeb),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x330aef): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x330aef),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x330af3): { /* push 0x338 */ tick(s,UINT32_C(0x330af3),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330af6): { /* push 0x490 */ tick(s,UINT32_C(0x330af6),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330af9): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330af9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0xafe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330afe): { /* add sp, 8 */ tick(s,UINT32_C(0x330afe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330b01): { /* push word ptr [0x731c] */ tick(s,UINT32_C(0x330b01),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),16),16); }
case UINT32_C(0x330b05): { /* push ds */ tick(s,UINT32_C(0x330b05),1); push(s,s->seg[3],16); }
case UINT32_C(0x330b06): { /* push 0xbc6 */ tick(s,UINT32_C(0x330b06),3); push(s,UINT32_C(0xbc6),16); }
case UINT32_C(0x330b09): { /* push 0x338 */ tick(s,UINT32_C(0x330b09),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x330b0c);return;
case UINT32_C(0x330b0b): { /* add bp, word ptr [bx + si - 0x70] */ tick(s,UINT32_C(0x330b0b),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffff90) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330b0e);return;
case UINT32_C(0x330b0c): { /* push 0x490 */ tick(s,UINT32_C(0x330b0c),3); push(s,UINT32_C(0x490),16); }
s->ip=UINT32_C(0x330b0f);return;
case UINT32_C(0x330b0e): { /* add al, 0x9a */ tick(s,UINT32_C(0x330b0e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9a),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330b10);return;
case UINT32_C(0x330b0f): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x330b0f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xb14),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330b10): { /* mov al, byte ptr [0x9013] */ tick(s,UINT32_C(0x330b10),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x9013))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330b13): { /* add al, byte ptr [bp + di + 0x4c4] */ tick(s,UINT32_C(0x330b13),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330b17);return;
case UINT32_C(0x330b14): { /* add sp, 4 */ tick(s,UINT32_C(0x330b14),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330b17): { /* add ax, 0x490 */ tick(s,UINT32_C(0x330b17),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x490),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330b1a): { /* push 0x338 */ tick(s,UINT32_C(0x330b1a),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x330b1d);return;
case UINT32_C(0x330b1b): { /* cmp byte ptr [bp + di], al */ tick(s,UINT32_C(0x330b1b),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x330b1d): { /* push ax */ tick(s,UINT32_C(0x330b1d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330b1e): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330b1e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xb23),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330b20): { /* sbb byte ptr [bx + si - 0x7cfe], dl */ tick(s,UINT32_C(0x330b20),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x330b24);return;
case UINT32_C(0x330b23): { /* add sp, 0xa */ tick(s,UINT32_C(0x330b23),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330b26);return;
case UINT32_C(0x330b24): { /* les cx, ptr [bp + si] */ tick(s,UINT32_C(0x330b24),2); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x330b26): { /* push 0x338 */ tick(s,UINT32_C(0x330b26),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330b29): { /* push 0x490 */ tick(s,UINT32_C(0x330b29),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330b2c): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x330b2c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0xb31),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330b2d): { /* test al, 0 */ tick(s,UINT32_C(0x330b2d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,4,a,b,8); }
case UINT32_C(0x330b2f): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x330b2f),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x330b31): { /* add sp, 4 */ tick(s,UINT32_C(0x330b31),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330b34): { /* push cs */ tick(s,UINT32_C(0x330b34),1); push(s,s->seg[1],16); }
case UINT32_C(0x330b35): { /* call 0x33005a */ tick(s,UINT32_C(0x330b35),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0xb38),16);s->ip=target;return; }
case UINT32_C(0x330b38): { /* push word ptr [0x7320] */ tick(s,UINT32_C(0x330b38),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),16),16); }
s->ip=UINT32_C(0x330b3c);return;
case UINT32_C(0x330b3a): { /* and byte ptr [bp + di + 0x1e], dh */ tick(s,UINT32_C(0x330b3a),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x1e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x1e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x330b3d);return;
case UINT32_C(0x330b3c): { /* push ds */ tick(s,UINT32_C(0x330b3c),1); push(s,s->seg[3],16); }
case UINT32_C(0x330b3d): { /* push 0xbdb */ tick(s,UINT32_C(0x330b3d),3); push(s,UINT32_C(0xbdb),16); }
case UINT32_C(0x330b40): { /* push 0x338 */ tick(s,UINT32_C(0x330b40),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330b43): { /* push 0x490 */ tick(s,UINT32_C(0x330b43),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330b46): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330b46),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xb4b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330b47): { /* mov bl, byte ptr [bx + si] */ tick(s,UINT32_C(0x330b47),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330b49): { /* nop  */ tick(s,UINT32_C(0x330b49),1);  }
case UINT32_C(0x330b4a): { /* add al, byte ptr [bp + di + 0xac4] */ tick(s,UINT32_C(0x330b4a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xac4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330b4e);return;
case UINT32_C(0x330b4b): { /* add sp, 0xa */ tick(s,UINT32_C(0x330b4b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330b4e): { /* push 0x338 */ tick(s,UINT32_C(0x330b4e),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x330b51);return;
case UINT32_C(0x330b50): { /* add bp, word ptr [bx + si - 0x70] */ tick(s,UINT32_C(0x330b50),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffff90) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330b53);return;
case UINT32_C(0x330b51): { /* push 0x490 */ tick(s,UINT32_C(0x330b51),3); push(s,UINT32_C(0x490),16); }
s->ip=UINT32_C(0x330b54);return;
case UINT32_C(0x330b53): { /* add al, 0x9a */ tick(s,UINT32_C(0x330b53),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9a),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330b55);return;
case UINT32_C(0x330b54): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x330b54),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0xb59),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330b55): { /* test al, 0 */ tick(s,UINT32_C(0x330b55),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,4,a,b,8); }
case UINT32_C(0x330b57): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x330b57),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x330b59): { /* add sp, 4 */ tick(s,UINT32_C(0x330b59),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330b5c): { /* push cs */ tick(s,UINT32_C(0x330b5c),1); push(s,s->seg[1],16); }
case UINT32_C(0x330b5d): { /* call 0x33005a */ tick(s,UINT32_C(0x330b5d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0xb60),16);s->ip=target;return; }
case UINT32_C(0x330b5f): { /* hlt  */ tick(s,UINT32_C(0x330b5f),1); fail(s,"unsupported hlt"); }
case UINT32_C(0x330b60): { /* push 0x48 */ tick(s,UINT32_C(0x330b60),2); push(s,UINT32_C(0x48),16); }
case UINT32_C(0x330b62): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330b62),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xb67),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330b67): { /* add sp, 2 */ tick(s,UINT32_C(0x330b67),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330b6a): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x330b6a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xb6f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330b6f): { /* mov al, 1 */ tick(s,UINT32_C(0x330b6f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330b71): { /* jmp 0x3313a2 */ tick(s,UINT32_C(0x330b71),3); s->ip=(sb(s,CS)+((UINT32_C(0x3313a2))&65535u));return; }
case UINT32_C(0x330b73): { /* or byte ptr [bp + 0xe06], cl */ tick(s,UINT32_C(0x330b73),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xe06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x330b77);return;
case UINT32_C(0x330b74): { /* mov es, word ptr [0x6e0e] */ tick(s,UINT32_C(0x330b74),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0e))&65535u)),16)); }
s->ip=UINT32_C(0x330b78);return;
case UINT32_C(0x330b77): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x330b77),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x330b78): { /* add word ptr es:[0x345a], 3 */ tick(s,UINT32_C(0x330b78),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16),b=UINT32_C(0x3),v=alu(s,0,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),v,16); }
case UINT32_C(0x330b7e): { /* mov ax, word ptr es:[0x345a] */ tick(s,UINT32_C(0x330b7e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330b82): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330b82),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x330b86): { /* inc word ptr es:[0x1662] */ tick(s,UINT32_C(0x330b86),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),v,16); }
s->ip=UINT32_C(0x330b8b);return;
case UINT32_C(0x330b87): { /* inc word ptr [0x1662] */ tick(s,UINT32_C(0x330b87),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x1662))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x1662))&65535u)),v,16); }
case UINT32_C(0x330b8b): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x330b8b),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330b90): { /* mov cx, bx */ tick(s,UINT32_C(0x330b90),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330b92): { /* shl bx, 1 */ tick(s,UINT32_C(0x330b92),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330b94): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x330b94),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x330b98): { /* mov word ptr es:[bx + 0xa8], ax */ tick(s,UINT32_C(0x330b98),5); wr(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330b9d): { /* mov bx, cx */ tick(s,UINT32_C(0x330b9d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330b9f): { /* inc bx */ tick(s,UINT32_C(0x330b9f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330ba0): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330ba0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
s->ip=UINT32_C(0x330ba4);return;
case UINT32_C(0x330ba3): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x330ba3),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x330ba4): { /* mov word ptr es:[0x1662], bx */ tick(s,UINT32_C(0x330ba4),5); wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330ba9): { /* shl bx, 1 */ tick(s,UINT32_C(0x330ba9),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330bab): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x330bab),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
s->ip=UINT32_C(0x330baf);return;
case UINT32_C(0x330bac): { /* push es */ tick(s,UINT32_C(0x330bac),1); push(s,s->seg[0],16); }
case UINT32_C(0x330bad): { /* adc ch, byte ptr [bp + 0x26] */ tick(s,UINT32_C(0x330bad),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,1,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x330bb0);return;
case UINT32_C(0x330baf): { /* mov word ptr es:[bx + 0xa8], 0x2714 */ tick(s,UINT32_C(0x330baf),7); wr(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2714),16); }
s->ip=UINT32_C(0x330bb6);return;
case UINT32_C(0x330bb0): { /* mov word ptr [bx + 0xa8], 0x2714 */ tick(s,UINT32_C(0x330bb0),6); wr(s,(sb(s,3)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2714),16); }
s->ip=UINT32_C(0x330bb6);return;
case UINT32_C(0x330bb5): { /* daa  */ tick(s,UINT32_C(0x330bb5),1); fail(s,"unsupported daa"); }
case UINT32_C(0x330bb6): { /* dec ax */ tick(s,UINT32_C(0x330bb6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330bb7): { /* dec ax */ tick(s,UINT32_C(0x330bb7),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330bb8): { /* mov word ptr [0x7320], ax */ tick(s,UINT32_C(0x330bb8),3); wr(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330bbb): { /* push cs */ tick(s,UINT32_C(0x330bbb),1); push(s,s->seg[1],16); }
case UINT32_C(0x330bbc): { /* call 0x33000c */ tick(s,UINT32_C(0x330bbc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000c))&65535u));push(s,UINT32_C(0xbbf),16);s->ip=target;return; }
case UINT32_C(0x330bbf): { /* push word ptr [0x7320] */ tick(s,UINT32_C(0x330bbf),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),16),16); }
case UINT32_C(0x330bc3): { /* push ds */ tick(s,UINT32_C(0x330bc3),1); push(s,s->seg[3],16); }
case UINT32_C(0x330bc4): { /* push 0xbef */ tick(s,UINT32_C(0x330bc4),3); push(s,UINT32_C(0xbef),16); }
s->ip=UINT32_C(0x330bc7);return;
case UINT32_C(0x330bc6): { /* or bp, word ptr [bx + si + 0x38] */ tick(s,UINT32_C(0x330bc6),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x38) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,5,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330bc9);return;
case UINT32_C(0x330bc7): { /* push 0x338 */ tick(s,UINT32_C(0x330bc7),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x330bca);return;
case UINT32_C(0x330bc9): { /* add bp, word ptr [bx + si - 0x70] */ tick(s,UINT32_C(0x330bc9),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffff90) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330bcc);return;
case UINT32_C(0x330bca): { /* push 0x490 */ tick(s,UINT32_C(0x330bca),3); push(s,UINT32_C(0x490),16); }
s->ip=UINT32_C(0x330bcd);return;
case UINT32_C(0x330bcc): { /* add al, 0x9a */ tick(s,UINT32_C(0x330bcc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9a),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330bce);return;
case UINT32_C(0x330bcd): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330bcd),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xbd2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330bce): { /* mov bl, byte ptr [bx + si] */ tick(s,UINT32_C(0x330bce),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330bd0): { /* nop  */ tick(s,UINT32_C(0x330bd0),1);  }
case UINT32_C(0x330bd1): { /* add al, byte ptr [bp + di + 0xac4] */ tick(s,UINT32_C(0x330bd1),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xac4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330bd5);return;
case UINT32_C(0x330bd2): { /* add sp, 0xa */ tick(s,UINT32_C(0x330bd2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330bd5): { /* push 0x338 */ tick(s,UINT32_C(0x330bd5),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330bd8): { /* push 0x490 */ tick(s,UINT32_C(0x330bd8),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330bdb): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x330bdb),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0xbe0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330be0): { /* add sp, 4 */ tick(s,UINT32_C(0x330be0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330be3): { /* push cs */ tick(s,UINT32_C(0x330be3),1); push(s,s->seg[1],16); }
case UINT32_C(0x330be4): { /* call 0x33005a */ tick(s,UINT32_C(0x330be4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0xbe7),16);s->ip=target;return; }
case UINT32_C(0x330be7): { /* push 0x48 */ tick(s,UINT32_C(0x330be7),2); push(s,UINT32_C(0x48),16); }
case UINT32_C(0x330be9): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330be9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xbee),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330bee): { /* add sp, 2 */ tick(s,UINT32_C(0x330bee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330bf1);return;
case UINT32_C(0x330bef): { /* les ax, ptr [bp + si] */ tick(s,UINT32_C(0x330bef),2); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x330bf1): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x330bf1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xbf6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330bf6): { /* mov al, 1 */ tick(s,UINT32_C(0x330bf6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330bf8): { /* jmp 0x3313a2 */ tick(s,UINT32_C(0x330bf8),3); s->ip=(sb(s,CS)+((UINT32_C(0x3313a2))&65535u));return; }
case UINT32_C(0x330bfb): { /* nop  */ tick(s,UINT32_C(0x330bfb),1);  }
case UINT32_C(0x330bfc): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330bfc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x330c00): { /* cmp word ptr es:[0x1662], 0 */ tick(s,UINT32_C(0x330c00),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x330c06);return;
case UINT32_C(0x330c05): { /* add byte ptr [si + 0x14], dh */ tick(s,UINT32_C(0x330c05),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x14) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x14) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x330c08);return;
case UINT32_C(0x330c06): { /* je 0x330c1c */ tick(s,UINT32_C(0x330c06),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330c1c))&65535u));return;} }
case UINT32_C(0x330c08): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x330c08),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330c0d): { /* shl bx, 1 */ tick(s,UINT32_C(0x330c0d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330c0f): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x330c0f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
s->ip=UINT32_C(0x330c13);return;
case UINT32_C(0x330c10): { /* push es */ tick(s,UINT32_C(0x330c10),1); push(s,s->seg[0],16); }
case UINT32_C(0x330c11): { /* adc ch, byte ptr [bp + 0x26] */ tick(s,UINT32_C(0x330c11),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,1,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x330c14);return;
case UINT32_C(0x330c12): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x330c12),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x330c13): { /* cmp word ptr es:[bx + 0xa8], 0x2714 */ tick(s,UINT32_C(0x330c13),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2714),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x330c1a);return;
case UINT32_C(0x330c14): { /* cmp word ptr [bx + 0xa8], 0x2714 */ tick(s,UINT32_C(0x330c14),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2714),v=alu(s,2,a,b,16); }
case UINT32_C(0x330c1a): { /* je 0x330c46 */ tick(s,UINT32_C(0x330c1a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330c46))&65535u));return;} }
case UINT32_C(0x330c1c): { /* push 0x40 */ tick(s,UINT32_C(0x330c1c),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x330c1e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330c1e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xc23),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330c21): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x330c21),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x330c23): { /* add sp, 2 */ tick(s,UINT32_C(0x330c23),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330c26): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x330c26),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x330c2a): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x330c2a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330c2e): { /* push ax */ tick(s,UINT32_C(0x330c2e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330c2f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x330c2f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xc34),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330c33): { /* add al, byte ptr [bp + di + 0x2c4] */ tick(s,UINT32_C(0x330c33),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330c37);return;
case UINT32_C(0x330c34): { /* add sp, 2 */ tick(s,UINT32_C(0x330c34),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330c37): { /* push 0x4d */ tick(s,UINT32_C(0x330c37),2); push(s,UINT32_C(0x4d),16); }
case UINT32_C(0x330c39): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330c39),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xc3e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330c3e): { /* add sp, 2 */ tick(s,UINT32_C(0x330c3e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330c41): { /* mov al, 1 */ tick(s,UINT32_C(0x330c41),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330c43): { /* jmp 0x3313a2 */ tick(s,UINT32_C(0x330c43),3); s->ip=(sb(s,CS)+((UINT32_C(0x3313a2))&65535u));return; }
case UINT32_C(0x330c46): { /* mov es, word ptr [0x6e0c] */ tick(s,UINT32_C(0x330c46),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0c))&65535u)),16)); }
case UINT32_C(0x330c4a): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x330c4a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330c4e): { /* mov byte ptr [0x7315], al */ tick(s,UINT32_C(0x330c4e),3); wr(s,(sb(s,3)+((UINT32_C(0x7315))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x330c51): { /* push -1 */ tick(s,UINT32_C(0x330c51),2); push(s,UINT32_C(0xffffffff),16); }
case UINT32_C(0x330c53): { /* push cs */ tick(s,UINT32_C(0x330c53),1); push(s,s->seg[1],16); }
case UINT32_C(0x330c54): { /* call 0x331620 */ tick(s,UINT32_C(0x330c54),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x331620))&65535u));push(s,UINT32_C(0xc57),16);s->ip=target;return; }
case UINT32_C(0x330c57): { /* add sp, 2 */ tick(s,UINT32_C(0x330c57),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330c5a);return;
case UINT32_C(0x330c59): { /* add ch, byte ptr [bp + si] */ tick(s,UINT32_C(0x330c59),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x330c5b);return;
case UINT32_C(0x330c5a): { /* sub ah, ah */ tick(s,UINT32_C(0x330c5a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x330c5c);return;
case UINT32_C(0x330c5b): { /* in al, 0x8e */ tick(s,UINT32_C(0x330c5b),2); fail(s,"unsupported in"); }
case UINT32_C(0x330c5c): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x330c5c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
s->ip=UINT32_C(0x330c60);return;
case UINT32_C(0x330c5d): { /* push es */ tick(s,UINT32_C(0x330c5d),1); push(s,s->seg[0],16); }
case UINT32_C(0x330c5e): { /* push ss */ tick(s,UINT32_C(0x330c5e),1); push(s,s->seg[2],16); }
case UINT32_C(0x330c5f): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x330c5f),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x330c60): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x330c60),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330c64): { /* or ax, ax */ tick(s,UINT32_C(0x330c64),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330c66): { /* je 0x330c9a */ tick(s,UINT32_C(0x330c66),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330c9a))&65535u));return;} }
s->ip=UINT32_C(0x330c68);return;
case UINT32_C(0x330c67): { /* xor ch, byte ptr [bp + si + 0x40] */ tick(s,UINT32_C(0x330c67),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x40) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x330c6a);return;
case UINT32_C(0x330c68): { /* push 0x40 */ tick(s,UINT32_C(0x330c68),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x330c6a): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330c6a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xc6f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330c6f): { /* add sp, 2 */ tick(s,UINT32_C(0x330c6f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330c72);return;
case UINT32_C(0x330c70): { /* les ax, ptr [bp + si] */ tick(s,UINT32_C(0x330c70),2); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x330c72): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x330c72),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
s->ip=UINT32_C(0x330c76);return;
case UINT32_C(0x330c73): { /* push es */ tick(s,UINT32_C(0x330c73),1); push(s,s->seg[0],16); }
case UINT32_C(0x330c74): { /* or byte ptr [bp + 0x26], ch */ tick(s,UINT32_C(0x330c74),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x26) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x330c77);return;
case UINT32_C(0x330c76): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x330c76),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330c7a);return;
case UINT32_C(0x330c77): { /* mov al, byte ptr [0x3408] */ tick(s,UINT32_C(0x330c77),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330c7a): { /* push ax */ tick(s,UINT32_C(0x330c7a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330c7b): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x330c7b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xc80),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330c7e): { /* xor byte ptr [bp + si], al */ tick(s,UINT32_C(0x330c7e),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x330c80): { /* add sp, 2 */ tick(s,UINT32_C(0x330c80),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330c83): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x330c83),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x330c87): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x330c87),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x330c8c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330c8c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xc91),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330c91): { /* add sp, 2 */ tick(s,UINT32_C(0x330c91),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330c94);return;
case UINT32_C(0x330c93): { /* add dh, byte ptr [bx + si - 0x16ff] */ tick(s,UINT32_C(0x330c93),4); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffe901) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x330c97);return;
case UINT32_C(0x330c94): { /* mov al, 1 */ tick(s,UINT32_C(0x330c94),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330c96): { /* jmp 0x3313a2 */ tick(s,UINT32_C(0x330c96),3); s->ip=(sb(s,CS)+((UINT32_C(0x3313a2))&65535u));return; }
case UINT32_C(0x330c97): { /* or word ptr [bx], ax */ tick(s,UINT32_C(0x330c97),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x330c99): { /* nop  */ tick(s,UINT32_C(0x330c99),1);  }
case UINT32_C(0x330c9a): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330c9a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x330c9e): { /* dec word ptr es:[0x1662] */ tick(s,UINT32_C(0x330c9e),5); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),v,16); }
case UINT32_C(0x330ca3): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x330ca3),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330ca8);return;
case UINT32_C(0x330ca7): { /* push ss */ tick(s,UINT32_C(0x330ca7),1); push(s,s->seg[2],16); }
case UINT32_C(0x330ca8): { /* mov ax, bx */ tick(s,UINT32_C(0x330ca8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330caa): { /* shl bx, 1 */ tick(s,UINT32_C(0x330caa),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330cac): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x330cac),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x330cb0): { /* mov cx, word ptr es:[bx + 0xa8] */ tick(s,UINT32_C(0x330cb0),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330cb5): { /* dec cx */ tick(s,UINT32_C(0x330cb5),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330cb6): { /* dec cx */ tick(s,UINT32_C(0x330cb6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330cb7): { /* mov word ptr [0x7320], cx */ tick(s,UINT32_C(0x330cb7),4); wr(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330cbb): { /* mov dx, cx */ tick(s,UINT32_C(0x330cbb),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330cbd): { /* inc cx */ tick(s,UINT32_C(0x330cbd),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330cbe): { /* mov word ptr [0x731c], cx */ tick(s,UINT32_C(0x330cbe),4); wr(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330cc2): { /* inc dx */ tick(s,UINT32_C(0x330cc2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330cc3): { /* inc dx */ tick(s,UINT32_C(0x330cc3),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330cc4): { /* mov word ptr [0x731e], dx */ tick(s,UINT32_C(0x330cc4),4); wr(s,(sb(s,3)+((UINT32_C(0x731e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x330cc8);return;
case UINT32_C(0x330cc6): { /* push ds */ tick(s,UINT32_C(0x330cc6),1); push(s,s->seg[3],16); }
case UINT32_C(0x330cc7): { /* jae 0x330d11 */ tick(s,UINT32_C(0x330cc7),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x330d11))&65535u));return;} }
s->ip=UINT32_C(0x330cc9);return;
case UINT32_C(0x330cc8): { /* dec ax */ tick(s,UINT32_C(0x330cc8),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330cc9): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330cc9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x330ccd): { /* mov word ptr es:[0x1662], ax */ tick(s,UINT32_C(0x330ccd),4); wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330cd1): { /* push cs */ tick(s,UINT32_C(0x330cd1),1); push(s,s->seg[1],16); }
case UINT32_C(0x330cd2): { /* call 0x33000c */ tick(s,UINT32_C(0x330cd2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000c))&65535u));push(s,UINT32_C(0xcd5),16);s->ip=target;return; }
case UINT32_C(0x330cd5): { /* mov ax, word ptr [0x7306] */ tick(s,UINT32_C(0x330cd5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330cd8): { /* or ax, word ptr [0x7304] */ tick(s,UINT32_C(0x330cd8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330cdc): { /* jne 0x330ce1 */ tick(s,UINT32_C(0x330cdc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330ce1))&65535u));return;} }
case UINT32_C(0x330cde): { /* jmp 0x330d8c */ tick(s,UINT32_C(0x330cde),3); s->ip=(sb(s,CS)+((UINT32_C(0x330d8c))&65535u));return; }
case UINT32_C(0x330ce1): { /* push word ptr [0x731c] */ tick(s,UINT32_C(0x330ce1),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),16),16); }
case UINT32_C(0x330ce5): { /* push ds */ tick(s,UINT32_C(0x330ce5),1); push(s,s->seg[3],16); }
case UINT32_C(0x330ce6): { /* push 0xc05 */ tick(s,UINT32_C(0x330ce6),3); push(s,UINT32_C(0xc05),16); }
s->ip=UINT32_C(0x330ce9);return;
case UINT32_C(0x330ce7): { /* add ax, 0x680c */ tick(s,UINT32_C(0x330ce7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x680c),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330cea);return;
case UINT32_C(0x330ce9): { /* push 0x338 */ tick(s,UINT32_C(0x330ce9),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x330cec);return;
case UINT32_C(0x330cea): { /* cmp byte ptr [bp + di], al */ tick(s,UINT32_C(0x330cea),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x330cec): { /* push 0x490 */ tick(s,UINT32_C(0x330cec),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330cef): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330cef),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xcf4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330cf4): { /* add sp, 0xa */ tick(s,UINT32_C(0x330cf4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330cf7): { /* mov bl, byte ptr [0x7315] */ tick(s,UINT32_C(0x330cf7),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7315))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330cfb): { /* sub bh, bh */ tick(s,UINT32_C(0x330cfb),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x330cfd): { /* shl bx, 2 */ tick(s,UINT32_C(0x330cfd),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330d00): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x330d00),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x330d04): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x330d04),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x330d08): { /* push 0x338 */ tick(s,UINT32_C(0x330d08),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330d0b): { /* push 0x490 */ tick(s,UINT32_C(0x330d0b),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330d0e): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330d0e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0xd13),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330d11): { /* nop  */ tick(s,UINT32_C(0x330d11),1);  }
case UINT32_C(0x330d12): { /* add al, byte ptr [bp + di + 0x8c4] */ tick(s,UINT32_C(0x330d12),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330d16);return;
case UINT32_C(0x330d13): { /* add sp, 8 */ tick(s,UINT32_C(0x330d13),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330d16): { /* push word ptr [0x7306] */ tick(s,UINT32_C(0x330d16),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),16),16); }
case UINT32_C(0x330d1a): { /* push word ptr [0x7304] */ tick(s,UINT32_C(0x330d1a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),16),16); }
case UINT32_C(0x330d1e): { /* push 0x338 */ tick(s,UINT32_C(0x330d1e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330d21): { /* push 0x490 */ tick(s,UINT32_C(0x330d21),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330d24): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330d24),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0xd29),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330d26): { /* adc dl, byte ptr [bx + si - 0x7cfe] */ tick(s,UINT32_C(0x330d26),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,1,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330d2a);return;
case UINT32_C(0x330d29): { /* add sp, 8 */ tick(s,UINT32_C(0x330d29),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330d2c);return;
case UINT32_C(0x330d2a): { /* les cx, ptr [bx + si] */ tick(s,UINT32_C(0x330d2a),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x330d2c): { /* push ds */ tick(s,UINT32_C(0x330d2c),1); push(s,s->seg[3],16); }
case UINT32_C(0x330d2d): { /* push 0xc10 */ tick(s,UINT32_C(0x330d2d),3); push(s,UINT32_C(0xc10),16); }
case UINT32_C(0x330d30): { /* push 0x338 */ tick(s,UINT32_C(0x330d30),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330d33): { /* push 0x490 */ tick(s,UINT32_C(0x330d33),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330d36): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330d36),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0xd3b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330d39): { /* nop  */ tick(s,UINT32_C(0x330d39),1);  }
case UINT32_C(0x330d3a): { /* add al, byte ptr [bp + di + 0x8c4] */ tick(s,UINT32_C(0x330d3a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x8c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330d3e);return;
case UINT32_C(0x330d3b): { /* add sp, 8 */ tick(s,UINT32_C(0x330d3b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330d3e): { /* push word ptr [0x730a] */ tick(s,UINT32_C(0x330d3e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x730a))&65535u)),16),16); }
case UINT32_C(0x330d42): { /* push word ptr [0x7308] */ tick(s,UINT32_C(0x330d42),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7308))&65535u)),16),16); }
case UINT32_C(0x330d46): { /* push 0x338 */ tick(s,UINT32_C(0x330d46),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330d49): { /* push 0x490 */ tick(s,UINT32_C(0x330d49),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330d4c): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330d4c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0xd51),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330d4e): { /* adc dl, byte ptr [bx + si - 0x7cfe] */ tick(s,UINT32_C(0x330d4e),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,1,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330d52);return;
case UINT32_C(0x330d51): { /* add sp, 8 */ tick(s,UINT32_C(0x330d51),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330d54);return;
case UINT32_C(0x330d52): { /* les cx, ptr [bx + si] */ tick(s,UINT32_C(0x330d52),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x330d54): { /* push ds */ tick(s,UINT32_C(0x330d54),1); push(s,s->seg[3],16); }
case UINT32_C(0x330d55): { /* push 0xc12 */ tick(s,UINT32_C(0x330d55),3); push(s,UINT32_C(0xc12),16); }
case UINT32_C(0x330d58): { /* push 0x338 */ tick(s,UINT32_C(0x330d58),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x330d5b);return;
case UINT32_C(0x330d59): { /* cmp byte ptr [bp + di], al */ tick(s,UINT32_C(0x330d59),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x330d5b): { /* push 0x490 */ tick(s,UINT32_C(0x330d5b),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330d5e): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330d5e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0xd63),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330d63): { /* add sp, 8 */ tick(s,UINT32_C(0x330d63),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330d66): { /* push 0x338 */ tick(s,UINT32_C(0x330d66),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x330d69);return;
case UINT32_C(0x330d67): { /* cmp byte ptr [bp + di], al */ tick(s,UINT32_C(0x330d67),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x330d69): { /* push 0x490 */ tick(s,UINT32_C(0x330d69),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330d6c): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x330d6c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0xd71),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330d70): { /* add al, byte ptr [bp + di + 0x4c4] */ tick(s,UINT32_C(0x330d70),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x4c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x330d74);return;
case UINT32_C(0x330d71): { /* add sp, 4 */ tick(s,UINT32_C(0x330d71),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330d74): { /* push cs */ tick(s,UINT32_C(0x330d74),1); push(s,s->seg[1],16); }
case UINT32_C(0x330d75): { /* call 0x33005a */ tick(s,UINT32_C(0x330d75),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0xd78),16);s->ip=target;return; }
case UINT32_C(0x330d78): { /* push ds */ tick(s,UINT32_C(0x330d78),1); push(s,s->seg[3],16); }
case UINT32_C(0x330d79): { /* push 0xc21 */ tick(s,UINT32_C(0x330d79),3); push(s,UINT32_C(0xc21),16); }
case UINT32_C(0x330d7c): { /* push 0x338 */ tick(s,UINT32_C(0x330d7c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330d7f): { /* push 0x490 */ tick(s,UINT32_C(0x330d7f),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330d82): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x330d82),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0xd87),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330d83): { /* inc ax */ tick(s,UINT32_C(0x330d83),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330d84): { /* adc dx, word ptr [bx + si - 0x7cfe] */ tick(s,UINT32_C(0x330d84),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330d88);return;
case UINT32_C(0x330d87): { /* add sp, 8 */ tick(s,UINT32_C(0x330d87),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x330d8a);return;
case UINT32_C(0x330d88): { /* les cx, ptr [bx + si] */ tick(s,UINT32_C(0x330d88),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x330d8a): { /* jmp 0x330da2 */ if(rd(s,UINT32_C(0x330d8a),16)==0x9090){record_tick(s,UINT32_C(0x330d8a));record_tick(s,UINT32_C(0x330d8b));s->ip=UINT32_C(0x330d8c);return;}tick(s,UINT32_C(0x330d8a),2); s->ip=(sb(s,CS)+((UINT32_C(0x330da2))&65535u));return; }
case UINT32_C(0x330d8c): { /* push word ptr [0x731c] */ tick(s,UINT32_C(0x330d8c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),16),16); }
case UINT32_C(0x330d90): { /* push ds */ tick(s,UINT32_C(0x330d90),1); push(s,s->seg[3],16); }
case UINT32_C(0x330d91): { /* push 0xc2a */ tick(s,UINT32_C(0x330d91),3); push(s,UINT32_C(0xc2a),16); }
case UINT32_C(0x330d94): { /* push 0x338 */ tick(s,UINT32_C(0x330d94),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330d97): { /* push 0x490 */ tick(s,UINT32_C(0x330d97),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330d9a): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330d9a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xd9f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330d9f): { /* add sp, 0xa */ tick(s,UINT32_C(0x330d9f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330da2): { /* push ds */ tick(s,UINT32_C(0x330da2),1); push(s,s->seg[3],16); }
case UINT32_C(0x330da3): { /* push 0xc33 */ tick(s,UINT32_C(0x330da3),3); push(s,UINT32_C(0xc33),16); }
case UINT32_C(0x330da6): { /* push cs */ tick(s,UINT32_C(0x330da6),1); push(s,s->seg[1],16); }
case UINT32_C(0x330da7): { /* call 0x3313a6 */ tick(s,UINT32_C(0x330da7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3313a6))&65535u));push(s,UINT32_C(0xdaa),16);s->ip=target;return; }
case UINT32_C(0x330daa): { /* add sp, 4 */ tick(s,UINT32_C(0x330daa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330dad): { /* push word ptr [0x731e] */ tick(s,UINT32_C(0x330dad),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x731e))&65535u)),16),16); }
case UINT32_C(0x330db1): { /* push ds */ tick(s,UINT32_C(0x330db1),1); push(s,s->seg[3],16); }
case UINT32_C(0x330db2): { /* push 0xc39 */ tick(s,UINT32_C(0x330db2),3); push(s,UINT32_C(0xc39),16); }
case UINT32_C(0x330db5): { /* push 0x338 */ tick(s,UINT32_C(0x330db5),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330db8): { /* push 0x490 */ tick(s,UINT32_C(0x330db8),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330dbb): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330dbb),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xdc0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330dc0): { /* add sp, 0xa */ tick(s,UINT32_C(0x330dc0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330dc3): { /* push 0x338 */ tick(s,UINT32_C(0x330dc3),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330dc6): { /* push 0x490 */ tick(s,UINT32_C(0x330dc6),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330dc9): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x330dc9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0xdce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330dce): { /* add sp, 4 */ tick(s,UINT32_C(0x330dce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330dd1): { /* push cs */ tick(s,UINT32_C(0x330dd1),1); push(s,s->seg[1],16); }
case UINT32_C(0x330dd2): { /* call 0x33005a */ tick(s,UINT32_C(0x330dd2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0xdd5),16);s->ip=target;return; }
case UINT32_C(0x330dd5): { /* push 0x48 */ tick(s,UINT32_C(0x330dd5),2); push(s,UINT32_C(0x48),16); }
case UINT32_C(0x330dd7): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330dd7),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xddc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330ddc): { /* add sp, 2 */ tick(s,UINT32_C(0x330ddc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330ddf): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x330ddf),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xde4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330de4): { /* mov al, 1 */ tick(s,UINT32_C(0x330de4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330de6): { /* jmp 0x3313a2 */ tick(s,UINT32_C(0x330de6),3); s->ip=(sb(s,CS)+((UINT32_C(0x3313a2))&65535u));return; }
case UINT32_C(0x330de9): { /* nop  */ tick(s,UINT32_C(0x330de9),1);  }
case UINT32_C(0x330dea): { /* mov es, word ptr [0x6e0e] */ tick(s,UINT32_C(0x330dea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0e))&65535u)),16)); }
case UINT32_C(0x330dee): { /* inc word ptr es:[0x345a] */ tick(s,UINT32_C(0x330dee),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),v,16); }
case UINT32_C(0x330df3): { /* mov ax, word ptr es:[0x345a] */ tick(s,UINT32_C(0x330df3),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330df7): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330df7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x330dfb): { /* inc word ptr es:[0x1662] */ tick(s,UINT32_C(0x330dfb),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),v,16); }
case UINT32_C(0x330e00): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x330e00),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330e05): { /* mov cx, bx */ tick(s,UINT32_C(0x330e05),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330e07): { /* shl bx, 1 */ tick(s,UINT32_C(0x330e07),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330e09): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x330e09),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x330e0d): { /* mov word ptr es:[bx + 0xa8], ax */ tick(s,UINT32_C(0x330e0d),5); wr(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330e12): { /* mov bx, cx */ tick(s,UINT32_C(0x330e12),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330e14): { /* inc bx */ tick(s,UINT32_C(0x330e14),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330e15): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330e15),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x330e19): { /* mov word ptr es:[0x1662], bx */ tick(s,UINT32_C(0x330e19),5); wr(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330e1e): { /* shl bx, 1 */ tick(s,UINT32_C(0x330e1e),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330e20): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x330e20),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x330e24): { /* mov word ptr es:[bx + 0xa8], 0x2711 */ tick(s,UINT32_C(0x330e24),7); wr(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2711),16); }
case UINT32_C(0x330e2b): { /* mov word ptr [0x7320], ax */ tick(s,UINT32_C(0x330e2b),3); wr(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330e2e): { /* mov es, word ptr [0x6e0c] */ tick(s,UINT32_C(0x330e2e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0c))&65535u)),16)); }
case UINT32_C(0x330e32): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x330e32),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330e36): { /* mov byte ptr [0x7315], al */ tick(s,UINT32_C(0x330e36),3); wr(s,(sb(s,3)+((UINT32_C(0x7315))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x330e39): { /* push 0x10 */ tick(s,UINT32_C(0x330e39),2); push(s,UINT32_C(0x10),16); }
case UINT32_C(0x330e3b): { /* push cs */ tick(s,UINT32_C(0x330e3b),1); push(s,s->seg[1],16); }
case UINT32_C(0x330e3c): { /* call 0x331620 */ tick(s,UINT32_C(0x330e3c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x331620))&65535u));push(s,UINT32_C(0xe3f),16);s->ip=target;return; }
case UINT32_C(0x330e3f): { /* add sp, 2 */ tick(s,UINT32_C(0x330e3f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330e42): { /* sub ah, ah */ tick(s,UINT32_C(0x330e42),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x330e44): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x330e44),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x330e48): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x330e48),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330e4c): { /* or ax, ax */ tick(s,UINT32_C(0x330e4c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330e4e): { /* je 0x330e82 */ tick(s,UINT32_C(0x330e4e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330e82))&65535u));return;} }
case UINT32_C(0x330e50): { /* push 0x40 */ tick(s,UINT32_C(0x330e50),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x330e52): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330e52),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xe57),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330e57): { /* add sp, 2 */ tick(s,UINT32_C(0x330e57),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330e5a): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x330e5a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x330e5e): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x330e5e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330e62): { /* push ax */ tick(s,UINT32_C(0x330e62),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330e63): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x330e63),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xe68),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330e68): { /* add sp, 2 */ tick(s,UINT32_C(0x330e68),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330e6b): { /* mov es, word ptr [0x6e16] */ tick(s,UINT32_C(0x330e6b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e16))&65535u)),16)); }
case UINT32_C(0x330e6f): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x330e6f),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x330e74): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330e74),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xe79),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330e79): { /* add sp, 2 */ tick(s,UINT32_C(0x330e79),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330e7c): { /* mov al, 1 */ tick(s,UINT32_C(0x330e7c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330e7e): { /* jmp 0x3313a2 */ tick(s,UINT32_C(0x330e7e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3313a2))&65535u));return; }
case UINT32_C(0x330e81): { /* nop  */ tick(s,UINT32_C(0x330e81),1);  }
case UINT32_C(0x330e82): { /* push cs */ tick(s,UINT32_C(0x330e82),1); push(s,s->seg[1],16); }
case UINT32_C(0x330e83): { /* call 0x33000c */ tick(s,UINT32_C(0x330e83),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000c))&65535u));push(s,UINT32_C(0xe86),16);s->ip=target;return; }
case UINT32_C(0x330e86): { /* mov ax, word ptr [0x7306] */ tick(s,UINT32_C(0x330e86),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330e89): { /* or ax, word ptr [0x7304] */ tick(s,UINT32_C(0x330e89),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330e8d): { /* jne 0x330e92 */ tick(s,UINT32_C(0x330e8d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330e92))&65535u));return;} }
case UINT32_C(0x330e8f): { /* jmp 0x330f25 */ tick(s,UINT32_C(0x330e8f),3); s->ip=(sb(s,CS)+((UINT32_C(0x330f25))&65535u));return; }
case UINT32_C(0x330e92): { /* push ds */ tick(s,UINT32_C(0x330e92),1); push(s,s->seg[3],16); }
case UINT32_C(0x330e93): { /* push 0xc4e */ tick(s,UINT32_C(0x330e93),3); push(s,UINT32_C(0xc4e),16); }
case UINT32_C(0x330e96): { /* push 0x338 */ tick(s,UINT32_C(0x330e96),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330e99): { /* push 0x490 */ tick(s,UINT32_C(0x330e99),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330e9c): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330e9c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xea1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330ea1): { /* add sp, 8 */ tick(s,UINT32_C(0x330ea1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330ea4): { /* mov bl, byte ptr [0x7315] */ tick(s,UINT32_C(0x330ea4),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7315))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330ea8): { /* sub bh, bh */ tick(s,UINT32_C(0x330ea8),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x330eaa): { /* shl bx, 2 */ tick(s,UINT32_C(0x330eaa),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330ead): { /* push word ptr [bx + 0xab2] */ tick(s,UINT32_C(0x330ead),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x330eb1): { /* push word ptr [bx + 0xab0] */ tick(s,UINT32_C(0x330eb1),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x330eb5): { /* push 0x338 */ tick(s,UINT32_C(0x330eb5),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330eb8): { /* push 0x490 */ tick(s,UINT32_C(0x330eb8),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330ebb): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330ebb),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0xec0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330ec0): { /* add sp, 8 */ tick(s,UINT32_C(0x330ec0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330ec3): { /* push word ptr [0x7306] */ tick(s,UINT32_C(0x330ec3),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7306))&65535u)),16),16); }
case UINT32_C(0x330ec7): { /* push word ptr [0x7304] */ tick(s,UINT32_C(0x330ec7),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7304))&65535u)),16),16); }
case UINT32_C(0x330ecb): { /* push 0x338 */ tick(s,UINT32_C(0x330ecb),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330ece): { /* push 0x490 */ tick(s,UINT32_C(0x330ece),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330ed1): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330ed1),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0xed6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330ed6): { /* add sp, 8 */ tick(s,UINT32_C(0x330ed6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330ed9): { /* push ds */ tick(s,UINT32_C(0x330ed9),1); push(s,s->seg[3],16); }
case UINT32_C(0x330eda): { /* push 0xc59 */ tick(s,UINT32_C(0x330eda),3); push(s,UINT32_C(0xc59),16); }
case UINT32_C(0x330edd): { /* push 0x338 */ tick(s,UINT32_C(0x330edd),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330ee0): { /* push 0x490 */ tick(s,UINT32_C(0x330ee0),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330ee3): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330ee3),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0xee8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330ee8): { /* add sp, 8 */ tick(s,UINT32_C(0x330ee8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330eeb): { /* push word ptr [0x730a] */ tick(s,UINT32_C(0x330eeb),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x730a))&65535u)),16),16); }
case UINT32_C(0x330eef): { /* push word ptr [0x7308] */ tick(s,UINT32_C(0x330eef),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x7308))&65535u)),16),16); }
case UINT32_C(0x330ef3): { /* push 0x338 */ tick(s,UINT32_C(0x330ef3),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330ef6): { /* push 0x490 */ tick(s,UINT32_C(0x330ef6),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330ef9): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330ef9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0xefe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330efe): { /* add sp, 8 */ tick(s,UINT32_C(0x330efe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330f01): { /* push ds */ tick(s,UINT32_C(0x330f01),1); push(s,s->seg[3],16); }
case UINT32_C(0x330f02): { /* push 0xc5b */ tick(s,UINT32_C(0x330f02),3); push(s,UINT32_C(0xc5b),16); }
case UINT32_C(0x330f05): { /* push 0x338 */ tick(s,UINT32_C(0x330f05),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330f08): { /* push 0x490 */ tick(s,UINT32_C(0x330f08),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330f0b): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x330f0b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0xf10),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330f10): { /* add sp, 8 */ tick(s,UINT32_C(0x330f10),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330f13): { /* push 0x338 */ tick(s,UINT32_C(0x330f13),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330f16): { /* push 0x490 */ tick(s,UINT32_C(0x330f16),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330f19): { /* lcall 0x230, 0xa8 */ tick(s,UINT32_C(0x330f19),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xa8);push(s,s->seg[CS],16);push(s,UINT32_C(0xf1e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330f1e): { /* add sp, 4 */ tick(s,UINT32_C(0x330f1e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330f21): { /* push cs */ tick(s,UINT32_C(0x330f21),1); push(s,s->seg[1],16); }
case UINT32_C(0x330f22): { /* call 0x33005a */ tick(s,UINT32_C(0x330f22),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33005a))&65535u));push(s,UINT32_C(0xf25),16);s->ip=target;return; }
case UINT32_C(0x330f25): { /* push ds */ tick(s,UINT32_C(0x330f25),1); push(s,s->seg[3],16); }
case UINT32_C(0x330f26): { /* push 0xc67 */ tick(s,UINT32_C(0x330f26),3); push(s,UINT32_C(0xc67),16); }
case UINT32_C(0x330f29): { /* push 0x338 */ tick(s,UINT32_C(0x330f29),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330f2c): { /* push 0x490 */ tick(s,UINT32_C(0x330f2c),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330f2f): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x330f2f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0xf34),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330f34): { /* add sp, 8 */ tick(s,UINT32_C(0x330f34),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330f37): { /* push ds */ tick(s,UINT32_C(0x330f37),1); push(s,s->seg[3],16); }
case UINT32_C(0x330f38): { /* push 0xc70 */ tick(s,UINT32_C(0x330f38),3); push(s,UINT32_C(0xc70),16); }
case UINT32_C(0x330f3b): { /* push cs */ tick(s,UINT32_C(0x330f3b),1); push(s,s->seg[1],16); }
case UINT32_C(0x330f3c): { /* call 0x3313a6 */ tick(s,UINT32_C(0x330f3c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3313a6))&65535u));push(s,UINT32_C(0xf3f),16);s->ip=target;return; }
case UINT32_C(0x330f3f): { /* add sp, 4 */ tick(s,UINT32_C(0x330f3f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330f42): { /* push 0x48 */ tick(s,UINT32_C(0x330f42),2); push(s,UINT32_C(0x48),16); }
case UINT32_C(0x330f44): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330f44),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xf49),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330f49): { /* add sp, 2 */ tick(s,UINT32_C(0x330f49),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330f4c): { /* lcall 0x230, 0x2a0 */ tick(s,UINT32_C(0x330f4c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xf51),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330f51): { /* mov al, 1 */ tick(s,UINT32_C(0x330f51),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330f53): { /* jmp 0x3313a2 */ tick(s,UINT32_C(0x330f53),3); s->ip=(sb(s,CS)+((UINT32_C(0x3313a2))&65535u));return; }
case UINT32_C(0x330f56): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330f56),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x330f5a): { /* cmp word ptr es:[0x1662], 0 */ tick(s,UINT32_C(0x330f5a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x330f60): { /* je 0x330f76 */ tick(s,UINT32_C(0x330f60),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330f76))&65535u));return;} }
case UINT32_C(0x330f62): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x330f62),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330f67): { /* shl bx, 1 */ tick(s,UINT32_C(0x330f67),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330f69): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x330f69),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x330f6d): { /* cmp word ptr es:[bx + 0xa8], 0x2711 */ tick(s,UINT32_C(0x330f6d),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2711),v=alu(s,2,a,b,16); }
case UINT32_C(0x330f74): { /* je 0x330fa0 */ tick(s,UINT32_C(0x330f74),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x330fa0))&65535u));return;} }
case UINT32_C(0x330f76): { /* push 0x40 */ tick(s,UINT32_C(0x330f76),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x330f78): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330f78),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xf7d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330f7d): { /* add sp, 2 */ tick(s,UINT32_C(0x330f7d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330f80): { /* mov es, word ptr [0x6e08] */ tick(s,UINT32_C(0x330f80),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e08))&65535u)),16)); }
case UINT32_C(0x330f84): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x330f84),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330f88): { /* push ax */ tick(s,UINT32_C(0x330f88),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330f89): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x330f89),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0xf8e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330f8e): { /* add sp, 2 */ tick(s,UINT32_C(0x330f8e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330f91): { /* push 0x4e */ tick(s,UINT32_C(0x330f91),2); push(s,UINT32_C(0x4e),16); }
case UINT32_C(0x330f93): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x330f93),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0xf98),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330f98): { /* add sp, 2 */ tick(s,UINT32_C(0x330f98),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330f9b): { /* mov al, 1 */ tick(s,UINT32_C(0x330f9b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330f9d): { /* jmp 0x3313a2 */ tick(s,UINT32_C(0x330f9d),3); s->ip=(sb(s,CS)+((UINT32_C(0x3313a2))&65535u));return; }
case UINT32_C(0x330fa0): { /* mov es, word ptr [0x6e0c] */ tick(s,UINT32_C(0x330fa0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0c))&65535u)),16)); }
case UINT32_C(0x330fa4): { /* mov al, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x330fa4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330fa8): { /* mov byte ptr [0x731a], al */ tick(s,UINT32_C(0x330fa8),3); wr(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x330fab): { /* mov es, word ptr [0x6e10] */ tick(s,UINT32_C(0x330fab),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e10))&65535u)),16)); }
case UINT32_C(0x330faf): { /* mov bx, word ptr es:[0x1662] */ tick(s,UINT32_C(0x330faf),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1662))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330fb4): { /* shl bx, 1 */ tick(s,UINT32_C(0x330fb4),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330fb6): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x330fb6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x330fba): { /* mov ax, word ptr es:[bx + 0xa6] */ tick(s,UINT32_C(0x330fba),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330fbf): { /* mov word ptr [0x7320], ax */ tick(s,UINT32_C(0x330fbf),3); wr(s,(sb(s,3)+((UINT32_C(0x7320))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330fc2): { /* mov es, word ptr [0x6e0e] */ tick(s,UINT32_C(0x330fc2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e0e))&65535u)),16)); }
case UINT32_C(0x330fc6): { /* inc word ptr es:[0x345a] */ tick(s,UINT32_C(0x330fc6),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),v,16); }
case UINT32_C(0x330fcb): { /* mov ax, word ptr es:[0x345a] */ tick(s,UINT32_C(0x330fcb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x345a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330fcf): { /* mov word ptr [0x731c], ax */ tick(s,UINT32_C(0x330fcf),3); wr(s,(sb(s,3)+((UINT32_C(0x731c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330fd2): { /* mov es, word ptr [0x6e12] */ tick(s,UINT32_C(0x330fd2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e12))&65535u)),16)); }
case UINT32_C(0x330fd6): { /* mov word ptr es:[bx + 0xa6], ax */ tick(s,UINT32_C(0x330fd6),5); wr(s,(sb(s,0)+((UINT32_C(0xa6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x330fdb): { /* mov word ptr es:[bx + 0xa8], 0x2712 */ tick(s,UINT32_C(0x330fdb),7); wr(s,(sb(s,0)+((UINT32_C(0xa8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2712),16); }
case UINT32_C(0x330fe2): { /* push cs */ tick(s,UINT32_C(0x330fe2),1); push(s,s->seg[1],16); }
case UINT32_C(0x330fe3): { /* call 0x33000c */ tick(s,UINT32_C(0x330fe3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x33000c))&65535u));push(s,UINT32_C(0xfe6),16);s->ip=target;return; }
case UINT32_C(0x330fe6): { /* push ds */ tick(s,UINT32_C(0x330fe6),1); push(s,s->seg[3],16); }
case UINT32_C(0x330fe7): { /* push 0xc73 */ tick(s,UINT32_C(0x330fe7),3); push(s,UINT32_C(0xc73),16); }
case UINT32_C(0x330fea): { /* push 0x338 */ tick(s,UINT32_C(0x330fea),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x330fed): { /* push 0x490 */ tick(s,UINT32_C(0x330fed),3); push(s,UINT32_C(0x490),16); }
case UINT32_C(0x330ff0): { /* lcall 0x290, 0x188a */ tick(s,UINT32_C(0x330ff0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x188a);push(s,s->seg[CS],16);push(s,UINT32_C(0xff5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x330ff5): { /* add sp, 8 */ tick(s,UINT32_C(0x330ff5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x330ff8): { /* mov bl, byte ptr [0x731a] */ tick(s,UINT32_C(0x330ff8),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x731a))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x330ffc): { /* sub bh, bh */ tick(s,UINT32_C(0x330ffc),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x330ffe): { /* shl bx, 2 */ tick(s,UINT32_C(0x330ffe),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x331001);return;
default: fail(s,"untranslated instruction address"); }}
