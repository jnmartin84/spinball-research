static void page_231(CPU *s) { switch(s->ip) {
case UINT32_C(0x231000): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231000),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231003): { /* nop  */ tick(s,UINT32_C(0x231003),1);  }
case UINT32_C(0x231004): { /* mov si, 0x1e */ tick(s,UINT32_C(0x231004),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231007): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231007),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23100a): { /* mov di, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x23100a),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23100e): { /* shl di, 1 */ tick(s,UINT32_C(0x23100e),2); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231010): { /* mov al, byte ptr [di + 0x183] */ tick(s,UINT32_C(0x231010),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x183) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231014): { /* mov cx, es */ tick(s,UINT32_C(0x231014),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231016): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x231016),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x23101a): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x23101a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x23101f): { /* mov es, cx */ tick(s,UINT32_C(0x23101f),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x231021): { /* mov bx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x231021),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231025): { /* shl bx, 1 */ tick(s,UINT32_C(0x231025),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231027): { /* mov al, byte ptr [bx + 0x182] */ tick(s,UINT32_C(0x231027),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x182) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23102b): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23102b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x23102f): { /* mov byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x23102f),4); wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x231033): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231033),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231036): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231036),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231039): { /* cmp word ptr es:[bx + 2], 0x1a */ tick(s,UINT32_C(0x231039),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1a),v=alu(s,2,a,b,16); }
case UINT32_C(0x23103e): { /* jne 0x23104c */ tick(s,UINT32_C(0x23103e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23104c))&65535u));return;} }
case UINT32_C(0x231040): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x231040),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x231044): { /* or byte ptr es:[0x93e], 0x10 */ tick(s,UINT32_C(0x231044),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x23104a): { /* jmp 0x231056 */ if(rd(s,UINT32_C(0x23104a),16)==0x9090){record_tick(s,UINT32_C(0x23104a));record_tick(s,UINT32_C(0x23104b));s->ip=UINT32_C(0x23104c);return;}tick(s,UINT32_C(0x23104a),2); s->ip=(sb(s,CS)+((UINT32_C(0x231056))&65535u));return; }
case UINT32_C(0x23104c): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23104c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x231050): { /* or byte ptr es:[0x93e], 8 */ tick(s,UINT32_C(0x231050),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x231056): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231056),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231059): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231059),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x23105c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23105c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23105f): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x23105f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231063): { /* and al, 7 */ tick(s,UINT32_C(0x231063),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231065): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x231065),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x231069): { /* or byte ptr es:[0x93d], al */ tick(s,UINT32_C(0x231069),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),v,8); }
case UINT32_C(0x23106e): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23106e),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x231071): { /* cmp byte ptr es:[bx], 3 */ tick(s,UINT32_C(0x231071),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x231075): { /* jne 0x231088 */ tick(s,UINT32_C(0x231075),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231088))&65535u));return;} }
case UINT32_C(0x231077): { /* sub al, al */ tick(s,UINT32_C(0x231077),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231079): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x231079),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x23107d): { /* mov byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x23107d),4); wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x231081): { /* mov byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x231081),4); wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x231085): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231085),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231088): { /* push es */ tick(s,UINT32_C(0x231088),1); push(s,s->seg[0],16); }
case UINT32_C(0x231089): { /* push bx */ tick(s,UINT32_C(0x231089),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23108a): { /* push cs */ tick(s,UINT32_C(0x23108a),1); push(s,s->seg[1],16); }
case UINT32_C(0x23108b): { /* call 0x230296 */ tick(s,UINT32_C(0x23108b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x230296))&65535u));push(s,UINT32_C(0x108e),16);s->ip=target;return; }
case UINT32_C(0x23108e): { /* add sp, 4 */ tick(s,UINT32_C(0x23108e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231091): { /* or al, al */ tick(s,UINT32_C(0x231091),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231093): { /* je 0x231098 */ tick(s,UINT32_C(0x231093),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231098))&65535u));return;} }
case UINT32_C(0x231095): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231095),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231098): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231098),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23109b): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23109b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23109e): { /* push 0 */ tick(s,UINT32_C(0x23109e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2310a0): { /* push 2 */ tick(s,UINT32_C(0x2310a0),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2310a2): { /* push 0 */ tick(s,UINT32_C(0x2310a2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2310a4): { /* push 0 */ tick(s,UINT32_C(0x2310a4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2310a6): { /* push 0 */ tick(s,UINT32_C(0x2310a6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2310a8): { /* push 2 */ tick(s,UINT32_C(0x2310a8),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2310aa): { /* push cs */ tick(s,UINT32_C(0x2310aa),1); push(s,s->seg[1],16); }
case UINT32_C(0x2310ab): { /* call 0x23000a */ tick(s,UINT32_C(0x2310ab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x10ae),16);s->ip=target;return; }
case UINT32_C(0x2310ae): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2310ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2310b1): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2310b1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2310b4): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2310b4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2310b7): { /* push 1 */ tick(s,UINT32_C(0x2310b7),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2310b9): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2310b9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2310bc): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2310bc),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2310c0): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2310c0),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2310c4): { /* push 2 */ tick(s,UINT32_C(0x2310c4),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2310c6): { /* push 2 */ tick(s,UINT32_C(0x2310c6),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2310c8): { /* push cs */ tick(s,UINT32_C(0x2310c8),1); push(s,s->seg[1],16); }
case UINT32_C(0x2310c9): { /* call 0x2301c6 */ tick(s,UINT32_C(0x2310c9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x10cc),16);s->ip=target;return; }
case UINT32_C(0x2310cc): { /* add sp, 0xe */ tick(s,UINT32_C(0x2310cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2310cf): { /* or al, al */ tick(s,UINT32_C(0x2310cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2310d1): { /* je 0x2310d6 */ tick(s,UINT32_C(0x2310d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2310d6))&65535u));return;} }
case UINT32_C(0x2310d3): { /* jmp 0x231158 */ tick(s,UINT32_C(0x2310d3),3); s->ip=(sb(s,CS)+((UINT32_C(0x231158))&65535u));return; }
case UINT32_C(0x2310d6): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2310d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2310d9): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2310d9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2310dc): { /* add ax, 8 */ tick(s,UINT32_C(0x2310dc),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2310df): { /* push dx */ tick(s,UINT32_C(0x2310df),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2310e0): { /* push ax */ tick(s,UINT32_C(0x2310e0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2310e1): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2310e1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x10e6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2310e6): { /* add sp, 4 */ tick(s,UINT32_C(0x2310e6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2310e9): { /* or al, al */ tick(s,UINT32_C(0x2310e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2310eb): { /* jne 0x2310fa */ tick(s,UINT32_C(0x2310eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2310fa))&65535u));return;} }
case UINT32_C(0x2310ed): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x2310ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x2310f1): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x2310f1),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2310f7): { /* jmp 0x231158 */ if(rd(s,UINT32_C(0x2310f7),16)==0x9090){record_tick(s,UINT32_C(0x2310f7));record_tick(s,UINT32_C(0x2310f8));s->ip=UINT32_C(0x2310f9);return;}tick(s,UINT32_C(0x2310f7),2); s->ip=(sb(s,CS)+((UINT32_C(0x231158))&65535u));return; }
case UINT32_C(0x2310f9): { /* nop  */ tick(s,UINT32_C(0x2310f9),1);  }
case UINT32_C(0x2310fa): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2310fa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2310fd): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x2310fd),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231102): { /* jl 0x23112a */ tick(s,UINT32_C(0x231102),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x23112a))&65535u));return;} }
case UINT32_C(0x231104): { /* jg 0x23110e */ tick(s,UINT32_C(0x231104),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x23110e))&65535u));return;} }
case UINT32_C(0x231106): { /* cmp word ptr es:[bx + 0x18], 0x7fff */ tick(s,UINT32_C(0x231106),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x23110c): { /* jbe 0x23112a */ tick(s,UINT32_C(0x23110c),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x23112a))&65535u));return;} }
case UINT32_C(0x23110e): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x23110e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231113): { /* jg 0x23112a */ tick(s,UINT32_C(0x231113),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x23112a))&65535u));return;} }
case UINT32_C(0x231115): { /* jl 0x23111e */ tick(s,UINT32_C(0x231115),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x23111e))&65535u));return;} }
case UINT32_C(0x231117): { /* cmp word ptr es:[bx + 0x18], -1 */ tick(s,UINT32_C(0x231117),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x23111c): { /* ja 0x23112a */ tick(s,UINT32_C(0x23111c),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x23112a))&65535u));return;} }
case UINT32_C(0x23111e): { /* push 0x31 */ tick(s,UINT32_C(0x23111e),2); push(s,UINT32_C(0x31),16); }
case UINT32_C(0x231120): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x231120),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1125),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231125): { /* add sp, 2 */ tick(s,UINT32_C(0x231125),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231128): { /* jmp 0x231158 */ if(rd(s,UINT32_C(0x231128),16)==0x9090){record_tick(s,UINT32_C(0x231128));record_tick(s,UINT32_C(0x231129));s->ip=UINT32_C(0x23112a);return;}tick(s,UINT32_C(0x231128),2); s->ip=(sb(s,CS)+((UINT32_C(0x231158))&65535u));return; }
case UINT32_C(0x23112a): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23112a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23112d): { /* cmp word ptr es:[bx + 0x1a], -1 */ tick(s,UINT32_C(0x23112d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x231132): { /* jl 0x23114e */ tick(s,UINT32_C(0x231132),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x23114e))&65535u));return;} }
case UINT32_C(0x231134): { /* jg 0x23113e */ tick(s,UINT32_C(0x231134),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x23113e))&65535u));return;} }
case UINT32_C(0x231136): { /* cmp word ptr es:[bx + 0x18], 0x8000 */ tick(s,UINT32_C(0x231136),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x23113c): { /* jb 0x23114e */ tick(s,UINT32_C(0x23113c),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x23114e))&65535u));return;} }
case UINT32_C(0x23113e): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x23113e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231143): { /* jl 0x231158 */ tick(s,UINT32_C(0x231143),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x231158))&65535u));return;} }
case UINT32_C(0x231145): { /* jg 0x23114e */ tick(s,UINT32_C(0x231145),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x23114e))&65535u));return;} }
case UINT32_C(0x231147): { /* cmp word ptr es:[bx + 0x18], -1 */ tick(s,UINT32_C(0x231147),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x23114c): { /* jbe 0x231158 */ tick(s,UINT32_C(0x23114c),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x231158))&65535u));return;} }
case UINT32_C(0x23114e): { /* push 0x65 */ tick(s,UINT32_C(0x23114e),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x231150): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x231150),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1155),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231155): { /* add sp, 2 */ tick(s,UINT32_C(0x231155),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231158): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231158),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x23115b): { /* nop  */ tick(s,UINT32_C(0x23115b),1);  }
case UINT32_C(0x23115c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23115c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23115f): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x23115f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231163): { /* and al, 7 */ tick(s,UINT32_C(0x231163),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231165): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x231165),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x231169): { /* or byte ptr es:[0x93d], al */ tick(s,UINT32_C(0x231169),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),v,8); }
case UINT32_C(0x23116e): { /* jmp 0x232134 */ tick(s,UINT32_C(0x23116e),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231171): { /* nop  */ tick(s,UINT32_C(0x231171),1);  }
case UINT32_C(0x231172): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231172),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231175): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x231175),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23117a): { /* je 0x23118e */ tick(s,UINT32_C(0x23117a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23118e))&65535u));return;} }
case UINT32_C(0x23117c): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x23117c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231180): { /* sub ah, ah */ tick(s,UINT32_C(0x231180),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x231182): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231182),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231186): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x231186),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23118a): { /* jmp 0x232134 */ tick(s,UINT32_C(0x23118a),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x23118d): { /* nop  */ tick(s,UINT32_C(0x23118d),1);  }
case UINT32_C(0x23118e): { /* mov ax, bx */ tick(s,UINT32_C(0x23118e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231190): { /* mov dx, es */ tick(s,UINT32_C(0x231190),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231192): { /* add ax, 8 */ tick(s,UINT32_C(0x231192),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231195): { /* push dx */ tick(s,UINT32_C(0x231195),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231196): { /* push ax */ tick(s,UINT32_C(0x231196),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231197): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x231197),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x119c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23119c): { /* add sp, 4 */ tick(s,UINT32_C(0x23119c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23119f): { /* or al, al */ tick(s,UINT32_C(0x23119f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2311a1): { /* jne 0x2311b2 */ tick(s,UINT32_C(0x2311a1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2311b2))&65535u));return;} }
case UINT32_C(0x2311a3): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x2311a3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x2311a7): { /* mov word ptr es:[0x96], 0x28 */ tick(s,UINT32_C(0x2311a7),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x28),16); }
case UINT32_C(0x2311ae): { /* jmp 0x232134 */ tick(s,UINT32_C(0x2311ae),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x2311b1): { /* nop  */ tick(s,UINT32_C(0x2311b1),1);  }
case UINT32_C(0x2311b2): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2311b2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2311b5): { /* mov al, byte ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2311b5),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2311b9): { /* and al, 7 */ tick(s,UINT32_C(0x2311b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2311bb): { /* shl al, 2 */ tick(s,UINT32_C(0x2311bb),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2311be): { /* mov cx, es */ tick(s,UINT32_C(0x2311be),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2311c0): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2311c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2311c4): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x2311c4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x2311c9): { /* mov es, cx */ tick(s,UINT32_C(0x2311c9),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2311cb): { /* test word ptr es:[bx + 0x18], 0xfff8 */ tick(s,UINT32_C(0x2311cb),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xfff8),v=alu(s,4,a,b,16); }
case UINT32_C(0x2311d1): { /* je 0x2311dd */ tick(s,UINT32_C(0x2311d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2311dd))&65535u));return;} }
case UINT32_C(0x2311d3): { /* push 0x65 */ tick(s,UINT32_C(0x2311d3),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x2311d5): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x2311d5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x11da),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2311da): { /* add sp, 2 */ tick(s,UINT32_C(0x2311da),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2311dd): { /* jmp 0x232134 */ tick(s,UINT32_C(0x2311dd),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x2311e0): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2311e0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2311e3): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x2311e3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2311e8): { /* je 0x2311fc */ tick(s,UINT32_C(0x2311e8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2311fc))&65535u));return;} }
case UINT32_C(0x2311ea): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x2311ea),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2311ee): { /* sub ah, ah */ tick(s,UINT32_C(0x2311ee),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2311f0): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x2311f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x2311f4): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2311f4),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2311f8): { /* jmp 0x232134 */ tick(s,UINT32_C(0x2311f8),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x2311fb): { /* nop  */ tick(s,UINT32_C(0x2311fb),1);  }
case UINT32_C(0x2311fc): { /* mov ax, bx */ tick(s,UINT32_C(0x2311fc),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2311fe): { /* mov dx, es */ tick(s,UINT32_C(0x2311fe),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231200): { /* add ax, 8 */ tick(s,UINT32_C(0x231200),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231203): { /* push dx */ tick(s,UINT32_C(0x231203),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231204): { /* push ax */ tick(s,UINT32_C(0x231204),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231205): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x231205),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x120a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23120a): { /* add sp, 4 */ tick(s,UINT32_C(0x23120a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23120d): { /* or al, al */ tick(s,UINT32_C(0x23120d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23120f): { /* jne 0x231220 */ tick(s,UINT32_C(0x23120f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231220))&65535u));return;} }
case UINT32_C(0x231211): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231211),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231215): { /* mov word ptr es:[0x96], 0x28 */ tick(s,UINT32_C(0x231215),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x28),16); }
case UINT32_C(0x23121c): { /* jmp 0x232134 */ tick(s,UINT32_C(0x23121c),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x23121f): { /* nop  */ tick(s,UINT32_C(0x23121f),1);  }
case UINT32_C(0x231220): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231220),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231223): { /* mov al, byte ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x231223),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231227): { /* and al, 7 */ tick(s,UINT32_C(0x231227),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231229): { /* shl al, 1 */ tick(s,UINT32_C(0x231229),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23122b): { /* mov cx, es */ tick(s,UINT32_C(0x23122b),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23122d): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23122d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x231231): { /* or byte ptr es:[0x93c], al */ tick(s,UINT32_C(0x231231),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),v,8); }
case UINT32_C(0x231236): { /* mov es, cx */ tick(s,UINT32_C(0x231236),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x231238): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x231238),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x23123d): { /* jne 0x231246 */ tick(s,UINT32_C(0x23123d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231246))&65535u));return;} }
case UINT32_C(0x23123f): { /* cmp word ptr es:[bx + 0x18], 1 */ tick(s,UINT32_C(0x23123f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x231244): { /* jb 0x231254 */ tick(s,UINT32_C(0x231244),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x231254))&65535u));return;} }
case UINT32_C(0x231246): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x231246),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x23124b): { /* jne 0x231254 */ tick(s,UINT32_C(0x23124b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231254))&65535u));return;} }
case UINT32_C(0x23124d): { /* cmp word ptr es:[bx + 0x18], 8 */ tick(s,UINT32_C(0x23124d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x231252): { /* jbe 0x23125e */ tick(s,UINT32_C(0x231252),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x23125e))&65535u));return;} }
case UINT32_C(0x231254): { /* push 0x65 */ tick(s,UINT32_C(0x231254),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x231256): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x231256),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x125b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23125b): { /* add sp, 2 */ tick(s,UINT32_C(0x23125b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23125e): { /* jmp 0x232134 */ tick(s,UINT32_C(0x23125e),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231261): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231261),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231264): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231264),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231267): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x231267),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23126c): { /* je 0x231286 */ tick(s,UINT32_C(0x23126c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231286))&65535u));return;} }
case UINT32_C(0x23126e): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x23126e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x231273): { /* je 0x231286 */ tick(s,UINT32_C(0x231273),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231286))&65535u));return;} }
case UINT32_C(0x231275): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x231275),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231279): { /* sub ah, ah */ tick(s,UINT32_C(0x231279),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23127b): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x23127b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x23127f): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x23127f),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231283): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231283),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231286): { /* push es */ tick(s,UINT32_C(0x231286),1); push(s,s->seg[0],16); }
case UINT32_C(0x231287): { /* push bx */ tick(s,UINT32_C(0x231287),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231288): { /* push 0 */ tick(s,UINT32_C(0x231288),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23128a): { /* push 1 */ tick(s,UINT32_C(0x23128a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x23128c): { /* push 1 */ tick(s,UINT32_C(0x23128c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x23128e): { /* push 0 */ tick(s,UINT32_C(0x23128e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231290): { /* push 0 */ tick(s,UINT32_C(0x231290),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231292): { /* push 3 */ tick(s,UINT32_C(0x231292),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x231294): { /* push cs */ tick(s,UINT32_C(0x231294),1); push(s,s->seg[1],16); }
case UINT32_C(0x231295): { /* call 0x23000a */ tick(s,UINT32_C(0x231295),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x1298),16);s->ip=target;return; }
case UINT32_C(0x231298): { /* add sp, 0x10 */ tick(s,UINT32_C(0x231298),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23129b): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23129b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23129e): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23129e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2312a1): { /* push 1 */ tick(s,UINT32_C(0x2312a1),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2312a3): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2312a3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2312a6): { /* mov al, byte ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2312a6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2312aa): { /* and ax, 0x1f */ tick(s,UINT32_C(0x2312aa),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2312ad): { /* push 0 */ tick(s,UINT32_C(0x2312ad),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2312af): { /* push ax */ tick(s,UINT32_C(0x2312af),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2312b0): { /* push 3 */ tick(s,UINT32_C(0x2312b0),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x2312b2): { /* push 1 */ tick(s,UINT32_C(0x2312b2),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2312b4): { /* push cs */ tick(s,UINT32_C(0x2312b4),1); push(s,s->seg[1],16); }
case UINT32_C(0x2312b5): { /* call 0x2301c6 */ tick(s,UINT32_C(0x2312b5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x12b8),16);s->ip=target;return; }
case UINT32_C(0x2312b8): { /* add sp, 0xe */ tick(s,UINT32_C(0x2312b8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2312bb): { /* or al, al */ tick(s,UINT32_C(0x2312bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2312bd): { /* je 0x2312c2 */ tick(s,UINT32_C(0x2312bd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2312c2))&65535u));return;} }
case UINT32_C(0x2312bf): { /* jmp 0x231301 */ if(rd(s,UINT32_C(0x2312bf),16)==0x9090){record_tick(s,UINT32_C(0x2312bf));record_tick(s,UINT32_C(0x2312c0));s->ip=UINT32_C(0x2312c1);return;}tick(s,UINT32_C(0x2312bf),2); s->ip=(sb(s,CS)+((UINT32_C(0x231301))&65535u));return; }
case UINT32_C(0x2312c1): { /* nop  */ tick(s,UINT32_C(0x2312c1),1);  }
case UINT32_C(0x2312c2): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2312c2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2312c5): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2312c5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2312c8): { /* add ax, 8 */ tick(s,UINT32_C(0x2312c8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2312cb): { /* push dx */ tick(s,UINT32_C(0x2312cb),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2312cc): { /* push ax */ tick(s,UINT32_C(0x2312cc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2312cd): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2312cd),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x12d2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2312d2): { /* add sp, 4 */ tick(s,UINT32_C(0x2312d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2312d5): { /* or al, al */ tick(s,UINT32_C(0x2312d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2312d7): { /* jne 0x2312e6 */ tick(s,UINT32_C(0x2312d7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2312e6))&65535u));return;} }
case UINT32_C(0x2312d9): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x2312d9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x2312dd): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x2312dd),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2312e3): { /* jmp 0x231301 */ if(rd(s,UINT32_C(0x2312e3),16)==0x9090){record_tick(s,UINT32_C(0x2312e3));record_tick(s,UINT32_C(0x2312e4));s->ip=UINT32_C(0x2312e5);return;}tick(s,UINT32_C(0x2312e3),2); s->ip=(sb(s,CS)+((UINT32_C(0x231301))&65535u));return; }
case UINT32_C(0x2312e5): { /* nop  */ tick(s,UINT32_C(0x2312e5),1);  }
case UINT32_C(0x2312e6): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2312e6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2312e9): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2312e9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2312ed): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2312ed),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2312f1): { /* and al, 0xe0 */ tick(s,UINT32_C(0x2312f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2312f3): { /* or dx, ax */ tick(s,UINT32_C(0x2312f3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2312f5): { /* je 0x231301 */ tick(s,UINT32_C(0x2312f5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231301))&65535u));return;} }
case UINT32_C(0x2312f7): { /* push 0x65 */ tick(s,UINT32_C(0x2312f7),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x2312f9): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x2312f9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x12fe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2312fe): { /* add sp, 2 */ tick(s,UINT32_C(0x2312fe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231301): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231301),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231304): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231304),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231307): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231307),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23130a): { /* push 7 */ tick(s,UINT32_C(0x23130a),2); push(s,UINT32_C(0x7),16); }
case UINT32_C(0x23130c): { /* push 0x338 */ tick(s,UINT32_C(0x23130c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x23130f): { /* push 0x93d */ tick(s,UINT32_C(0x23130f),3); push(s,UINT32_C(0x93d),16); }
case UINT32_C(0x231312): { /* push cs */ tick(s,UINT32_C(0x231312),1); push(s,s->seg[1],16); }
case UINT32_C(0x231313): { /* call 0x2309ac */ tick(s,UINT32_C(0x231313),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2309ac))&65535u));push(s,UINT32_C(0x1316),16);s->ip=target;return; }
case UINT32_C(0x231316): { /* add sp, 0xa */ tick(s,UINT32_C(0x231316),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231319): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231319),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x23131c): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23131c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23131f): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23131f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231322): { /* push 0xf */ tick(s,UINT32_C(0x231322),2); push(s,UINT32_C(0xf),16); }
case UINT32_C(0x231324): { /* push 0x338 */ tick(s,UINT32_C(0x231324),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x231327): { /* push 0x93d */ tick(s,UINT32_C(0x231327),3); push(s,UINT32_C(0x93d),16); }
case UINT32_C(0x23132a): { /* push cs */ tick(s,UINT32_C(0x23132a),1); push(s,s->seg[1],16); }
case UINT32_C(0x23132b): { /* call 0x2309ac */ tick(s,UINT32_C(0x23132b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2309ac))&65535u));push(s,UINT32_C(0x132e),16);s->ip=target;return; }
case UINT32_C(0x23132e): { /* add sp, 0xa */ tick(s,UINT32_C(0x23132e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231331): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231331),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231334): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231334),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231337): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231337),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23133a): { /* push 0x7f */ tick(s,UINT32_C(0x23133a),2); push(s,UINT32_C(0x7f),16); }
case UINT32_C(0x23133c): { /* push 0x338 */ tick(s,UINT32_C(0x23133c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x23133f): { /* push 0x93f */ tick(s,UINT32_C(0x23133f),3); push(s,UINT32_C(0x93f),16); }
case UINT32_C(0x231342): { /* push cs */ tick(s,UINT32_C(0x231342),1); push(s,s->seg[1],16); }
case UINT32_C(0x231343): { /* call 0x2309ac */ tick(s,UINT32_C(0x231343),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2309ac))&65535u));push(s,UINT32_C(0x1346),16);s->ip=target;return; }
case UINT32_C(0x231346): { /* add sp, 0xa */ tick(s,UINT32_C(0x231346),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231349): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231349),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x23134c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23134c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23134f): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x23134f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x231354): { /* je 0x23136e */ tick(s,UINT32_C(0x231354),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23136e))&65535u));return;} }
case UINT32_C(0x231356): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x231356),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x23135b): { /* je 0x23136e */ tick(s,UINT32_C(0x23135b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23136e))&65535u));return;} }
case UINT32_C(0x23135d): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x23135d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231361): { /* sub ah, ah */ tick(s,UINT32_C(0x231361),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x231363): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231363),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231367): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x231367),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23136b): { /* jmp 0x232134 */ tick(s,UINT32_C(0x23136b),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x23136e): { /* push es */ tick(s,UINT32_C(0x23136e),1); push(s,s->seg[0],16); }
case UINT32_C(0x23136f): { /* push bx */ tick(s,UINT32_C(0x23136f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231370): { /* push 0 */ tick(s,UINT32_C(0x231370),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231372): { /* push 1 */ tick(s,UINT32_C(0x231372),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231374): { /* push 1 */ tick(s,UINT32_C(0x231374),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231376): { /* push 0 */ tick(s,UINT32_C(0x231376),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231378): { /* push 0 */ tick(s,UINT32_C(0x231378),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23137a): { /* push 3 */ tick(s,UINT32_C(0x23137a),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x23137c): { /* push cs */ tick(s,UINT32_C(0x23137c),1); push(s,s->seg[1],16); }
case UINT32_C(0x23137d): { /* call 0x23000a */ tick(s,UINT32_C(0x23137d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x1380),16);s->ip=target;return; }
case UINT32_C(0x231380): { /* add sp, 0x10 */ tick(s,UINT32_C(0x231380),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231383): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231383),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231386): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231386),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231389): { /* push 1 */ tick(s,UINT32_C(0x231389),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x23138b): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23138b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23138e): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x23138e),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231392): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x231392),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231396): { /* push 3 */ tick(s,UINT32_C(0x231396),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x231398): { /* push 1 */ tick(s,UINT32_C(0x231398),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x23139a): { /* push cs */ tick(s,UINT32_C(0x23139a),1); push(s,s->seg[1],16); }
case UINT32_C(0x23139b): { /* call 0x2301c6 */ tick(s,UINT32_C(0x23139b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x139e),16);s->ip=target;return; }
case UINT32_C(0x23139e): { /* add sp, 0xe */ tick(s,UINT32_C(0x23139e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2313a1): { /* or al, al */ tick(s,UINT32_C(0x2313a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2313a3): { /* je 0x2313a8 */ tick(s,UINT32_C(0x2313a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2313a8))&65535u));return;} }
case UINT32_C(0x2313a5): { /* jmp 0x2313e8 */ if(rd(s,UINT32_C(0x2313a5),16)==0x9090){record_tick(s,UINT32_C(0x2313a5));record_tick(s,UINT32_C(0x2313a6));s->ip=UINT32_C(0x2313a7);return;}tick(s,UINT32_C(0x2313a5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2313e8))&65535u));return; }
case UINT32_C(0x2313a7): { /* nop  */ tick(s,UINT32_C(0x2313a7),1);  }
case UINT32_C(0x2313a8): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2313a8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2313ab): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2313ab),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2313ae): { /* add ax, 8 */ tick(s,UINT32_C(0x2313ae),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2313b1): { /* push dx */ tick(s,UINT32_C(0x2313b1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2313b2): { /* push ax */ tick(s,UINT32_C(0x2313b2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2313b3): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2313b3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x13b8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2313b8): { /* add sp, 4 */ tick(s,UINT32_C(0x2313b8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2313bb): { /* or al, al */ tick(s,UINT32_C(0x2313bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2313bd): { /* jne 0x2313cc */ tick(s,UINT32_C(0x2313bd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2313cc))&65535u));return;} }
case UINT32_C(0x2313bf): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x2313bf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x2313c3): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x2313c3),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2313c9): { /* jmp 0x2313e8 */ if(rd(s,UINT32_C(0x2313c9),16)==0x9090){record_tick(s,UINT32_C(0x2313c9));record_tick(s,UINT32_C(0x2313ca));s->ip=UINT32_C(0x2313cb);return;}tick(s,UINT32_C(0x2313c9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2313e8))&65535u));return; }
case UINT32_C(0x2313cb): { /* nop  */ tick(s,UINT32_C(0x2313cb),1);  }
case UINT32_C(0x2313cc): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2313cc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2313cf): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x2313cf),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2313d4): { /* jne 0x2313de */ tick(s,UINT32_C(0x2313d4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2313de))&65535u));return;} }
case UINT32_C(0x2313d6): { /* cmp word ptr es:[bx + 0x18], 0xff */ tick(s,UINT32_C(0x2313d6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2313dc): { /* jbe 0x2313e8 */ tick(s,UINT32_C(0x2313dc),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2313e8))&65535u));return;} }
case UINT32_C(0x2313de): { /* push 0x65 */ tick(s,UINT32_C(0x2313de),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x2313e0): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x2313e0),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x13e5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2313e5): { /* add sp, 2 */ tick(s,UINT32_C(0x2313e5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2313e8): { /* jmp 0x232134 */ tick(s,UINT32_C(0x2313e8),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x2313eb): { /* nop  */ tick(s,UINT32_C(0x2313eb),1);  }
case UINT32_C(0x2313ec): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2313ec),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2313ef): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x2313ef),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2313f4): { /* je 0x23140e */ tick(s,UINT32_C(0x2313f4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23140e))&65535u));return;} }
case UINT32_C(0x2313f6): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x2313f6),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2313fb): { /* je 0x23140e */ tick(s,UINT32_C(0x2313fb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23140e))&65535u));return;} }
case UINT32_C(0x2313fd): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x2313fd),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231401): { /* sub ah, ah */ tick(s,UINT32_C(0x231401),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x231403): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231403),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231407): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x231407),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23140b): { /* jmp 0x232134 */ tick(s,UINT32_C(0x23140b),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x23140e): { /* push es */ tick(s,UINT32_C(0x23140e),1); push(s,s->seg[0],16); }
case UINT32_C(0x23140f): { /* push bx */ tick(s,UINT32_C(0x23140f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231410): { /* push 0 */ tick(s,UINT32_C(0x231410),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231412): { /* push 2 */ tick(s,UINT32_C(0x231412),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231414): { /* push 0 */ tick(s,UINT32_C(0x231414),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231416): { /* push 0 */ tick(s,UINT32_C(0x231416),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231418): { /* push 0 */ tick(s,UINT32_C(0x231418),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23141a): { /* push 2 */ tick(s,UINT32_C(0x23141a),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x23141c): { /* push cs */ tick(s,UINT32_C(0x23141c),1); push(s,s->seg[1],16); }
case UINT32_C(0x23141d): { /* call 0x23000a */ tick(s,UINT32_C(0x23141d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x1420),16);s->ip=target;return; }
case UINT32_C(0x231420): { /* add sp, 0x10 */ tick(s,UINT32_C(0x231420),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231423): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231423),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231426): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231426),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231429): { /* push 1 */ tick(s,UINT32_C(0x231429),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x23142b): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23142b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23142e): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x23142e),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231432): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x231432),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231436): { /* push 2 */ tick(s,UINT32_C(0x231436),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231438): { /* push 2 */ tick(s,UINT32_C(0x231438),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x23143a): { /* push cs */ tick(s,UINT32_C(0x23143a),1); push(s,s->seg[1],16); }
case UINT32_C(0x23143b): { /* call 0x2301c6 */ tick(s,UINT32_C(0x23143b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x143e),16);s->ip=target;return; }
case UINT32_C(0x23143e): { /* add sp, 0xe */ tick(s,UINT32_C(0x23143e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231441): { /* or al, al */ tick(s,UINT32_C(0x231441),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231443): { /* je 0x231448 */ tick(s,UINT32_C(0x231443),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231448))&65535u));return;} }
case UINT32_C(0x231445): { /* jmp 0x2314ca */ tick(s,UINT32_C(0x231445),3); s->ip=(sb(s,CS)+((UINT32_C(0x2314ca))&65535u));return; }
case UINT32_C(0x231448): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231448),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23144b): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23144b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23144e): { /* add ax, 8 */ tick(s,UINT32_C(0x23144e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231451): { /* push dx */ tick(s,UINT32_C(0x231451),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231452): { /* push ax */ tick(s,UINT32_C(0x231452),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231453): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x231453),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1458),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231458): { /* add sp, 4 */ tick(s,UINT32_C(0x231458),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23145b): { /* or al, al */ tick(s,UINT32_C(0x23145b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23145d): { /* jne 0x23146c */ tick(s,UINT32_C(0x23145d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23146c))&65535u));return;} }
case UINT32_C(0x23145f): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x23145f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x231463): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x231463),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x231469): { /* jmp 0x2314ca */ if(rd(s,UINT32_C(0x231469),16)==0x9090){record_tick(s,UINT32_C(0x231469));record_tick(s,UINT32_C(0x23146a));s->ip=UINT32_C(0x23146b);return;}tick(s,UINT32_C(0x231469),2); s->ip=(sb(s,CS)+((UINT32_C(0x2314ca))&65535u));return; }
case UINT32_C(0x23146b): { /* nop  */ tick(s,UINT32_C(0x23146b),1);  }
case UINT32_C(0x23146c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23146c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23146f): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x23146f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231474): { /* jl 0x23149c */ tick(s,UINT32_C(0x231474),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x23149c))&65535u));return;} }
case UINT32_C(0x231476): { /* jg 0x231480 */ tick(s,UINT32_C(0x231476),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x231480))&65535u));return;} }
case UINT32_C(0x231478): { /* cmp word ptr es:[bx + 0x18], 0x7fff */ tick(s,UINT32_C(0x231478),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x23147e): { /* jbe 0x23149c */ tick(s,UINT32_C(0x23147e),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x23149c))&65535u));return;} }
case UINT32_C(0x231480): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x231480),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231485): { /* jg 0x23149c */ tick(s,UINT32_C(0x231485),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x23149c))&65535u));return;} }
case UINT32_C(0x231487): { /* jl 0x231490 */ tick(s,UINT32_C(0x231487),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x231490))&65535u));return;} }
case UINT32_C(0x231489): { /* cmp word ptr es:[bx + 0x18], -1 */ tick(s,UINT32_C(0x231489),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x23148e): { /* ja 0x23149c */ tick(s,UINT32_C(0x23148e),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x23149c))&65535u));return;} }
case UINT32_C(0x231490): { /* push 0x31 */ tick(s,UINT32_C(0x231490),2); push(s,UINT32_C(0x31),16); }
case UINT32_C(0x231492): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x231492),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1497),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231497): { /* add sp, 2 */ tick(s,UINT32_C(0x231497),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23149a): { /* jmp 0x2314ca */ if(rd(s,UINT32_C(0x23149a),16)==0x9090){record_tick(s,UINT32_C(0x23149a));record_tick(s,UINT32_C(0x23149b));s->ip=UINT32_C(0x23149c);return;}tick(s,UINT32_C(0x23149a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2314ca))&65535u));return; }
case UINT32_C(0x23149c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23149c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23149f): { /* cmp word ptr es:[bx + 0x1a], -1 */ tick(s,UINT32_C(0x23149f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2314a4): { /* jl 0x2314c0 */ tick(s,UINT32_C(0x2314a4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2314c0))&65535u));return;} }
case UINT32_C(0x2314a6): { /* jg 0x2314b0 */ tick(s,UINT32_C(0x2314a6),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2314b0))&65535u));return;} }
case UINT32_C(0x2314a8): { /* cmp word ptr es:[bx + 0x18], 0x8000 */ tick(s,UINT32_C(0x2314a8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x2314ae): { /* jb 0x2314c0 */ tick(s,UINT32_C(0x2314ae),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2314c0))&65535u));return;} }
case UINT32_C(0x2314b0): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x2314b0),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2314b5): { /* jl 0x2314ca */ tick(s,UINT32_C(0x2314b5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2314ca))&65535u));return;} }
case UINT32_C(0x2314b7): { /* jg 0x2314c0 */ tick(s,UINT32_C(0x2314b7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2314c0))&65535u));return;} }
case UINT32_C(0x2314b9): { /* cmp word ptr es:[bx + 0x18], -1 */ tick(s,UINT32_C(0x2314b9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2314be): { /* jbe 0x2314ca */ tick(s,UINT32_C(0x2314be),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2314ca))&65535u));return;} }
case UINT32_C(0x2314c0): { /* push 0x65 */ tick(s,UINT32_C(0x2314c0),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x2314c2): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x2314c2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x14c7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2314c7): { /* add sp, 2 */ tick(s,UINT32_C(0x2314c7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2314ca): { /* jmp 0x232134 */ tick(s,UINT32_C(0x2314ca),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x2314cd): { /* nop  */ tick(s,UINT32_C(0x2314cd),1);  }
case UINT32_C(0x2314ce): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2314ce),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2314d1): { /* cmp word ptr es:[bx + 2], 0x24 */ tick(s,UINT32_C(0x2314d1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x24),v=alu(s,2,a,b,16); }
case UINT32_C(0x2314d6): { /* jne 0x2314de */ tick(s,UINT32_C(0x2314d6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2314de))&65535u));return;} }
case UINT32_C(0x2314d8): { /* mov si, 2 */ tick(s,UINT32_C(0x2314d8),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2314db): { /* jmp 0x2314e1 */ if(rd(s,UINT32_C(0x2314db),16)==0x9090){record_tick(s,UINT32_C(0x2314db));record_tick(s,UINT32_C(0x2314dc));s->ip=UINT32_C(0x2314dd);return;}tick(s,UINT32_C(0x2314db),2); s->ip=(sb(s,CS)+((UINT32_C(0x2314e1))&65535u));return; }
case UINT32_C(0x2314dd): { /* nop  */ tick(s,UINT32_C(0x2314dd),1);  }
case UINT32_C(0x2314de): { /* mov si, 4 */ tick(s,UINT32_C(0x2314de),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2314e1): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2314e1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2314e4): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x2314e4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2314e9): { /* je 0x231504 */ tick(s,UINT32_C(0x2314e9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231504))&65535u));return;} }
case UINT32_C(0x2314eb): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x2314eb),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2314f0): { /* je 0x231504 */ tick(s,UINT32_C(0x2314f0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231504))&65535u));return;} }
case UINT32_C(0x2314f2): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x2314f2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2314f6): { /* sub ah, ah */ tick(s,UINT32_C(0x2314f6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2314f8): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x2314f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x2314fc): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2314fc),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231500): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231500),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231503): { /* nop  */ tick(s,UINT32_C(0x231503),1);  }
case UINT32_C(0x231504): { /* push es */ tick(s,UINT32_C(0x231504),1); push(s,s->seg[0],16); }
case UINT32_C(0x231505): { /* push bx */ tick(s,UINT32_C(0x231505),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231506): { /* push 0 */ tick(s,UINT32_C(0x231506),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231508): { /* push 2 */ tick(s,UINT32_C(0x231508),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x23150a): { /* push 1 */ tick(s,UINT32_C(0x23150a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x23150c): { /* push 0 */ tick(s,UINT32_C(0x23150c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23150e): { /* push 0 */ tick(s,UINT32_C(0x23150e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231510): { /* push 2 */ tick(s,UINT32_C(0x231510),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231512): { /* push cs */ tick(s,UINT32_C(0x231512),1); push(s,s->seg[1],16); }
case UINT32_C(0x231513): { /* call 0x23000a */ tick(s,UINT32_C(0x231513),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x1516),16);s->ip=target;return; }
case UINT32_C(0x231516): { /* add sp, 0x10 */ tick(s,UINT32_C(0x231516),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231519): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231519),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23151c): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23151c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23151f): { /* push 1 */ tick(s,UINT32_C(0x23151f),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231521): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231521),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231524): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x231524),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231528): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x231528),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23152c): { /* push si */ tick(s,UINT32_C(0x23152c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23152d): { /* push 2 */ tick(s,UINT32_C(0x23152d),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x23152f): { /* push cs */ tick(s,UINT32_C(0x23152f),1); push(s,s->seg[1],16); }
case UINT32_C(0x231530): { /* call 0x2301c6 */ tick(s,UINT32_C(0x231530),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x1533),16);s->ip=target;return; }
case UINT32_C(0x231533): { /* add sp, 0xe */ tick(s,UINT32_C(0x231533),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231536): { /* or al, al */ tick(s,UINT32_C(0x231536),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231538): { /* je 0x23153c */ tick(s,UINT32_C(0x231538),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23153c))&65535u));return;} }
case UINT32_C(0x23153a): { /* jmp 0x23158b */ if(rd(s,UINT32_C(0x23153a),16)==0x9090){record_tick(s,UINT32_C(0x23153a));record_tick(s,UINT32_C(0x23153b));s->ip=UINT32_C(0x23153c);return;}tick(s,UINT32_C(0x23153a),2); s->ip=(sb(s,CS)+((UINT32_C(0x23158b))&65535u));return; }
case UINT32_C(0x23153c): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23153c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23153f): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23153f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231542): { /* add ax, 8 */ tick(s,UINT32_C(0x231542),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231545): { /* push dx */ tick(s,UINT32_C(0x231545),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231546): { /* push ax */ tick(s,UINT32_C(0x231546),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231547): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x231547),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x154c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23154c): { /* add sp, 4 */ tick(s,UINT32_C(0x23154c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23154f): { /* or al, al */ tick(s,UINT32_C(0x23154f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231551): { /* jne 0x231560 */ tick(s,UINT32_C(0x231551),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231560))&65535u));return;} }
case UINT32_C(0x231553): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x231553),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x231557): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x231557),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x23155d): { /* jmp 0x23158b */ if(rd(s,UINT32_C(0x23155d),16)==0x9090){record_tick(s,UINT32_C(0x23155d));record_tick(s,UINT32_C(0x23155e));s->ip=UINT32_C(0x23155f);return;}tick(s,UINT32_C(0x23155d),2); s->ip=(sb(s,CS)+((UINT32_C(0x23158b))&65535u));return; }
case UINT32_C(0x23155f): { /* nop  */ tick(s,UINT32_C(0x23155f),1);  }
case UINT32_C(0x231560): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231560),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231563): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x231563),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231567): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x231567),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23156b): { /* mov cx, ax */ tick(s,UINT32_C(0x23156b),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23156d): { /* mov bx, dx */ tick(s,UINT32_C(0x23156d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23156f): { /* or ax, 0xffff */ tick(s,UINT32_C(0x23156f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231572): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x231572),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x231575): { /* jne 0x23157b */ tick(s,UINT32_C(0x231575),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23157b))&65535u));return;} }
case UINT32_C(0x231577): { /* cmp dx, ax */ tick(s,UINT32_C(0x231577),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x231579): { /* je 0x23158b */ tick(s,UINT32_C(0x231579),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23158b))&65535u));return;} }
case UINT32_C(0x23157b): { /* test bx, 0xffff */ tick(s,UINT32_C(0x23157b),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,4,a,b,16); }
case UINT32_C(0x23157f): { /* je 0x23158b */ tick(s,UINT32_C(0x23157f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23158b))&65535u));return;} }
case UINT32_C(0x231581): { /* push 0x65 */ tick(s,UINT32_C(0x231581),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x231583): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x231583),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1588),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231588): { /* add sp, 2 */ tick(s,UINT32_C(0x231588),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23158b): { /* jmp 0x232134 */ tick(s,UINT32_C(0x23158b),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x23158e): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23158e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231591): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x231591),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x231596): { /* je 0x2315b0 */ tick(s,UINT32_C(0x231596),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2315b0))&65535u));return;} }
case UINT32_C(0x231598): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x231598),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x23159d): { /* je 0x2315b0 */ tick(s,UINT32_C(0x23159d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2315b0))&65535u));return;} }
case UINT32_C(0x23159f): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x23159f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2315a3): { /* sub ah, ah */ tick(s,UINT32_C(0x2315a3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2315a5): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x2315a5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x2315a9): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2315a9),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2315ad): { /* jmp 0x232134 */ tick(s,UINT32_C(0x2315ad),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x2315b0): { /* push es */ tick(s,UINT32_C(0x2315b0),1); push(s,s->seg[0],16); }
case UINT32_C(0x2315b1): { /* push bx */ tick(s,UINT32_C(0x2315b1),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2315b2): { /* push 0 */ tick(s,UINT32_C(0x2315b2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2315b4): { /* push 1 */ tick(s,UINT32_C(0x2315b4),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2315b6): { /* push 0 */ tick(s,UINT32_C(0x2315b6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2315b8): { /* push 0 */ tick(s,UINT32_C(0x2315b8),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2315ba): { /* push 0 */ tick(s,UINT32_C(0x2315ba),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2315bc): { /* push 1 */ tick(s,UINT32_C(0x2315bc),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2315be): { /* push cs */ tick(s,UINT32_C(0x2315be),1); push(s,s->seg[1],16); }
case UINT32_C(0x2315bf): { /* call 0x23000a */ tick(s,UINT32_C(0x2315bf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x15c2),16);s->ip=target;return; }
case UINT32_C(0x2315c2): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2315c2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2315c5): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2315c5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2315c8): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2315c8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2315cb): { /* push 1 */ tick(s,UINT32_C(0x2315cb),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2315cd): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2315cd),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2315d0): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2315d0),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2315d4): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2315d4),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2315d8): { /* push 1 */ tick(s,UINT32_C(0x2315d8),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2315da): { /* push 1 */ tick(s,UINT32_C(0x2315da),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2315dc): { /* push cs */ tick(s,UINT32_C(0x2315dc),1); push(s,s->seg[1],16); }
case UINT32_C(0x2315dd): { /* call 0x2301c6 */ tick(s,UINT32_C(0x2315dd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x15e0),16);s->ip=target;return; }
case UINT32_C(0x2315e0): { /* add sp, 0xe */ tick(s,UINT32_C(0x2315e0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2315e3): { /* or al, al */ tick(s,UINT32_C(0x2315e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2315e5): { /* je 0x2315ea */ tick(s,UINT32_C(0x2315e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2315ea))&65535u));return;} }
case UINT32_C(0x2315e7): { /* jmp 0x23166c */ tick(s,UINT32_C(0x2315e7),3); s->ip=(sb(s,CS)+((UINT32_C(0x23166c))&65535u));return; }
case UINT32_C(0x2315ea): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2315ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2315ed): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2315ed),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2315f0): { /* add ax, 8 */ tick(s,UINT32_C(0x2315f0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2315f3): { /* push dx */ tick(s,UINT32_C(0x2315f3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2315f4): { /* push ax */ tick(s,UINT32_C(0x2315f4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2315f5): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2315f5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x15fa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2315fa): { /* add sp, 4 */ tick(s,UINT32_C(0x2315fa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2315fd): { /* or al, al */ tick(s,UINT32_C(0x2315fd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2315ff): { /* jne 0x23160e */ tick(s,UINT32_C(0x2315ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23160e))&65535u));return;} }
case UINT32_C(0x231601): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x231601),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x231605): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x231605),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x23160b): { /* jmp 0x23166c */ if(rd(s,UINT32_C(0x23160b),16)==0x9090){record_tick(s,UINT32_C(0x23160b));record_tick(s,UINT32_C(0x23160c));s->ip=UINT32_C(0x23160d);return;}tick(s,UINT32_C(0x23160b),2); s->ip=(sb(s,CS)+((UINT32_C(0x23166c))&65535u));return; }
case UINT32_C(0x23160d): { /* nop  */ tick(s,UINT32_C(0x23160d),1);  }
case UINT32_C(0x23160e): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23160e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231611): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x231611),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231616): { /* jl 0x23163e */ tick(s,UINT32_C(0x231616),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x23163e))&65535u));return;} }
case UINT32_C(0x231618): { /* jg 0x231621 */ tick(s,UINT32_C(0x231618),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x231621))&65535u));return;} }
case UINT32_C(0x23161a): { /* cmp word ptr es:[bx + 0x18], 0x7f */ tick(s,UINT32_C(0x23161a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x23161f): { /* jbe 0x23163e */ tick(s,UINT32_C(0x23161f),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x23163e))&65535u));return;} }
case UINT32_C(0x231621): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x231621),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231626): { /* jg 0x23163e */ tick(s,UINT32_C(0x231626),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x23163e))&65535u));return;} }
case UINT32_C(0x231628): { /* jl 0x231632 */ tick(s,UINT32_C(0x231628),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x231632))&65535u));return;} }
case UINT32_C(0x23162a): { /* cmp word ptr es:[bx + 0x18], 0xff */ tick(s,UINT32_C(0x23162a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x231630): { /* ja 0x23163e */ tick(s,UINT32_C(0x231630),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x23163e))&65535u));return;} }
case UINT32_C(0x231632): { /* push 0x31 */ tick(s,UINT32_C(0x231632),2); push(s,UINT32_C(0x31),16); }
case UINT32_C(0x231634): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x231634),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1639),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231639): { /* add sp, 2 */ tick(s,UINT32_C(0x231639),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23163c): { /* jmp 0x23166c */ if(rd(s,UINT32_C(0x23163c),16)==0x9090){record_tick(s,UINT32_C(0x23163c));record_tick(s,UINT32_C(0x23163d));s->ip=UINT32_C(0x23163e);return;}tick(s,UINT32_C(0x23163c),2); s->ip=(sb(s,CS)+((UINT32_C(0x23166c))&65535u));return; }
case UINT32_C(0x23163e): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23163e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231641): { /* cmp word ptr es:[bx + 0x1a], -1 */ tick(s,UINT32_C(0x231641),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x231646): { /* jl 0x231662 */ tick(s,UINT32_C(0x231646),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x231662))&65535u));return;} }
case UINT32_C(0x231648): { /* jg 0x231651 */ tick(s,UINT32_C(0x231648),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x231651))&65535u));return;} }
case UINT32_C(0x23164a): { /* cmp word ptr es:[bx + 0x18], -0x80 */ tick(s,UINT32_C(0x23164a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x23164f): { /* jb 0x231662 */ tick(s,UINT32_C(0x23164f),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x231662))&65535u));return;} }
case UINT32_C(0x231651): { /* cmp word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x231651),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231656): { /* jl 0x23166c */ tick(s,UINT32_C(0x231656),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x23166c))&65535u));return;} }
case UINT32_C(0x231658): { /* jg 0x231662 */ tick(s,UINT32_C(0x231658),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x231662))&65535u));return;} }
case UINT32_C(0x23165a): { /* cmp word ptr es:[bx + 0x18], 0xff */ tick(s,UINT32_C(0x23165a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x231660): { /* jbe 0x23166c */ tick(s,UINT32_C(0x231660),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x23166c))&65535u));return;} }
case UINT32_C(0x231662): { /* push 0x65 */ tick(s,UINT32_C(0x231662),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x231664): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x231664),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1669),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231669): { /* add sp, 2 */ tick(s,UINT32_C(0x231669),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23166c): { /* jmp 0x232134 */ tick(s,UINT32_C(0x23166c),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x23166f): { /* nop  */ tick(s,UINT32_C(0x23166f),1);  }
case UINT32_C(0x231670): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x231670),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x231674): { /* mov byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x231674),6); wr(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x23167a): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23167a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23167d): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x23167d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x231682): { /* je 0x23169c */ tick(s,UINT32_C(0x231682),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23169c))&65535u));return;} }
case UINT32_C(0x231684): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x231684),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x231689): { /* je 0x23169c */ tick(s,UINT32_C(0x231689),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23169c))&65535u));return;} }
case UINT32_C(0x23168b): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x23168b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23168f): { /* sub ah, ah */ tick(s,UINT32_C(0x23168f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x231691): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231691),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231695): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x231695),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231699): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231699),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x23169c): { /* push es */ tick(s,UINT32_C(0x23169c),1); push(s,s->seg[0],16); }
case UINT32_C(0x23169d): { /* push bx */ tick(s,UINT32_C(0x23169d),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23169e): { /* push 0 */ tick(s,UINT32_C(0x23169e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2316a0): { /* push 4 */ tick(s,UINT32_C(0x2316a0),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x2316a2): { /* push 2 */ tick(s,UINT32_C(0x2316a2),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2316a4): { /* push 0 */ tick(s,UINT32_C(0x2316a4),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2316a6): { /* push 0 */ tick(s,UINT32_C(0x2316a6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2316a8): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x2316a8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x2316ac): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x2316ac),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2316b1): { /* sub bh, bh */ tick(s,UINT32_C(0x2316b1),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2316b3): { /* mov es, word ptr [0x6bda] */ tick(s,UINT32_C(0x2316b3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bda))&65535u)),16)); }
case UINT32_C(0x2316b7): { /* mov al, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x2316b7),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2316bc): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2316bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2316c0): { /* add byte ptr es:[0x2d4f], al */ tick(s,UINT32_C(0x2316c0),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2316c5): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2316c5),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2316c9): { /* sub ah, ah */ tick(s,UINT32_C(0x2316c9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2316cb): { /* sub ax, 4 */ tick(s,UINT32_C(0x2316cb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2316ce): { /* push ax */ tick(s,UINT32_C(0x2316ce),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2316cf): { /* push cs */ tick(s,UINT32_C(0x2316cf),1); push(s,s->seg[1],16); }
case UINT32_C(0x2316d0): { /* call 0x23000a */ tick(s,UINT32_C(0x2316d0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x16d3),16);s->ip=target;return; }
case UINT32_C(0x2316d3): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2316d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2316d6): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2316d6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2316d9): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2316d9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2316dc): { /* push 1 */ tick(s,UINT32_C(0x2316dc),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2316de): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2316de),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2316e1): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2316e1),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2316e5): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2316e5),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2316e9): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2316e9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2316ed): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2316ed),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2316f1): { /* sub ah, ah */ tick(s,UINT32_C(0x2316f1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2316f3): { /* sub ax, 4 */ tick(s,UINT32_C(0x2316f3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2316f6): { /* push ax */ tick(s,UINT32_C(0x2316f6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2316f7): { /* push 4 */ tick(s,UINT32_C(0x2316f7),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x2316f9): { /* push cs */ tick(s,UINT32_C(0x2316f9),1); push(s,s->seg[1],16); }
case UINT32_C(0x2316fa): { /* call 0x2301c6 */ tick(s,UINT32_C(0x2316fa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x16fd),16);s->ip=target;return; }
case UINT32_C(0x2316fd): { /* add sp, 0xe */ tick(s,UINT32_C(0x2316fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231700): { /* or al, al */ tick(s,UINT32_C(0x231700),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231702): { /* je 0x231706 */ tick(s,UINT32_C(0x231702),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231706))&65535u));return;} }
case UINT32_C(0x231704): { /* jmp 0x231738 */ if(rd(s,UINT32_C(0x231704),16)==0x9090){record_tick(s,UINT32_C(0x231704));record_tick(s,UINT32_C(0x231705));s->ip=UINT32_C(0x231706);return;}tick(s,UINT32_C(0x231704),2); s->ip=(sb(s,CS)+((UINT32_C(0x231738))&65535u));return; }
case UINT32_C(0x231706): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231706),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231709): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231709),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23170c): { /* add ax, 8 */ tick(s,UINT32_C(0x23170c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23170f): { /* push dx */ tick(s,UINT32_C(0x23170f),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231710): { /* push ax */ tick(s,UINT32_C(0x231710),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231711): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x231711),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1716),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231716): { /* add sp, 4 */ tick(s,UINT32_C(0x231716),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231719): { /* or al, al */ tick(s,UINT32_C(0x231719),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23171b): { /* jne 0x23172a */ tick(s,UINT32_C(0x23171b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23172a))&65535u));return;} }
case UINT32_C(0x23171d): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x23171d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x231721): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x231721),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x231727): { /* jmp 0x231738 */ if(rd(s,UINT32_C(0x231727),16)==0x9090){record_tick(s,UINT32_C(0x231727));record_tick(s,UINT32_C(0x231728));s->ip=UINT32_C(0x231729);return;}tick(s,UINT32_C(0x231727),2); s->ip=(sb(s,CS)+((UINT32_C(0x231738))&65535u));return; }
case UINT32_C(0x231729): { /* nop  */ tick(s,UINT32_C(0x231729),1);  }
case UINT32_C(0x23172a): { /* jmp 0x231738 */ if(rd(s,UINT32_C(0x23172a),16)==0x9090){record_tick(s,UINT32_C(0x23172a));record_tick(s,UINT32_C(0x23172b));s->ip=UINT32_C(0x23172c);return;}tick(s,UINT32_C(0x23172a),2); s->ip=(sb(s,CS)+((UINT32_C(0x231738))&65535u));return; }
case UINT32_C(0x23172c): { /* jmp 0x231738 */ if(rd(s,UINT32_C(0x23172c),16)==0x9090){record_tick(s,UINT32_C(0x23172c));record_tick(s,UINT32_C(0x23172d));s->ip=UINT32_C(0x23172e);return;}tick(s,UINT32_C(0x23172c),2); s->ip=(sb(s,CS)+((UINT32_C(0x231738))&65535u));return; }
case UINT32_C(0x23172e): { /* push 0x65 */ tick(s,UINT32_C(0x23172e),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x231730): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x231730),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1735),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231735): { /* add sp, 2 */ tick(s,UINT32_C(0x231735),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231738): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231738),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x23173b): { /* nop  */ tick(s,UINT32_C(0x23173b),1);  }
case UINT32_C(0x23173c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23173c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23173f): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x23173f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x231744): { /* je 0x23175e */ tick(s,UINT32_C(0x231744),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23175e))&65535u));return;} }
case UINT32_C(0x231746): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x231746),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x23174b): { /* je 0x23175e */ tick(s,UINT32_C(0x23174b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23175e))&65535u));return;} }
case UINT32_C(0x23174d): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x23174d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231751): { /* sub ah, ah */ tick(s,UINT32_C(0x231751),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x231753): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231753),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231757): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x231757),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23175b): { /* jmp 0x232134 */ tick(s,UINT32_C(0x23175b),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x23175e): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x23175e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x231762): { /* mov bl, byte ptr es:[0x1782] */ tick(s,UINT32_C(0x231762),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231767): { /* mov ax, bx */ tick(s,UINT32_C(0x231767),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231769): { /* sub bh, bh */ tick(s,UINT32_C(0x231769),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23176b): { /* mov es, word ptr [0x6bda] */ tick(s,UINT32_C(0x23176b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bda))&65535u)),16)); }
case UINT32_C(0x23176f): { /* mov cl, byte ptr es:[bx + 0x344e] */ tick(s,UINT32_C(0x23176f),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x344e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231774): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x231774),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x231778): { /* add byte ptr es:[0x2d4f], cl */ tick(s,UINT32_C(0x231778),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x23177d): { /* or al, al */ tick(s,UINT32_C(0x23177d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23177f): { /* jne 0x231786 */ tick(s,UINT32_C(0x23177f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231786))&65535u));return;} }
case UINT32_C(0x231781): { /* inc byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x231781),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x231786): { /* mov es, word ptr [0x6bcc] */ tick(s,UINT32_C(0x231786),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bcc))&65535u)),16)); }
case UINT32_C(0x23178a): { /* cmp byte ptr es:[0x1782], 0 */ tick(s,UINT32_C(0x23178a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x231790): { /* je 0x231795 */ tick(s,UINT32_C(0x231790),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231795))&65535u));return;} }
case UINT32_C(0x231792): { /* jmp 0x23184c */ tick(s,UINT32_C(0x231792),3); s->ip=(sb(s,CS)+((UINT32_C(0x23184c))&65535u));return; }
case UINT32_C(0x231795): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x231795),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x231799): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x231799),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23179e): { /* sub bh, bh */ tick(s,UINT32_C(0x23179e),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2317a0): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2317a0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2317a4): { /* mov byte ptr es:[bx + 0x93a], bh */ tick(s,UINT32_C(0x2317a4),5); wr(s,(sb(s,0)+((UINT32_C(0x93a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x2317a9): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2317a9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2317ac): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2317ac),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2317af): { /* push 0 */ tick(s,UINT32_C(0x2317af),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2317b1): { /* push 1 */ tick(s,UINT32_C(0x2317b1),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2317b3): { /* push 2 */ tick(s,UINT32_C(0x2317b3),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2317b5): { /* push 0 */ tick(s,UINT32_C(0x2317b5),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2317b7): { /* push 0 */ tick(s,UINT32_C(0x2317b7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2317b9): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2317b9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2317bd): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2317bd),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2317c1): { /* sub ah, ah */ tick(s,UINT32_C(0x2317c1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2317c3): { /* dec ax */ tick(s,UINT32_C(0x2317c3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2317c4): { /* push ax */ tick(s,UINT32_C(0x2317c4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2317c5): { /* push cs */ tick(s,UINT32_C(0x2317c5),1); push(s,s->seg[1],16); }
case UINT32_C(0x2317c6): { /* call 0x23000a */ tick(s,UINT32_C(0x2317c6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x17c9),16);s->ip=target;return; }
case UINT32_C(0x2317c9): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2317c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2317cc): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2317cc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2317cf): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2317cf),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2317d2): { /* push 1 */ tick(s,UINT32_C(0x2317d2),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2317d4): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2317d4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2317d7): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2317d7),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2317db): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2317db),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2317df): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2317df),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2317e3): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2317e3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2317e7): { /* sub ah, ah */ tick(s,UINT32_C(0x2317e7),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2317e9): { /* dec ax */ tick(s,UINT32_C(0x2317e9),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2317ea): { /* push ax */ tick(s,UINT32_C(0x2317ea),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2317eb): { /* push 1 */ tick(s,UINT32_C(0x2317eb),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2317ed): { /* push cs */ tick(s,UINT32_C(0x2317ed),1); push(s,s->seg[1],16); }
case UINT32_C(0x2317ee): { /* call 0x2301c6 */ tick(s,UINT32_C(0x2317ee),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x17f1),16);s->ip=target;return; }
case UINT32_C(0x2317f1): { /* add sp, 0xe */ tick(s,UINT32_C(0x2317f1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2317f4): { /* or al, al */ tick(s,UINT32_C(0x2317f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2317f6): { /* je 0x2317fa */ tick(s,UINT32_C(0x2317f6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2317fa))&65535u));return;} }
case UINT32_C(0x2317f8): { /* jmp 0x231848 */ if(rd(s,UINT32_C(0x2317f8),16)==0x9090){record_tick(s,UINT32_C(0x2317f8));record_tick(s,UINT32_C(0x2317f9));s->ip=UINT32_C(0x2317fa);return;}tick(s,UINT32_C(0x2317f8),2); s->ip=(sb(s,CS)+((UINT32_C(0x231848))&65535u));return; }
case UINT32_C(0x2317fa): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2317fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2317fd): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2317fd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231800): { /* add ax, 8 */ tick(s,UINT32_C(0x231800),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231803): { /* push dx */ tick(s,UINT32_C(0x231803),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231804): { /* push ax */ tick(s,UINT32_C(0x231804),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231805): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x231805),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x180a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23180a): { /* add sp, 4 */ tick(s,UINT32_C(0x23180a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23180d): { /* or al, al */ tick(s,UINT32_C(0x23180d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23180f): { /* jne 0x23181e */ tick(s,UINT32_C(0x23180f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23181e))&65535u));return;} }
case UINT32_C(0x231811): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x231811),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x231815): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x231815),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x23181b): { /* jmp 0x231848 */ if(rd(s,UINT32_C(0x23181b),16)==0x9090){record_tick(s,UINT32_C(0x23181b));record_tick(s,UINT32_C(0x23181c));s->ip=UINT32_C(0x23181d);return;}tick(s,UINT32_C(0x23181b),2); s->ip=(sb(s,CS)+((UINT32_C(0x231848))&65535u));return; }
case UINT32_C(0x23181d): { /* nop  */ tick(s,UINT32_C(0x23181d),1);  }
case UINT32_C(0x23181e): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23181e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231821): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x231821),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231825): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x231825),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231829): { /* mov cx, ax */ tick(s,UINT32_C(0x231829),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23182b): { /* mov bx, dx */ tick(s,UINT32_C(0x23182b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23182d): { /* or al, 0xff */ tick(s,UINT32_C(0x23182d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23182f): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x23182f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x231832): { /* jne 0x231838 */ tick(s,UINT32_C(0x231832),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231838))&65535u));return;} }
case UINT32_C(0x231834): { /* cmp dx, ax */ tick(s,UINT32_C(0x231834),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x231836): { /* je 0x231848 */ tick(s,UINT32_C(0x231836),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231848))&65535u));return;} }
case UINT32_C(0x231838): { /* sub cl, cl */ tick(s,UINT32_C(0x231838),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23183a): { /* or bx, cx */ tick(s,UINT32_C(0x23183a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23183c): { /* je 0x231848 */ tick(s,UINT32_C(0x23183c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231848))&65535u));return;} }
case UINT32_C(0x23183e): { /* push 0x65 */ tick(s,UINT32_C(0x23183e),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x231840): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x231840),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1845),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231845): { /* add sp, 2 */ tick(s,UINT32_C(0x231845),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231848): { /* jmp 0x231992 */ tick(s,UINT32_C(0x231848),3); s->ip=(sb(s,CS)+((UINT32_C(0x231992))&65535u));return; }
case UINT32_C(0x23184b): { /* nop  */ tick(s,UINT32_C(0x23184b),1);  }
case UINT32_C(0x23184c): { /* cmp byte ptr es:[0x1782], 1 */ tick(s,UINT32_C(0x23184c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x231852): { /* je 0x231857 */ tick(s,UINT32_C(0x231852),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231857))&65535u));return;} }
case UINT32_C(0x231854): { /* jmp 0x2318fe */ tick(s,UINT32_C(0x231854),3); s->ip=(sb(s,CS)+((UINT32_C(0x2318fe))&65535u));return; }
case UINT32_C(0x231857): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231857),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23185a): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23185a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23185d): { /* push 0 */ tick(s,UINT32_C(0x23185d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23185f): { /* push 2 */ tick(s,UINT32_C(0x23185f),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231861): { /* push 2 */ tick(s,UINT32_C(0x231861),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231863): { /* push 0 */ tick(s,UINT32_C(0x231863),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231865): { /* push 0 */ tick(s,UINT32_C(0x231865),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231867): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x231867),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23186b): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23186b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23186f): { /* sub ah, ah */ tick(s,UINT32_C(0x23186f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x231871): { /* dec ax */ tick(s,UINT32_C(0x231871),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231872): { /* dec ax */ tick(s,UINT32_C(0x231872),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231873): { /* push ax */ tick(s,UINT32_C(0x231873),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231874): { /* push cs */ tick(s,UINT32_C(0x231874),1); push(s,s->seg[1],16); }
case UINT32_C(0x231875): { /* call 0x23000a */ tick(s,UINT32_C(0x231875),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x1878),16);s->ip=target;return; }
case UINT32_C(0x231878): { /* add sp, 0x10 */ tick(s,UINT32_C(0x231878),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23187b): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23187b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23187e): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23187e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231881): { /* push 1 */ tick(s,UINT32_C(0x231881),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231883): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231883),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231886): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x231886),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23188a): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x23188a),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23188e): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23188e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x231892): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x231892),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231896): { /* sub ah, ah */ tick(s,UINT32_C(0x231896),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x231898): { /* dec ax */ tick(s,UINT32_C(0x231898),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231899): { /* dec ax */ tick(s,UINT32_C(0x231899),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23189a): { /* push ax */ tick(s,UINT32_C(0x23189a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23189b): { /* push 2 */ tick(s,UINT32_C(0x23189b),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x23189d): { /* push cs */ tick(s,UINT32_C(0x23189d),1); push(s,s->seg[1],16); }
case UINT32_C(0x23189e): { /* call 0x2301c6 */ tick(s,UINT32_C(0x23189e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x18a1),16);s->ip=target;return; }
case UINT32_C(0x2318a1): { /* add sp, 0xe */ tick(s,UINT32_C(0x2318a1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2318a4): { /* or al, al */ tick(s,UINT32_C(0x2318a4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2318a6): { /* je 0x2318aa */ tick(s,UINT32_C(0x2318a6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2318aa))&65535u));return;} }
case UINT32_C(0x2318a8): { /* jmp 0x2318f9 */ if(rd(s,UINT32_C(0x2318a8),16)==0x9090){record_tick(s,UINT32_C(0x2318a8));record_tick(s,UINT32_C(0x2318a9));s->ip=UINT32_C(0x2318aa);return;}tick(s,UINT32_C(0x2318a8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2318f9))&65535u));return; }
case UINT32_C(0x2318aa): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2318aa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2318ad): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2318ad),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2318b0): { /* add ax, 8 */ tick(s,UINT32_C(0x2318b0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2318b3): { /* push dx */ tick(s,UINT32_C(0x2318b3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2318b4): { /* push ax */ tick(s,UINT32_C(0x2318b4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2318b5): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2318b5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x18ba),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2318ba): { /* add sp, 4 */ tick(s,UINT32_C(0x2318ba),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2318bd): { /* or al, al */ tick(s,UINT32_C(0x2318bd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2318bf): { /* jne 0x2318ce */ tick(s,UINT32_C(0x2318bf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2318ce))&65535u));return;} }
case UINT32_C(0x2318c1): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x2318c1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x2318c5): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x2318c5),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2318cb): { /* jmp 0x2318f9 */ if(rd(s,UINT32_C(0x2318cb),16)==0x9090){record_tick(s,UINT32_C(0x2318cb));record_tick(s,UINT32_C(0x2318cc));s->ip=UINT32_C(0x2318cd);return;}tick(s,UINT32_C(0x2318cb),2); s->ip=(sb(s,CS)+((UINT32_C(0x2318f9))&65535u));return; }
case UINT32_C(0x2318cd): { /* nop  */ tick(s,UINT32_C(0x2318cd),1);  }
case UINT32_C(0x2318ce): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2318ce),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2318d1): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2318d1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2318d5): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2318d5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2318d9): { /* mov cx, ax */ tick(s,UINT32_C(0x2318d9),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2318db): { /* mov bx, dx */ tick(s,UINT32_C(0x2318db),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2318dd): { /* or ax, 0xffff */ tick(s,UINT32_C(0x2318dd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2318e0): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x2318e0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2318e3): { /* jne 0x2318e9 */ tick(s,UINT32_C(0x2318e3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2318e9))&65535u));return;} }
case UINT32_C(0x2318e5): { /* cmp dx, ax */ tick(s,UINT32_C(0x2318e5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x2318e7): { /* je 0x2318f9 */ tick(s,UINT32_C(0x2318e7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2318f9))&65535u));return;} }
case UINT32_C(0x2318e9): { /* test bx, 0xffff */ tick(s,UINT32_C(0x2318e9),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,4,a,b,16); }
case UINT32_C(0x2318ed): { /* je 0x2318f9 */ tick(s,UINT32_C(0x2318ed),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2318f9))&65535u));return;} }
case UINT32_C(0x2318ef): { /* push 0x65 */ tick(s,UINT32_C(0x2318ef),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x2318f1): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x2318f1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x18f6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2318f6): { /* add sp, 2 */ tick(s,UINT32_C(0x2318f6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2318f9): { /* jmp 0x231992 */ tick(s,UINT32_C(0x2318f9),3); s->ip=(sb(s,CS)+((UINT32_C(0x231992))&65535u));return; }
case UINT32_C(0x2318fc): { /* nop  */ tick(s,UINT32_C(0x2318fc),1);  }
case UINT32_C(0x2318fd): { /* nop  */ tick(s,UINT32_C(0x2318fd),1);  }
case UINT32_C(0x2318fe): { /* cmp byte ptr es:[0x1782], 2 */ tick(s,UINT32_C(0x2318fe),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1782))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x231904): { /* je 0x231909 */ tick(s,UINT32_C(0x231904),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231909))&65535u));return;} }
case UINT32_C(0x231906): { /* jmp 0x231992 */ tick(s,UINT32_C(0x231906),3); s->ip=(sb(s,CS)+((UINT32_C(0x231992))&65535u));return; }
case UINT32_C(0x231909): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231909),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23190c): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23190c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23190f): { /* push 0 */ tick(s,UINT32_C(0x23190f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231911): { /* push 4 */ tick(s,UINT32_C(0x231911),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x231913): { /* push 2 */ tick(s,UINT32_C(0x231913),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231915): { /* push 0 */ tick(s,UINT32_C(0x231915),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231917): { /* push 0 */ tick(s,UINT32_C(0x231917),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231919): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x231919),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23191d): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23191d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231921): { /* sub ah, ah */ tick(s,UINT32_C(0x231921),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x231923): { /* sub ax, 4 */ tick(s,UINT32_C(0x231923),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231926): { /* push ax */ tick(s,UINT32_C(0x231926),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231927): { /* push cs */ tick(s,UINT32_C(0x231927),1); push(s,s->seg[1],16); }
case UINT32_C(0x231928): { /* call 0x23000a */ tick(s,UINT32_C(0x231928),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x192b),16);s->ip=target;return; }
case UINT32_C(0x23192b): { /* add sp, 0x10 */ tick(s,UINT32_C(0x23192b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23192e): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23192e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231931): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231931),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231934): { /* push 1 */ tick(s,UINT32_C(0x231934),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231936): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231936),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231939): { /* push word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x231939),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23193d): { /* push word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x23193d),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231941): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x231941),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x231945): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x231945),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231949): { /* sub ah, ah */ tick(s,UINT32_C(0x231949),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23194b): { /* sub ax, 4 */ tick(s,UINT32_C(0x23194b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23194e): { /* push ax */ tick(s,UINT32_C(0x23194e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23194f): { /* push 4 */ tick(s,UINT32_C(0x23194f),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x231951): { /* push cs */ tick(s,UINT32_C(0x231951),1); push(s,s->seg[1],16); }
case UINT32_C(0x231952): { /* call 0x2301c6 */ tick(s,UINT32_C(0x231952),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x1955),16);s->ip=target;return; }
case UINT32_C(0x231955): { /* add sp, 0xe */ tick(s,UINT32_C(0x231955),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231958): { /* or al, al */ tick(s,UINT32_C(0x231958),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23195a): { /* je 0x231960 */ tick(s,UINT32_C(0x23195a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231960))&65535u));return;} }
case UINT32_C(0x23195c): { /* jmp 0x231992 */ if(rd(s,UINT32_C(0x23195c),16)==0x9090){record_tick(s,UINT32_C(0x23195c));record_tick(s,UINT32_C(0x23195d));s->ip=UINT32_C(0x23195e);return;}tick(s,UINT32_C(0x23195c),2); s->ip=(sb(s,CS)+((UINT32_C(0x231992))&65535u));return; }
case UINT32_C(0x23195e): { /* nop  */ tick(s,UINT32_C(0x23195e),1);  }
case UINT32_C(0x23195f): { /* nop  */ tick(s,UINT32_C(0x23195f),1);  }
case UINT32_C(0x231960): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231960),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231963): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231963),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231966): { /* add ax, 8 */ tick(s,UINT32_C(0x231966),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231969): { /* push dx */ tick(s,UINT32_C(0x231969),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23196a): { /* push ax */ tick(s,UINT32_C(0x23196a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23196b): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x23196b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1970),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231970): { /* add sp, 4 */ tick(s,UINT32_C(0x231970),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231973): { /* or al, al */ tick(s,UINT32_C(0x231973),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231975): { /* jne 0x231984 */ tick(s,UINT32_C(0x231975),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231984))&65535u));return;} }
case UINT32_C(0x231977): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x231977),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x23197b): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x23197b),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x231981): { /* jmp 0x231992 */ if(rd(s,UINT32_C(0x231981),16)==0x9090){record_tick(s,UINT32_C(0x231981));record_tick(s,UINT32_C(0x231982));s->ip=UINT32_C(0x231983);return;}tick(s,UINT32_C(0x231981),2); s->ip=(sb(s,CS)+((UINT32_C(0x231992))&65535u));return; }
case UINT32_C(0x231983): { /* nop  */ tick(s,UINT32_C(0x231983),1);  }
case UINT32_C(0x231984): { /* jmp 0x231992 */ if(rd(s,UINT32_C(0x231984),16)==0x9090){record_tick(s,UINT32_C(0x231984));record_tick(s,UINT32_C(0x231985));s->ip=UINT32_C(0x231986);return;}tick(s,UINT32_C(0x231984),2); s->ip=(sb(s,CS)+((UINT32_C(0x231992))&65535u));return; }
case UINT32_C(0x231986): { /* jmp 0x231992 */ if(rd(s,UINT32_C(0x231986),16)==0x9090){record_tick(s,UINT32_C(0x231986));record_tick(s,UINT32_C(0x231987));s->ip=UINT32_C(0x231988);return;}tick(s,UINT32_C(0x231986),2); s->ip=(sb(s,CS)+((UINT32_C(0x231992))&65535u));return; }
case UINT32_C(0x231988): { /* push 0x65 */ tick(s,UINT32_C(0x231988),2); push(s,UINT32_C(0x65),16); }
case UINT32_C(0x23198a): { /* lcall 0x230, 0x1a2 */ tick(s,UINT32_C(0x23198a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x1a2);push(s,s->seg[CS],16);push(s,UINT32_C(0x198f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23198f): { /* add sp, 2 */ tick(s,UINT32_C(0x23198f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231992): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231992),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231995): { /* nop  */ tick(s,UINT32_C(0x231995),1);  }
case UINT32_C(0x231996): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231996),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231999): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231999),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23199c): { /* push cs */ tick(s,UINT32_C(0x23199c),1); push(s,s->seg[1],16); }
case UINT32_C(0x23199d): { /* call 0x230296 */ tick(s,UINT32_C(0x23199d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x230296))&65535u));push(s,UINT32_C(0x19a0),16);s->ip=target;return; }
case UINT32_C(0x2319a0): { /* add sp, 4 */ tick(s,UINT32_C(0x2319a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2319a3): { /* or al, al */ tick(s,UINT32_C(0x2319a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2319a5): { /* je 0x2319aa */ tick(s,UINT32_C(0x2319a5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2319aa))&65535u));return;} }
case UINT32_C(0x2319a7): { /* jmp 0x232134 */ tick(s,UINT32_C(0x2319a7),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x2319aa): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2319aa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2319ad): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2319ad),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2319b1): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2319b1),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2319b5): { /* mov es, word ptr [0x6bdc] */ tick(s,UINT32_C(0x2319b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bdc))&65535u)),16)); }
case UINT32_C(0x2319b9): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2319b9),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2319be): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2319be),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2319c3): { /* sub ax, 2 */ tick(s,UINT32_C(0x2319c3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2319c6): { /* sbb dx, 0 */ tick(s,UINT32_C(0x2319c6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2319c9): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x2319c9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2319cc): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x2319cc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2319cf): { /* mov es, word ptr [0x6bc8] */ tick(s,UINT32_C(0x2319cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc8))&65535u)),16)); }
case UINT32_C(0x2319d3): { /* cmp word ptr es:[0x2e18], 2 */ tick(s,UINT32_C(0x2319d3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x2319d9): { /* je 0x2319de */ tick(s,UINT32_C(0x2319d9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2319de))&65535u));return;} }
case UINT32_C(0x2319db): { /* jmp 0x231b9e */ tick(s,UINT32_C(0x2319db),3); s->ip=(sb(s,CS)+((UINT32_C(0x231b9e))&65535u));return; }
case UINT32_C(0x2319de): { /* cmp word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x2319de),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2319e4): { /* je 0x2319e9 */ tick(s,UINT32_C(0x2319e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2319e9))&65535u));return;} }
case UINT32_C(0x2319e6): { /* jmp 0x231b9e */ tick(s,UINT32_C(0x2319e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x231b9e))&65535u));return; }
case UINT32_C(0x2319e9): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2319e9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2319ed): { /* mov byte ptr es:[0x93d], al */ tick(s,UINT32_C(0x2319ed),4); wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2319f1): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2319f1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2319f4): { /* push bx */ tick(s,UINT32_C(0x2319f4),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2319f5): { /* push 1 */ tick(s,UINT32_C(0x2319f5),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2319f7): { /* push 1 */ tick(s,UINT32_C(0x2319f7),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2319f9): { /* push 0 */ tick(s,UINT32_C(0x2319f9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2319fb): { /* push 0 */ tick(s,UINT32_C(0x2319fb),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2319fd): { /* push 1 */ tick(s,UINT32_C(0x2319fd),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2319ff): { /* push 1 */ tick(s,UINT32_C(0x2319ff),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231a01): { /* push cs */ tick(s,UINT32_C(0x231a01),1); push(s,s->seg[1],16); }
case UINT32_C(0x231a02): { /* call 0x23000a */ tick(s,UINT32_C(0x231a02),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x1a05),16);s->ip=target;return; }
case UINT32_C(0x231a05): { /* add sp, 0x10 */ tick(s,UINT32_C(0x231a05),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a08): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231a08),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231a0b): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231a0b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231a0e): { /* push 1 */ tick(s,UINT32_C(0x231a0e),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231a10): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x231a10),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231a13): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x231a13),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231a16): { /* push 1 */ tick(s,UINT32_C(0x231a16),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231a18): { /* push 1 */ tick(s,UINT32_C(0x231a18),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231a1a): { /* push cs */ tick(s,UINT32_C(0x231a1a),1); push(s,s->seg[1],16); }
case UINT32_C(0x231a1b): { /* call 0x2301c6 */ tick(s,UINT32_C(0x231a1b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x1a1e),16);s->ip=target;return; }
case UINT32_C(0x231a1e): { /* add sp, 0xe */ tick(s,UINT32_C(0x231a1e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a21): { /* or al, al */ tick(s,UINT32_C(0x231a21),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231a23): { /* je 0x231aa4 */ tick(s,UINT32_C(0x231a23),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231aa4))&65535u));return;} }
case UINT32_C(0x231a25): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x231a25),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x231a2a): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x231a2a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a2d): { /* mov ax, si */ tick(s,UINT32_C(0x231a2d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a2f): { /* shl si, 1 */ tick(s,UINT32_C(0x231a2f),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a31): { /* add si, ax */ tick(s,UINT32_C(0x231a31),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a33): { /* shl si, 2 */ tick(s,UINT32_C(0x231a33),3); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a36): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231a36),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231a39): { /* cmp byte ptr es:[bx + si + 8], 8 */ tick(s,UINT32_C(0x231a39),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x231a3e): { /* je 0x231a46 */ tick(s,UINT32_C(0x231a3e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231a46))&65535u));return;} }
case UINT32_C(0x231a40): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x231a40),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x231a43): { /* jmp 0x231a2a */ if(rd(s,UINT32_C(0x231a43),16)==0x9090){record_tick(s,UINT32_C(0x231a43));record_tick(s,UINT32_C(0x231a44));s->ip=UINT32_C(0x231a45);return;}tick(s,UINT32_C(0x231a43),2); s->ip=(sb(s,CS)+((UINT32_C(0x231a2a))&65535u));return; }
case UINT32_C(0x231a45): { /* nop  */ tick(s,UINT32_C(0x231a45),1);  }
case UINT32_C(0x231a46): { /* mov bx, ax */ tick(s,UINT32_C(0x231a46),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a48): { /* shl bx, 1 */ tick(s,UINT32_C(0x231a48),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a4a): { /* add bx, ax */ tick(s,UINT32_C(0x231a4a),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a4c): { /* shl bx, 2 */ tick(s,UINT32_C(0x231a4c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a4f): { /* add bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231a4f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a52): { /* mov byte ptr es:[bx + 8], 0 */ tick(s,UINT32_C(0x231a52),5); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x231a57): { /* mov word ptr es:[bx + 0xc], 1 */ tick(s,UINT32_C(0x231a57),6); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x231a5d): { /* mov word ptr es:[bx + 0xe], 0 */ tick(s,UINT32_C(0x231a5d),6); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x231a63): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x231a63),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x231a66): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x231a66),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a69): { /* mov ax, bx */ tick(s,UINT32_C(0x231a69),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a6b): { /* shl bx, 1 */ tick(s,UINT32_C(0x231a6b),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a6d): { /* add bx, ax */ tick(s,UINT32_C(0x231a6d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a6f): { /* shl bx, 2 */ tick(s,UINT32_C(0x231a6f),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a72): { /* add bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231a72),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a75): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231a75),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x231a78): { /* mov byte ptr es:[bx + 8], 0xc */ tick(s,UINT32_C(0x231a78),5); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x231a7d): { /* mov word ptr es:[bx + 0xc], 3 */ tick(s,UINT32_C(0x231a7d),6); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x231a83): { /* mov word ptr es:[bx + 0xe], 0 */ tick(s,UINT32_C(0x231a83),6); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x231a89): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x231a89),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a8c): { /* inc si */ tick(s,UINT32_C(0x231a8c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a8d): { /* mov word ptr [bp - 2], si */ tick(s,UINT32_C(0x231a8d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231a90): { /* mov ax, si */ tick(s,UINT32_C(0x231a90),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a92): { /* shl si, 1 */ tick(s,UINT32_C(0x231a92),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a94): { /* add si, ax */ tick(s,UINT32_C(0x231a94),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a96): { /* shl si, 2 */ tick(s,UINT32_C(0x231a96),3); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231a99): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231a99),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231a9c): { /* mov byte ptr es:[bx + si + 8], 8 */ tick(s,UINT32_C(0x231a9c),5); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x231aa1): { /* jmp 0x231b98 */ tick(s,UINT32_C(0x231aa1),3); s->ip=(sb(s,CS)+((UINT32_C(0x231b98))&65535u));return; }
case UINT32_C(0x231aa4): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231aa4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231aa7): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231aa7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231aaa): { /* add ax, 8 */ tick(s,UINT32_C(0x231aaa),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231aad): { /* push dx */ tick(s,UINT32_C(0x231aad),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231aae): { /* push ax */ tick(s,UINT32_C(0x231aae),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231aaf): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x231aaf),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ab4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231ab4): { /* add sp, 4 */ tick(s,UINT32_C(0x231ab4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231ab7): { /* or al, al */ tick(s,UINT32_C(0x231ab7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231ab9): { /* je 0x231abe */ tick(s,UINT32_C(0x231ab9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231abe))&65535u));return;} }
case UINT32_C(0x231abb): { /* jmp 0x231b48 */ tick(s,UINT32_C(0x231abb),3); s->ip=(sb(s,CS)+((UINT32_C(0x231b48))&65535u));return; }
case UINT32_C(0x231abe): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x231abe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x231ac2): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x231ac2),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x231ac8): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x231ac8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x231acd): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x231acd),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231ad0): { /* mov ax, si */ tick(s,UINT32_C(0x231ad0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231ad2): { /* shl si, 1 */ tick(s,UINT32_C(0x231ad2),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231ad4): { /* add si, ax */ tick(s,UINT32_C(0x231ad4),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231ad6): { /* shl si, 2 */ tick(s,UINT32_C(0x231ad6),3); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231ad9): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231ad9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231adc): { /* cmp byte ptr es:[bx + si + 8], 8 */ tick(s,UINT32_C(0x231adc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x231ae1): { /* je 0x231aea */ tick(s,UINT32_C(0x231ae1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231aea))&65535u));return;} }
case UINT32_C(0x231ae3): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x231ae3),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x231ae6): { /* jmp 0x231acd */ if(rd(s,UINT32_C(0x231ae6),16)==0x9090){record_tick(s,UINT32_C(0x231ae6));record_tick(s,UINT32_C(0x231ae7));s->ip=UINT32_C(0x231ae8);return;}tick(s,UINT32_C(0x231ae6),2); s->ip=(sb(s,CS)+((UINT32_C(0x231acd))&65535u));return; }
case UINT32_C(0x231ae8): { /* nop  */ tick(s,UINT32_C(0x231ae8),1);  }
case UINT32_C(0x231ae9): { /* nop  */ tick(s,UINT32_C(0x231ae9),1);  }
case UINT32_C(0x231aea): { /* mov bx, ax */ tick(s,UINT32_C(0x231aea),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231aec): { /* shl bx, 1 */ tick(s,UINT32_C(0x231aec),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231aee): { /* add bx, ax */ tick(s,UINT32_C(0x231aee),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231af0): { /* shl bx, 2 */ tick(s,UINT32_C(0x231af0),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231af3): { /* add bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231af3),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231af6): { /* mov byte ptr es:[bx + 8], 0 */ tick(s,UINT32_C(0x231af6),5); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x231afb): { /* mov word ptr es:[bx + 0xc], 1 */ tick(s,UINT32_C(0x231afb),6); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x231b01): { /* mov word ptr es:[bx + 0xe], 0 */ tick(s,UINT32_C(0x231b01),6); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x231b07): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x231b07),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x231b0a): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x231b0a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b0d): { /* mov ax, bx */ tick(s,UINT32_C(0x231b0d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b0f): { /* shl bx, 1 */ tick(s,UINT32_C(0x231b0f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b11): { /* add bx, ax */ tick(s,UINT32_C(0x231b11),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b13): { /* shl bx, 2 */ tick(s,UINT32_C(0x231b13),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b16): { /* add bx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231b16),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b19): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231b19),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x231b1c): { /* mov byte ptr es:[bx + 8], 0xc */ tick(s,UINT32_C(0x231b1c),5); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x231b21): { /* mov word ptr es:[bx + 0xc], 3 */ tick(s,UINT32_C(0x231b21),6); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x231b27): { /* mov word ptr es:[bx + 0xe], 0 */ tick(s,UINT32_C(0x231b27),6); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x231b2d): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x231b2d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b30): { /* inc si */ tick(s,UINT32_C(0x231b30),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b31): { /* mov word ptr [bp - 2], si */ tick(s,UINT32_C(0x231b31),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231b34): { /* mov ax, si */ tick(s,UINT32_C(0x231b34),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b36): { /* shl si, 1 */ tick(s,UINT32_C(0x231b36),2); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b38): { /* add si, ax */ tick(s,UINT32_C(0x231b38),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b3a): { /* shl si, 2 */ tick(s,UINT32_C(0x231b3a),3); uint32_t v=shift(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b3d): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231b3d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231b40): { /* mov byte ptr es:[bx + si + 8], 8 */ tick(s,UINT32_C(0x231b40),5); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x231b45): { /* jmp 0x231b98 */ if(rd(s,UINT32_C(0x231b45),16)==0x9090){record_tick(s,UINT32_C(0x231b45));record_tick(s,UINT32_C(0x231b46));s->ip=UINT32_C(0x231b47);return;}tick(s,UINT32_C(0x231b45),2); s->ip=(sb(s,CS)+((UINT32_C(0x231b98))&65535u));return; }
case UINT32_C(0x231b47): { /* nop  */ tick(s,UINT32_C(0x231b47),1);  }
case UINT32_C(0x231b48): { /* cmp word ptr [bp - 4], -1 */ tick(s,UINT32_C(0x231b48),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x231b4c): { /* jl 0x231b6c */ tick(s,UINT32_C(0x231b4c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x231b6c))&65535u));return;} }
case UINT32_C(0x231b4e): { /* jg 0x231b56 */ tick(s,UINT32_C(0x231b4e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x231b56))&65535u));return;} }
case UINT32_C(0x231b50): { /* cmp word ptr [bp - 6], -0x80 */ tick(s,UINT32_C(0x231b50),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x231b54): { /* jb 0x231b6c */ tick(s,UINT32_C(0x231b54),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x231b6c))&65535u));return;} }
case UINT32_C(0x231b56): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x231b56),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231b5a): { /* jg 0x231b6c */ tick(s,UINT32_C(0x231b5a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x231b6c))&65535u));return;} }
case UINT32_C(0x231b5c): { /* jl 0x231b64 */ tick(s,UINT32_C(0x231b5c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x231b64))&65535u));return;} }
case UINT32_C(0x231b5e): { /* cmp word ptr [bp - 6], 0x7f */ tick(s,UINT32_C(0x231b5e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x231b62): { /* ja 0x231b6c */ tick(s,UINT32_C(0x231b62),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x231b6c))&65535u));return;} }
case UINT32_C(0x231b64): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x231b64),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b67): { /* or ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x231b67),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b6a): { /* jne 0x231b7a */ tick(s,UINT32_C(0x231b6a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231b7a))&65535u));return;} }
case UINT32_C(0x231b6c): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231b6c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231b70): { /* mov word ptr es:[0x96], 0x66 */ tick(s,UINT32_C(0x231b70),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x66),16); }
case UINT32_C(0x231b77): { /* jmp 0x231b98 */ if(rd(s,UINT32_C(0x231b77),16)==0x9090){record_tick(s,UINT32_C(0x231b77));record_tick(s,UINT32_C(0x231b78));s->ip=UINT32_C(0x231b79);return;}tick(s,UINT32_C(0x231b77),2); s->ip=(sb(s,CS)+((UINT32_C(0x231b98))&65535u));return; }
case UINT32_C(0x231b79): { /* nop  */ tick(s,UINT32_C(0x231b79),1);  }
case UINT32_C(0x231b7a): { /* push 0 */ tick(s,UINT32_C(0x231b7a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231b7c): { /* push 2 */ tick(s,UINT32_C(0x231b7c),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231b7e): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x231b7e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231b81): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x231b81),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231b84): { /* lcall 0x290, 0x2288 */ tick(s,UINT32_C(0x231b84),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2288);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b89),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231b89): { /* or dx, ax */ tick(s,UINT32_C(0x231b89),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231b8b): { /* je 0x231b98 */ tick(s,UINT32_C(0x231b8b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231b98))&65535u));return;} }
case UINT32_C(0x231b8d): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231b8d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231b91): { /* mov word ptr es:[0x96], 0x6e */ tick(s,UINT32_C(0x231b91),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x6e),16); }
case UINT32_C(0x231b98): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231b98),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231b9b): { /* jmp 0x231d04 */ tick(s,UINT32_C(0x231b9b),3); s->ip=(sb(s,CS)+((UINT32_C(0x231d04))&65535u));return; }
case UINT32_C(0x231b9e): { /* cmp word ptr es:[0x2e18], 4 */ tick(s,UINT32_C(0x231b9e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x231ba4): { /* je 0x231ba9 */ tick(s,UINT32_C(0x231ba4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231ba9))&65535u));return;} }
case UINT32_C(0x231ba6): { /* jmp 0x231c74 */ tick(s,UINT32_C(0x231ba6),3); s->ip=(sb(s,CS)+((UINT32_C(0x231c74))&65535u));return; }
case UINT32_C(0x231ba9): { /* cmp word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x231ba9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231baf): { /* je 0x231bb4 */ tick(s,UINT32_C(0x231baf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231bb4))&65535u));return;} }
case UINT32_C(0x231bb1): { /* jmp 0x231c74 */ tick(s,UINT32_C(0x231bb1),3); s->ip=(sb(s,CS)+((UINT32_C(0x231c74))&65535u));return; }
case UINT32_C(0x231bb4): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x231bb4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x231bb8): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x231bb8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x231bbe): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x231bbe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x231bc2): { /* mov byte ptr es:[0x93d], 0 */ tick(s,UINT32_C(0x231bc2),6); wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x231bc8): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231bc8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231bcb): { /* push bx */ tick(s,UINT32_C(0x231bcb),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231bcc): { /* push 1 */ tick(s,UINT32_C(0x231bcc),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231bce): { /* push 2 */ tick(s,UINT32_C(0x231bce),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231bd0): { /* push 0 */ tick(s,UINT32_C(0x231bd0),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231bd2): { /* push 0 */ tick(s,UINT32_C(0x231bd2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231bd4): { /* push 1 */ tick(s,UINT32_C(0x231bd4),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231bd6): { /* push 2 */ tick(s,UINT32_C(0x231bd6),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231bd8): { /* push cs */ tick(s,UINT32_C(0x231bd8),1); push(s,s->seg[1],16); }
case UINT32_C(0x231bd9): { /* call 0x23000a */ tick(s,UINT32_C(0x231bd9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x1bdc),16);s->ip=target;return; }
case UINT32_C(0x231bdc): { /* add sp, 0x10 */ tick(s,UINT32_C(0x231bdc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231bdf): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231bdf),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231be2): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231be2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231be5): { /* push 1 */ tick(s,UINT32_C(0x231be5),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231be7): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x231be7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231bea): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x231bea),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231bed): { /* push 2 */ tick(s,UINT32_C(0x231bed),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231bef): { /* push 2 */ tick(s,UINT32_C(0x231bef),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231bf1): { /* push cs */ tick(s,UINT32_C(0x231bf1),1); push(s,s->seg[1],16); }
case UINT32_C(0x231bf2): { /* call 0x2301c6 */ tick(s,UINT32_C(0x231bf2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x1bf5),16);s->ip=target;return; }
case UINT32_C(0x231bf5): { /* add sp, 0xe */ tick(s,UINT32_C(0x231bf5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231bf8): { /* or al, al */ tick(s,UINT32_C(0x231bf8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231bfa): { /* je 0x231bfe */ tick(s,UINT32_C(0x231bfa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231bfe))&65535u));return;} }
case UINT32_C(0x231bfc): { /* jmp 0x231c6c */ if(rd(s,UINT32_C(0x231bfc),16)==0x9090){record_tick(s,UINT32_C(0x231bfc));record_tick(s,UINT32_C(0x231bfd));s->ip=UINT32_C(0x231bfe);return;}tick(s,UINT32_C(0x231bfc),2); s->ip=(sb(s,CS)+((UINT32_C(0x231c6c))&65535u));return; }
case UINT32_C(0x231bfe): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231bfe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231c01): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231c01),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231c04): { /* add ax, 8 */ tick(s,UINT32_C(0x231c04),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231c07): { /* push dx */ tick(s,UINT32_C(0x231c07),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231c08): { /* push ax */ tick(s,UINT32_C(0x231c08),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231c09): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x231c09),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c0e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231c0e): { /* add sp, 4 */ tick(s,UINT32_C(0x231c0e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231c11): { /* or al, al */ tick(s,UINT32_C(0x231c11),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231c13): { /* jne 0x231c22 */ tick(s,UINT32_C(0x231c13),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231c22))&65535u));return;} }
case UINT32_C(0x231c15): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x231c15),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x231c19): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x231c19),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x231c1f): { /* jmp 0x231c6c */ if(rd(s,UINT32_C(0x231c1f),16)==0x9090){record_tick(s,UINT32_C(0x231c1f));record_tick(s,UINT32_C(0x231c20));s->ip=UINT32_C(0x231c21);return;}tick(s,UINT32_C(0x231c1f),2); s->ip=(sb(s,CS)+((UINT32_C(0x231c6c))&65535u));return; }
case UINT32_C(0x231c21): { /* nop  */ tick(s,UINT32_C(0x231c21),1);  }
case UINT32_C(0x231c22): { /* cmp word ptr [bp - 4], -1 */ tick(s,UINT32_C(0x231c22),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x231c26): { /* jl 0x231c40 */ tick(s,UINT32_C(0x231c26),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x231c40))&65535u));return;} }
case UINT32_C(0x231c28): { /* jg 0x231c31 */ tick(s,UINT32_C(0x231c28),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x231c31))&65535u));return;} }
case UINT32_C(0x231c2a): { /* cmp word ptr [bp - 6], 0x8000 */ tick(s,UINT32_C(0x231c2a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x231c2f): { /* jb 0x231c40 */ tick(s,UINT32_C(0x231c2f),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x231c40))&65535u));return;} }
case UINT32_C(0x231c31): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x231c31),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231c35): { /* jl 0x231c4e */ tick(s,UINT32_C(0x231c35),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x231c4e))&65535u));return;} }
case UINT32_C(0x231c37): { /* jg 0x231c40 */ tick(s,UINT32_C(0x231c37),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x231c40))&65535u));return;} }
case UINT32_C(0x231c39): { /* cmp word ptr [bp - 6], 0x7fff */ tick(s,UINT32_C(0x231c39),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x231c3e): { /* jbe 0x231c4e */ tick(s,UINT32_C(0x231c3e),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x231c4e))&65535u));return;} }
case UINT32_C(0x231c40): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231c40),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231c44): { /* mov word ptr es:[0x96], 0x66 */ tick(s,UINT32_C(0x231c44),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x66),16); }
case UINT32_C(0x231c4b): { /* jmp 0x231c6c */ if(rd(s,UINT32_C(0x231c4b),16)==0x9090){record_tick(s,UINT32_C(0x231c4b));record_tick(s,UINT32_C(0x231c4c));s->ip=UINT32_C(0x231c4d);return;}tick(s,UINT32_C(0x231c4b),2); s->ip=(sb(s,CS)+((UINT32_C(0x231c6c))&65535u));return; }
case UINT32_C(0x231c4d): { /* nop  */ tick(s,UINT32_C(0x231c4d),1);  }
case UINT32_C(0x231c4e): { /* push 0 */ tick(s,UINT32_C(0x231c4e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231c50): { /* push 2 */ tick(s,UINT32_C(0x231c50),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231c52): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x231c52),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231c55): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x231c55),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231c58): { /* lcall 0x290, 0x2288 */ tick(s,UINT32_C(0x231c58),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2288);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c5d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231c5d): { /* or dx, ax */ tick(s,UINT32_C(0x231c5d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231c5f): { /* je 0x231c6c */ tick(s,UINT32_C(0x231c5f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231c6c))&65535u));return;} }
case UINT32_C(0x231c61): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231c61),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231c65): { /* mov word ptr es:[0x96], 0x6e */ tick(s,UINT32_C(0x231c65),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x6e),16); }
case UINT32_C(0x231c6c): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231c6c),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231c6f): { /* jmp 0x231d04 */ tick(s,UINT32_C(0x231c6f),3); s->ip=(sb(s,CS)+((UINT32_C(0x231d04))&65535u));return; }
case UINT32_C(0x231c72): { /* nop  */ tick(s,UINT32_C(0x231c72),1);  }
case UINT32_C(0x231c73): { /* nop  */ tick(s,UINT32_C(0x231c73),1);  }
case UINT32_C(0x231c74): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x231c74),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x231c78): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x231c78),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x231c7e): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x231c7e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x231c82): { /* mov byte ptr es:[0x93d], 0xff */ tick(s,UINT32_C(0x231c82),6); wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),UINT32_C(0xff),8); }
case UINT32_C(0x231c88): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231c88),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231c8b): { /* push bx */ tick(s,UINT32_C(0x231c8b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231c8c): { /* push 1 */ tick(s,UINT32_C(0x231c8c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231c8e): { /* push 4 */ tick(s,UINT32_C(0x231c8e),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x231c90): { /* push 0 */ tick(s,UINT32_C(0x231c90),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231c92): { /* push 0 */ tick(s,UINT32_C(0x231c92),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231c94): { /* push 1 */ tick(s,UINT32_C(0x231c94),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231c96): { /* push 2 */ tick(s,UINT32_C(0x231c96),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231c98): { /* push cs */ tick(s,UINT32_C(0x231c98),1); push(s,s->seg[1],16); }
case UINT32_C(0x231c99): { /* call 0x23000a */ tick(s,UINT32_C(0x231c99),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x1c9c),16);s->ip=target;return; }
case UINT32_C(0x231c9c): { /* add sp, 0x10 */ tick(s,UINT32_C(0x231c9c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231c9f): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231c9f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231ca2): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231ca2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231ca5): { /* push 1 */ tick(s,UINT32_C(0x231ca5),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231ca7): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x231ca7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231caa): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x231caa),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231cad): { /* push 2 */ tick(s,UINT32_C(0x231cad),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231caf): { /* push 4 */ tick(s,UINT32_C(0x231caf),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x231cb1): { /* push cs */ tick(s,UINT32_C(0x231cb1),1); push(s,s->seg[1],16); }
case UINT32_C(0x231cb2): { /* call 0x2301c6 */ tick(s,UINT32_C(0x231cb2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x1cb5),16);s->ip=target;return; }
case UINT32_C(0x231cb5): { /* add sp, 0xe */ tick(s,UINT32_C(0x231cb5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231cb8): { /* or al, al */ tick(s,UINT32_C(0x231cb8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231cba): { /* je 0x231cbe */ tick(s,UINT32_C(0x231cba),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231cbe))&65535u));return;} }
case UINT32_C(0x231cbc): { /* jmp 0x231d00 */ if(rd(s,UINT32_C(0x231cbc),16)==0x9090){record_tick(s,UINT32_C(0x231cbc));record_tick(s,UINT32_C(0x231cbd));s->ip=UINT32_C(0x231cbe);return;}tick(s,UINT32_C(0x231cbc),2); s->ip=(sb(s,CS)+((UINT32_C(0x231d00))&65535u));return; }
case UINT32_C(0x231cbe): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231cbe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231cc1): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231cc1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231cc4): { /* add ax, 8 */ tick(s,UINT32_C(0x231cc4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231cc7): { /* push dx */ tick(s,UINT32_C(0x231cc7),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231cc8): { /* push ax */ tick(s,UINT32_C(0x231cc8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231cc9): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x231cc9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231cce): { /* add sp, 4 */ tick(s,UINT32_C(0x231cce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231cd1): { /* or al, al */ tick(s,UINT32_C(0x231cd1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231cd3): { /* jne 0x231ce2 */ tick(s,UINT32_C(0x231cd3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231ce2))&65535u));return;} }
case UINT32_C(0x231cd5): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x231cd5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x231cd9): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x231cd9),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x231cdf): { /* jmp 0x231d00 */ if(rd(s,UINT32_C(0x231cdf),16)==0x9090){record_tick(s,UINT32_C(0x231cdf));record_tick(s,UINT32_C(0x231ce0));s->ip=UINT32_C(0x231ce1);return;}tick(s,UINT32_C(0x231cdf),2); s->ip=(sb(s,CS)+((UINT32_C(0x231d00))&65535u));return; }
case UINT32_C(0x231ce1): { /* nop  */ tick(s,UINT32_C(0x231ce1),1);  }
case UINT32_C(0x231ce2): { /* push 0 */ tick(s,UINT32_C(0x231ce2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231ce4): { /* push 2 */ tick(s,UINT32_C(0x231ce4),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231ce6): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x231ce6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231ce9): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x231ce9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231cec): { /* lcall 0x290, 0x2288 */ tick(s,UINT32_C(0x231cec),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2288);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cf1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231cf1): { /* or dx, ax */ tick(s,UINT32_C(0x231cf1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231cf3): { /* je 0x231d00 */ tick(s,UINT32_C(0x231cf3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231d00))&65535u));return;} }
case UINT32_C(0x231cf5): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231cf5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231cf9): { /* mov word ptr es:[0x96], 0x6e */ tick(s,UINT32_C(0x231cf9),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x6e),16); }
case UINT32_C(0x231d00): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231d00),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231d03): { /* nop  */ tick(s,UINT32_C(0x231d03),1);  }
case UINT32_C(0x231d04): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x231d04),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x231d08): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x231d08),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x231d0e): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231d0e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231d11): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231d11),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231d14): { /* push cs */ tick(s,UINT32_C(0x231d14),1); push(s,s->seg[1],16); }
case UINT32_C(0x231d15): { /* call 0x230296 */ tick(s,UINT32_C(0x231d15),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x230296))&65535u));push(s,UINT32_C(0x1d18),16);s->ip=target;return; }
case UINT32_C(0x231d18): { /* add sp, 4 */ tick(s,UINT32_C(0x231d18),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d1b): { /* or al, al */ tick(s,UINT32_C(0x231d1b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231d1d): { /* je 0x231d22 */ tick(s,UINT32_C(0x231d1d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231d22))&65535u));return;} }
case UINT32_C(0x231d1f): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231d1f),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231d22): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231d22),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231d25): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x231d25),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d29): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x231d29),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d2d): { /* mov es, word ptr [0x6bdc] */ tick(s,UINT32_C(0x231d2d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bdc))&65535u)),16)); }
case UINT32_C(0x231d31): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x231d31),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d36): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x231d36),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d3b): { /* mov es, word ptr [0x6bc8] */ tick(s,UINT32_C(0x231d3b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc8))&65535u)),16)); }
case UINT32_C(0x231d3f): { /* sub ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x231d3f),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d44): { /* sbb dx, word ptr es:[0x2e1a] */ tick(s,UINT32_C(0x231d44),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d49): { /* add ax, 2 */ tick(s,UINT32_C(0x231d49),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d4c): { /* adc dx, 0 */ tick(s,UINT32_C(0x231d4c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d4f): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x231d4f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231d52): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x231d52),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231d55): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231d55),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231d58): { /* push bx */ tick(s,UINT32_C(0x231d58),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231d59): { /* push 1 */ tick(s,UINT32_C(0x231d59),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231d5b): { /* push 2 */ tick(s,UINT32_C(0x231d5b),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231d5d): { /* push 2 */ tick(s,UINT32_C(0x231d5d),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231d5f): { /* push 0 */ tick(s,UINT32_C(0x231d5f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231d61): { /* push 1 */ tick(s,UINT32_C(0x231d61),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231d63): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x231d63),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d67): { /* dec ax */ tick(s,UINT32_C(0x231d67),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d68): { /* dec ax */ tick(s,UINT32_C(0x231d68),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d69): { /* push ax */ tick(s,UINT32_C(0x231d69),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231d6a): { /* push cs */ tick(s,UINT32_C(0x231d6a),1); push(s,s->seg[1],16); }
case UINT32_C(0x231d6b): { /* call 0x23000a */ tick(s,UINT32_C(0x231d6b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x1d6e),16);s->ip=target;return; }
case UINT32_C(0x231d6e): { /* add sp, 0x10 */ tick(s,UINT32_C(0x231d6e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d71): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231d71),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231d74): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231d74),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231d77): { /* push 1 */ tick(s,UINT32_C(0x231d77),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231d79): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x231d79),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231d7c): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x231d7c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231d7f): { /* mov es, word ptr [0x6bc8] */ tick(s,UINT32_C(0x231d7f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc8))&65535u)),16)); }
case UINT32_C(0x231d83): { /* mov ax, word ptr es:[0x2e18] */ tick(s,UINT32_C(0x231d83),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d87): { /* dec ax */ tick(s,UINT32_C(0x231d87),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d88): { /* dec ax */ tick(s,UINT32_C(0x231d88),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d89): { /* push ax */ tick(s,UINT32_C(0x231d89),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231d8a): { /* push 2 */ tick(s,UINT32_C(0x231d8a),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231d8c): { /* push cs */ tick(s,UINT32_C(0x231d8c),1); push(s,s->seg[1],16); }
case UINT32_C(0x231d8d): { /* call 0x2301c6 */ tick(s,UINT32_C(0x231d8d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x1d90),16);s->ip=target;return; }
case UINT32_C(0x231d90): { /* add sp, 0xe */ tick(s,UINT32_C(0x231d90),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d93): { /* or al, al */ tick(s,UINT32_C(0x231d93),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231d95): { /* je 0x231d9a */ tick(s,UINT32_C(0x231d95),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231d9a))&65535u));return;} }
case UINT32_C(0x231d97): { /* jmp 0x231de7 */ if(rd(s,UINT32_C(0x231d97),16)==0x9090){record_tick(s,UINT32_C(0x231d97));record_tick(s,UINT32_C(0x231d98));s->ip=UINT32_C(0x231d99);return;}tick(s,UINT32_C(0x231d97),2); s->ip=(sb(s,CS)+((UINT32_C(0x231de7))&65535u));return; }
case UINT32_C(0x231d99): { /* nop  */ tick(s,UINT32_C(0x231d99),1);  }
case UINT32_C(0x231d9a): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231d9a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231d9d): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231d9d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231da0): { /* add ax, 8 */ tick(s,UINT32_C(0x231da0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231da3): { /* push dx */ tick(s,UINT32_C(0x231da3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231da4): { /* push ax */ tick(s,UINT32_C(0x231da4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231da5): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x231da5),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1daa),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231daa): { /* add sp, 4 */ tick(s,UINT32_C(0x231daa),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231dad): { /* or al, al */ tick(s,UINT32_C(0x231dad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231daf): { /* jne 0x231dbe */ tick(s,UINT32_C(0x231daf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231dbe))&65535u));return;} }
case UINT32_C(0x231db1): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x231db1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x231db5): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x231db5),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x231dbb): { /* jmp 0x231de7 */ if(rd(s,UINT32_C(0x231dbb),16)==0x9090){record_tick(s,UINT32_C(0x231dbb));record_tick(s,UINT32_C(0x231dbc));s->ip=UINT32_C(0x231dbd);return;}tick(s,UINT32_C(0x231dbb),2); s->ip=(sb(s,CS)+((UINT32_C(0x231de7))&65535u));return; }
case UINT32_C(0x231dbd): { /* nop  */ tick(s,UINT32_C(0x231dbd),1);  }
case UINT32_C(0x231dbe): { /* cmp word ptr [bp - 4], -1 */ tick(s,UINT32_C(0x231dbe),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x231dc2): { /* jl 0x231ddc */ tick(s,UINT32_C(0x231dc2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x231ddc))&65535u));return;} }
case UINT32_C(0x231dc4): { /* jg 0x231dcd */ tick(s,UINT32_C(0x231dc4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x231dcd))&65535u));return;} }
case UINT32_C(0x231dc6): { /* cmp word ptr [bp - 6], 0x8000 */ tick(s,UINT32_C(0x231dc6),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x231dcb): { /* jb 0x231ddc */ tick(s,UINT32_C(0x231dcb),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x231ddc))&65535u));return;} }
case UINT32_C(0x231dcd): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x231dcd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231dd1): { /* jl 0x231de7 */ tick(s,UINT32_C(0x231dd1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x231de7))&65535u));return;} }
case UINT32_C(0x231dd3): { /* jg 0x231ddc */ tick(s,UINT32_C(0x231dd3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x231ddc))&65535u));return;} }
case UINT32_C(0x231dd5): { /* cmp word ptr [bp - 6], 0x7fff */ tick(s,UINT32_C(0x231dd5),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x231dda): { /* jbe 0x231de7 */ tick(s,UINT32_C(0x231dda),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x231de7))&65535u));return;} }
case UINT32_C(0x231ddc): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231ddc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231de0): { /* mov word ptr es:[0x96], 0x66 */ tick(s,UINT32_C(0x231de0),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x66),16); }
case UINT32_C(0x231de7): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231de7),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231dea): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231dea),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231ded): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231ded),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231df0): { /* push cs */ tick(s,UINT32_C(0x231df0),1); push(s,s->seg[1],16); }
case UINT32_C(0x231df1): { /* call 0x230296 */ tick(s,UINT32_C(0x231df1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x230296))&65535u));push(s,UINT32_C(0x1df4),16);s->ip=target;return; }
case UINT32_C(0x231df4): { /* add sp, 4 */ tick(s,UINT32_C(0x231df4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231df7): { /* or al, al */ tick(s,UINT32_C(0x231df7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231df9): { /* je 0x231dfe */ tick(s,UINT32_C(0x231df9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231dfe))&65535u));return;} }
case UINT32_C(0x231dfb): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231dfb),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231dfe): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231dfe),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231e01): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x231e01),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231e05): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x231e05),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231e09): { /* mov es, word ptr [0x6bdc] */ tick(s,UINT32_C(0x231e09),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bdc))&65535u)),16)); }
case UINT32_C(0x231e0d): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x231e0d),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231e12): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x231e12),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231e17): { /* sub ax, 2 */ tick(s,UINT32_C(0x231e17),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231e1a): { /* sbb dx, 0 */ tick(s,UINT32_C(0x231e1a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231e1d): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x231e1d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231e20): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x231e20),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231e23): { /* mov es, word ptr [0x6bc8] */ tick(s,UINT32_C(0x231e23),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bc8))&65535u)),16)); }
case UINT32_C(0x231e27): { /* cmp word ptr es:[0x2e18], 4 */ tick(s,UINT32_C(0x231e27),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e18))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x231e2d): { /* je 0x231e32 */ tick(s,UINT32_C(0x231e2d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231e32))&65535u));return;} }
case UINT32_C(0x231e2f): { /* jmp 0x231ef4 */ tick(s,UINT32_C(0x231e2f),3); s->ip=(sb(s,CS)+((UINT32_C(0x231ef4))&65535u));return; }
case UINT32_C(0x231e32): { /* cmp word ptr es:[0x2e1a], 0 */ tick(s,UINT32_C(0x231e32),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2e1a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231e38): { /* je 0x231e3d */ tick(s,UINT32_C(0x231e38),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231e3d))&65535u));return;} }
case UINT32_C(0x231e3a): { /* jmp 0x231ef4 */ tick(s,UINT32_C(0x231e3a),3); s->ip=(sb(s,CS)+((UINT32_C(0x231ef4))&65535u));return; }
case UINT32_C(0x231e3d): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x231e3d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x231e41): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x231e41),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x231e47): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231e47),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231e4a): { /* push bx */ tick(s,UINT32_C(0x231e4a),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231e4b): { /* push 1 */ tick(s,UINT32_C(0x231e4b),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231e4d): { /* push 2 */ tick(s,UINT32_C(0x231e4d),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231e4f): { /* push 0 */ tick(s,UINT32_C(0x231e4f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231e51): { /* push 0 */ tick(s,UINT32_C(0x231e51),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231e53): { /* push 1 */ tick(s,UINT32_C(0x231e53),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231e55): { /* push 2 */ tick(s,UINT32_C(0x231e55),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231e57): { /* push cs */ tick(s,UINT32_C(0x231e57),1); push(s,s->seg[1],16); }
case UINT32_C(0x231e58): { /* call 0x23000a */ tick(s,UINT32_C(0x231e58),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x1e5b),16);s->ip=target;return; }
case UINT32_C(0x231e5b): { /* add sp, 0x10 */ tick(s,UINT32_C(0x231e5b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231e5e): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231e5e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231e61): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231e61),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231e64): { /* push 1 */ tick(s,UINT32_C(0x231e64),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231e66): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x231e66),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231e69): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x231e69),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231e6c): { /* push 2 */ tick(s,UINT32_C(0x231e6c),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231e6e): { /* push 2 */ tick(s,UINT32_C(0x231e6e),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231e70): { /* push cs */ tick(s,UINT32_C(0x231e70),1); push(s,s->seg[1],16); }
case UINT32_C(0x231e71): { /* call 0x2301c6 */ tick(s,UINT32_C(0x231e71),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x1e74),16);s->ip=target;return; }
case UINT32_C(0x231e74): { /* add sp, 0xe */ tick(s,UINT32_C(0x231e74),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231e77): { /* or al, al */ tick(s,UINT32_C(0x231e77),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231e79): { /* je 0x231e7e */ tick(s,UINT32_C(0x231e79),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231e7e))&65535u));return;} }
case UINT32_C(0x231e7b): { /* jmp 0x231eec */ if(rd(s,UINT32_C(0x231e7b),16)==0x9090){record_tick(s,UINT32_C(0x231e7b));record_tick(s,UINT32_C(0x231e7c));s->ip=UINT32_C(0x231e7d);return;}tick(s,UINT32_C(0x231e7b),2); s->ip=(sb(s,CS)+((UINT32_C(0x231eec))&65535u));return; }
case UINT32_C(0x231e7d): { /* nop  */ tick(s,UINT32_C(0x231e7d),1);  }
case UINT32_C(0x231e7e): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231e7e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231e81): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231e81),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231e84): { /* add ax, 8 */ tick(s,UINT32_C(0x231e84),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231e87): { /* push dx */ tick(s,UINT32_C(0x231e87),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231e88): { /* push ax */ tick(s,UINT32_C(0x231e88),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231e89): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x231e89),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e8e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231e8e): { /* add sp, 4 */ tick(s,UINT32_C(0x231e8e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231e91): { /* or al, al */ tick(s,UINT32_C(0x231e91),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231e93): { /* jne 0x231ea2 */ tick(s,UINT32_C(0x231e93),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231ea2))&65535u));return;} }
case UINT32_C(0x231e95): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x231e95),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x231e99): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x231e99),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x231e9f): { /* jmp 0x231eec */ if(rd(s,UINT32_C(0x231e9f),16)==0x9090){record_tick(s,UINT32_C(0x231e9f));record_tick(s,UINT32_C(0x231ea0));s->ip=UINT32_C(0x231ea1);return;}tick(s,UINT32_C(0x231e9f),2); s->ip=(sb(s,CS)+((UINT32_C(0x231eec))&65535u));return; }
case UINT32_C(0x231ea1): { /* nop  */ tick(s,UINT32_C(0x231ea1),1);  }
case UINT32_C(0x231ea2): { /* cmp word ptr [bp - 4], -1 */ tick(s,UINT32_C(0x231ea2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x231ea6): { /* jl 0x231ec0 */ tick(s,UINT32_C(0x231ea6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x231ec0))&65535u));return;} }
case UINT32_C(0x231ea8): { /* jg 0x231eb1 */ tick(s,UINT32_C(0x231ea8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x231eb1))&65535u));return;} }
case UINT32_C(0x231eaa): { /* cmp word ptr [bp - 6], 0x8000 */ tick(s,UINT32_C(0x231eaa),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x231eaf): { /* jb 0x231ec0 */ tick(s,UINT32_C(0x231eaf),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x231ec0))&65535u));return;} }
case UINT32_C(0x231eb1): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x231eb1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x231eb5): { /* jl 0x231ece */ tick(s,UINT32_C(0x231eb5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x231ece))&65535u));return;} }
case UINT32_C(0x231eb7): { /* jg 0x231ec0 */ tick(s,UINT32_C(0x231eb7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x231ec0))&65535u));return;} }
case UINT32_C(0x231eb9): { /* cmp word ptr [bp - 6], 0x7fff */ tick(s,UINT32_C(0x231eb9),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x231ebe): { /* jbe 0x231ece */ tick(s,UINT32_C(0x231ebe),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x231ece))&65535u));return;} }
case UINT32_C(0x231ec0): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231ec0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231ec4): { /* mov word ptr es:[0x96], 0x66 */ tick(s,UINT32_C(0x231ec4),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x66),16); }
case UINT32_C(0x231ecb): { /* jmp 0x231eec */ if(rd(s,UINT32_C(0x231ecb),16)==0x9090){record_tick(s,UINT32_C(0x231ecb));record_tick(s,UINT32_C(0x231ecc));s->ip=UINT32_C(0x231ecd);return;}tick(s,UINT32_C(0x231ecb),2); s->ip=(sb(s,CS)+((UINT32_C(0x231eec))&65535u));return; }
case UINT32_C(0x231ecd): { /* nop  */ tick(s,UINT32_C(0x231ecd),1);  }
case UINT32_C(0x231ece): { /* push 0 */ tick(s,UINT32_C(0x231ece),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231ed0): { /* push 2 */ tick(s,UINT32_C(0x231ed0),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231ed2): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x231ed2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231ed5): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x231ed5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231ed8): { /* lcall 0x290, 0x2288 */ tick(s,UINT32_C(0x231ed8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2288);push(s,s->seg[CS],16);push(s,UINT32_C(0x1edd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231edd): { /* or dx, ax */ tick(s,UINT32_C(0x231edd),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231edf): { /* je 0x231eec */ tick(s,UINT32_C(0x231edf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231eec))&65535u));return;} }
case UINT32_C(0x231ee1): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231ee1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231ee5): { /* mov word ptr es:[0x96], 0x6e */ tick(s,UINT32_C(0x231ee5),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x6e),16); }
case UINT32_C(0x231eec): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231eec),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231eef): { /* jmp 0x231f84 */ tick(s,UINT32_C(0x231eef),3); s->ip=(sb(s,CS)+((UINT32_C(0x231f84))&65535u));return; }
case UINT32_C(0x231ef2): { /* nop  */ tick(s,UINT32_C(0x231ef2),1);  }
case UINT32_C(0x231ef3): { /* nop  */ tick(s,UINT32_C(0x231ef3),1);  }
case UINT32_C(0x231ef4): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x231ef4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x231ef8): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x231ef8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x231efe): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x231efe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x231f02): { /* or byte ptr es:[0x93d], 0x40 */ tick(s,UINT32_C(0x231f02),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),v,8); }
case UINT32_C(0x231f08): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231f08),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231f0b): { /* push bx */ tick(s,UINT32_C(0x231f0b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231f0c): { /* push 1 */ tick(s,UINT32_C(0x231f0c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231f0e): { /* push 4 */ tick(s,UINT32_C(0x231f0e),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x231f10): { /* push 0 */ tick(s,UINT32_C(0x231f10),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231f12): { /* push 0 */ tick(s,UINT32_C(0x231f12),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231f14): { /* push 1 */ tick(s,UINT32_C(0x231f14),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231f16): { /* push 2 */ tick(s,UINT32_C(0x231f16),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231f18): { /* push cs */ tick(s,UINT32_C(0x231f18),1); push(s,s->seg[1],16); }
case UINT32_C(0x231f19): { /* call 0x23000a */ tick(s,UINT32_C(0x231f19),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x1f1c),16);s->ip=target;return; }
case UINT32_C(0x231f1c): { /* add sp, 0x10 */ tick(s,UINT32_C(0x231f1c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231f1f): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231f1f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231f22): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231f22),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231f25): { /* push 1 */ tick(s,UINT32_C(0x231f25),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x231f27): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x231f27),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231f2a): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x231f2a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231f2d): { /* push 2 */ tick(s,UINT32_C(0x231f2d),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231f2f): { /* push 4 */ tick(s,UINT32_C(0x231f2f),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x231f31): { /* push cs */ tick(s,UINT32_C(0x231f31),1); push(s,s->seg[1],16); }
case UINT32_C(0x231f32): { /* call 0x2301c6 */ tick(s,UINT32_C(0x231f32),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x1f35),16);s->ip=target;return; }
case UINT32_C(0x231f35): { /* add sp, 0xe */ tick(s,UINT32_C(0x231f35),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231f38): { /* or al, al */ tick(s,UINT32_C(0x231f38),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231f3a): { /* je 0x231f3e */ tick(s,UINT32_C(0x231f3a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231f3e))&65535u));return;} }
case UINT32_C(0x231f3c): { /* jmp 0x231f80 */ if(rd(s,UINT32_C(0x231f3c),16)==0x9090){record_tick(s,UINT32_C(0x231f3c));record_tick(s,UINT32_C(0x231f3d));s->ip=UINT32_C(0x231f3e);return;}tick(s,UINT32_C(0x231f3c),2); s->ip=(sb(s,CS)+((UINT32_C(0x231f80))&65535u));return; }
case UINT32_C(0x231f3e): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x231f3e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231f41): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x231f41),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231f44): { /* add ax, 8 */ tick(s,UINT32_C(0x231f44),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231f47): { /* push dx */ tick(s,UINT32_C(0x231f47),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231f48): { /* push ax */ tick(s,UINT32_C(0x231f48),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x231f49): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x231f49),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f4e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231f4e): { /* add sp, 4 */ tick(s,UINT32_C(0x231f4e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231f51): { /* or al, al */ tick(s,UINT32_C(0x231f51),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231f53): { /* jne 0x231f62 */ tick(s,UINT32_C(0x231f53),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231f62))&65535u));return;} }
case UINT32_C(0x231f55): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x231f55),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x231f59): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x231f59),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x231f5f): { /* jmp 0x231f80 */ if(rd(s,UINT32_C(0x231f5f),16)==0x9090){record_tick(s,UINT32_C(0x231f5f));record_tick(s,UINT32_C(0x231f60));s->ip=UINT32_C(0x231f61);return;}tick(s,UINT32_C(0x231f5f),2); s->ip=(sb(s,CS)+((UINT32_C(0x231f80))&65535u));return; }
case UINT32_C(0x231f61): { /* nop  */ tick(s,UINT32_C(0x231f61),1);  }
case UINT32_C(0x231f62): { /* push 0 */ tick(s,UINT32_C(0x231f62),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x231f64): { /* push 2 */ tick(s,UINT32_C(0x231f64),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x231f66): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x231f66),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231f69): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x231f69),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x231f6c): { /* lcall 0x290, 0x2288 */ tick(s,UINT32_C(0x231f6c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x2288);push(s,s->seg[CS],16);push(s,UINT32_C(0x1f71),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x231f71): { /* or dx, ax */ tick(s,UINT32_C(0x231f71),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231f73): { /* je 0x231f80 */ tick(s,UINT32_C(0x231f73),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x231f80))&65535u));return;} }
case UINT32_C(0x231f75): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x231f75),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x231f79): { /* mov word ptr es:[0x96], 0x6e */ tick(s,UINT32_C(0x231f79),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x6e),16); }
case UINT32_C(0x231f80): { /* jmp 0x232134 */ tick(s,UINT32_C(0x231f80),3); s->ip=(sb(s,CS)+((UINT32_C(0x232134))&65535u));return; }
case UINT32_C(0x231f83): { /* nop  */ tick(s,UINT32_C(0x231f83),1);  }
case UINT32_C(0x231f84): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231f84),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231f87): { /* mov al, byte ptr es:[bx + 5] */ tick(s,UINT32_C(0x231f87),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x5) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231f8b): { /* mov cx, es */ tick(s,UINT32_C(0x231f8b),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231f8d): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x231f8d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x231f91): { /* mov byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x231f91),4); wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x231f95): { /* mov es, cx */ tick(s,UINT32_C(0x231f95),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x231f97): { /* mov al, byte ptr es:[bx + 4] */ tick(s,UINT32_C(0x231f97),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231f9b): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x231f9b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x231f9f): { /* mov byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x231f9f),4); wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x231fa3): { /* pop ds */ tick(s,UINT32_C(0x231fa3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x231fa4): { /* pop si */ tick(s,UINT32_C(0x231fa4),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231fa5): { /* pop di */ tick(s,UINT32_C(0x231fa5),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231fa6): { /* leave  */ tick(s,UINT32_C(0x231fa6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231fa7): { /* retf  */ tick(s,UINT32_C(0x231fa7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x231fa8): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x231fa8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x231fab): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x231fab),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231faf): { /* mov cx, ax */ tick(s,UINT32_C(0x231faf),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x231fb1): { /* mov al, ah */ tick(s,UINT32_C(0x231fb1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231fb3): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x231fb3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x231fb6): { /* mov byte ptr [bp - 6], cl */ tick(s,UINT32_C(0x231fb6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x231fb9): { /* sub al, al */ tick(s,UINT32_C(0x231fb9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231fbb): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x231fbb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x231fbf): { /* mov byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x231fbf),4); wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x231fc3): { /* mov byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x231fc3),4); wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x231fc7): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x231fc7),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x231fcb): { /* jmp 0x231fd1 */ if(rd(s,UINT32_C(0x231fcb),16)==0x9090){record_tick(s,UINT32_C(0x231fcb));record_tick(s,UINT32_C(0x231fcc));s->ip=UINT32_C(0x231fcd);return;}tick(s,UINT32_C(0x231fcb),2); s->ip=(sb(s,CS)+((UINT32_C(0x231fd1))&65535u));return; }
case UINT32_C(0x231fcd): { /* nop  */ tick(s,UINT32_C(0x231fcd),1);  }
case UINT32_C(0x231fce): { /* inc byte ptr [bp - 2] */ tick(s,UINT32_C(0x231fce),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x231fd1): { /* cmp byte ptr [bp - 2], 8 */ tick(s,UINT32_C(0x231fd1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x231fd5): { /* ja 0x231ffe */ tick(s,UINT32_C(0x231fd5),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x231ffe))&65535u));return;} }
case UINT32_C(0x231fd7): { /* shl byte ptr es:[0x93e], 1 */ tick(s,UINT32_C(0x231fd7),5); uint32_t v=shift(s,0,rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x231fdc): { /* shl byte ptr es:[0x93f], 1 */ tick(s,UINT32_C(0x231fdc),5); uint32_t v=shift(s,0,rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x231fe1): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x231fe1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231fe4): { /* and al, 1 */ tick(s,UINT32_C(0x231fe4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231fe6): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x231fe6),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x231feb): { /* mov al, byte ptr [bp - 8] */ tick(s,UINT32_C(0x231feb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231fee): { /* and al, 1 */ tick(s,UINT32_C(0x231fee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x231ff0): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x231ff0),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x231ff5): { /* shr byte ptr [bp - 6], 1 */ tick(s,UINT32_C(0x231ff5),3); uint32_t v=shift(s,1,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x231ff8): { /* shr byte ptr [bp - 8], 1 */ tick(s,UINT32_C(0x231ff8),3); uint32_t v=shift(s,1,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x231ffb): { /* jmp 0x231fce */ if(rd(s,UINT32_C(0x231ffb),16)==0x9090){record_tick(s,UINT32_C(0x231ffb));record_tick(s,UINT32_C(0x231ffc));s->ip=UINT32_C(0x231ffd);return;}tick(s,UINT32_C(0x231ffb),2); s->ip=(sb(s,CS)+((UINT32_C(0x231fce))&65535u));return; }
case UINT32_C(0x231ffd): { /* nop  */ tick(s,UINT32_C(0x231ffd),1);  }
case UINT32_C(0x231ffe): { /* pop ds */ tick(s,UINT32_C(0x231ffe),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x231fff): { /* pop si */ tick(s,UINT32_C(0x231fff),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x232000);return;
default: fail(s,"untranslated instruction address"); }}
