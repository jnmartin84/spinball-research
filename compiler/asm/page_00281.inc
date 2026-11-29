static void page_281(CPU *s) { switch(s->ip) {
case UINT32_C(0x281003): { /* les bx, ptr [bp - 0x18] */ tick(s,UINT32_C(0x281003),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281006): { /* mov word ptr [bp - 0xa4], bx */ tick(s,UINT32_C(0x281006),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28100a): { /* mov word ptr [bp - 0xa2], es */ tick(s,UINT32_C(0x28100a),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x28100e): { /* sub ax, ax */ tick(s,UINT32_C(0x28100e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281010): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x281010),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281014): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x281014),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281017): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x281017),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28101b): { /* push ss */ tick(s,UINT32_C(0x28101b),1); push(s,s->seg[2],16); }
case UINT32_C(0x28101c): { /* push ax */ tick(s,UINT32_C(0x28101c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28101d): { /* lea ax, [bx + 4] */ tick(s,UINT32_C(0x28101d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281020): { /* push es */ tick(s,UINT32_C(0x281020),1); push(s,s->seg[0],16); }
case UINT32_C(0x281021): { /* push ax */ tick(s,UINT32_C(0x281021),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281022): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x281022),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x1027),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281027): { /* add sp, 8 */ tick(s,UINT32_C(0x281027),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28102a): { /* jmp 0x280f63 */ tick(s,UINT32_C(0x28102a),3); s->ip=(sb(s,CS)+((UINT32_C(0x280f63))&65535u));return; }
case UINT32_C(0x28102d): { /* nop  */ tick(s,UINT32_C(0x28102d),1);  }
case UINT32_C(0x28102e): { /* mov ax, word ptr [bp - 0xa2] */ tick(s,UINT32_C(0x28102e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281032): { /* or ax, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x281032),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281036): { /* je 0x28103a */ tick(s,UINT32_C(0x281036),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28103a))&65535u));return;} }
case UINT32_C(0x281038): { /* jmp 0x28103a */ if(rd(s,UINT32_C(0x281038),16)==0x9090){record_tick(s,UINT32_C(0x281038));record_tick(s,UINT32_C(0x281039));s->ip=UINT32_C(0x28103a);return;}tick(s,UINT32_C(0x281038),2); s->ip=(sb(s,CS)+((UINT32_C(0x28103a))&65535u));return; }
case UINT32_C(0x28103a): { /* jmp 0x28161e */ tick(s,UINT32_C(0x28103a),3); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x28103d): { /* nop  */ tick(s,UINT32_C(0x28103d),1);  }
case UINT32_C(0x28103e): { /* sub ax, ax */ tick(s,UINT32_C(0x28103e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281040): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x281040),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281043): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x281043),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281046): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x281046),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x28104a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x28104a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x28104f): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x28104f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x281053): { /* jne 0x281058 */ tick(s,UINT32_C(0x281053),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281058))&65535u));return;} }
case UINT32_C(0x281055): { /* jmp 0x281144 */ tick(s,UINT32_C(0x281055),3); s->ip=(sb(s,CS)+((UINT32_C(0x281144))&65535u));return; }
case UINT32_C(0x281058): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x281058),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x28105c): { /* jne 0x281061 */ tick(s,UINT32_C(0x28105c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281061))&65535u));return;} }
case UINT32_C(0x28105e): { /* jmp 0x281144 */ tick(s,UINT32_C(0x28105e),3); s->ip=(sb(s,CS)+((UINT32_C(0x281144))&65535u));return; }
case UINT32_C(0x281061): { /* push 1 */ tick(s,UINT32_C(0x281061),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281063): { /* push cs */ tick(s,UINT32_C(0x281063),1); push(s,s->seg[1],16); }
case UINT32_C(0x281064): { /* call 0x2800c6 */ tick(s,UINT32_C(0x281064),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x1067),16);s->ip=target;return; }
case UINT32_C(0x281067): { /* add sp, 2 */ tick(s,UINT32_C(0x281067),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28106a): { /* or al, al */ tick(s,UINT32_C(0x28106a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28106c): { /* je 0x28107c */ tick(s,UINT32_C(0x28106c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28107c))&65535u));return;} }
case UINT32_C(0x28106e): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x28106e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281071): { /* or ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x281071),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281074): { /* je 0x281076 */ tick(s,UINT32_C(0x281074),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281076))&65535u));return;} }
case UINT32_C(0x281076): { /* sub ax, ax */ tick(s,UINT32_C(0x281076),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281078): { /* jmp 0x281640 */ tick(s,UINT32_C(0x281078),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x28107b): { /* nop  */ tick(s,UINT32_C(0x28107b),1);  }
case UINT32_C(0x28107c): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28107c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281080): { /* push ss */ tick(s,UINT32_C(0x281080),1); push(s,s->seg[2],16); }
case UINT32_C(0x281081): { /* push ax */ tick(s,UINT32_C(0x281081),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281082): { /* push cs */ tick(s,UINT32_C(0x281082),1); push(s,s->seg[1],16); }
case UINT32_C(0x281083): { /* call 0x28024a */ tick(s,UINT32_C(0x281083),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x1086),16);s->ip=target;return; }
case UINT32_C(0x281086): { /* add sp, 4 */ tick(s,UINT32_C(0x281086),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281089): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x281089),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28108d): { /* push ss */ tick(s,UINT32_C(0x28108d),1); push(s,s->seg[2],16); }
case UINT32_C(0x28108e): { /* push ax */ tick(s,UINT32_C(0x28108e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28108f): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x28108f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1094),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281094): { /* add sp, 4 */ tick(s,UINT32_C(0x281094),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281097): { /* add ax, 9 */ tick(s,UINT32_C(0x281097),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28109a): { /* push ax */ tick(s,UINT32_C(0x28109a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28109b): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x28109b),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x10a0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2810a0): { /* add sp, 2 */ tick(s,UINT32_C(0x2810a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2810a3): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x2810a3),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2810a6): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x2810a6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2810a9): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2810a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2810ac): { /* or ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x2810ac),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2810af): { /* je 0x2810c0 */ tick(s,UINT32_C(0x2810af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2810c0))&65535u));return;} }
case UINT32_C(0x2810b1): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x2810b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2810b4): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x2810b4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2810b7): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2810b7),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2810ba): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2810ba),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2810be): { /* jmp 0x2810cb */ if(rd(s,UINT32_C(0x2810be),16)==0x9090){record_tick(s,UINT32_C(0x2810be));record_tick(s,UINT32_C(0x2810bf));s->ip=UINT32_C(0x2810c0);return;}tick(s,UINT32_C(0x2810be),2); s->ip=(sb(s,CS)+((UINT32_C(0x2810cb))&65535u));return; }
case UINT32_C(0x2810c0): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x2810c0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2810c3): { /* mov word ptr [bp - 0xac], ax */ tick(s,UINT32_C(0x2810c3),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2810c7): { /* mov word ptr [bp - 0xaa], dx */ tick(s,UINT32_C(0x2810c7),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2810cb): { /* les bx, ptr [bp - 0x18] */ tick(s,UINT32_C(0x2810cb),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2810ce): { /* mov word ptr [bp - 0xc], bx */ tick(s,UINT32_C(0x2810ce),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2810d1): { /* mov word ptr [bp - 0xa], es */ tick(s,UINT32_C(0x2810d1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x2810d4): { /* sub ax, ax */ tick(s,UINT32_C(0x2810d4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2810d6): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x2810d6),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2810da): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2810da),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2810dd): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2810dd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2810e1): { /* push ss */ tick(s,UINT32_C(0x2810e1),1); push(s,s->seg[2],16); }
case UINT32_C(0x2810e2): { /* push ax */ tick(s,UINT32_C(0x2810e2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2810e3): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x2810e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2810e6): { /* push es */ tick(s,UINT32_C(0x2810e6),1); push(s,s->seg[0],16); }
case UINT32_C(0x2810e7): { /* push ax */ tick(s,UINT32_C(0x2810e7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2810e8): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2810e8),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x10ed),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2810ed): { /* add sp, 8 */ tick(s,UINT32_C(0x2810ed),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2810f0): { /* push 1 */ tick(s,UINT32_C(0x2810f0),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2810f2): { /* push cs */ tick(s,UINT32_C(0x2810f2),1); push(s,s->seg[1],16); }
case UINT32_C(0x2810f3): { /* call 0x2800c6 */ tick(s,UINT32_C(0x2810f3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x10f6),16);s->ip=target;return; }
case UINT32_C(0x2810f6): { /* add sp, 2 */ tick(s,UINT32_C(0x2810f6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2810f9): { /* or al, al */ tick(s,UINT32_C(0x2810f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2810fb): { /* je 0x281102 */ tick(s,UINT32_C(0x2810fb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281102))&65535u));return;} }
case UINT32_C(0x2810fd): { /* sub ax, ax */ tick(s,UINT32_C(0x2810fd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2810ff): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2810ff),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x281102): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x281102),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281106): { /* push ss */ tick(s,UINT32_C(0x281106),1); push(s,s->seg[2],16); }
case UINT32_C(0x281107): { /* push ax */ tick(s,UINT32_C(0x281107),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281108): { /* push cs */ tick(s,UINT32_C(0x281108),1); push(s,s->seg[1],16); }
case UINT32_C(0x281109): { /* call 0x28024a */ tick(s,UINT32_C(0x281109),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x110c),16);s->ip=target;return; }
case UINT32_C(0x28110c): { /* add sp, 4 */ tick(s,UINT32_C(0x28110c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28110f): { /* or ax, ax */ tick(s,UINT32_C(0x28110f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281111): { /* jle 0x281128 */ tick(s,UINT32_C(0x281111),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x281128))&65535u));return;} }
case UINT32_C(0x281113): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x281113),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281117): { /* push ss */ tick(s,UINT32_C(0x281117),1); push(s,s->seg[2],16); }
case UINT32_C(0x281118): { /* push ax */ tick(s,UINT32_C(0x281118),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281119): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x281119),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28111d): { /* push ss */ tick(s,UINT32_C(0x28111d),1); push(s,s->seg[2],16); }
case UINT32_C(0x28111e): { /* push ax */ tick(s,UINT32_C(0x28111e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28111f): { /* push cs */ tick(s,UINT32_C(0x28111f),1); push(s,s->seg[1],16); }
case UINT32_C(0x281120): { /* call 0x280416 */ tick(s,UINT32_C(0x281120),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x1123),16);s->ip=target;return; }
case UINT32_C(0x281123): { /* add sp, 8 */ tick(s,UINT32_C(0x281123),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281126): { /* jmp 0x28112e */ if(rd(s,UINT32_C(0x281126),16)==0x9090){record_tick(s,UINT32_C(0x281126));record_tick(s,UINT32_C(0x281127));s->ip=UINT32_C(0x281128);return;}tick(s,UINT32_C(0x281126),2); s->ip=(sb(s,CS)+((UINT32_C(0x28112e))&65535u));return; }
case UINT32_C(0x281128): { /* sub ax, ax */ tick(s,UINT32_C(0x281128),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28112a): { /* jmp 0x281640 */ tick(s,UINT32_C(0x28112a),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x28112d): { /* nop  */ tick(s,UINT32_C(0x28112d),1);  }
case UINT32_C(0x28112e): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x28112e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281132): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x281132),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281136): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x281136),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281139): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x281139),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28113d): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x28113d),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281141): { /* jmp 0x281046 */ tick(s,UINT32_C(0x281141),3); s->ip=(sb(s,CS)+((UINT32_C(0x281046))&65535u));return; }
case UINT32_C(0x281144): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x281144),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281147): { /* or ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x281147),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28114a): { /* je 0x28114c */ tick(s,UINT32_C(0x28114a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28114c))&65535u));return;} }
case UINT32_C(0x28114c): { /* jmp 0x28161e */ tick(s,UINT32_C(0x28114c),3); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x28114f): { /* nop  */ tick(s,UINT32_C(0x28114f),1);  }
case UINT32_C(0x281150): { /* push 1 */ tick(s,UINT32_C(0x281150),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281152): { /* push cs */ tick(s,UINT32_C(0x281152),1); push(s,s->seg[1],16); }
case UINT32_C(0x281153): { /* call 0x2800c6 */ tick(s,UINT32_C(0x281153),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x1156),16);s->ip=target;return; }
case UINT32_C(0x281156): { /* add sp, 2 */ tick(s,UINT32_C(0x281156),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281159): { /* or al, al */ tick(s,UINT32_C(0x281159),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28115b): { /* je 0x281162 */ tick(s,UINT32_C(0x28115b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281162))&65535u));return;} }
case UINT32_C(0x28115d): { /* sub ax, ax */ tick(s,UINT32_C(0x28115d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28115f): { /* jmp 0x281640 */ tick(s,UINT32_C(0x28115f),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x281162): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x281162),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281166): { /* push ss */ tick(s,UINT32_C(0x281166),1); push(s,s->seg[2],16); }
case UINT32_C(0x281167): { /* push ax */ tick(s,UINT32_C(0x281167),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281168): { /* push cs */ tick(s,UINT32_C(0x281168),1); push(s,s->seg[1],16); }
case UINT32_C(0x281169): { /* call 0x28024a */ tick(s,UINT32_C(0x281169),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x116c),16);s->ip=target;return; }
case UINT32_C(0x28116c): { /* add sp, 4 */ tick(s,UINT32_C(0x28116c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28116f): { /* or ax, ax */ tick(s,UINT32_C(0x28116f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281171): { /* jle 0x281188 */ tick(s,UINT32_C(0x281171),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x281188))&65535u));return;} }
case UINT32_C(0x281173): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x281173),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281177): { /* push ss */ tick(s,UINT32_C(0x281177),1); push(s,s->seg[2],16); }
case UINT32_C(0x281178): { /* push ax */ tick(s,UINT32_C(0x281178),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281179): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x281179),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28117d): { /* push ss */ tick(s,UINT32_C(0x28117d),1); push(s,s->seg[2],16); }
case UINT32_C(0x28117e): { /* push ax */ tick(s,UINT32_C(0x28117e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28117f): { /* push cs */ tick(s,UINT32_C(0x28117f),1); push(s,s->seg[1],16); }
case UINT32_C(0x281180): { /* call 0x280416 */ tick(s,UINT32_C(0x281180),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x1183),16);s->ip=target;return; }
case UINT32_C(0x281183): { /* add sp, 8 */ tick(s,UINT32_C(0x281183),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281186): { /* jmp 0x28118e */ if(rd(s,UINT32_C(0x281186),16)==0x9090){record_tick(s,UINT32_C(0x281186));record_tick(s,UINT32_C(0x281187));s->ip=UINT32_C(0x281188);return;}tick(s,UINT32_C(0x281186),2); s->ip=(sb(s,CS)+((UINT32_C(0x28118e))&65535u));return; }
case UINT32_C(0x281188): { /* sub ax, ax */ tick(s,UINT32_C(0x281188),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28118a): { /* jmp 0x281640 */ tick(s,UINT32_C(0x28118a),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x28118d): { /* nop  */ tick(s,UINT32_C(0x28118d),1);  }
case UINT32_C(0x28118e): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x28118e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281192): { /* mov word ptr [bp - 0xac], ax */ tick(s,UINT32_C(0x281192),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281196): { /* jmp 0x28161e */ tick(s,UINT32_C(0x281196),3); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x281199): { /* nop  */ tick(s,UINT32_C(0x281199),1);  }
case UINT32_C(0x28119a): { /* push 0xe */ tick(s,UINT32_C(0x28119a),2); push(s,UINT32_C(0xe),16); }
case UINT32_C(0x28119c): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x28119c),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x11a1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2811a1): { /* add sp, 2 */ tick(s,UINT32_C(0x2811a1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2811a4): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x2811a4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2811a7): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x2811a7),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2811aa): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x2811aa),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2811ad): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x2811ad),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2811b0): { /* mov word ptr [bp - 0xac], ax */ tick(s,UINT32_C(0x2811b0),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2811b4): { /* mov word ptr [bp - 0xaa], dx */ tick(s,UINT32_C(0x2811b4),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2811b8): { /* push 1 */ tick(s,UINT32_C(0x2811b8),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2811ba): { /* push cs */ tick(s,UINT32_C(0x2811ba),1); push(s,s->seg[1],16); }
case UINT32_C(0x2811bb): { /* call 0x2800c6 */ tick(s,UINT32_C(0x2811bb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x11be),16);s->ip=target;return; }
case UINT32_C(0x2811be): { /* add sp, 2 */ tick(s,UINT32_C(0x2811be),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2811c1): { /* or al, al */ tick(s,UINT32_C(0x2811c1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2811c3): { /* je 0x2811ca */ tick(s,UINT32_C(0x2811c3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2811ca))&65535u));return;} }
case UINT32_C(0x2811c5): { /* sub ax, ax */ tick(s,UINT32_C(0x2811c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2811c7): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2811c7),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2811ca): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2811ca),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2811ce): { /* push ss */ tick(s,UINT32_C(0x2811ce),1); push(s,s->seg[2],16); }
case UINT32_C(0x2811cf): { /* push ax */ tick(s,UINT32_C(0x2811cf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2811d0): { /* push cs */ tick(s,UINT32_C(0x2811d0),1); push(s,s->seg[1],16); }
case UINT32_C(0x2811d1): { /* call 0x28024a */ tick(s,UINT32_C(0x2811d1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x11d4),16);s->ip=target;return; }
case UINT32_C(0x2811d4): { /* add sp, 4 */ tick(s,UINT32_C(0x2811d4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2811d7): { /* or ax, ax */ tick(s,UINT32_C(0x2811d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2811d9): { /* jle 0x2811f0 */ tick(s,UINT32_C(0x2811d9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2811f0))&65535u));return;} }
case UINT32_C(0x2811db): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2811db),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2811df): { /* push ss */ tick(s,UINT32_C(0x2811df),1); push(s,s->seg[2],16); }
case UINT32_C(0x2811e0): { /* push ax */ tick(s,UINT32_C(0x2811e0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2811e1): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x2811e1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2811e5): { /* push ss */ tick(s,UINT32_C(0x2811e5),1); push(s,s->seg[2],16); }
case UINT32_C(0x2811e6): { /* push ax */ tick(s,UINT32_C(0x2811e6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2811e7): { /* push cs */ tick(s,UINT32_C(0x2811e7),1); push(s,s->seg[1],16); }
case UINT32_C(0x2811e8): { /* call 0x280416 */ tick(s,UINT32_C(0x2811e8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x11eb),16);s->ip=target;return; }
case UINT32_C(0x2811eb): { /* add sp, 8 */ tick(s,UINT32_C(0x2811eb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2811ee): { /* jmp 0x2811f6 */ if(rd(s,UINT32_C(0x2811ee),16)==0x9090){record_tick(s,UINT32_C(0x2811ee));record_tick(s,UINT32_C(0x2811ef));s->ip=UINT32_C(0x2811f0);return;}tick(s,UINT32_C(0x2811ee),2); s->ip=(sb(s,CS)+((UINT32_C(0x2811f6))&65535u));return; }
case UINT32_C(0x2811f0): { /* sub ax, ax */ tick(s,UINT32_C(0x2811f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2811f2): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2811f2),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2811f5): { /* nop  */ tick(s,UINT32_C(0x2811f5),1);  }
case UINT32_C(0x2811f6): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x2811f6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2811fa): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x2811fa),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2811fe): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2811fe),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281201): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x281201),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281204): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x281204),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281208): { /* push 1 */ tick(s,UINT32_C(0x281208),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x28120a): { /* push cs */ tick(s,UINT32_C(0x28120a),1); push(s,s->seg[1],16); }
case UINT32_C(0x28120b): { /* call 0x2800c6 */ tick(s,UINT32_C(0x28120b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x120e),16);s->ip=target;return; }
case UINT32_C(0x28120e): { /* add sp, 2 */ tick(s,UINT32_C(0x28120e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281211): { /* or al, al */ tick(s,UINT32_C(0x281211),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281213): { /* je 0x28121a */ tick(s,UINT32_C(0x281213),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28121a))&65535u));return;} }
case UINT32_C(0x281215): { /* sub ax, ax */ tick(s,UINT32_C(0x281215),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281217): { /* jmp 0x281640 */ tick(s,UINT32_C(0x281217),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x28121a): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28121a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28121e): { /* push ss */ tick(s,UINT32_C(0x28121e),1); push(s,s->seg[2],16); }
case UINT32_C(0x28121f): { /* push ax */ tick(s,UINT32_C(0x28121f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281220): { /* push cs */ tick(s,UINT32_C(0x281220),1); push(s,s->seg[1],16); }
case UINT32_C(0x281221): { /* call 0x28024a */ tick(s,UINT32_C(0x281221),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x1224),16);s->ip=target;return; }
case UINT32_C(0x281224): { /* add sp, 4 */ tick(s,UINT32_C(0x281224),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281227): { /* or ax, ax */ tick(s,UINT32_C(0x281227),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281229): { /* jle 0x281240 */ tick(s,UINT32_C(0x281229),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x281240))&65535u));return;} }
case UINT32_C(0x28122b): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28122b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28122f): { /* push ss */ tick(s,UINT32_C(0x28122f),1); push(s,s->seg[2],16); }
case UINT32_C(0x281230): { /* push ax */ tick(s,UINT32_C(0x281230),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281231): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x281231),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281235): { /* push ss */ tick(s,UINT32_C(0x281235),1); push(s,s->seg[2],16); }
case UINT32_C(0x281236): { /* push ax */ tick(s,UINT32_C(0x281236),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281237): { /* push cs */ tick(s,UINT32_C(0x281237),1); push(s,s->seg[1],16); }
case UINT32_C(0x281238): { /* call 0x280416 */ tick(s,UINT32_C(0x281238),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x123b),16);s->ip=target;return; }
case UINT32_C(0x28123b): { /* add sp, 8 */ tick(s,UINT32_C(0x28123b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28123e): { /* jmp 0x281246 */ if(rd(s,UINT32_C(0x28123e),16)==0x9090){record_tick(s,UINT32_C(0x28123e));record_tick(s,UINT32_C(0x28123f));s->ip=UINT32_C(0x281240);return;}tick(s,UINT32_C(0x28123e),2); s->ip=(sb(s,CS)+((UINT32_C(0x281246))&65535u));return; }
case UINT32_C(0x281240): { /* sub ax, ax */ tick(s,UINT32_C(0x281240),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281242): { /* jmp 0x281640 */ tick(s,UINT32_C(0x281242),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x281245): { /* nop  */ tick(s,UINT32_C(0x281245),1);  }
case UINT32_C(0x281246): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x281246),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28124a): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x28124a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28124e): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x28124e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281251): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x281251),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281255): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x281255),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281259): { /* push 1 */ tick(s,UINT32_C(0x281259),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x28125b): { /* push cs */ tick(s,UINT32_C(0x28125b),1); push(s,s->seg[1],16); }
case UINT32_C(0x28125c): { /* call 0x2800c6 */ tick(s,UINT32_C(0x28125c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x125f),16);s->ip=target;return; }
case UINT32_C(0x28125f): { /* add sp, 2 */ tick(s,UINT32_C(0x28125f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281262): { /* or al, al */ tick(s,UINT32_C(0x281262),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281264): { /* je 0x28126c */ tick(s,UINT32_C(0x281264),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28126c))&65535u));return;} }
case UINT32_C(0x281266): { /* sub ax, ax */ tick(s,UINT32_C(0x281266),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281268): { /* jmp 0x281640 */ tick(s,UINT32_C(0x281268),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x28126b): { /* nop  */ tick(s,UINT32_C(0x28126b),1);  }
case UINT32_C(0x28126c): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28126c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281270): { /* push ss */ tick(s,UINT32_C(0x281270),1); push(s,s->seg[2],16); }
case UINT32_C(0x281271): { /* push ax */ tick(s,UINT32_C(0x281271),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281272): { /* push cs */ tick(s,UINT32_C(0x281272),1); push(s,s->seg[1],16); }
case UINT32_C(0x281273): { /* call 0x28024a */ tick(s,UINT32_C(0x281273),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x1276),16);s->ip=target;return; }
case UINT32_C(0x281276): { /* add sp, 4 */ tick(s,UINT32_C(0x281276),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281279): { /* or ax, ax */ tick(s,UINT32_C(0x281279),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28127b): { /* jle 0x281292 */ tick(s,UINT32_C(0x28127b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x281292))&65535u));return;} }
case UINT32_C(0x28127d): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28127d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281281): { /* push ss */ tick(s,UINT32_C(0x281281),1); push(s,s->seg[2],16); }
case UINT32_C(0x281282): { /* push ax */ tick(s,UINT32_C(0x281282),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281283): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x281283),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281287): { /* push ss */ tick(s,UINT32_C(0x281287),1); push(s,s->seg[2],16); }
case UINT32_C(0x281288): { /* push ax */ tick(s,UINT32_C(0x281288),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281289): { /* push cs */ tick(s,UINT32_C(0x281289),1); push(s,s->seg[1],16); }
case UINT32_C(0x28128a): { /* call 0x280416 */ tick(s,UINT32_C(0x28128a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x128d),16);s->ip=target;return; }
case UINT32_C(0x28128d): { /* add sp, 8 */ tick(s,UINT32_C(0x28128d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281290): { /* jmp 0x281298 */ if(rd(s,UINT32_C(0x281290),16)==0x9090){record_tick(s,UINT32_C(0x281290));record_tick(s,UINT32_C(0x281291));s->ip=UINT32_C(0x281292);return;}tick(s,UINT32_C(0x281290),2); s->ip=(sb(s,CS)+((UINT32_C(0x281298))&65535u));return; }
case UINT32_C(0x281292): { /* sub ax, ax */ tick(s,UINT32_C(0x281292),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281294): { /* jmp 0x281640 */ tick(s,UINT32_C(0x281294),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x281297): { /* nop  */ tick(s,UINT32_C(0x281297),1);  }
case UINT32_C(0x281298): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x281298),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28129c): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x28129c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x28129f): { /* mov word ptr es:[bx + 0xc], ax */ tick(s,UINT32_C(0x28129f),4); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2812a3): { /* push 1 */ tick(s,UINT32_C(0x2812a3),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2812a5): { /* push cs */ tick(s,UINT32_C(0x2812a5),1); push(s,s->seg[1],16); }
case UINT32_C(0x2812a6): { /* call 0x2800c6 */ tick(s,UINT32_C(0x2812a6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x12a9),16);s->ip=target;return; }
case UINT32_C(0x2812a9): { /* add sp, 2 */ tick(s,UINT32_C(0x2812a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2812ac): { /* or al, al */ tick(s,UINT32_C(0x2812ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2812ae): { /* je 0x2812b6 */ tick(s,UINT32_C(0x2812ae),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2812b6))&65535u));return;} }
case UINT32_C(0x2812b0): { /* sub ax, ax */ tick(s,UINT32_C(0x2812b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2812b2): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2812b2),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2812b5): { /* nop  */ tick(s,UINT32_C(0x2812b5),1);  }
case UINT32_C(0x2812b6): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2812b6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2812ba): { /* push ss */ tick(s,UINT32_C(0x2812ba),1); push(s,s->seg[2],16); }
case UINT32_C(0x2812bb): { /* push ax */ tick(s,UINT32_C(0x2812bb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2812bc): { /* push cs */ tick(s,UINT32_C(0x2812bc),1); push(s,s->seg[1],16); }
case UINT32_C(0x2812bd): { /* call 0x28024a */ tick(s,UINT32_C(0x2812bd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x12c0),16);s->ip=target;return; }
case UINT32_C(0x2812c0): { /* add sp, 4 */ tick(s,UINT32_C(0x2812c0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2812c3): { /* or ax, ax */ tick(s,UINT32_C(0x2812c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2812c5): { /* jle 0x2812dc */ tick(s,UINT32_C(0x2812c5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2812dc))&65535u));return;} }
case UINT32_C(0x2812c7): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2812c7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2812cb): { /* push ss */ tick(s,UINT32_C(0x2812cb),1); push(s,s->seg[2],16); }
case UINT32_C(0x2812cc): { /* push ax */ tick(s,UINT32_C(0x2812cc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2812cd): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x2812cd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2812d1): { /* push ss */ tick(s,UINT32_C(0x2812d1),1); push(s,s->seg[2],16); }
case UINT32_C(0x2812d2): { /* push ax */ tick(s,UINT32_C(0x2812d2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2812d3): { /* push cs */ tick(s,UINT32_C(0x2812d3),1); push(s,s->seg[1],16); }
case UINT32_C(0x2812d4): { /* call 0x280416 */ tick(s,UINT32_C(0x2812d4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x12d7),16);s->ip=target;return; }
case UINT32_C(0x2812d7): { /* add sp, 8 */ tick(s,UINT32_C(0x2812d7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2812da): { /* jmp 0x2812e2 */ if(rd(s,UINT32_C(0x2812da),16)==0x9090){record_tick(s,UINT32_C(0x2812da));record_tick(s,UINT32_C(0x2812db));s->ip=UINT32_C(0x2812dc);return;}tick(s,UINT32_C(0x2812da),2); s->ip=(sb(s,CS)+((UINT32_C(0x2812e2))&65535u));return; }
case UINT32_C(0x2812dc): { /* sub ax, ax */ tick(s,UINT32_C(0x2812dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2812de): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2812de),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2812e1): { /* nop  */ tick(s,UINT32_C(0x2812e1),1);  }
case UINT32_C(0x2812e2): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x2812e2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2812e6): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x2812e6),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2812ea): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2812ea),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2812ed): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2812ed),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2812f1): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x2812f1),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2812f5): { /* jmp 0x28161e */ tick(s,UINT32_C(0x2812f5),3); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x2812f8): { /* push 1 */ tick(s,UINT32_C(0x2812f8),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2812fa): { /* push cs */ tick(s,UINT32_C(0x2812fa),1); push(s,s->seg[1],16); }
case UINT32_C(0x2812fb): { /* call 0x2800c6 */ tick(s,UINT32_C(0x2812fb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x12fe),16);s->ip=target;return; }
case UINT32_C(0x2812fe): { /* add sp, 2 */ tick(s,UINT32_C(0x2812fe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281301): { /* or al, al */ tick(s,UINT32_C(0x281301),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281303): { /* je 0x28130a */ tick(s,UINT32_C(0x281303),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28130a))&65535u));return;} }
case UINT32_C(0x281305): { /* sub ax, ax */ tick(s,UINT32_C(0x281305),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281307): { /* jmp 0x281640 */ tick(s,UINT32_C(0x281307),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x28130a): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28130a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28130e): { /* push ss */ tick(s,UINT32_C(0x28130e),1); push(s,s->seg[2],16); }
case UINT32_C(0x28130f): { /* push ax */ tick(s,UINT32_C(0x28130f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281310): { /* push cs */ tick(s,UINT32_C(0x281310),1); push(s,s->seg[1],16); }
case UINT32_C(0x281311): { /* call 0x28024a */ tick(s,UINT32_C(0x281311),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x1314),16);s->ip=target;return; }
case UINT32_C(0x281314): { /* add sp, 4 */ tick(s,UINT32_C(0x281314),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281317): { /* or ax, ax */ tick(s,UINT32_C(0x281317),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281319): { /* jle 0x281330 */ tick(s,UINT32_C(0x281319),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x281330))&65535u));return;} }
case UINT32_C(0x28131b): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28131b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28131f): { /* push ss */ tick(s,UINT32_C(0x28131f),1); push(s,s->seg[2],16); }
case UINT32_C(0x281320): { /* push ax */ tick(s,UINT32_C(0x281320),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281321): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x281321),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281325): { /* push ss */ tick(s,UINT32_C(0x281325),1); push(s,s->seg[2],16); }
case UINT32_C(0x281326): { /* push ax */ tick(s,UINT32_C(0x281326),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281327): { /* push cs */ tick(s,UINT32_C(0x281327),1); push(s,s->seg[1],16); }
case UINT32_C(0x281328): { /* call 0x280416 */ tick(s,UINT32_C(0x281328),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x132b),16);s->ip=target;return; }
case UINT32_C(0x28132b): { /* add sp, 8 */ tick(s,UINT32_C(0x28132b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28132e): { /* jmp 0x281336 */ if(rd(s,UINT32_C(0x28132e),16)==0x9090){record_tick(s,UINT32_C(0x28132e));record_tick(s,UINT32_C(0x28132f));s->ip=UINT32_C(0x281330);return;}tick(s,UINT32_C(0x28132e),2); s->ip=(sb(s,CS)+((UINT32_C(0x281336))&65535u));return; }
case UINT32_C(0x281330): { /* sub ax, ax */ tick(s,UINT32_C(0x281330),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281332): { /* jmp 0x281640 */ tick(s,UINT32_C(0x281332),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x281335): { /* nop  */ tick(s,UINT32_C(0x281335),1);  }
case UINT32_C(0x281336): { /* push 0xe */ tick(s,UINT32_C(0x281336),2); push(s,UINT32_C(0xe),16); }
case UINT32_C(0x281338): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x281338),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x133d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28133d): { /* add sp, 2 */ tick(s,UINT32_C(0x28133d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281340): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x281340),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281343): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x281343),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281346): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x281346),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281349): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x281349),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28134c): { /* mov cx, ax */ tick(s,UINT32_C(0x28134c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28134e): { /* mov bx, dx */ tick(s,UINT32_C(0x28134e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281350): { /* mov word ptr [bp - 0xac], cx */ tick(s,UINT32_C(0x281350),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281354): { /* mov word ptr [bp - 0xaa], bx */ tick(s,UINT32_C(0x281354),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281358): { /* mov es, dx */ tick(s,UINT32_C(0x281358),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x28135a): { /* mov bx, ax */ tick(s,UINT32_C(0x28135a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28135c): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x28135c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281360): { /* mov word ptr es:[bx + 0xc], ax */ tick(s,UINT32_C(0x281360),4); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281364): { /* push 1 */ tick(s,UINT32_C(0x281364),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281366): { /* push cs */ tick(s,UINT32_C(0x281366),1); push(s,s->seg[1],16); }
case UINT32_C(0x281367): { /* call 0x2800c6 */ tick(s,UINT32_C(0x281367),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x136a),16);s->ip=target;return; }
case UINT32_C(0x28136a): { /* add sp, 2 */ tick(s,UINT32_C(0x28136a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28136d): { /* or al, al */ tick(s,UINT32_C(0x28136d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28136f): { /* je 0x281376 */ tick(s,UINT32_C(0x28136f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281376))&65535u));return;} }
case UINT32_C(0x281371): { /* sub ax, ax */ tick(s,UINT32_C(0x281371),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281373): { /* jmp 0x281640 */ tick(s,UINT32_C(0x281373),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x281376): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x281376),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28137a): { /* push ss */ tick(s,UINT32_C(0x28137a),1); push(s,s->seg[2],16); }
case UINT32_C(0x28137b): { /* push ax */ tick(s,UINT32_C(0x28137b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28137c): { /* push cs */ tick(s,UINT32_C(0x28137c),1); push(s,s->seg[1],16); }
case UINT32_C(0x28137d): { /* call 0x28024a */ tick(s,UINT32_C(0x28137d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x1380),16);s->ip=target;return; }
case UINT32_C(0x281380): { /* add sp, 4 */ tick(s,UINT32_C(0x281380),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281383): { /* or ax, ax */ tick(s,UINT32_C(0x281383),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281385): { /* jle 0x28139c */ tick(s,UINT32_C(0x281385),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x28139c))&65535u));return;} }
case UINT32_C(0x281387): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x281387),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28138b): { /* push ss */ tick(s,UINT32_C(0x28138b),1); push(s,s->seg[2],16); }
case UINT32_C(0x28138c): { /* push ax */ tick(s,UINT32_C(0x28138c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28138d): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x28138d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281391): { /* push ss */ tick(s,UINT32_C(0x281391),1); push(s,s->seg[2],16); }
case UINT32_C(0x281392): { /* push ax */ tick(s,UINT32_C(0x281392),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281393): { /* push cs */ tick(s,UINT32_C(0x281393),1); push(s,s->seg[1],16); }
case UINT32_C(0x281394): { /* call 0x280416 */ tick(s,UINT32_C(0x281394),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x1397),16);s->ip=target;return; }
case UINT32_C(0x281397): { /* add sp, 8 */ tick(s,UINT32_C(0x281397),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28139a): { /* jmp 0x2813a2 */ if(rd(s,UINT32_C(0x28139a),16)==0x9090){record_tick(s,UINT32_C(0x28139a));record_tick(s,UINT32_C(0x28139b));s->ip=UINT32_C(0x28139c);return;}tick(s,UINT32_C(0x28139a),2); s->ip=(sb(s,CS)+((UINT32_C(0x2813a2))&65535u));return; }
case UINT32_C(0x28139c): { /* sub ax, ax */ tick(s,UINT32_C(0x28139c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28139e): { /* jmp 0x281640 */ tick(s,UINT32_C(0x28139e),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2813a1): { /* nop  */ tick(s,UINT32_C(0x2813a1),1);  }
case UINT32_C(0x2813a2): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x2813a2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2813a6): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x2813a6),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2813aa): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2813aa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2813ad): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2813ad),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2813b0): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2813b0),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2813b4): { /* push 1 */ tick(s,UINT32_C(0x2813b4),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2813b6): { /* push cs */ tick(s,UINT32_C(0x2813b6),1); push(s,s->seg[1],16); }
case UINT32_C(0x2813b7): { /* call 0x2800c6 */ tick(s,UINT32_C(0x2813b7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x13ba),16);s->ip=target;return; }
case UINT32_C(0x2813ba): { /* add sp, 2 */ tick(s,UINT32_C(0x2813ba),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2813bd): { /* or al, al */ tick(s,UINT32_C(0x2813bd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2813bf): { /* je 0x2813c6 */ tick(s,UINT32_C(0x2813bf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2813c6))&65535u));return;} }
case UINT32_C(0x2813c1): { /* sub ax, ax */ tick(s,UINT32_C(0x2813c1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2813c3): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2813c3),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2813c6): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2813c6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2813ca): { /* push ss */ tick(s,UINT32_C(0x2813ca),1); push(s,s->seg[2],16); }
case UINT32_C(0x2813cb): { /* push ax */ tick(s,UINT32_C(0x2813cb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2813cc): { /* push cs */ tick(s,UINT32_C(0x2813cc),1); push(s,s->seg[1],16); }
case UINT32_C(0x2813cd): { /* call 0x28024a */ tick(s,UINT32_C(0x2813cd),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x13d0),16);s->ip=target;return; }
case UINT32_C(0x2813d0): { /* add sp, 4 */ tick(s,UINT32_C(0x2813d0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2813d3): { /* or ax, ax */ tick(s,UINT32_C(0x2813d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2813d5): { /* jle 0x2813ec */ tick(s,UINT32_C(0x2813d5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2813ec))&65535u));return;} }
case UINT32_C(0x2813d7): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2813d7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2813db): { /* push ss */ tick(s,UINT32_C(0x2813db),1); push(s,s->seg[2],16); }
case UINT32_C(0x2813dc): { /* push ax */ tick(s,UINT32_C(0x2813dc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2813dd): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x2813dd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2813e1): { /* push ss */ tick(s,UINT32_C(0x2813e1),1); push(s,s->seg[2],16); }
case UINT32_C(0x2813e2): { /* push ax */ tick(s,UINT32_C(0x2813e2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2813e3): { /* push cs */ tick(s,UINT32_C(0x2813e3),1); push(s,s->seg[1],16); }
case UINT32_C(0x2813e4): { /* call 0x280416 */ tick(s,UINT32_C(0x2813e4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x13e7),16);s->ip=target;return; }
case UINT32_C(0x2813e7): { /* add sp, 8 */ tick(s,UINT32_C(0x2813e7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2813ea): { /* jmp 0x2813f2 */ if(rd(s,UINT32_C(0x2813ea),16)==0x9090){record_tick(s,UINT32_C(0x2813ea));record_tick(s,UINT32_C(0x2813eb));s->ip=UINT32_C(0x2813ec);return;}tick(s,UINT32_C(0x2813ea),2); s->ip=(sb(s,CS)+((UINT32_C(0x2813f2))&65535u));return; }
case UINT32_C(0x2813ec): { /* sub ax, ax */ tick(s,UINT32_C(0x2813ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2813ee): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2813ee),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2813f1): { /* nop  */ tick(s,UINT32_C(0x2813f1),1);  }
case UINT32_C(0x2813f2): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x2813f2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2813f6): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x2813f6),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2813fa): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2813fa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2813fd): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x2813fd),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281401): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x281401),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281405): { /* jmp 0x28161e */ tick(s,UINT32_C(0x281405),3); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x281408): { /* push 1 */ tick(s,UINT32_C(0x281408),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x28140a): { /* push cs */ tick(s,UINT32_C(0x28140a),1); push(s,s->seg[1],16); }
case UINT32_C(0x28140b): { /* call 0x2800c6 */ tick(s,UINT32_C(0x28140b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x140e),16);s->ip=target;return; }
case UINT32_C(0x28140e): { /* add sp, 2 */ tick(s,UINT32_C(0x28140e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281411): { /* or al, al */ tick(s,UINT32_C(0x281411),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281413): { /* je 0x28141a */ tick(s,UINT32_C(0x281413),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28141a))&65535u));return;} }
case UINT32_C(0x281415): { /* sub ax, ax */ tick(s,UINT32_C(0x281415),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281417): { /* jmp 0x281640 */ tick(s,UINT32_C(0x281417),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x28141a): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28141a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28141e): { /* push ss */ tick(s,UINT32_C(0x28141e),1); push(s,s->seg[2],16); }
case UINT32_C(0x28141f): { /* push ax */ tick(s,UINT32_C(0x28141f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281420): { /* push cs */ tick(s,UINT32_C(0x281420),1); push(s,s->seg[1],16); }
case UINT32_C(0x281421): { /* call 0x28024a */ tick(s,UINT32_C(0x281421),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x1424),16);s->ip=target;return; }
case UINT32_C(0x281424): { /* add sp, 4 */ tick(s,UINT32_C(0x281424),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281427): { /* or ax, ax */ tick(s,UINT32_C(0x281427),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281429): { /* jle 0x281440 */ tick(s,UINT32_C(0x281429),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x281440))&65535u));return;} }
case UINT32_C(0x28142b): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28142b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28142f): { /* push ss */ tick(s,UINT32_C(0x28142f),1); push(s,s->seg[2],16); }
case UINT32_C(0x281430): { /* push ax */ tick(s,UINT32_C(0x281430),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281431): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x281431),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281435): { /* push ss */ tick(s,UINT32_C(0x281435),1); push(s,s->seg[2],16); }
case UINT32_C(0x281436): { /* push ax */ tick(s,UINT32_C(0x281436),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281437): { /* push cs */ tick(s,UINT32_C(0x281437),1); push(s,s->seg[1],16); }
case UINT32_C(0x281438): { /* call 0x280416 */ tick(s,UINT32_C(0x281438),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x143b),16);s->ip=target;return; }
case UINT32_C(0x28143b): { /* add sp, 8 */ tick(s,UINT32_C(0x28143b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28143e): { /* jmp 0x281446 */ if(rd(s,UINT32_C(0x28143e),16)==0x9090){record_tick(s,UINT32_C(0x28143e));record_tick(s,UINT32_C(0x28143f));s->ip=UINT32_C(0x281440);return;}tick(s,UINT32_C(0x28143e),2); s->ip=(sb(s,CS)+((UINT32_C(0x281446))&65535u));return; }
case UINT32_C(0x281440): { /* sub ax, ax */ tick(s,UINT32_C(0x281440),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281442): { /* jmp 0x281640 */ tick(s,UINT32_C(0x281442),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x281445): { /* nop  */ tick(s,UINT32_C(0x281445),1);  }
case UINT32_C(0x281446): { /* push 6 */ tick(s,UINT32_C(0x281446),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x281448): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x281448),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x144d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28144d): { /* add sp, 2 */ tick(s,UINT32_C(0x28144d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281450): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x281450),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281453): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x281453),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281456): { /* mov word ptr [bp - 0xbe], ax */ tick(s,UINT32_C(0x281456),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28145a): { /* mov word ptr [bp - 0xbc], dx */ tick(s,UINT32_C(0x28145a),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff44) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28145e): { /* mov cx, ax */ tick(s,UINT32_C(0x28145e),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281460): { /* mov bx, dx */ tick(s,UINT32_C(0x281460),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281462): { /* mov word ptr [bp - 0xac], cx */ tick(s,UINT32_C(0x281462),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281466): { /* mov word ptr [bp - 0xaa], bx */ tick(s,UINT32_C(0x281466),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28146a): { /* mov es, dx */ tick(s,UINT32_C(0x28146a),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x28146c): { /* mov bx, ax */ tick(s,UINT32_C(0x28146c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28146e): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x28146e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281472): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x281472),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281475): { /* push 1 */ tick(s,UINT32_C(0x281475),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281477): { /* push cs */ tick(s,UINT32_C(0x281477),1); push(s,s->seg[1],16); }
case UINT32_C(0x281478): { /* call 0x2800c6 */ tick(s,UINT32_C(0x281478),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x147b),16);s->ip=target;return; }
case UINT32_C(0x28147b): { /* add sp, 2 */ tick(s,UINT32_C(0x28147b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28147e): { /* or al, al */ tick(s,UINT32_C(0x28147e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281480): { /* je 0x281488 */ tick(s,UINT32_C(0x281480),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281488))&65535u));return;} }
case UINT32_C(0x281482): { /* sub ax, ax */ tick(s,UINT32_C(0x281482),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281484): { /* jmp 0x281640 */ tick(s,UINT32_C(0x281484),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x281487): { /* nop  */ tick(s,UINT32_C(0x281487),1);  }
case UINT32_C(0x281488): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x281488),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28148c): { /* push ss */ tick(s,UINT32_C(0x28148c),1); push(s,s->seg[2],16); }
case UINT32_C(0x28148d): { /* push ax */ tick(s,UINT32_C(0x28148d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28148e): { /* push cs */ tick(s,UINT32_C(0x28148e),1); push(s,s->seg[1],16); }
case UINT32_C(0x28148f): { /* call 0x28024a */ tick(s,UINT32_C(0x28148f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x1492),16);s->ip=target;return; }
case UINT32_C(0x281492): { /* add sp, 4 */ tick(s,UINT32_C(0x281492),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281495): { /* or ax, ax */ tick(s,UINT32_C(0x281495),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281497): { /* jle 0x2814ae */ tick(s,UINT32_C(0x281497),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2814ae))&65535u));return;} }
case UINT32_C(0x281499): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x281499),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28149d): { /* push ss */ tick(s,UINT32_C(0x28149d),1); push(s,s->seg[2],16); }
case UINT32_C(0x28149e): { /* push ax */ tick(s,UINT32_C(0x28149e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28149f): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x28149f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814a3): { /* push ss */ tick(s,UINT32_C(0x2814a3),1); push(s,s->seg[2],16); }
case UINT32_C(0x2814a4): { /* push ax */ tick(s,UINT32_C(0x2814a4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2814a5): { /* push cs */ tick(s,UINT32_C(0x2814a5),1); push(s,s->seg[1],16); }
case UINT32_C(0x2814a6): { /* call 0x280416 */ tick(s,UINT32_C(0x2814a6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x14a9),16);s->ip=target;return; }
case UINT32_C(0x2814a9): { /* add sp, 8 */ tick(s,UINT32_C(0x2814a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814ac): { /* jmp 0x2814b4 */ if(rd(s,UINT32_C(0x2814ac),16)==0x9090){record_tick(s,UINT32_C(0x2814ac));record_tick(s,UINT32_C(0x2814ad));s->ip=UINT32_C(0x2814ae);return;}tick(s,UINT32_C(0x2814ac),2); s->ip=(sb(s,CS)+((UINT32_C(0x2814b4))&65535u));return; }
case UINT32_C(0x2814ae): { /* sub ax, ax */ tick(s,UINT32_C(0x2814ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814b0): { /* jmp 0x281640 */ tick(s,UINT32_C(0x2814b0),3); s->ip=(sb(s,CS)+((UINT32_C(0x281640))&65535u));return; }
case UINT32_C(0x2814b3): { /* nop  */ tick(s,UINT32_C(0x2814b3),1);  }
case UINT32_C(0x2814b4): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x2814b4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814b8): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x2814b8),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814bc): { /* les bx, ptr [bp - 0xbe] */ tick(s,UINT32_C(0x2814bc),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff42) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2814c0): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x2814c0),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2814c4): { /* mov word ptr es:[bx + 4], dx */ tick(s,UINT32_C(0x2814c4),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2814c8): { /* jmp 0x28161e */ tick(s,UINT32_C(0x2814c8),3); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x2814cb): { /* nop  */ tick(s,UINT32_C(0x2814cb),1);  }
case UINT32_C(0x2814cc): { /* push 1 */ tick(s,UINT32_C(0x2814cc),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2814ce): { /* push cs */ tick(s,UINT32_C(0x2814ce),1); push(s,s->seg[1],16); }
case UINT32_C(0x2814cf): { /* call 0x2800c6 */ tick(s,UINT32_C(0x2814cf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x14d2),16);s->ip=target;return; }
case UINT32_C(0x2814d2): { /* add sp, 2 */ tick(s,UINT32_C(0x2814d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814d5): { /* or al, al */ tick(s,UINT32_C(0x2814d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2814d7): { /* je 0x2814e0 */ tick(s,UINT32_C(0x2814d7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2814e0))&65535u));return;} }
case UINT32_C(0x2814d9): { /* sub ax, ax */ tick(s,UINT32_C(0x2814d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814db): { /* pop ds */ tick(s,UINT32_C(0x2814db),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2814dc): { /* pop si */ tick(s,UINT32_C(0x2814dc),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814dd): { /* pop di */ tick(s,UINT32_C(0x2814dd),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814de): { /* leave  */ tick(s,UINT32_C(0x2814de),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814df): { /* retf  */ tick(s,UINT32_C(0x2814df),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2814e0): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2814e0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814e4): { /* push ss */ tick(s,UINT32_C(0x2814e4),1); push(s,s->seg[2],16); }
case UINT32_C(0x2814e5): { /* push ax */ tick(s,UINT32_C(0x2814e5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2814e6): { /* push cs */ tick(s,UINT32_C(0x2814e6),1); push(s,s->seg[1],16); }
case UINT32_C(0x2814e7): { /* call 0x28024a */ tick(s,UINT32_C(0x2814e7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x14ea),16);s->ip=target;return; }
case UINT32_C(0x2814ea): { /* add sp, 4 */ tick(s,UINT32_C(0x2814ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814ed): { /* or ax, ax */ tick(s,UINT32_C(0x2814ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814ef): { /* jle 0x281506 */ tick(s,UINT32_C(0x2814ef),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x281506))&65535u));return;} }
case UINT32_C(0x2814f1): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x2814f1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814f5): { /* push ss */ tick(s,UINT32_C(0x2814f5),1); push(s,s->seg[2],16); }
case UINT32_C(0x2814f6): { /* push ax */ tick(s,UINT32_C(0x2814f6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2814f7): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x2814f7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2814fb): { /* push ss */ tick(s,UINT32_C(0x2814fb),1); push(s,s->seg[2],16); }
case UINT32_C(0x2814fc): { /* push ax */ tick(s,UINT32_C(0x2814fc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2814fd): { /* push cs */ tick(s,UINT32_C(0x2814fd),1); push(s,s->seg[1],16); }
case UINT32_C(0x2814fe): { /* call 0x280416 */ tick(s,UINT32_C(0x2814fe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x1501),16);s->ip=target;return; }
case UINT32_C(0x281501): { /* add sp, 8 */ tick(s,UINT32_C(0x281501),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281504): { /* jmp 0x28150e */ if(rd(s,UINT32_C(0x281504),16)==0x9090){record_tick(s,UINT32_C(0x281504));record_tick(s,UINT32_C(0x281505));s->ip=UINT32_C(0x281506);return;}tick(s,UINT32_C(0x281504),2); s->ip=(sb(s,CS)+((UINT32_C(0x28150e))&65535u));return; }
case UINT32_C(0x281506): { /* sub ax, ax */ tick(s,UINT32_C(0x281506),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281508): { /* pop ds */ tick(s,UINT32_C(0x281508),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281509): { /* pop si */ tick(s,UINT32_C(0x281509),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28150a): { /* pop di */ tick(s,UINT32_C(0x28150a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28150b): { /* leave  */ tick(s,UINT32_C(0x28150b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28150c): { /* retf  */ tick(s,UINT32_C(0x28150c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28150d): { /* nop  */ tick(s,UINT32_C(0x28150d),1);  }
case UINT32_C(0x28150e): { /* push 8 */ tick(s,UINT32_C(0x28150e),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x281510): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x281510),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1515),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281515): { /* add sp, 2 */ tick(s,UINT32_C(0x281515),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281518): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x281518),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28151b): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x28151b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28151e): { /* mov word ptr [bp - 0xa0], ax */ tick(s,UINT32_C(0x28151e),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281522): { /* mov word ptr [bp - 0x9e], dx */ tick(s,UINT32_C(0x281522),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff62) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281526): { /* mov cx, ax */ tick(s,UINT32_C(0x281526),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281528): { /* mov bx, dx */ tick(s,UINT32_C(0x281528),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28152a): { /* mov word ptr [bp - 0xac], cx */ tick(s,UINT32_C(0x28152a),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff54) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28152e): { /* mov word ptr [bp - 0xaa], bx */ tick(s,UINT32_C(0x28152e),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff56) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281532): { /* mov es, dx */ tick(s,UINT32_C(0x281532),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281534): { /* mov bx, ax */ tick(s,UINT32_C(0x281534),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281536): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x281536),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28153a): { /* mov dx, word ptr [bp - 0xb8] */ tick(s,UINT32_C(0x28153a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff48) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28153e): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x28153e),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281541): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x281541),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281545): { /* push 1 */ tick(s,UINT32_C(0x281545),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281547): { /* push cs */ tick(s,UINT32_C(0x281547),1); push(s,s->seg[1],16); }
case UINT32_C(0x281548): { /* call 0x2800c6 */ tick(s,UINT32_C(0x281548),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x154b),16);s->ip=target;return; }
case UINT32_C(0x28154b): { /* add sp, 2 */ tick(s,UINT32_C(0x28154b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28154e): { /* or al, al */ tick(s,UINT32_C(0x28154e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281550): { /* je 0x28155a */ tick(s,UINT32_C(0x281550),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28155a))&65535u));return;} }
case UINT32_C(0x281552): { /* sub ax, ax */ tick(s,UINT32_C(0x281552),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281554): { /* pop ds */ tick(s,UINT32_C(0x281554),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281555): { /* pop si */ tick(s,UINT32_C(0x281555),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281556): { /* pop di */ tick(s,UINT32_C(0x281556),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281557): { /* leave  */ tick(s,UINT32_C(0x281557),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281558): { /* retf  */ tick(s,UINT32_C(0x281558),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x281559): { /* nop  */ tick(s,UINT32_C(0x281559),1);  }
case UINT32_C(0x28155a): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28155a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28155e): { /* push ss */ tick(s,UINT32_C(0x28155e),1); push(s,s->seg[2],16); }
case UINT32_C(0x28155f): { /* push ax */ tick(s,UINT32_C(0x28155f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281560): { /* push cs */ tick(s,UINT32_C(0x281560),1); push(s,s->seg[1],16); }
case UINT32_C(0x281561): { /* call 0x28024a */ tick(s,UINT32_C(0x281561),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x1564),16);s->ip=target;return; }
case UINT32_C(0x281564): { /* add sp, 4 */ tick(s,UINT32_C(0x281564),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281567): { /* or ax, ax */ tick(s,UINT32_C(0x281567),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281569): { /* jle 0x281580 */ tick(s,UINT32_C(0x281569),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x281580))&65535u));return;} }
case UINT32_C(0x28156b): { /* lea ax, [bp - 0x98] */ tick(s,UINT32_C(0x28156b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28156f): { /* push ss */ tick(s,UINT32_C(0x28156f),1); push(s,s->seg[2],16); }
case UINT32_C(0x281570): { /* push ax */ tick(s,UINT32_C(0x281570),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281571): { /* lea ax, [bp - 0xba] */ tick(s,UINT32_C(0x281571),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281575): { /* push ss */ tick(s,UINT32_C(0x281575),1); push(s,s->seg[2],16); }
case UINT32_C(0x281576): { /* push ax */ tick(s,UINT32_C(0x281576),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281577): { /* push cs */ tick(s,UINT32_C(0x281577),1); push(s,s->seg[1],16); }
case UINT32_C(0x281578): { /* call 0x280416 */ tick(s,UINT32_C(0x281578),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x157b),16);s->ip=target;return; }
case UINT32_C(0x28157b): { /* add sp, 8 */ tick(s,UINT32_C(0x28157b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28157e): { /* jmp 0x281588 */ if(rd(s,UINT32_C(0x28157e),16)==0x9090){record_tick(s,UINT32_C(0x28157e));record_tick(s,UINT32_C(0x28157f));s->ip=UINT32_C(0x281580);return;}tick(s,UINT32_C(0x28157e),2); s->ip=(sb(s,CS)+((UINT32_C(0x281588))&65535u));return; }
case UINT32_C(0x281580): { /* sub ax, ax */ tick(s,UINT32_C(0x281580),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281582): { /* pop ds */ tick(s,UINT32_C(0x281582),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281583): { /* pop si */ tick(s,UINT32_C(0x281583),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281584): { /* pop di */ tick(s,UINT32_C(0x281584),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281585): { /* leave  */ tick(s,UINT32_C(0x281585),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281586): { /* retf  */ tick(s,UINT32_C(0x281586),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x281587): { /* nop  */ tick(s,UINT32_C(0x281587),1);  }
case UINT32_C(0x281588): { /* mov ax, word ptr [bp - 0xba] */ tick(s,UINT32_C(0x281588),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff46) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28158c): { /* les bx, ptr [bp - 0xa0] */ tick(s,UINT32_C(0x28158c),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff60) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281590): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x281590),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281594): { /* jmp 0x28161e */ tick(s,UINT32_C(0x281594),3); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x281597): { /* jmp 0x28161e */ tick(s,UINT32_C(0x281597),3); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x28159a): { /* cmp ax, 0x78 */ tick(s,UINT32_C(0x28159a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x78),v=alu(s,2,a,b,16); }
case UINT32_C(0x28159d): { /* jne 0x2815a2 */ tick(s,UINT32_C(0x28159d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2815a2))&65535u));return;} }
case UINT32_C(0x28159f): { /* jmp 0x28098e */ tick(s,UINT32_C(0x28159f),3); s->ip=(sb(s,CS)+((UINT32_C(0x28098e))&65535u));return; }
case UINT32_C(0x2815a2): { /* ja 0x28161e */ tick(s,UINT32_C(0x2815a2),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return;} }
case UINT32_C(0x2815a4): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x2815a4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x2815a6): { /* jne 0x2815ab */ tick(s,UINT32_C(0x2815a6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2815ab))&65535u));return;} }
case UINT32_C(0x2815a8): { /* jmp 0x280716 */ tick(s,UINT32_C(0x2815a8),3); s->ip=(sb(s,CS)+((UINT32_C(0x280716))&65535u));return; }
case UINT32_C(0x2815ab): { /* jg 0x2815e0 */ tick(s,UINT32_C(0x2815ab),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2815e0))&65535u));return;} }
case UINT32_C(0x2815ad): { /* sub al, 0x41 */ tick(s,UINT32_C(0x2815ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2815af): { /* cmp ax, 0x11 */ tick(s,UINT32_C(0x2815af),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x11),v=alu(s,2,a,b,16); }
case UINT32_C(0x2815b2): { /* ja 0x28161e */ tick(s,UINT32_C(0x2815b2),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return;} }
case UINT32_C(0x2815b4): { /* shl ax, 1 */ tick(s,UINT32_C(0x2815b4),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2815b6): { /* xchg bx, ax */ tick(s,UINT32_C(0x2815b6),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2815b7): { /* jmp word ptr cs:[bx + 0x15bc] */ tick(s,UINT32_C(0x2815b7),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x15bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x2815bc): { /* clc  */ tick(s,UINT32_C(0x2815bc),1); s->flags&=~CF; }
case UINT32_C(0x2815bd): { /* adc bl, byte ptr [0x1e16] */ tick(s,UINT32_C(0x2815bd),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x1e16))&65535u)),8),v=alu(s,1,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2815c1): { /* push ss */ tick(s,UINT32_C(0x2815c1),1); push(s,s->seg[2],16); }
case UINT32_C(0x2815c2): { /* push ds */ tick(s,UINT32_C(0x2815c2),1); push(s,s->seg[3],16); }
case UINT32_C(0x2815c3): { /* push ss */ tick(s,UINT32_C(0x2815c3),1); push(s,s->seg[2],16); }
s->ip=UINT32_C(0x2815c4);return;
case UINT32_C(0x2815e0): { /* cmp al, 0x5a */ tick(s,UINT32_C(0x2815e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2815e2): { /* jne 0x2815e7 */ tick(s,UINT32_C(0x2815e2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2815e7))&65535u));return;} }
case UINT32_C(0x2815e4): { /* jmp 0x281408 */ tick(s,UINT32_C(0x2815e4),3); s->ip=(sb(s,CS)+((UINT32_C(0x281408))&65535u));return; }
case UINT32_C(0x2815e7): { /* jg 0x281600 */ tick(s,UINT32_C(0x2815e7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x281600))&65535u));return;} }
case UINT32_C(0x2815e9): { /* sub al, 0x54 */ tick(s,UINT32_C(0x2815e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2815eb): { /* jne 0x2815f0 */ tick(s,UINT32_C(0x2815eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2815f0))&65535u));return;} }
case UINT32_C(0x2815ed): { /* jmp 0x281150 */ tick(s,UINT32_C(0x2815ed),3); s->ip=(sb(s,CS)+((UINT32_C(0x281150))&65535u));return; }
case UINT32_C(0x2815f0): { /* dec al */ tick(s,UINT32_C(0x2815f0),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2815f2): { /* jne 0x2815f7 */ tick(s,UINT32_C(0x2815f2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2815f7))&65535u));return;} }
case UINT32_C(0x2815f4): { /* jmp 0x280716 */ tick(s,UINT32_C(0x2815f4),3); s->ip=(sb(s,CS)+((UINT32_C(0x280716))&65535u));return; }
case UINT32_C(0x2815f7): { /* sub al, 3 */ tick(s,UINT32_C(0x2815f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2815f9): { /* jne 0x2815fe */ tick(s,UINT32_C(0x2815f9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2815fe))&65535u));return;} }
case UINT32_C(0x2815fb): { /* jmp 0x280d12 */ tick(s,UINT32_C(0x2815fb),3); s->ip=(sb(s,CS)+((UINT32_C(0x280d12))&65535u));return; }
case UINT32_C(0x2815fe): { /* jmp 0x28161e */ if(rd(s,UINT32_C(0x2815fe),16)==0x9090){record_tick(s,UINT32_C(0x2815fe));record_tick(s,UINT32_C(0x2815ff));s->ip=UINT32_C(0x281600);return;}tick(s,UINT32_C(0x2815fe),2); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x281600): { /* sub al, 0x61 */ tick(s,UINT32_C(0x281600),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281602): { /* jne 0x281607 */ tick(s,UINT32_C(0x281602),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281607))&65535u));return;} }
case UINT32_C(0x281604): { /* jmp 0x2812f8 */ tick(s,UINT32_C(0x281604),3); s->ip=(sb(s,CS)+((UINT32_C(0x2812f8))&65535u));return; }
case UINT32_C(0x281607): { /* sub al, 5 */ tick(s,UINT32_C(0x281607),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281609): { /* jne 0x28160e */ tick(s,UINT32_C(0x281609),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28160e))&65535u));return;} }
case UINT32_C(0x28160b): { /* jmp 0x281150 */ tick(s,UINT32_C(0x28160b),3); s->ip=(sb(s,CS)+((UINT32_C(0x281150))&65535u));return; }
case UINT32_C(0x28160e): { /* dec al */ tick(s,UINT32_C(0x28160e),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281610): { /* jne 0x281615 */ tick(s,UINT32_C(0x281610),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281615))&65535u));return;} }
case UINT32_C(0x281612): { /* jmp 0x281408 */ tick(s,UINT32_C(0x281612),3); s->ip=(sb(s,CS)+((UINT32_C(0x281408))&65535u));return; }
case UINT32_C(0x281615): { /* sub al, 0xc */ tick(s,UINT32_C(0x281615),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281617): { /* jne 0x28161c */ tick(s,UINT32_C(0x281617),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28161c))&65535u));return;} }
case UINT32_C(0x281619): { /* jmp 0x2814cc */ tick(s,UINT32_C(0x281619),3); s->ip=(sb(s,CS)+((UINT32_C(0x2814cc))&65535u));return; }
case UINT32_C(0x28161c): { /* jmp 0x28161e */ if(rd(s,UINT32_C(0x28161c),16)==0x9090){record_tick(s,UINT32_C(0x28161c));record_tick(s,UINT32_C(0x28161d));s->ip=UINT32_C(0x28161e);return;}tick(s,UINT32_C(0x28161c),2); s->ip=(sb(s,CS)+((UINT32_C(0x28161e))&65535u));return; }
case UINT32_C(0x28161e): { /* les bx, ptr [bp - 0xc2] */ tick(s,UINT32_C(0x28161e),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff3e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281622): { /* push si */ tick(s,UINT32_C(0x281622),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281623): { /* push di */ tick(s,UINT32_C(0x281623),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281624): { /* push ds */ tick(s,UINT32_C(0x281624),1); push(s,s->seg[3],16); }
case UINT32_C(0x281625): { /* lea di, [bx + 4] */ tick(s,UINT32_C(0x281625),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281628): { /* lea si, [bp - 0xb2] */ tick(s,UINT32_C(0x281628),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff4e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28162c): { /* mov ax, ss */ tick(s,UINT32_C(0x28162c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28162e): { /* mov ds, ax */ tick(s,UINT32_C(0x28162e),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281630): { /* mov cx, 5 */ tick(s,UINT32_C(0x281630),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281633): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x281633),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x281635): { /* pop ds */ tick(s,UINT32_C(0x281635),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281636): { /* pop di */ tick(s,UINT32_C(0x281636),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281637): { /* pop si */ tick(s,UINT32_C(0x281637),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281638): { /* mov ax, 1 */ tick(s,UINT32_C(0x281638),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28163b): { /* pop ds */ tick(s,UINT32_C(0x28163b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28163c): { /* pop si */ tick(s,UINT32_C(0x28163c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28163d): { /* pop di */ tick(s,UINT32_C(0x28163d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28163e): { /* leave  */ tick(s,UINT32_C(0x28163e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28163f): { /* retf  */ tick(s,UINT32_C(0x28163f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x281640): { /* pop ds */ tick(s,UINT32_C(0x281640),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281641): { /* pop si */ tick(s,UINT32_C(0x281641),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281642): { /* pop di */ tick(s,UINT32_C(0x281642),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281643): { /* leave  */ tick(s,UINT32_C(0x281643),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281644): { /* retf  */ tick(s,UINT32_C(0x281644),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x281645): { /* nop  */ tick(s,UINT32_C(0x281645),1);  }
case UINT32_C(0x281646): { /* enter 0x2f4, 0 */ tick(s,UINT32_C(0x281646),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-756); }
case UINT32_C(0x28164a): { /* push di */ tick(s,UINT32_C(0x28164a),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28164b): { /* push si */ tick(s,UINT32_C(0x28164b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28164c): { /* push ds */ tick(s,UINT32_C(0x28164c),1); push(s,s->seg[3],16); }
case UINT32_C(0x28164d): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x28164d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281650): { /* mov ds, ax */ tick(s,UINT32_C(0x281650),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281652): { /* lea ax, [bp - 0x8e] */ tick(s,UINT32_C(0x281652),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281656): { /* push ss */ tick(s,UINT32_C(0x281656),1); push(s,s->seg[2],16); }
case UINT32_C(0x281657): { /* push ax */ tick(s,UINT32_C(0x281657),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281658): { /* push cs */ tick(s,UINT32_C(0x281658),1); push(s,s->seg[1],16); }
case UINT32_C(0x281659): { /* call 0x28024a */ tick(s,UINT32_C(0x281659),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x165c),16);s->ip=target;return; }
case UINT32_C(0x28165c): { /* add sp, 4 */ tick(s,UINT32_C(0x28165c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28165f): { /* mov word ptr [bp - 0xc], 0xffff */ tick(s,UINT32_C(0x28165f),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x281664): { /* sub si, si */ tick(s,UINT32_C(0x281664),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281666): { /* jmp 0x281669 */ if(rd(s,UINT32_C(0x281666),16)==0x9090){record_tick(s,UINT32_C(0x281666));record_tick(s,UINT32_C(0x281667));s->ip=UINT32_C(0x281668);return;}tick(s,UINT32_C(0x281666),2); s->ip=(sb(s,CS)+((UINT32_C(0x281669))&65535u));return; }
case UINT32_C(0x281668): { /* inc si */ tick(s,UINT32_C(0x281668),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281669): { /* cmp si, 5 */ tick(s,UINT32_C(0x281669),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x28166c): { /* jge 0x28167e */ tick(s,UINT32_C(0x28166c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x28167e))&65535u));return;} }
case UINT32_C(0x28166e): { /* mov bx, si */ tick(s,UINT32_C(0x28166e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281670): { /* shl bx, 1 */ tick(s,UINT32_C(0x281670),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281672): { /* mov ax, word ptr [bx + 0x288] */ tick(s,UINT32_C(0x281672),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x288) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281676): { /* mov di, bx */ tick(s,UINT32_C(0x281676),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281678): { /* mov word ptr [bp + di - 0x98], ax */ tick(s,UINT32_C(0x281678),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28167c): { /* jmp 0x281668 */ if(rd(s,UINT32_C(0x28167c),16)==0x9090){record_tick(s,UINT32_C(0x28167c));record_tick(s,UINT32_C(0x28167d));s->ip=UINT32_C(0x28167e);return;}tick(s,UINT32_C(0x28167c),2); s->ip=(sb(s,CS)+((UINT32_C(0x281668))&65535u));return; }
case UINT32_C(0x28167e): { /* sub si, si */ tick(s,UINT32_C(0x28167e),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281680): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x281680),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x281684): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x281684),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281689): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x281689),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x28168e): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x28168e),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x281693): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x281693),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x281697): { /* jne 0x28170e */ tick(s,UINT32_C(0x281697),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28170e))&65535u));return;} }
case UINT32_C(0x281699): { /* push 0xb */ tick(s,UINT32_C(0x281699),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x28169b): { /* lea ax, [bp - 0x2f0] */ tick(s,UINT32_C(0x28169b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28169f): { /* push ss */ tick(s,UINT32_C(0x28169f),1); push(s,s->seg[2],16); }
case UINT32_C(0x2816a0): { /* push ax */ tick(s,UINT32_C(0x2816a0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2816a1): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2816a1),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x16a6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2816a6): { /* add sp, 6 */ tick(s,UINT32_C(0x2816a6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2816a9): { /* or al, al */ tick(s,UINT32_C(0x2816a9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2816ab): { /* jne 0x2816bb */ tick(s,UINT32_C(0x2816ab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2816bb))&65535u));return;} }
case UINT32_C(0x2816ad): { /* lea ax, [bp - 0x2f0] */ tick(s,UINT32_C(0x2816ad),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2816b1): { /* push ss */ tick(s,UINT32_C(0x2816b1),1); push(s,s->seg[2],16); }
case UINT32_C(0x2816b2): { /* push ax */ tick(s,UINT32_C(0x2816b2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2816b3): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2816b3),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x16b8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2816b8): { /* add sp, 4 */ tick(s,UINT32_C(0x2816b8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2816bb): { /* mov ax, word ptr [bp - 0x2e0] */ tick(s,UINT32_C(0x2816bb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd20) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2816bf): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x2816bf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2816c2): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2816c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2816c6): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2816c6),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2816cb): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2816cb),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2816d0): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x2816d0),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x2816d5): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x2816d5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2816d9): { /* jne 0x28170e */ tick(s,UINT32_C(0x2816d9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x28170e))&65535u));return;} }
case UINT32_C(0x2816db): { /* cmp si, 5 */ tick(s,UINT32_C(0x2816db),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2816de): { /* jge 0x28170e */ tick(s,UINT32_C(0x2816de),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x28170e))&65535u));return;} }
case UINT32_C(0x2816e0): { /* push 0xb */ tick(s,UINT32_C(0x2816e0),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2816e2): { /* lea ax, [bp - 0x2f0] */ tick(s,UINT32_C(0x2816e2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2816e6): { /* push ss */ tick(s,UINT32_C(0x2816e6),1); push(s,s->seg[2],16); }
case UINT32_C(0x2816e7): { /* push ax */ tick(s,UINT32_C(0x2816e7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2816e8): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2816e8),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x16ed),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2816ed): { /* add sp, 6 */ tick(s,UINT32_C(0x2816ed),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2816f0): { /* lea ax, [bp - 0x2f0] */ tick(s,UINT32_C(0x2816f0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2816f4): { /* push ss */ tick(s,UINT32_C(0x2816f4),1); push(s,s->seg[2],16); }
case UINT32_C(0x2816f5): { /* push ax */ tick(s,UINT32_C(0x2816f5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2816f6): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2816f6),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x16fb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2816fb): { /* add sp, 4 */ tick(s,UINT32_C(0x2816fb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2816fe): { /* mov ax, word ptr [bp - 0x2e0] */ tick(s,UINT32_C(0x2816fe),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd20) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281702): { /* mov di, si */ tick(s,UINT32_C(0x281702),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281704): { /* shl di, 1 */ tick(s,UINT32_C(0x281704),2); uint32_t v=shift(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281706): { /* mov word ptr [bp + di - 0x98], ax */ tick(s,UINT32_C(0x281706),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28170a): { /* inc si */ tick(s,UINT32_C(0x28170a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28170b): { /* jmp 0x2816c2 */ if(rd(s,UINT32_C(0x28170b),16)==0x9090){record_tick(s,UINT32_C(0x28170b));record_tick(s,UINT32_C(0x28170c));s->ip=UINT32_C(0x28170d);return;}tick(s,UINT32_C(0x28170b),2); s->ip=(sb(s,CS)+((UINT32_C(0x2816c2))&65535u));return; }
case UINT32_C(0x28170d): { /* nop  */ tick(s,UINT32_C(0x28170d),1);  }
case UINT32_C(0x28170e): { /* mov ah, byte ptr [bp - 0x98] */ tick(s,UINT32_C(0x28170e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff68) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x281712): { /* sub al, al */ tick(s,UINT32_C(0x281712),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281714): { /* add ax, word ptr [bp - 0x96] */ tick(s,UINT32_C(0x281714),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffff6a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281718): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x281718),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28171b): { /* mov ax, word ptr [bp - 0x90] */ tick(s,UINT32_C(0x28171b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff70) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28171f): { /* cdq  */ tick(s,UINT32_C(0x28171f),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281720): { /* mov cx, ax */ tick(s,UINT32_C(0x281720),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281722): { /* mov ax, word ptr [bp - 0x92] */ tick(s,UINT32_C(0x281722),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281726): { /* mov bx, dx */ tick(s,UINT32_C(0x281726),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281728): { /* cdq  */ tick(s,UINT32_C(0x281728),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281729): { /* mov di, ax */ tick(s,UINT32_C(0x281729),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28172b): { /* mov ax, word ptr [bp - 0x94] */ tick(s,UINT32_C(0x28172b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28172f): { /* mov word ptr [bp - 0x2f4], di */ tick(s,UINT32_C(0x28172f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd0c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281733): { /* mov word ptr [bp - 0x2f2], dx */ tick(s,UINT32_C(0x281733),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd0e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281737): { /* cdq  */ tick(s,UINT32_C(0x281737),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281738): { /* mov dh, dl */ tick(s,UINT32_C(0x281738),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28173a): { /* mov dl, ah */ tick(s,UINT32_C(0x28173a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28173c): { /* mov ah, al */ tick(s,UINT32_C(0x28173c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28173e): { /* sub al, al */ tick(s,UINT32_C(0x28173e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281740): { /* add ax, di */ tick(s,UINT32_C(0x281740),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281742): { /* adc dx, word ptr [bp - 0x2f2] */ tick(s,UINT32_C(0x281742),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffd0e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281746): { /* mov dh, dl */ tick(s,UINT32_C(0x281746),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x281748): { /* mov dl, ah */ tick(s,UINT32_C(0x281748),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28174a): { /* mov ah, al */ tick(s,UINT32_C(0x28174a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x28174c): { /* sub al, al */ tick(s,UINT32_C(0x28174c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28174e): { /* add ax, cx */ tick(s,UINT32_C(0x28174e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281750): { /* adc dx, bx */ tick(s,UINT32_C(0x281750),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281752): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x281752),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281755): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x281755),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281758): { /* mov word ptr [bp - 0xe], 1 */ tick(s,UINT32_C(0x281758),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x28175d): { /* push 0 */ tick(s,UINT32_C(0x28175d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x28175f): { /* push 0 */ tick(s,UINT32_C(0x28175f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x281761): { /* lea ax, [bp - 0x8e] */ tick(s,UINT32_C(0x281761),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281765): { /* push ss */ tick(s,UINT32_C(0x281765),1); push(s,s->seg[2],16); }
case UINT32_C(0x281766): { /* push ax */ tick(s,UINT32_C(0x281766),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281767): { /* push cs */ tick(s,UINT32_C(0x281767),1); push(s,s->seg[1],16); }
case UINT32_C(0x281768): { /* call 0x2804c0 */ tick(s,UINT32_C(0x281768),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x176b),16);s->ip=target;return; }
case UINT32_C(0x28176b): { /* add sp, 8 */ tick(s,UINT32_C(0x28176b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28176e): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x28176e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281771): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x281771),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281774): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x281774),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281777): { /* push si */ tick(s,UINT32_C(0x281777),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281778): { /* push ds */ tick(s,UINT32_C(0x281778),1); push(s,s->seg[3],16); }
case UINT32_C(0x281779): { /* lea di, [bx + 4] */ tick(s,UINT32_C(0x281779),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28177c): { /* lea si, [bp - 0xe] */ tick(s,UINT32_C(0x28177c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28177f): { /* mov ax, ss */ tick(s,UINT32_C(0x28177f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281781): { /* mov ds, ax */ tick(s,UINT32_C(0x281781),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281783): { /* mov cx, 5 */ tick(s,UINT32_C(0x281783),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281786): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x281786),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x281788): { /* pop ds */ tick(s,UINT32_C(0x281788),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281789): { /* pop si */ tick(s,UINT32_C(0x281789),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28178a): { /* pop ds */ tick(s,UINT32_C(0x28178a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28178b): { /* pop si */ tick(s,UINT32_C(0x28178b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28178c): { /* pop di */ tick(s,UINT32_C(0x28178c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28178d): { /* leave  */ tick(s,UINT32_C(0x28178d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28178e): { /* retf  */ tick(s,UINT32_C(0x28178e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28178f): { /* nop  */ tick(s,UINT32_C(0x28178f),1);  }
case UINT32_C(0x281790): { /* enter 0x276, 0 */ tick(s,UINT32_C(0x281790),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-630); }
case UINT32_C(0x281794): { /* push di */ tick(s,UINT32_C(0x281794),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281795): { /* push si */ tick(s,UINT32_C(0x281795),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281796): { /* push ds */ tick(s,UINT32_C(0x281796),1); push(s,s->seg[3],16); }
case UINT32_C(0x281797): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x281797),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28179a): { /* mov ds, ax */ tick(s,UINT32_C(0x28179a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x28179c): { /* push 0xb */ tick(s,UINT32_C(0x28179c),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x28179e): { /* lea ax, [bp - 0x26e] */ tick(s,UINT32_C(0x28179e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2817a2): { /* push ss */ tick(s,UINT32_C(0x2817a2),1); push(s,s->seg[2],16); }
case UINT32_C(0x2817a3): { /* push ax */ tick(s,UINT32_C(0x2817a3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2817a4): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2817a4),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x17a9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2817a9): { /* add sp, 6 */ tick(s,UINT32_C(0x2817a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2817ac): { /* or al, al */ tick(s,UINT32_C(0x2817ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2817ae): { /* jne 0x2817be */ tick(s,UINT32_C(0x2817ae),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2817be))&65535u));return;} }
case UINT32_C(0x2817b0): { /* lea ax, [bp - 0x26e] */ tick(s,UINT32_C(0x2817b0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2817b4): { /* push ss */ tick(s,UINT32_C(0x2817b4),1); push(s,s->seg[2],16); }
case UINT32_C(0x2817b5): { /* push ax */ tick(s,UINT32_C(0x2817b5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2817b6): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2817b6),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x17bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2817bb): { /* add sp, 4 */ tick(s,UINT32_C(0x2817bb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2817be): { /* mov ax, word ptr [bp - 0x25e] */ tick(s,UINT32_C(0x2817be),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffda2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2817c2): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x2817c2),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2817c5): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x2817c5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x2817c9): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x2817c9),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x2817ce): { /* push 0xb */ tick(s,UINT32_C(0x2817ce),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2817d0): { /* lea ax, [bp - 0x26e] */ tick(s,UINT32_C(0x2817d0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2817d4): { /* push ss */ tick(s,UINT32_C(0x2817d4),1); push(s,s->seg[2],16); }
case UINT32_C(0x2817d5): { /* push ax */ tick(s,UINT32_C(0x2817d5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2817d6): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2817d6),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x17db),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2817db): { /* add sp, 6 */ tick(s,UINT32_C(0x2817db),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2817de): { /* or al, al */ tick(s,UINT32_C(0x2817de),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2817e0): { /* jne 0x2817f0 */ tick(s,UINT32_C(0x2817e0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2817f0))&65535u));return;} }
case UINT32_C(0x2817e2): { /* lea ax, [bp - 0x26e] */ tick(s,UINT32_C(0x2817e2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2817e6): { /* push ss */ tick(s,UINT32_C(0x2817e6),1); push(s,s->seg[2],16); }
case UINT32_C(0x2817e7): { /* push ax */ tick(s,UINT32_C(0x2817e7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2817e8): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2817e8),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x17ed),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2817ed): { /* add sp, 4 */ tick(s,UINT32_C(0x2817ed),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2817f0): { /* mov al, byte ptr [bp - 0x25e] */ tick(s,UINT32_C(0x2817f0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffda2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2817f4): { /* sub ah, ah */ tick(s,UINT32_C(0x2817f4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2817f6): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x2817f6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2817f9): { /* push 0xe */ tick(s,UINT32_C(0x2817f9),2); push(s,UINT32_C(0xe),16); }
case UINT32_C(0x2817fb): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x2817fb),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1800),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281800): { /* add sp, 2 */ tick(s,UINT32_C(0x281800),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281803): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x281803),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281806): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x281806),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281809): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x281809),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28180c): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x28180c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28180f): { /* mov es, dx */ tick(s,UINT32_C(0x28180f),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281811): { /* mov bx, ax */ tick(s,UINT32_C(0x281811),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281813): { /* mov byte ptr es:[bx + 0xc], 0 */ tick(s,UINT32_C(0x281813),5); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x281818): { /* mov byte ptr es:[bx + 0xd], 0 */ tick(s,UINT32_C(0x281818),5); wr(s,(sb(s,0)+((UINT32_C(0xd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x28181d): { /* sub cx, cx */ tick(s,UINT32_C(0x28181d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28181f): { /* mov word ptr [bp - 0x25c], cx */ tick(s,UINT32_C(0x28181f),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffda4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281823): { /* mov word ptr [bp - 0x25e], cx */ tick(s,UINT32_C(0x281823),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffda2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281827): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x281827),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x28182b): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x28182b),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281830): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x281830),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x281835): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x281835),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x28183a): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x28183a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x28183e): { /* je 0x281843 */ tick(s,UINT32_C(0x28183e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281843))&65535u));return;} }
case UINT32_C(0x281840): { /* jmp 0x2818c7 */ tick(s,UINT32_C(0x281840),3); s->ip=(sb(s,CS)+((UINT32_C(0x2818c7))&65535u));return; }
case UINT32_C(0x281843): { /* push 0xb */ tick(s,UINT32_C(0x281843),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x281845): { /* lea cx, [bp - 0x26e] */ tick(s,UINT32_C(0x281845),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281849): { /* push ss */ tick(s,UINT32_C(0x281849),1); push(s,s->seg[2],16); }
case UINT32_C(0x28184a): { /* push cx */ tick(s,UINT32_C(0x28184a),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28184b): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x28184b),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1850),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281850): { /* add sp, 6 */ tick(s,UINT32_C(0x281850),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281853): { /* lea ax, [bp - 0x26e] */ tick(s,UINT32_C(0x281853),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281857): { /* push ss */ tick(s,UINT32_C(0x281857),1); push(s,s->seg[2],16); }
case UINT32_C(0x281858): { /* push ax */ tick(s,UINT32_C(0x281858),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281859): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x281859),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x185e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28185e): { /* add sp, 4 */ tick(s,UINT32_C(0x28185e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281861): { /* mov ax, word ptr [bp - 0x25e] */ tick(s,UINT32_C(0x281861),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffda2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281865): { /* mov dx, word ptr [bp - 0x25c] */ tick(s,UINT32_C(0x281865),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffda4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281869): { /* les bx, ptr [bp - 0x16] */ tick(s,UINT32_C(0x281869),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x28186c): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x28186c),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28186f): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x28186f),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281873): { /* mov byte ptr es:[bx + 0xc], 1 */ tick(s,UINT32_C(0x281873),5); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x281878): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x281878),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x28187c): { /* mov bx, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x28187c),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281881): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x281881),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x281886): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x281886),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x28188b): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x28188b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x28188f): { /* jne 0x2818c7 */ tick(s,UINT32_C(0x28188f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2818c7))&65535u));return;} }
case UINT32_C(0x281891): { /* push 0xb */ tick(s,UINT32_C(0x281891),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x281893): { /* lea ax, [bp - 0x26e] */ tick(s,UINT32_C(0x281893),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281897): { /* push ss */ tick(s,UINT32_C(0x281897),1); push(s,s->seg[2],16); }
case UINT32_C(0x281898): { /* push ax */ tick(s,UINT32_C(0x281898),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281899): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x281899),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x189e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28189e): { /* add sp, 6 */ tick(s,UINT32_C(0x28189e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2818a1): { /* lea ax, [bp - 0x26e] */ tick(s,UINT32_C(0x2818a1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2818a5): { /* push ss */ tick(s,UINT32_C(0x2818a5),1); push(s,s->seg[2],16); }
case UINT32_C(0x2818a6): { /* push ax */ tick(s,UINT32_C(0x2818a6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2818a7): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2818a7),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x18ac),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2818ac): { /* add sp, 4 */ tick(s,UINT32_C(0x2818ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2818af): { /* mov ax, word ptr [bp - 0x25e] */ tick(s,UINT32_C(0x2818af),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffda2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2818b3): { /* mov dx, word ptr [bp - 0x25c] */ tick(s,UINT32_C(0x2818b3),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffda4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2818b7): { /* les bx, ptr [bp - 0x16] */ tick(s,UINT32_C(0x2818b7),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2818ba): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x2818ba),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2818be): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x2818be),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2818c2): { /* mov byte ptr es:[bx + 0xd], 1 */ tick(s,UINT32_C(0x2818c2),5); wr(s,(sb(s,0)+((UINT32_C(0xd) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2818c7): { /* push cs */ tick(s,UINT32_C(0x2818c7),1); push(s,s->seg[1],16); }
case UINT32_C(0x2818c8): { /* call 0x280002 */ tick(s,UINT32_C(0x2818c8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280002))&65535u));push(s,UINT32_C(0x18cb),16);s->ip=target;return; }
case UINT32_C(0x2818cb): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x2818cb),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2818ce): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2818ce),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2818d2): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x2818d2),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2818d6): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x2818d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2818d9): { /* mov dx, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x2818d9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2818dc): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x2818dc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2818df): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x2818df),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2818e2): { /* mov word ptr [bp - 0x12], 2 */ tick(s,UINT32_C(0x2818e2),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x2818e7): { /* mov es, word ptr [0x6c7e] */ tick(s,UINT32_C(0x2818e7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c7e))&65535u)),16)); }
case UINT32_C(0x2818eb): { /* mov byte ptr es:[0x357e], 0 */ tick(s,UINT32_C(0x2818eb),6); wr(s,(sb(s,0)+((UINT32_C(0x357e))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2818f1): { /* push 0 */ tick(s,UINT32_C(0x2818f1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2818f3): { /* push 0 */ tick(s,UINT32_C(0x2818f3),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2818f5): { /* push es */ tick(s,UINT32_C(0x2818f5),1); push(s,s->seg[0],16); }
case UINT32_C(0x2818f6): { /* push 0x357e */ tick(s,UINT32_C(0x2818f6),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x2818f9): { /* push cs */ tick(s,UINT32_C(0x2818f9),1); push(s,s->seg[1],16); }
case UINT32_C(0x2818fa): { /* call 0x2804c0 */ tick(s,UINT32_C(0x2818fa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x18fd),16);s->ip=target;return; }
case UINT32_C(0x2818fd): { /* add sp, 8 */ tick(s,UINT32_C(0x2818fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281900): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x281900),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281903): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x281903),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281906): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x281906),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281909): { /* push ds */ tick(s,UINT32_C(0x281909),1); push(s,s->seg[3],16); }
case UINT32_C(0x28190a): { /* lea di, [bx + 4] */ tick(s,UINT32_C(0x28190a),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28190d): { /* lea si, [bp - 0x12] */ tick(s,UINT32_C(0x28190d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281910): { /* mov ax, ss */ tick(s,UINT32_C(0x281910),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281912): { /* mov ds, ax */ tick(s,UINT32_C(0x281912),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281914): { /* mov cx, 5 */ tick(s,UINT32_C(0x281914),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281917): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x281917),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x281919): { /* pop ds */ tick(s,UINT32_C(0x281919),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28191a): { /* pop ds */ tick(s,UINT32_C(0x28191a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x28191b): { /* pop si */ tick(s,UINT32_C(0x28191b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28191c): { /* pop di */ tick(s,UINT32_C(0x28191c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28191d): { /* leave  */ tick(s,UINT32_C(0x28191d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28191e): { /* retf  */ tick(s,UINT32_C(0x28191e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x28191f): { /* nop  */ tick(s,UINT32_C(0x28191f),1);  }
case UINT32_C(0x281920): { /* enter 4, 0 */ tick(s,UINT32_C(0x281920),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x281924): { /* push ds */ tick(s,UINT32_C(0x281924),1); push(s,s->seg[3],16); }
case UINT32_C(0x281925): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x281925),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281928): { /* mov ds, ax */ tick(s,UINT32_C(0x281928),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x28192a): { /* mov es, word ptr [0x6c7e] */ tick(s,UINT32_C(0x28192a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c7e))&65535u)),16)); }
case UINT32_C(0x28192e): { /* mov byte ptr es:[0x357e], 0 */ tick(s,UINT32_C(0x28192e),6); wr(s,(sb(s,0)+((UINT32_C(0x357e))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x281934): { /* push 0 */ tick(s,UINT32_C(0x281934),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x281936): { /* push 0 */ tick(s,UINT32_C(0x281936),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x281938): { /* push es */ tick(s,UINT32_C(0x281938),1); push(s,s->seg[0],16); }
case UINT32_C(0x281939): { /* push 0x357e */ tick(s,UINT32_C(0x281939),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x28193c): { /* push cs */ tick(s,UINT32_C(0x28193c),1); push(s,s->seg[1],16); }
case UINT32_C(0x28193d): { /* call 0x2804c0 */ tick(s,UINT32_C(0x28193d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x1940),16);s->ip=target;return; }
case UINT32_C(0x281940): { /* add sp, 8 */ tick(s,UINT32_C(0x281940),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281943): { /* mov es, dx */ tick(s,UINT32_C(0x281943),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281945): { /* mov bx, ax */ tick(s,UINT32_C(0x281945),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281947): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x281947),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28194a): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x28194a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x28194d): { /* mov word ptr es:[bx + 4], 3 */ tick(s,UINT32_C(0x28194d),6); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x281953): { /* pop ds */ tick(s,UINT32_C(0x281953),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281954): { /* leave  */ tick(s,UINT32_C(0x281954),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281955): { /* retf  */ tick(s,UINT32_C(0x281955),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x281956): { /* enter 6, 0 */ tick(s,UINT32_C(0x281956),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x28195a): { /* push ds */ tick(s,UINT32_C(0x28195a),1); push(s,s->seg[3],16); }
case UINT32_C(0x28195b): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x28195b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28195e): { /* mov ds, ax */ tick(s,UINT32_C(0x28195e),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281960): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x281960),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x281963): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x281963),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x281966): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x281966),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x196b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28196b): { /* add sp, 4 */ tick(s,UINT32_C(0x28196b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28196e): { /* inc ax */ tick(s,UINT32_C(0x28196e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28196f): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x28196f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281972): { /* add ax, 0xa */ tick(s,UINT32_C(0x281972),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281975): { /* push ax */ tick(s,UINT32_C(0x281975),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281976): { /* lcall 0x228, 0x226 */ tick(s,UINT32_C(0x281976),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x226);push(s,s->seg[CS],16);push(s,UINT32_C(0x197b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x28197b): { /* add sp, 2 */ tick(s,UINT32_C(0x28197b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28197e): { /* mov es, dx */ tick(s,UINT32_C(0x28197e),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281980): { /* mov bx, ax */ tick(s,UINT32_C(0x281980),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281982): { /* mov word ptr [bp - 6], bx */ tick(s,UINT32_C(0x281982),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281985): { /* mov word ptr [bp - 4], es */ tick(s,UINT32_C(0x281985),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x281988): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x281988),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x28198b): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x28198b),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x28198f): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x28198f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281992): { /* mov byte ptr es:[bx + 6], al */ tick(s,UINT32_C(0x281992),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x281996): { /* mov al, byte ptr es:[bx + 8] */ tick(s,UINT32_C(0x281996),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28199a): { /* xor al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x28199a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x28199d): { /* and ax, 3 */ tick(s,UINT32_C(0x28199d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2819a0): { /* xor word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2819a0),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2819a4): { /* mov al, byte ptr es:[bx + 8] */ tick(s,UINT32_C(0x2819a4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2819a8): { /* mov cl, byte ptr [bp + 0xc] */ tick(s,UINT32_C(0x2819a8),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2819ab): { /* sub ch, ch */ tick(s,UINT32_C(0x2819ab),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2819ad): { /* shl cx, 2 */ tick(s,UINT32_C(0x2819ad),3); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2819b0): { /* xor al, cl */ tick(s,UINT32_C(0x2819b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2819b2): { /* and ax, 0x3c */ tick(s,UINT32_C(0x2819b2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3c),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2819b5): { /* xor word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x2819b5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x2819b9): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x2819b9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2819bc): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x2819bc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2819bf): { /* lea ax, [bx + 0xa] */ tick(s,UINT32_C(0x2819bf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2819c2): { /* push es */ tick(s,UINT32_C(0x2819c2),1); push(s,s->seg[0],16); }
case UINT32_C(0x2819c3): { /* push ax */ tick(s,UINT32_C(0x2819c3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2819c4): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x2819c4),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x19c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2819c9): { /* add sp, 8 */ tick(s,UINT32_C(0x2819c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2819cc): { /* mov ax, word ptr [0x292] */ tick(s,UINT32_C(0x2819cc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x292))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2819cf): { /* mov dx, word ptr [0x294] */ tick(s,UINT32_C(0x2819cf),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x294))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2819d3): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x2819d3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2819d6): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x2819d6),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2819d9): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x2819d9),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2819dd): { /* mov word ptr [0x292], bx */ tick(s,UINT32_C(0x2819dd),4); wr(s,(sb(s,3)+((UINT32_C(0x292))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2819e1): { /* mov word ptr [0x294], es */ tick(s,UINT32_C(0x2819e1),4); wr(s,(sb(s,3)+((UINT32_C(0x294))&65535u)),s->seg[0],16); }
case UINT32_C(0x2819e5): { /* pop ds */ tick(s,UINT32_C(0x2819e5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2819e6): { /* leave  */ tick(s,UINT32_C(0x2819e6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2819e7): { /* retf  */ tick(s,UINT32_C(0x2819e7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2819e8): { /* enter 8, 0 */ tick(s,UINT32_C(0x2819e8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x2819ec): { /* push ds */ tick(s,UINT32_C(0x2819ec),1); push(s,s->seg[3],16); }
case UINT32_C(0x2819ed): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2819ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2819f0): { /* mov ds, ax */ tick(s,UINT32_C(0x2819f0),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2819f2): { /* mov ax, word ptr [0x292] */ tick(s,UINT32_C(0x2819f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x292))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2819f5): { /* mov dx, word ptr [0x294] */ tick(s,UINT32_C(0x2819f5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x294))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2819f9): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2819f9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2819fc): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2819fc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2819ff): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x2819ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a02): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x281a02),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a05): { /* je 0x281a36 */ tick(s,UINT32_C(0x281a05),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281a36))&65535u));return;} }
case UINT32_C(0x281a07): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x281a07),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281a0a): { /* test byte ptr es:[bx + 8], 3 */ tick(s,UINT32_C(0x281a0a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x281a0f): { /* je 0x281a36 */ tick(s,UINT32_C(0x281a0f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281a36))&65535u));return;} }
case UINT32_C(0x281a11): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x281a11),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a14): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x281a14),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a18): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x281a18),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281a1b): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x281a1b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281a1e): { /* push es */ tick(s,UINT32_C(0x281a1e),1); push(s,s->seg[0],16); }
case UINT32_C(0x281a1f): { /* push bx */ tick(s,UINT32_C(0x281a1f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281a20): { /* lcall 0x290, 0x12f4 */ tick(s,UINT32_C(0x281a20),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12f4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a25),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281a25): { /* add sp, 4 */ tick(s,UINT32_C(0x281a25),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a28): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x281a28),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a2b): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x281a2b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a2e): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x281a2e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281a31): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x281a31),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281a34): { /* jmp 0x2819ff */ if(rd(s,UINT32_C(0x281a34),16)==0x9090){record_tick(s,UINT32_C(0x281a34));record_tick(s,UINT32_C(0x281a35));s->ip=UINT32_C(0x281a36);return;}tick(s,UINT32_C(0x281a34),2); s->ip=(sb(s,CS)+((UINT32_C(0x2819ff))&65535u));return; }
case UINT32_C(0x281a36): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x281a36),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a39): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x281a39),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a3c): { /* je 0x281a70 */ tick(s,UINT32_C(0x281a3c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281a70))&65535u));return;} }
case UINT32_C(0x281a3e): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x281a3e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281a41): { /* test byte ptr es:[bx + 8], 3 */ tick(s,UINT32_C(0x281a41),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x281a46): { /* jne 0x281a62 */ tick(s,UINT32_C(0x281a46),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281a62))&65535u));return;} }
case UINT32_C(0x281a48): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x281a48),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a4b): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x281a4b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a4f): { /* mov word ptr [0x292], ax */ tick(s,UINT32_C(0x281a4f),3); wr(s,(sb(s,3)+((UINT32_C(0x292))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281a52): { /* mov word ptr [0x294], dx */ tick(s,UINT32_C(0x281a52),4); wr(s,(sb(s,3)+((UINT32_C(0x294))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281a56): { /* push es */ tick(s,UINT32_C(0x281a56),1); push(s,s->seg[0],16); }
case UINT32_C(0x281a57): { /* push bx */ tick(s,UINT32_C(0x281a57),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281a58): { /* lcall 0x290, 0x12f4 */ tick(s,UINT32_C(0x281a58),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12f4);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a5d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281a5d): { /* add sp, 4 */ tick(s,UINT32_C(0x281a5d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a60): { /* jmp 0x281a6d */ if(rd(s,UINT32_C(0x281a60),16)==0x9090){record_tick(s,UINT32_C(0x281a60));record_tick(s,UINT32_C(0x281a61));s->ip=UINT32_C(0x281a62);return;}tick(s,UINT32_C(0x281a60),2); s->ip=(sb(s,CS)+((UINT32_C(0x281a6d))&65535u));return; }
case UINT32_C(0x281a62): { /* mov ax, bx */ tick(s,UINT32_C(0x281a62),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a64): { /* mov dx, es */ tick(s,UINT32_C(0x281a64),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a66): { /* mov word ptr [0x292], ax */ tick(s,UINT32_C(0x281a66),3); wr(s,(sb(s,3)+((UINT32_C(0x292))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281a69): { /* mov word ptr [0x294], dx */ tick(s,UINT32_C(0x281a69),4); wr(s,(sb(s,3)+((UINT32_C(0x294))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281a6d): { /* pop ds */ tick(s,UINT32_C(0x281a6d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281a6e): { /* leave  */ tick(s,UINT32_C(0x281a6e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a6f): { /* retf  */ tick(s,UINT32_C(0x281a6f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x281a70): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x281a70),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a73): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x281a73),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a76): { /* mov word ptr [0x292], ax */ tick(s,UINT32_C(0x281a76),3); wr(s,(sb(s,3)+((UINT32_C(0x292))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281a79): { /* mov word ptr [0x294], dx */ tick(s,UINT32_C(0x281a79),4); wr(s,(sb(s,3)+((UINT32_C(0x294))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281a7d): { /* pop ds */ tick(s,UINT32_C(0x281a7d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281a7e): { /* leave  */ tick(s,UINT32_C(0x281a7e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a7f): { /* retf  */ tick(s,UINT32_C(0x281a7f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x281a80): { /* enter 4, 0 */ tick(s,UINT32_C(0x281a80),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x281a84): { /* push si */ tick(s,UINT32_C(0x281a84),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281a85): { /* push ds */ tick(s,UINT32_C(0x281a85),1); push(s,s->seg[3],16); }
case UINT32_C(0x281a86): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x281a86),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a89): { /* mov ds, ax */ tick(s,UINT32_C(0x281a89),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281a8b): { /* push 0x338 */ tick(s,UINT32_C(0x281a8b),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x281a8e): { /* push 0x357e */ tick(s,UINT32_C(0x281a8e),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x281a91): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x281a91),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1a96),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281a96): { /* add sp, 4 */ tick(s,UINT32_C(0x281a96),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a99): { /* mov si, ax */ tick(s,UINT32_C(0x281a99),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a9b): { /* inc si */ tick(s,UINT32_C(0x281a9b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a9c): { /* mov ax, word ptr [0x292] */ tick(s,UINT32_C(0x281a9c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x292))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281a9f): { /* mov dx, word ptr [0x294] */ tick(s,UINT32_C(0x281a9f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x294))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281aa3): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x281aa3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281aa6): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x281aa6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281aa9): { /* jmp 0x281abc */ if(rd(s,UINT32_C(0x281aa9),16)==0x9090){record_tick(s,UINT32_C(0x281aa9));record_tick(s,UINT32_C(0x281aaa));s->ip=UINT32_C(0x281aab);return;}tick(s,UINT32_C(0x281aa9),2); s->ip=(sb(s,CS)+((UINT32_C(0x281abc))&65535u));return; }
case UINT32_C(0x281aab): { /* nop  */ tick(s,UINT32_C(0x281aab),1);  }
case UINT32_C(0x281aac): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x281aac),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281aaf): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x281aaf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281ab2): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x281ab2),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281ab6): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x281ab6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281ab9): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x281ab9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281abc): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x281abc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281abf): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x281abf),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281ac2): { /* je 0x281b00 */ tick(s,UINT32_C(0x281ac2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281b00))&65535u));return;} }
case UINT32_C(0x281ac4): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x281ac4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281ac7): { /* mov al, byte ptr es:[bx + 8] */ tick(s,UINT32_C(0x281ac7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281acb): { /* and al, 3 */ tick(s,UINT32_C(0x281acb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281acd): { /* cmp al, 1 */ tick(s,UINT32_C(0x281acd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x281acf): { /* jne 0x281afe */ tick(s,UINT32_C(0x281acf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281afe))&65535u));return;} }
case UINT32_C(0x281ad1): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x281ad1),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281ad5): { /* sub ah, ah */ tick(s,UINT32_C(0x281ad5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x281ad7): { /* cmp ax, si */ tick(s,UINT32_C(0x281ad7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x281ad9): { /* jne 0x281afe */ tick(s,UINT32_C(0x281ad9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281afe))&65535u));return;} }
case UINT32_C(0x281adb): { /* push 0x338 */ tick(s,UINT32_C(0x281adb),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x281ade): { /* push 0x357e */ tick(s,UINT32_C(0x281ade),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x281ae1): { /* lea ax, [bx + 0xa] */ tick(s,UINT32_C(0x281ae1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281ae4): { /* push es */ tick(s,UINT32_C(0x281ae4),1); push(s,s->seg[0],16); }
case UINT32_C(0x281ae5): { /* push ax */ tick(s,UINT32_C(0x281ae5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281ae6): { /* lcall 0x290, 0x1376 */ tick(s,UINT32_C(0x281ae6),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1376);push(s,s->seg[CS],16);push(s,UINT32_C(0x1aeb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281aeb): { /* add sp, 8 */ tick(s,UINT32_C(0x281aeb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281aee): { /* or ax, ax */ tick(s,UINT32_C(0x281aee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281af0): { /* jne 0x281afe */ tick(s,UINT32_C(0x281af0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281afe))&65535u));return;} }
case UINT32_C(0x281af2): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x281af2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281af5): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x281af5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281af9): { /* pop ds */ tick(s,UINT32_C(0x281af9),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281afa): { /* pop si */ tick(s,UINT32_C(0x281afa),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281afb): { /* leave  */ tick(s,UINT32_C(0x281afb),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281afc): { /* retf  */ tick(s,UINT32_C(0x281afc),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x281afd): { /* nop  */ tick(s,UINT32_C(0x281afd),1);  }
case UINT32_C(0x281afe): { /* jmp 0x281aac */ if(rd(s,UINT32_C(0x281afe),16)==0x9090){record_tick(s,UINT32_C(0x281afe));record_tick(s,UINT32_C(0x281aff));s->ip=UINT32_C(0x281b00);return;}tick(s,UINT32_C(0x281afe),2); s->ip=(sb(s,CS)+((UINT32_C(0x281aac))&65535u));return; }
case UINT32_C(0x281b00): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x281b00),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281b03): { /* pop ds */ tick(s,UINT32_C(0x281b03),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281b04): { /* pop si */ tick(s,UINT32_C(0x281b04),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281b05): { /* leave  */ tick(s,UINT32_C(0x281b05),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281b06): { /* retf  */ tick(s,UINT32_C(0x281b06),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x281b07): { /* pop ds */ tick(s,UINT32_C(0x281b07),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281b08): { /* pop si */ tick(s,UINT32_C(0x281b08),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281b09): { /* leave  */ tick(s,UINT32_C(0x281b09),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281b0a): { /* retf  */ tick(s,UINT32_C(0x281b0a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x281b0b): { /* nop  */ tick(s,UINT32_C(0x281b0b),1);  }
case UINT32_C(0x281b0c): { /* enter 0x1c, 0 */ tick(s,UINT32_C(0x281b0c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-28); }
case UINT32_C(0x281b10): { /* push di */ tick(s,UINT32_C(0x281b10),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281b11): { /* push si */ tick(s,UINT32_C(0x281b11),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281b12): { /* push ds */ tick(s,UINT32_C(0x281b12),1); push(s,s->seg[3],16); }
case UINT32_C(0x281b13): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x281b13),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281b16): { /* mov ds, ax */ tick(s,UINT32_C(0x281b16),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281b18): { /* push 0x338 */ tick(s,UINT32_C(0x281b18),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x281b1b): { /* push 0x357e */ tick(s,UINT32_C(0x281b1b),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x281b1e): { /* push cs */ tick(s,UINT32_C(0x281b1e),1); push(s,s->seg[1],16); }
case UINT32_C(0x281b1f): { /* call 0x28033a */ tick(s,UINT32_C(0x281b1f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28033a))&65535u));push(s,UINT32_C(0x1b22),16);s->ip=target;return; }
case UINT32_C(0x281b22): { /* add sp, 4 */ tick(s,UINT32_C(0x281b22),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281b25): { /* push 0x338 */ tick(s,UINT32_C(0x281b25),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x281b28): { /* push 0x357e */ tick(s,UINT32_C(0x281b28),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x281b2b): { /* lcall 0x228, 0x2ae */ tick(s,UINT32_C(0x281b2b),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x2ae);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b30),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281b30): { /* add sp, 4 */ tick(s,UINT32_C(0x281b30),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281b33): { /* dec al */ tick(s,UINT32_C(0x281b33),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281b35): { /* jne 0x281b6a */ tick(s,UINT32_C(0x281b35),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281b6a))&65535u));return;} }
case UINT32_C(0x281b37): { /* mov word ptr [bp - 0x18], 0 */ tick(s,UINT32_C(0x281b37),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x281b3c): { /* mov es, word ptr [0x6c80] */ tick(s,UINT32_C(0x281b3c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c80))&65535u)),16)); }
case UINT32_C(0x281b40): { /* cmp word ptr es:[0x28da], 0xf */ tick(s,UINT32_C(0x281b40),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x281b46): { /* jbe 0x281b58 */ tick(s,UINT32_C(0x281b46),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x281b58))&65535u));return;} }
case UINT32_C(0x281b48): { /* cmp word ptr es:[0x28da], 0x10 */ tick(s,UINT32_C(0x281b48),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x281b4e): { /* jb 0x281b62 */ tick(s,UINT32_C(0x281b4e),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x281b62))&65535u));return;} }
case UINT32_C(0x281b50): { /* cmp word ptr es:[0x28da], 0x17 */ tick(s,UINT32_C(0x281b50),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x281b56): { /* ja 0x281b62 */ tick(s,UINT32_C(0x281b56),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x281b62))&65535u));return;} }
case UINT32_C(0x281b58): { /* mov ax, word ptr es:[0x28da] */ tick(s,UINT32_C(0x281b58),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281b5c): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x281b5c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281b5f): { /* jmp 0x281b67 */ if(rd(s,UINT32_C(0x281b5f),16)==0x9090){record_tick(s,UINT32_C(0x281b5f));record_tick(s,UINT32_C(0x281b60));s->ip=UINT32_C(0x281b61);return;}tick(s,UINT32_C(0x281b5f),2); s->ip=(sb(s,CS)+((UINT32_C(0x281b67))&65535u));return; }
case UINT32_C(0x281b61): { /* nop  */ tick(s,UINT32_C(0x281b61),1);  }
case UINT32_C(0x281b62): { /* mov word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x281b62),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x281b67): { /* jmp 0x281b76 */ if(rd(s,UINT32_C(0x281b67),16)==0x9090){record_tick(s,UINT32_C(0x281b67));record_tick(s,UINT32_C(0x281b68));s->ip=UINT32_C(0x281b69);return;}tick(s,UINT32_C(0x281b67),2); s->ip=(sb(s,CS)+((UINT32_C(0x281b76))&65535u));return; }
case UINT32_C(0x281b69): { /* nop  */ tick(s,UINT32_C(0x281b69),1);  }
case UINT32_C(0x281b6a): { /* push cs */ tick(s,UINT32_C(0x281b6a),1); push(s,s->seg[1],16); }
case UINT32_C(0x281b6b): { /* call 0x281a80 */ tick(s,UINT32_C(0x281b6b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x281a80))&65535u));push(s,UINT32_C(0x1b6e),16);s->ip=target;return; }
case UINT32_C(0x281b6e): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x281b6e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281b71): { /* mov word ptr [bp - 0x10], 0xffff */ tick(s,UINT32_C(0x281b71),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x281b76): { /* push 8 */ tick(s,UINT32_C(0x281b76),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x281b78): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x281b78),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b7d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281b7d): { /* add sp, 2 */ tick(s,UINT32_C(0x281b7d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281b80): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x281b80),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281b83): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x281b83),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281b86): { /* mov word ptr [bp - 0x1c], ax */ tick(s,UINT32_C(0x281b86),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281b89): { /* mov word ptr [bp - 0x1a], dx */ tick(s,UINT32_C(0x281b89),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281b8c): { /* mov es, word ptr [0x6c82] */ tick(s,UINT32_C(0x281b8c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c82))&65535u)),16)); }
case UINT32_C(0x281b90): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x281b90),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x281b96): { /* je 0x281baa */ tick(s,UINT32_C(0x281b96),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281baa))&65535u));return;} }
case UINT32_C(0x281b98): { /* push cs */ tick(s,UINT32_C(0x281b98),1); push(s,s->seg[1],16); }
case UINT32_C(0x281b99): { /* call 0x280002 */ tick(s,UINT32_C(0x281b99),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280002))&65535u));push(s,UINT32_C(0x1b9c),16);s->ip=target;return; }
case UINT32_C(0x281b9c): { /* les bx, ptr [bp - 0x16] */ tick(s,UINT32_C(0x281b9c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281b9f): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x281b9f),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281ba3): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x281ba3),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281ba7): { /* jmp 0x281bc2 */ if(rd(s,UINT32_C(0x281ba7),16)==0x9090){record_tick(s,UINT32_C(0x281ba7));record_tick(s,UINT32_C(0x281ba8));s->ip=UINT32_C(0x281ba9);return;}tick(s,UINT32_C(0x281ba7),2); s->ip=(sb(s,CS)+((UINT32_C(0x281bc2))&65535u));return; }
case UINT32_C(0x281ba9): { /* nop  */ tick(s,UINT32_C(0x281ba9),1);  }
case UINT32_C(0x281baa): { /* mov es, word ptr [0x6c70] */ tick(s,UINT32_C(0x281baa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c70))&65535u)),16)); }
case UINT32_C(0x281bae): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x281bae),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281bb2): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x281bb2),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281bb7): { /* les bx, ptr [bp - 0x1c] */ tick(s,UINT32_C(0x281bb7),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281bba): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x281bba),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281bbe): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x281bbe),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281bc2): { /* mov ax, word ptr [bp - 0x18] */ tick(s,UINT32_C(0x281bc2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281bc5): { /* les bx, ptr [bp - 0x1c] */ tick(s,UINT32_C(0x281bc5),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281bc8): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x281bc8),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281bcb): { /* mov word ptr es:[bx + 2], 0 */ tick(s,UINT32_C(0x281bcb),6); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x281bd1): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x281bd1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281bd4): { /* mov dx, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x281bd4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281bd7): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x281bd7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281bda): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x281bda),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281bdd): { /* mov es, word ptr [0x6c72] */ tick(s,UINT32_C(0x281bdd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c72))&65535u)),16)); }
case UINT32_C(0x281be1): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x281be1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281be5): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x281be5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281be8): { /* mov word ptr [bp - 0xe], 0xb */ tick(s,UINT32_C(0x281be8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xb),16); }
case UINT32_C(0x281bed): { /* push 0 */ tick(s,UINT32_C(0x281bed),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x281bef): { /* push 1 */ tick(s,UINT32_C(0x281bef),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281bf1): { /* push ds */ tick(s,UINT32_C(0x281bf1),1); push(s,s->seg[3],16); }
case UINT32_C(0x281bf2): { /* push 0x296 */ tick(s,UINT32_C(0x281bf2),3); push(s,UINT32_C(0x296),16); }
case UINT32_C(0x281bf5): { /* push cs */ tick(s,UINT32_C(0x281bf5),1); push(s,s->seg[1],16); }
case UINT32_C(0x281bf6): { /* call 0x2804c0 */ tick(s,UINT32_C(0x281bf6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x1bf9),16);s->ip=target;return; }
case UINT32_C(0x281bf9): { /* add sp, 8 */ tick(s,UINT32_C(0x281bf9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281bfc): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x281bfc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281bff): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x281bff),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281c02): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x281c02),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281c05): { /* push ds */ tick(s,UINT32_C(0x281c05),1); push(s,s->seg[3],16); }
case UINT32_C(0x281c06): { /* lea di, [bx + 4] */ tick(s,UINT32_C(0x281c06),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c09): { /* lea si, [bp - 0x12] */ tick(s,UINT32_C(0x281c09),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c0c): { /* mov ax, ss */ tick(s,UINT32_C(0x281c0c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c0e): { /* mov ds, ax */ tick(s,UINT32_C(0x281c0e),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281c10): { /* mov cx, 7 */ tick(s,UINT32_C(0x281c10),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c13): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x281c13),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x281c15): { /* pop ds */ tick(s,UINT32_C(0x281c15),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281c16): { /* pop ds */ tick(s,UINT32_C(0x281c16),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281c17): { /* pop si */ tick(s,UINT32_C(0x281c17),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c18): { /* pop di */ tick(s,UINT32_C(0x281c18),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c19): { /* leave  */ tick(s,UINT32_C(0x281c19),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c1a): { /* retf  */ tick(s,UINT32_C(0x281c1a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x281c1b): { /* nop  */ tick(s,UINT32_C(0x281c1b),1);  }
case UINT32_C(0x281c1c): { /* enter 0x2fe, 0 */ tick(s,UINT32_C(0x281c1c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-766); }
case UINT32_C(0x281c20): { /* push di */ tick(s,UINT32_C(0x281c20),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281c21): { /* push si */ tick(s,UINT32_C(0x281c21),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281c22): { /* push ds */ tick(s,UINT32_C(0x281c22),1); push(s,s->seg[3],16); }
case UINT32_C(0x281c23): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x281c23),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c26): { /* mov ds, ax */ tick(s,UINT32_C(0x281c26),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281c28): { /* lea ax, [bp - 0xa2] */ tick(s,UINT32_C(0x281c28),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c2c): { /* push ss */ tick(s,UINT32_C(0x281c2c),1); push(s,s->seg[2],16); }
case UINT32_C(0x281c2d): { /* push ax */ tick(s,UINT32_C(0x281c2d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281c2e): { /* push cs */ tick(s,UINT32_C(0x281c2e),1); push(s,s->seg[1],16); }
case UINT32_C(0x281c2f): { /* call 0x28024a */ tick(s,UINT32_C(0x281c2f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x1c32),16);s->ip=target;return; }
case UINT32_C(0x281c32): { /* add sp, 4 */ tick(s,UINT32_C(0x281c32),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c35): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x281c35),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x281c39): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x281c39),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x281c3e): { /* sub ax, ax */ tick(s,UINT32_C(0x281c3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c40): { /* mov word ptr [bp - 0x20], ax */ tick(s,UINT32_C(0x281c40),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281c43): { /* mov word ptr [bp - 0x22], ax */ tick(s,UINT32_C(0x281c43),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281c46): { /* push 1 */ tick(s,UINT32_C(0x281c46),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281c48): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x281c48),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c4d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281c4d): { /* add sp, 2 */ tick(s,UINT32_C(0x281c4d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c50): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x281c50),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x281c53): { /* cmp al, 0xa */ tick(s,UINT32_C(0x281c53),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x281c55): { /* jne 0x281c84 */ tick(s,UINT32_C(0x281c55),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281c84))&65535u));return;} }
case UINT32_C(0x281c57): { /* mov es, word ptr [0x6c80] */ tick(s,UINT32_C(0x281c57),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c80))&65535u)),16)); }
case UINT32_C(0x281c5b): { /* cmp word ptr es:[0x28da], 0xf */ tick(s,UINT32_C(0x281c5b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x281c61): { /* jbe 0x281c73 */ tick(s,UINT32_C(0x281c61),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x281c73))&65535u));return;} }
case UINT32_C(0x281c63): { /* cmp word ptr es:[0x28da], 0x10 */ tick(s,UINT32_C(0x281c63),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x281c69): { /* jb 0x281c7c */ tick(s,UINT32_C(0x281c69),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x281c7c))&65535u));return;} }
case UINT32_C(0x281c6b): { /* cmp word ptr es:[0x28da], 0x17 */ tick(s,UINT32_C(0x281c6b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x281c71): { /* ja 0x281c7c */ tick(s,UINT32_C(0x281c71),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x281c7c))&65535u));return;} }
case UINT32_C(0x281c73): { /* mov ax, word ptr es:[0x28da] */ tick(s,UINT32_C(0x281c73),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c77): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x281c77),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281c7a): { /* jmp 0x281c81 */ if(rd(s,UINT32_C(0x281c7a),16)==0x9090){record_tick(s,UINT32_C(0x281c7a));record_tick(s,UINT32_C(0x281c7b));s->ip=UINT32_C(0x281c7c);return;}tick(s,UINT32_C(0x281c7a),2); s->ip=(sb(s,CS)+((UINT32_C(0x281c81))&65535u));return; }
case UINT32_C(0x281c7c): { /* mov word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x281c7c),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x281c81): { /* jmp 0x281cb6 */ if(rd(s,UINT32_C(0x281c81),16)==0x9090){record_tick(s,UINT32_C(0x281c81));record_tick(s,UINT32_C(0x281c82));s->ip=UINT32_C(0x281c83);return;}tick(s,UINT32_C(0x281c81),2); s->ip=(sb(s,CS)+((UINT32_C(0x281cb6))&65535u));return; }
case UINT32_C(0x281c83): { /* nop  */ tick(s,UINT32_C(0x281c83),1);  }
case UINT32_C(0x281c84): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x281c84),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281c87): { /* push ax */ tick(s,UINT32_C(0x281c87),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281c88): { /* lea ax, [bp - 0x2fe] */ tick(s,UINT32_C(0x281c88),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd02) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c8c): { /* push ss */ tick(s,UINT32_C(0x281c8c),1); push(s,s->seg[2],16); }
case UINT32_C(0x281c8d): { /* push ax */ tick(s,UINT32_C(0x281c8d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281c8e): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x281c8e),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1c93),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281c93): { /* add sp, 6 */ tick(s,UINT32_C(0x281c93),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c96): { /* or al, al */ tick(s,UINT32_C(0x281c96),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281c98): { /* jne 0x281cb6 */ tick(s,UINT32_C(0x281c98),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281cb6))&65535u));return;} }
case UINT32_C(0x281c9a): { /* lea ax, [bp - 0x2fe] */ tick(s,UINT32_C(0x281c9a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd02) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281c9e): { /* push ss */ tick(s,UINT32_C(0x281c9e),1); push(s,s->seg[2],16); }
case UINT32_C(0x281c9f): { /* push ax */ tick(s,UINT32_C(0x281c9f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281ca0): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x281ca0),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ca5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281ca5): { /* add sp, 4 */ tick(s,UINT32_C(0x281ca5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281ca8): { /* mov ax, word ptr [bp - 0x2ee] */ tick(s,UINT32_C(0x281ca8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281cac): { /* mov dx, word ptr [bp - 0x2ec] */ tick(s,UINT32_C(0x281cac),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd14) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281cb0): { /* mov word ptr [bp - 0x22], ax */ tick(s,UINT32_C(0x281cb0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281cb3): { /* mov word ptr [bp - 0x20], dx */ tick(s,UINT32_C(0x281cb3),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281cb6): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x281cb6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x281cba): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x281cba),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x281cbf): { /* cmp byte ptr [bp + 6], 9 */ tick(s,UINT32_C(0x281cbf),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x281cc3): { /* je 0x281ccb */ tick(s,UINT32_C(0x281cc3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281ccb))&65535u));return;} }
case UINT32_C(0x281cc5): { /* cmp byte ptr [bp + 6], 0xa */ tick(s,UINT32_C(0x281cc5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x281cc9): { /* jne 0x281d22 */ tick(s,UINT32_C(0x281cc9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281d22))&65535u));return;} }
case UINT32_C(0x281ccb): { /* cmp byte ptr [bp + 6], 9 */ tick(s,UINT32_C(0x281ccb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x281ccf): { /* jne 0x281d12 */ tick(s,UINT32_C(0x281ccf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281d12))&65535u));return;} }
case UINT32_C(0x281cd1): { /* push 1 */ tick(s,UINT32_C(0x281cd1),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281cd3): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x281cd3),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x1cd8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281cd8): { /* add sp, 2 */ tick(s,UINT32_C(0x281cd8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281cdb): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x281cdb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x281cde): { /* mov es, word ptr [0x6c80] */ tick(s,UINT32_C(0x281cde),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c80))&65535u)),16)); }
case UINT32_C(0x281ce2): { /* cmp word ptr es:[0x28da], 0xf */ tick(s,UINT32_C(0x281ce2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x281ce8): { /* jbe 0x281cfa */ tick(s,UINT32_C(0x281ce8),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x281cfa))&65535u));return;} }
case UINT32_C(0x281cea): { /* cmp word ptr es:[0x28da], 0x10 */ tick(s,UINT32_C(0x281cea),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x281cf0): { /* jb 0x281d04 */ tick(s,UINT32_C(0x281cf0),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x281d04))&65535u));return;} }
case UINT32_C(0x281cf2): { /* cmp word ptr es:[0x28da], 0x17 */ tick(s,UINT32_C(0x281cf2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x281cf8): { /* ja 0x281d04 */ tick(s,UINT32_C(0x281cf8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x281d04))&65535u));return;} }
case UINT32_C(0x281cfa): { /* mov ax, word ptr es:[0x28da] */ tick(s,UINT32_C(0x281cfa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281cfe): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x281cfe),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d01): { /* jmp 0x281d09 */ if(rd(s,UINT32_C(0x281d01),16)==0x9090){record_tick(s,UINT32_C(0x281d01));record_tick(s,UINT32_C(0x281d02));s->ip=UINT32_C(0x281d03);return;}tick(s,UINT32_C(0x281d01),2); s->ip=(sb(s,CS)+((UINT32_C(0x281d09))&65535u));return; }
case UINT32_C(0x281d03): { /* nop  */ tick(s,UINT32_C(0x281d03),1);  }
case UINT32_C(0x281d04): { /* mov word ptr [bp - 0x10], 0 */ tick(s,UINT32_C(0x281d04),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x281d09): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x281d09),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x281d0d): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x281d0d),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x281d12): { /* mov ax, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x281d12),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281d15): { /* cdq  */ tick(s,UINT32_C(0x281d15),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281d16): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x281d16),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d19): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x281d19),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d1c): { /* mov ax, word ptr [0x25e] */ tick(s,UINT32_C(0x281d1c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x25e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281d1f): { /* mov word ptr [bp - 0x1e], ax */ tick(s,UINT32_C(0x281d1f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d22): { /* push 0xb */ tick(s,UINT32_C(0x281d22),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x281d24): { /* lea ax, [bp - 0x2fe] */ tick(s,UINT32_C(0x281d24),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd02) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281d28): { /* push ss */ tick(s,UINT32_C(0x281d28),1); push(s,s->seg[2],16); }
case UINT32_C(0x281d29): { /* push ax */ tick(s,UINT32_C(0x281d29),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d2a): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x281d2a),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d2f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281d2f): { /* add sp, 6 */ tick(s,UINT32_C(0x281d2f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281d32): { /* or al, al */ tick(s,UINT32_C(0x281d32),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281d34): { /* jne 0x281d44 */ tick(s,UINT32_C(0x281d34),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281d44))&65535u));return;} }
case UINT32_C(0x281d36): { /* lea ax, [bp - 0x2fe] */ tick(s,UINT32_C(0x281d36),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd02) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281d3a): { /* push ss */ tick(s,UINT32_C(0x281d3a),1); push(s,s->seg[2],16); }
case UINT32_C(0x281d3b): { /* push ax */ tick(s,UINT32_C(0x281d3b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d3c): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x281d3c),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d41),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281d41): { /* add sp, 4 */ tick(s,UINT32_C(0x281d41),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281d44): { /* mov ax, word ptr [bp - 0x2ee] */ tick(s,UINT32_C(0x281d44),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281d48): { /* mov word ptr [bp - 0x1c], ax */ tick(s,UINT32_C(0x281d48),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d4b): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x281d4b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281d4e): { /* sub ah, ah */ tick(s,UINT32_C(0x281d4e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x281d50): { /* mov word ptr [bp - 0x1a], ax */ tick(s,UINT32_C(0x281d50),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d53): { /* cmp al, 2 */ tick(s,UINT32_C(0x281d53),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x281d55): { /* je 0x281d5e */ tick(s,UINT32_C(0x281d55),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281d5e))&65535u));return;} }
case UINT32_C(0x281d57): { /* cmp al, 1 */ tick(s,UINT32_C(0x281d57),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x281d59): { /* je 0x281d5e */ tick(s,UINT32_C(0x281d59),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281d5e))&65535u));return;} }
case UINT32_C(0x281d5b): { /* jmp 0x281e06 */ tick(s,UINT32_C(0x281d5b),3); s->ip=(sb(s,CS)+((UINT32_C(0x281e06))&65535u));return; }
case UINT32_C(0x281d5e): { /* push 8 */ tick(s,UINT32_C(0x281d5e),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x281d60): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x281d60),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1d65),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281d65): { /* add sp, 2 */ tick(s,UINT32_C(0x281d65),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281d68): { /* mov word ptr [bp - 0xa6], ax */ tick(s,UINT32_C(0x281d68),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d6c): { /* mov word ptr [bp - 0xa4], dx */ tick(s,UINT32_C(0x281d6c),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d70): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x281d70),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d73): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x281d73),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d76): { /* mov es, dx */ tick(s,UINT32_C(0x281d76),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281d78): { /* mov bx, ax */ tick(s,UINT32_C(0x281d78),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281d7a): { /* mov cx, word ptr [bp - 0x22] */ tick(s,UINT32_C(0x281d7a),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281d7d): { /* mov si, word ptr [bp - 0x20] */ tick(s,UINT32_C(0x281d7d),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281d80): { /* mov word ptr es:[bx], cx */ tick(s,UINT32_C(0x281d80),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d83): { /* mov word ptr es:[bx + 2], si */ tick(s,UINT32_C(0x281d83),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d87): { /* mov es, word ptr [0x6c82] */ tick(s,UINT32_C(0x281d87),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c82))&65535u)),16)); }
case UINT32_C(0x281d8b): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x281d8b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x281d91): { /* je 0x281da6 */ tick(s,UINT32_C(0x281d91),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281da6))&65535u));return;} }
case UINT32_C(0x281d93): { /* push cs */ tick(s,UINT32_C(0x281d93),1); push(s,s->seg[1],16); }
case UINT32_C(0x281d94): { /* call 0x280002 */ tick(s,UINT32_C(0x281d94),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280002))&65535u));push(s,UINT32_C(0x1d97),16);s->ip=target;return; }
case UINT32_C(0x281d97): { /* les bx, ptr [bp - 0xa6] */ tick(s,UINT32_C(0x281d97),4); uint32_t a=(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281d9b): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x281d9b),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281d9f): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x281d9f),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281da3): { /* jmp 0x281dbe */ if(rd(s,UINT32_C(0x281da3),16)==0x9090){record_tick(s,UINT32_C(0x281da3));record_tick(s,UINT32_C(0x281da4));s->ip=UINT32_C(0x281da5);return;}tick(s,UINT32_C(0x281da3),2); s->ip=(sb(s,CS)+((UINT32_C(0x281dbe))&65535u));return; }
case UINT32_C(0x281da5): { /* nop  */ tick(s,UINT32_C(0x281da5),1);  }
case UINT32_C(0x281da6): { /* mov es, word ptr [0x6c70] */ tick(s,UINT32_C(0x281da6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c70))&65535u)),16)); }
case UINT32_C(0x281daa): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x281daa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281dae): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x281dae),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281db3): { /* les bx, ptr [bp - 0xe] */ tick(s,UINT32_C(0x281db3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281db6): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x281db6),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281dba): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x281dba),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281dbe): { /* mov ax, word ptr [bp - 0xa6] */ tick(s,UINT32_C(0x281dbe),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281dc2): { /* mov dx, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x281dc2),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281dc6): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x281dc6),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281dc9): { /* mov word ptr [bp - 0x12], dx */ tick(s,UINT32_C(0x281dc9),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281dcc): { /* mov es, word ptr [0x6c72] */ tick(s,UINT32_C(0x281dcc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c72))&65535u)),16)); }
case UINT32_C(0x281dd0): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x281dd0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281dd4): { /* mov word ptr [bp - 0x1e], ax */ tick(s,UINT32_C(0x281dd4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281dd7): { /* push 0 */ tick(s,UINT32_C(0x281dd7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x281dd9): { /* push 1 */ tick(s,UINT32_C(0x281dd9),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281ddb): { /* lea ax, [bp - 0xa2] */ tick(s,UINT32_C(0x281ddb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281ddf): { /* push ss */ tick(s,UINT32_C(0x281ddf),1); push(s,s->seg[2],16); }
case UINT32_C(0x281de0): { /* push ax */ tick(s,UINT32_C(0x281de0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281de1): { /* push cs */ tick(s,UINT32_C(0x281de1),1); push(s,s->seg[1],16); }
case UINT32_C(0x281de2): { /* call 0x2804c0 */ tick(s,UINT32_C(0x281de2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x1de5),16);s->ip=target;return; }
case UINT32_C(0x281de5): { /* add sp, 8 */ tick(s,UINT32_C(0x281de5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281de8): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x281de8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281deb): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x281deb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281dee): { /* push word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x281dee),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x281df1): { /* mov al, byte ptr [bp - 0x10] */ tick(s,UINT32_C(0x281df1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281df4): { /* push ax */ tick(s,UINT32_C(0x281df4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281df5): { /* push 0 */ tick(s,UINT32_C(0x281df5),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x281df7): { /* lea ax, [bp - 0xa2] */ tick(s,UINT32_C(0x281df7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281dfb): { /* push ss */ tick(s,UINT32_C(0x281dfb),1); push(s,s->seg[2],16); }
case UINT32_C(0x281dfc): { /* push ax */ tick(s,UINT32_C(0x281dfc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281dfd): { /* push cs */ tick(s,UINT32_C(0x281dfd),1); push(s,s->seg[1],16); }
case UINT32_C(0x281dfe): { /* call 0x281956 */ tick(s,UINT32_C(0x281dfe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x281956))&65535u));push(s,UINT32_C(0x1e01),16);s->ip=target;return; }
case UINT32_C(0x281e01): { /* add sp, 0xa */ tick(s,UINT32_C(0x281e01),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e04): { /* jmp 0x281e57 */ if(rd(s,UINT32_C(0x281e04),16)==0x9090){record_tick(s,UINT32_C(0x281e04));record_tick(s,UINT32_C(0x281e05));s->ip=UINT32_C(0x281e06);return;}tick(s,UINT32_C(0x281e04),2); s->ip=(sb(s,CS)+((UINT32_C(0x281e57))&65535u));return; }
case UINT32_C(0x281e06): { /* push 1 */ tick(s,UINT32_C(0x281e06),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281e08): { /* push 1 */ tick(s,UINT32_C(0x281e08),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281e0a): { /* lea ax, [bp - 0xa2] */ tick(s,UINT32_C(0x281e0a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e0e): { /* push ss */ tick(s,UINT32_C(0x281e0e),1); push(s,s->seg[2],16); }
case UINT32_C(0x281e0f): { /* push ax */ tick(s,UINT32_C(0x281e0f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281e10): { /* push cs */ tick(s,UINT32_C(0x281e10),1); push(s,s->seg[1],16); }
case UINT32_C(0x281e11): { /* call 0x2804c0 */ tick(s,UINT32_C(0x281e11),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x1e14),16);s->ip=target;return; }
case UINT32_C(0x281e14): { /* add sp, 8 */ tick(s,UINT32_C(0x281e14),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e17): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x281e17),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281e1a): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x281e1a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281e1d): { /* mov ax, word ptr [bp - 0x22] */ tick(s,UINT32_C(0x281e1d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e20): { /* mov dx, word ptr [bp - 0x20] */ tick(s,UINT32_C(0x281e20),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffe0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e23): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x281e23),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281e26): { /* mov word ptr [bp - 0x16], dx */ tick(s,UINT32_C(0x281e26),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281e29): { /* cmp byte ptr [bp + 6], 9 */ tick(s,UINT32_C(0x281e29),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x281e2d): { /* je 0x281e35 */ tick(s,UINT32_C(0x281e2d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281e35))&65535u));return;} }
case UINT32_C(0x281e2f): { /* cmp byte ptr [bp + 6], 0xa */ tick(s,UINT32_C(0x281e2f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x281e33): { /* jne 0x281e57 */ tick(s,UINT32_C(0x281e33),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281e57))&65535u));return;} }
case UINT32_C(0x281e35): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x281e35),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e38): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x281e38),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e3b): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x281e3b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281e3e): { /* mov word ptr [bp - 0x12], dx */ tick(s,UINT32_C(0x281e3e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281e41): { /* push word ptr [bp - 0x1e] */ tick(s,UINT32_C(0x281e41),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x281e44): { /* mov al, byte ptr [bp - 0x10] */ tick(s,UINT32_C(0x281e44),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281e47): { /* push ax */ tick(s,UINT32_C(0x281e47),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281e48): { /* push 1 */ tick(s,UINT32_C(0x281e48),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281e4a): { /* lea ax, [bp - 0xa2] */ tick(s,UINT32_C(0x281e4a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff5e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e4e): { /* push ss */ tick(s,UINT32_C(0x281e4e),1); push(s,s->seg[2],16); }
case UINT32_C(0x281e4f): { /* push ax */ tick(s,UINT32_C(0x281e4f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281e50): { /* push cs */ tick(s,UINT32_C(0x281e50),1); push(s,s->seg[1],16); }
case UINT32_C(0x281e51): { /* call 0x281956 */ tick(s,UINT32_C(0x281e51),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x281956))&65535u));push(s,UINT32_C(0x1e54),16);s->ip=target;return; }
case UINT32_C(0x281e54): { /* add sp, 0xa */ tick(s,UINT32_C(0x281e54),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e57): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x281e57),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281e5a): { /* push ds */ tick(s,UINT32_C(0x281e5a),1); push(s,s->seg[3],16); }
case UINT32_C(0x281e5b): { /* lea di, [bx + 4] */ tick(s,UINT32_C(0x281e5b),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e5e): { /* lea si, [bp - 0x1e] */ tick(s,UINT32_C(0x281e5e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffe2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e61): { /* mov ax, ss */ tick(s,UINT32_C(0x281e61),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e63): { /* mov ds, ax */ tick(s,UINT32_C(0x281e63),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281e65): { /* mov cx, 7 */ tick(s,UINT32_C(0x281e65),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e68): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x281e68),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x281e6a): { /* pop ds */ tick(s,UINT32_C(0x281e6a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281e6b): { /* pop ds */ tick(s,UINT32_C(0x281e6b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281e6c): { /* pop si */ tick(s,UINT32_C(0x281e6c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e6d): { /* pop di */ tick(s,UINT32_C(0x281e6d),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e6e): { /* leave  */ tick(s,UINT32_C(0x281e6e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e6f): { /* retf  */ tick(s,UINT32_C(0x281e6f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x281e70): { /* enter 0x26a, 0 */ tick(s,UINT32_C(0x281e70),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-618); }
case UINT32_C(0x281e74): { /* push di */ tick(s,UINT32_C(0x281e74),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281e75): { /* push si */ tick(s,UINT32_C(0x281e75),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281e76): { /* push ds */ tick(s,UINT32_C(0x281e76),1); push(s,s->seg[3],16); }
case UINT32_C(0x281e77): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x281e77),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e7a): { /* mov ds, ax */ tick(s,UINT32_C(0x281e7a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281e7c): { /* cmp byte ptr [bp + 6], 0xc */ tick(s,UINT32_C(0x281e7c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x281e80): { /* je 0x281ee2 */ tick(s,UINT32_C(0x281e80),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281ee2))&65535u));return;} }
case UINT32_C(0x281e82): { /* push 0x338 */ tick(s,UINT32_C(0x281e82),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x281e85): { /* push 0x357e */ tick(s,UINT32_C(0x281e85),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x281e88): { /* push cs */ tick(s,UINT32_C(0x281e88),1); push(s,s->seg[1],16); }
case UINT32_C(0x281e89): { /* call 0x28024a */ tick(s,UINT32_C(0x281e89),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x1e8c),16);s->ip=target;return; }
case UINT32_C(0x281e8c): { /* add sp, 4 */ tick(s,UINT32_C(0x281e8c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e8f): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x281e8f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x281e93): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x281e93),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x281e98): { /* push 0xb */ tick(s,UINT32_C(0x281e98),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x281e9a): { /* lea ax, [bp - 0x26a] */ tick(s,UINT32_C(0x281e9a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281e9e): { /* push ss */ tick(s,UINT32_C(0x281e9e),1); push(s,s->seg[2],16); }
case UINT32_C(0x281e9f): { /* push ax */ tick(s,UINT32_C(0x281e9f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281ea0): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x281ea0),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1ea5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281ea5): { /* add sp, 6 */ tick(s,UINT32_C(0x281ea5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281ea8): { /* or al, al */ tick(s,UINT32_C(0x281ea8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281eaa): { /* jne 0x281eba */ tick(s,UINT32_C(0x281eaa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281eba))&65535u));return;} }
case UINT32_C(0x281eac): { /* lea ax, [bp - 0x26a] */ tick(s,UINT32_C(0x281eac),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281eb0): { /* push ss */ tick(s,UINT32_C(0x281eb0),1); push(s,s->seg[2],16); }
case UINT32_C(0x281eb1): { /* push ax */ tick(s,UINT32_C(0x281eb1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281eb2): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x281eb2),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x1eb7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x281eb7): { /* add sp, 4 */ tick(s,UINT32_C(0x281eb7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281eba): { /* cmp byte ptr [bp + 6], 8 */ tick(s,UINT32_C(0x281eba),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x281ebe): { /* jne 0x281ed0 */ tick(s,UINT32_C(0x281ebe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281ed0))&65535u));return;} }
case UINT32_C(0x281ec0): { /* mov ax, word ptr [bp - 0x25a] */ tick(s,UINT32_C(0x281ec0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffda6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281ec4): { /* mov dx, word ptr [bp - 0x258] */ tick(s,UINT32_C(0x281ec4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffda8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281ec8): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x281ec8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281ecb): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x281ecb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281ece): { /* jmp 0x281ed7 */ if(rd(s,UINT32_C(0x281ece),16)==0x9090){record_tick(s,UINT32_C(0x281ece));record_tick(s,UINT32_C(0x281ecf));s->ip=UINT32_C(0x281ed0);return;}tick(s,UINT32_C(0x281ece),2); s->ip=(sb(s,CS)+((UINT32_C(0x281ed7))&65535u));return; }
case UINT32_C(0x281ed0): { /* mov ax, word ptr [bp - 0x25a] */ tick(s,UINT32_C(0x281ed0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffda6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281ed4): { /* mov word ptr [bp - 0x10], ax */ tick(s,UINT32_C(0x281ed4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281ed7): { /* mov es, word ptr [0x6c76] */ tick(s,UINT32_C(0x281ed7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c76))&65535u)),16)); }
case UINT32_C(0x281edb): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x281edb),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x281ee0): { /* jmp 0x281f45 */ if(rd(s,UINT32_C(0x281ee0),16)==0x9090){record_tick(s,UINT32_C(0x281ee0));record_tick(s,UINT32_C(0x281ee1));s->ip=UINT32_C(0x281ee2);return;}tick(s,UINT32_C(0x281ee0),2); s->ip=(sb(s,CS)+((UINT32_C(0x281f45))&65535u));return; }
case UINT32_C(0x281ee2): { /* mov es, word ptr [0x6c7e] */ tick(s,UINT32_C(0x281ee2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c7e))&65535u)),16)); }
case UINT32_C(0x281ee6): { /* mov byte ptr es:[0x357e], 0 */ tick(s,UINT32_C(0x281ee6),6); wr(s,(sb(s,0)+((UINT32_C(0x357e))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x281eec): { /* mov es, word ptr [0x6c82] */ tick(s,UINT32_C(0x281eec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c82))&65535u)),16)); }
case UINT32_C(0x281ef0): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x281ef0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x281ef6): { /* je 0x281f04 */ tick(s,UINT32_C(0x281ef6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281f04))&65535u));return;} }
case UINT32_C(0x281ef8): { /* push cs */ tick(s,UINT32_C(0x281ef8),1); push(s,s->seg[1],16); }
case UINT32_C(0x281ef9): { /* call 0x280002 */ tick(s,UINT32_C(0x281ef9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280002))&65535u));push(s,UINT32_C(0x1efc),16);s->ip=target;return; }
case UINT32_C(0x281efc): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x281efc),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281eff): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x281eff),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281f02): { /* jmp 0x281f2d */ if(rd(s,UINT32_C(0x281f02),16)==0x9090){record_tick(s,UINT32_C(0x281f02));record_tick(s,UINT32_C(0x281f03));s->ip=UINT32_C(0x281f04);return;}tick(s,UINT32_C(0x281f02),2); s->ip=(sb(s,CS)+((UINT32_C(0x281f2d))&65535u));return; }
case UINT32_C(0x281f04): { /* mov es, word ptr [0x6c70] */ tick(s,UINT32_C(0x281f04),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c70))&65535u)),16)); }
case UINT32_C(0x281f08): { /* mov ax, word ptr es:[0xd34] */ tick(s,UINT32_C(0x281f08),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f0c): { /* or ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x281f0c),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f11): { /* jne 0x281f18 */ tick(s,UINT32_C(0x281f11),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281f18))&65535u));return;} }
case UINT32_C(0x281f13): { /* sub ax, ax */ tick(s,UINT32_C(0x281f13),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f15): { /* cdq  */ tick(s,UINT32_C(0x281f15),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f16): { /* jmp 0x281f27 */ if(rd(s,UINT32_C(0x281f16),16)==0x9090){record_tick(s,UINT32_C(0x281f16));record_tick(s,UINT32_C(0x281f17));s->ip=UINT32_C(0x281f18);return;}tick(s,UINT32_C(0x281f16),2); s->ip=(sb(s,CS)+((UINT32_C(0x281f27))&65535u));return; }
case UINT32_C(0x281f18): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x281f18),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f1c): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x281f1c),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f21): { /* sub ax, 1 */ tick(s,UINT32_C(0x281f21),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f24): { /* sbb dx, 0 */ tick(s,UINT32_C(0x281f24),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f27): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x281f27),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281f2a): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x281f2a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281f2d): { /* mov es, word ptr [0x6c72] */ tick(s,UINT32_C(0x281f2d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6c72))&65535u)),16)); }
case UINT32_C(0x281f31): { /* mov ax, word ptr es:[0xad6] */ tick(s,UINT32_C(0x281f31),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f35): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x281f35),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281f38): { /* mov ax, word ptr [0x294] */ tick(s,UINT32_C(0x281f38),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x294))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f3b): { /* or ax, word ptr [0x292] */ tick(s,UINT32_C(0x281f3b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x292))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f3f): { /* je 0x281f45 */ tick(s,UINT32_C(0x281f3f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281f45))&65535u));return;} }
case UINT32_C(0x281f41): { /* push cs */ tick(s,UINT32_C(0x281f41),1); push(s,s->seg[1],16); }
case UINT32_C(0x281f42): { /* call 0x2819e8 */ tick(s,UINT32_C(0x281f42),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2819e8))&65535u));push(s,UINT32_C(0x1f45),16);s->ip=target;return; }
case UINT32_C(0x281f45): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x281f45),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281f48): { /* sub ah, ah */ tick(s,UINT32_C(0x281f48),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x281f4a): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x281f4a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281f4d): { /* cmp al, 0xc */ tick(s,UINT32_C(0x281f4d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x281f4f): { /* jne 0x281f56 */ tick(s,UINT32_C(0x281f4f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281f56))&65535u));return;} }
case UINT32_C(0x281f51): { /* sub al, al */ tick(s,UINT32_C(0x281f51),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281f53): { /* jmp 0x281f58 */ if(rd(s,UINT32_C(0x281f53),16)==0x9090){record_tick(s,UINT32_C(0x281f53));record_tick(s,UINT32_C(0x281f54));s->ip=UINT32_C(0x281f55);return;}tick(s,UINT32_C(0x281f53),2); s->ip=(sb(s,CS)+((UINT32_C(0x281f58))&65535u));return; }
case UINT32_C(0x281f55): { /* nop  */ tick(s,UINT32_C(0x281f55),1);  }
case UINT32_C(0x281f56): { /* mov al, 1 */ tick(s,UINT32_C(0x281f56),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281f58): { /* sub ah, ah */ tick(s,UINT32_C(0x281f58),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x281f5a): { /* push ax */ tick(s,UINT32_C(0x281f5a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281f5b): { /* push 1 */ tick(s,UINT32_C(0x281f5b),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281f5d): { /* push 0x338 */ tick(s,UINT32_C(0x281f5d),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x281f60): { /* push 0x357e */ tick(s,UINT32_C(0x281f60),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x281f63): { /* push cs */ tick(s,UINT32_C(0x281f63),1); push(s,s->seg[1],16); }
case UINT32_C(0x281f64): { /* call 0x2804c0 */ tick(s,UINT32_C(0x281f64),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2804c0))&65535u));push(s,UINT32_C(0x1f67),16);s->ip=target;return; }
case UINT32_C(0x281f67): { /* add sp, 8 */ tick(s,UINT32_C(0x281f67),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f6a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x281f6a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281f6d): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x281f6d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281f70): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x281f70),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x281f73): { /* push ds */ tick(s,UINT32_C(0x281f73),1); push(s,s->seg[3],16); }
case UINT32_C(0x281f74): { /* lea di, [bx + 4] */ tick(s,UINT32_C(0x281f74),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f77): { /* lea si, [bp - 0x12] */ tick(s,UINT32_C(0x281f77),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f7a): { /* mov ax, ss */ tick(s,UINT32_C(0x281f7a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f7c): { /* mov ds, ax */ tick(s,UINT32_C(0x281f7c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281f7e): { /* mov cx, 7 */ tick(s,UINT32_C(0x281f7e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f81): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x281f81),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x281f83): { /* pop ds */ tick(s,UINT32_C(0x281f83),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281f84): { /* pop ds */ tick(s,UINT32_C(0x281f84),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x281f85): { /* pop si */ tick(s,UINT32_C(0x281f85),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f86): { /* pop di */ tick(s,UINT32_C(0x281f86),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f87): { /* leave  */ tick(s,UINT32_C(0x281f87),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f88): { /* retf  */ tick(s,UINT32_C(0x281f88),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x281f89): { /* nop  */ tick(s,UINT32_C(0x281f89),1);  }
case UINT32_C(0x281f8a): { /* enter 0x304, 0 */ tick(s,UINT32_C(0x281f8a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-772); }
case UINT32_C(0x281f8e): { /* push di */ tick(s,UINT32_C(0x281f8e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281f8f): { /* push si */ tick(s,UINT32_C(0x281f8f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281f90): { /* push ds */ tick(s,UINT32_C(0x281f90),1); push(s,s->seg[3],16); }
case UINT32_C(0x281f91): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x281f91),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281f94): { /* mov ds, ax */ tick(s,UINT32_C(0x281f94),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x281f96): { /* push 0x338 */ tick(s,UINT32_C(0x281f96),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x281f99): { /* push 0x357e */ tick(s,UINT32_C(0x281f99),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x281f9c): { /* push cs */ tick(s,UINT32_C(0x281f9c),1); push(s,s->seg[1],16); }
case UINT32_C(0x281f9d): { /* call 0x28024a */ tick(s,UINT32_C(0x281f9d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x1fa0),16);s->ip=target;return; }
case UINT32_C(0x281fa0): { /* add sp, 4 */ tick(s,UINT32_C(0x281fa0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281fa3): { /* or ax, ax */ tick(s,UINT32_C(0x281fa3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281fa5): { /* jg 0x281fac */ tick(s,UINT32_C(0x281fa5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x281fac))&65535u));return;} }
case UINT32_C(0x281fa7): { /* sub al, al */ tick(s,UINT32_C(0x281fa7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281fa9): { /* jmp 0x2821f6 */ tick(s,UINT32_C(0x281fa9),3); s->ip=(sb(s,CS)+((UINT32_C(0x2821f6))&65535u));return; }
case UINT32_C(0x281fac): { /* push 1 */ tick(s,UINT32_C(0x281fac),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281fae): { /* push cs */ tick(s,UINT32_C(0x281fae),1); push(s,s->seg[1],16); }
case UINT32_C(0x281faf): { /* call 0x2800c6 */ tick(s,UINT32_C(0x281faf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x1fb2),16);s->ip=target;return; }
case UINT32_C(0x281fb2): { /* add sp, 2 */ tick(s,UINT32_C(0x281fb2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281fb5): { /* or al, al */ tick(s,UINT32_C(0x281fb5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281fb7): { /* je 0x281fbe */ tick(s,UINT32_C(0x281fb7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x281fbe))&65535u));return;} }
case UINT32_C(0x281fb9): { /* sub al, al */ tick(s,UINT32_C(0x281fb9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281fbb): { /* jmp 0x2821f6 */ tick(s,UINT32_C(0x281fbb),3); s->ip=(sb(s,CS)+((UINT32_C(0x2821f6))&65535u));return; }
case UINT32_C(0x281fbe): { /* lea ax, [bp - 0x9a] */ tick(s,UINT32_C(0x281fbe),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281fc2): { /* push ss */ tick(s,UINT32_C(0x281fc2),1); push(s,s->seg[2],16); }
case UINT32_C(0x281fc3): { /* push ax */ tick(s,UINT32_C(0x281fc3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281fc4): { /* push cs */ tick(s,UINT32_C(0x281fc4),1); push(s,s->seg[1],16); }
case UINT32_C(0x281fc5): { /* call 0x28024a */ tick(s,UINT32_C(0x281fc5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x28024a))&65535u));push(s,UINT32_C(0x1fc8),16);s->ip=target;return; }
case UINT32_C(0x281fc8): { /* add sp, 4 */ tick(s,UINT32_C(0x281fc8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281fcb): { /* or ax, ax */ tick(s,UINT32_C(0x281fcb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281fcd): { /* jle 0x281fe4 */ tick(s,UINT32_C(0x281fcd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x281fe4))&65535u));return;} }
case UINT32_C(0x281fcf): { /* lea ax, [bp - 0x9a] */ tick(s,UINT32_C(0x281fcf),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff66) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281fd3): { /* push ss */ tick(s,UINT32_C(0x281fd3),1); push(s,s->seg[2],16); }
case UINT32_C(0x281fd4): { /* push ax */ tick(s,UINT32_C(0x281fd4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281fd5): { /* lea ax, [bp - 0xa4] */ tick(s,UINT32_C(0x281fd5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281fd9): { /* push ss */ tick(s,UINT32_C(0x281fd9),1); push(s,s->seg[2],16); }
case UINT32_C(0x281fda): { /* push ax */ tick(s,UINT32_C(0x281fda),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281fdb): { /* push cs */ tick(s,UINT32_C(0x281fdb),1); push(s,s->seg[1],16); }
case UINT32_C(0x281fdc): { /* call 0x280416 */ tick(s,UINT32_C(0x281fdc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x280416))&65535u));push(s,UINT32_C(0x1fdf),16);s->ip=target;return; }
case UINT32_C(0x281fdf): { /* add sp, 8 */ tick(s,UINT32_C(0x281fdf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281fe2): { /* jmp 0x281fea */ if(rd(s,UINT32_C(0x281fe2),16)==0x9090){record_tick(s,UINT32_C(0x281fe2));record_tick(s,UINT32_C(0x281fe3));s->ip=UINT32_C(0x281fe4);return;}tick(s,UINT32_C(0x281fe2),2); s->ip=(sb(s,CS)+((UINT32_C(0x281fea))&65535u));return; }
case UINT32_C(0x281fe4): { /* sub al, al */ tick(s,UINT32_C(0x281fe4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281fe6): { /* jmp 0x2821f6 */ tick(s,UINT32_C(0x281fe6),3); s->ip=(sb(s,CS)+((UINT32_C(0x2821f6))&65535u));return; }
case UINT32_C(0x281fe9): { /* nop  */ tick(s,UINT32_C(0x281fe9),1);  }
case UINT32_C(0x281fea): { /* mov ax, word ptr [bp - 0xa4] */ tick(s,UINT32_C(0x281fea),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff5c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281fee): { /* mov word ptr [bp - 0x18], ax */ tick(s,UINT32_C(0x281fee),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffe8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x281ff1): { /* push 1 */ tick(s,UINT32_C(0x281ff1),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x281ff3): { /* push cs */ tick(s,UINT32_C(0x281ff3),1); push(s,s->seg[1],16); }
case UINT32_C(0x281ff4): { /* call 0x2800c6 */ tick(s,UINT32_C(0x281ff4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2800c6))&65535u));push(s,UINT32_C(0x1ff7),16);s->ip=target;return; }
case UINT32_C(0x281ff7): { /* add sp, 2 */ tick(s,UINT32_C(0x281ff7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x281ffa): { /* or al, al */ tick(s,UINT32_C(0x281ffa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x281ffc): { /* je 0x282004 */ tick(s,UINT32_C(0x281ffc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x282004))&65535u));return;} }
case UINT32_C(0x281ffe): { /* sub al, al */ tick(s,UINT32_C(0x281ffe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x282000);return;
default: fail(s,"untranslated instruction address"); }}
