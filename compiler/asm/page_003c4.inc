static void page_3c4(CPU *s) { switch(s->ip) {
case UINT32_C(0x3c4000): { /* mov ax, bx */ tick(s,UINT32_C(0x3c4000),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4002): { /* mov dx, word ptr es:[0x282] */ tick(s,UINT32_C(0x3c4002),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x282))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4007): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3c4007),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c400a): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3c400a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c400d): { /* mov ax, word ptr [0x27c2] */ tick(s,UINT32_C(0x3c400d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x27c2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4010): { /* or ax, word ptr [0x27c0] */ tick(s,UINT32_C(0x3c4010),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x27c0))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4014): { /* jne 0x3c4080 */ tick(s,UINT32_C(0x3c4014),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c4080))&65535u));return;} }
case UINT32_C(0x3c4016): { /* push 0x14 */ tick(s,UINT32_C(0x3c4016),2); push(s,UINT32_C(0x14),16); }
case UINT32_C(0x3c4018): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x3c4018),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x401d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c401d): { /* add sp, 2 */ tick(s,UINT32_C(0x3c401d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4020): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c4020),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4023): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c4023),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4026): { /* mov word ptr [0x27c4], ax */ tick(s,UINT32_C(0x3c4026),3); wr(s,(sb(s,3)+((UINT32_C(0x27c4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4029): { /* mov word ptr [0x27c6], dx */ tick(s,UINT32_C(0x3c4029),4); wr(s,(sb(s,3)+((UINT32_C(0x27c6))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c402d): { /* mov word ptr [0x27c0], ax */ tick(s,UINT32_C(0x3c402d),3); wr(s,(sb(s,3)+((UINT32_C(0x27c0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4030): { /* mov word ptr [0x27c2], dx */ tick(s,UINT32_C(0x3c4030),4); wr(s,(sb(s,3)+((UINT32_C(0x27c2))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4034): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3c4034),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4037): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3c4037),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c403a): { /* mov es, dx */ tick(s,UINT32_C(0x3c403a),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c403c): { /* mov bx, ax */ tick(s,UINT32_C(0x3c403c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c403e): { /* sub cx, cx */ tick(s,UINT32_C(0x3c403e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4040): { /* mov word ptr es:[bx + 6], cx */ tick(s,UINT32_C(0x3c4040),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4044): { /* mov word ptr es:[bx + 4], cx */ tick(s,UINT32_C(0x3c4044),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4048): { /* mov si, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c4048),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c404c): { /* mov word ptr es:[bx], cx */ tick(s,UINT32_C(0x3c404c),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c404f): { /* mov word ptr es:[bx + 2], si */ tick(s,UINT32_C(0x3c404f),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4053): { /* mov cx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3c4053),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4056): { /* mov si, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c4056),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4059): { /* mov word ptr es:[bx + 8], cx */ tick(s,UINT32_C(0x3c4059),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c405d): { /* mov word ptr es:[bx + 0xa], si */ tick(s,UINT32_C(0x3c405d),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4061): { /* mov cx, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3c4061),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4064): { /* mov word ptr es:[bx + 0x10], cx */ tick(s,UINT32_C(0x3c4064),4); wr(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4068): { /* mov cx, word ptr [bp + 6] */ tick(s,UINT32_C(0x3c4068),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c406b): { /* mov si, word ptr [bp + 8] */ tick(s,UINT32_C(0x3c406b),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c406e): { /* mov word ptr es:[bx + 0xc], cx */ tick(s,UINT32_C(0x3c406e),4); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4072): { /* mov word ptr es:[bx + 0xe], si */ tick(s,UINT32_C(0x3c4072),4); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4076): { /* mov word ptr es:[bx + 0x12], 0 */ tick(s,UINT32_C(0x3c4076),6); wr(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c407c): { /* pop ds */ tick(s,UINT32_C(0x3c407c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c407d): { /* pop si */ tick(s,UINT32_C(0x3c407d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c407e): { /* leave  */ tick(s,UINT32_C(0x3c407e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c407f): { /* retf  */ tick(s,UINT32_C(0x3c407f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c4080): { /* mov ax, word ptr [0x27c6] */ tick(s,UINT32_C(0x3c4080),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x27c6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4083): { /* or ax, word ptr [0x27c4] */ tick(s,UINT32_C(0x3c4083),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x27c4))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4087): { /* jne 0x3c4098 */ tick(s,UINT32_C(0x3c4087),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c4098))&65535u));return;} }
case UINT32_C(0x3c4089): { /* mov ax, word ptr [0x27c0] */ tick(s,UINT32_C(0x3c4089),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x27c0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c408c): { /* mov dx, word ptr [0x27c2] */ tick(s,UINT32_C(0x3c408c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x27c2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4090): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c4090),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4093): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c4093),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4096): { /* jmp 0x3c40e3 */ if(rd(s,UINT32_C(0x3c4096),16)==0x9090){record_tick(s,UINT32_C(0x3c4096));record_tick(s,UINT32_C(0x3c4097));s->ip=UINT32_C(0x3c4098);return;}tick(s,UINT32_C(0x3c4096),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c40e3))&65535u));return; }
case UINT32_C(0x3c4098): { /* les bx, ptr [0x27c4] */ tick(s,UINT32_C(0x3c4098),4); uint32_t a=(sb(s,3)+((UINT32_C(0x27c4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c409c): { /* mov word ptr [bp - 0x10], bx */ tick(s,UINT32_C(0x3c409c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c409f): { /* mov word ptr [bp - 0xe], es */ tick(s,UINT32_C(0x3c409f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c40a2): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x3c40a2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c40a5): { /* mov dx, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x3c40a5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c40a9): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c40a9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c40ac): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c40ac),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c40af): { /* or dx, ax */ tick(s,UINT32_C(0x3c40af),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c40b1): { /* je 0x3c40b6 */ tick(s,UINT32_C(0x3c40b1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c40b6))&65535u));return;} }
case UINT32_C(0x3c40b3): { /* jmp 0x3c40e3 */ if(rd(s,UINT32_C(0x3c40b3),16)==0x9090){record_tick(s,UINT32_C(0x3c40b3));record_tick(s,UINT32_C(0x3c40b4));s->ip=UINT32_C(0x3c40b5);return;}tick(s,UINT32_C(0x3c40b3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c40e3))&65535u));return; }
case UINT32_C(0x3c40b5): { /* nop  */ tick(s,UINT32_C(0x3c40b5),1);  }
case UINT32_C(0x3c40b6): { /* push 0x14 */ tick(s,UINT32_C(0x3c40b6),2); push(s,UINT32_C(0x14),16); }
case UINT32_C(0x3c40b8): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x3c40b8),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x40bd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c40bd): { /* add sp, 2 */ tick(s,UINT32_C(0x3c40bd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c40c0): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c40c0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c40c3): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3c40c3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c40c6): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x3c40c6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c40c9): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x3c40c9),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c40cc): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x3c40cc),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c40d0): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3c40d0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c40d3): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3c40d3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c40d6): { /* mov es, dx */ tick(s,UINT32_C(0x3c40d6),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c40d8): { /* mov bx, ax */ tick(s,UINT32_C(0x3c40d8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c40da): { /* sub ax, ax */ tick(s,UINT32_C(0x3c40da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c40dc): { /* mov word ptr es:[bx + 2], ax */ tick(s,UINT32_C(0x3c40dc),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c40e0): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x3c40e0),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c40e3): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3c40e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c40e6): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c40e6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c40e9): { /* mov cx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3c40e9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c40ec): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3c40ec),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c40ef): { /* mov es, cx */ tick(s,UINT32_C(0x3c40ef),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c40f1): { /* mov word ptr [bp - 0xc], bx */ tick(s,UINT32_C(0x3c40f1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c40f4): { /* mov word ptr [bp - 0xa], es */ tick(s,UINT32_C(0x3c40f4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c40f7): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3c40f7),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c40fb): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x3c40fb),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c40ff): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3c40ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4102): { /* mov word ptr es:[bx + 0x10], ax */ tick(s,UINT32_C(0x3c4102),4); wr(s,(sb(s,0)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4106): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3c4106),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4109): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3c4109),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c410c): { /* mov word ptr es:[bx + 0xc], ax */ tick(s,UINT32_C(0x3c410c),4); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4110): { /* mov word ptr es:[bx + 0xe], dx */ tick(s,UINT32_C(0x3c4110),4); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4114): { /* mov ax, word ptr [0x27c4] */ tick(s,UINT32_C(0x3c4114),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x27c4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4117): { /* mov dx, word ptr [0x27c6] */ tick(s,UINT32_C(0x3c4117),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x27c6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c411b): { /* mov word ptr es:[bx + 4], ax */ tick(s,UINT32_C(0x3c411b),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c411f): { /* mov word ptr es:[bx + 6], dx */ tick(s,UINT32_C(0x3c411f),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4123): { /* mov word ptr es:[bx + 0x12], 0 */ tick(s,UINT32_C(0x3c4123),6); wr(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3c4129): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3c4129),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c412c): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3c412c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c412f): { /* mov word ptr [0x27c4], ax */ tick(s,UINT32_C(0x3c412f),3); wr(s,(sb(s,3)+((UINT32_C(0x27c4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4132): { /* mov word ptr [0x27c6], dx */ tick(s,UINT32_C(0x3c4132),4); wr(s,(sb(s,3)+((UINT32_C(0x27c6))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4136): { /* pop ds */ tick(s,UINT32_C(0x3c4136),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c4137): { /* pop si */ tick(s,UINT32_C(0x3c4137),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4138): { /* leave  */ tick(s,UINT32_C(0x3c4138),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4139): { /* retf  */ tick(s,UINT32_C(0x3c4139),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c413a): { /* enter 4, 0 */ tick(s,UINT32_C(0x3c413a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x3c413e): { /* push ds */ tick(s,UINT32_C(0x3c413e),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c413f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c413f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4142): { /* mov ds, ax */ tick(s,UINT32_C(0x3c4142),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c4144): { /* mov ax, word ptr [0x27c6] */ tick(s,UINT32_C(0x3c4144),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x27c6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4147): { /* or ax, word ptr [0x27c4] */ tick(s,UINT32_C(0x3c4147),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x27c4))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c414b): { /* jne 0x3c4150 */ tick(s,UINT32_C(0x3c414b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c4150))&65535u));return;} }
case UINT32_C(0x3c414d): { /* pop ds */ tick(s,UINT32_C(0x3c414d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c414e): { /* leave  */ tick(s,UINT32_C(0x3c414e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c414f): { /* retf  */ tick(s,UINT32_C(0x3c414f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c4150): { /* les bx, ptr [0x27c4] */ tick(s,UINT32_C(0x3c4150),4); uint32_t a=(sb(s,3)+((UINT32_C(0x27c4))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c4154): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x3c4154),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4157): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x3c4157),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c415a): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c415a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c415e): { /* mov dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c415e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4162): { /* mov word ptr [0x27c4], ax */ tick(s,UINT32_C(0x3c4162),3); wr(s,(sb(s,3)+((UINT32_C(0x27c4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4165): { /* mov word ptr [0x27c6], dx */ tick(s,UINT32_C(0x3c4165),4); wr(s,(sb(s,3)+((UINT32_C(0x27c6))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4169): { /* sub ax, ax */ tick(s,UINT32_C(0x3c4169),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c416b): { /* mov word ptr es:[bx + 0xa], ax */ tick(s,UINT32_C(0x3c416b),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c416f): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x3c416f),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4173): { /* mov word ptr es:[bx + 0x12], ax */ tick(s,UINT32_C(0x3c4173),4); wr(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4177): { /* pop ds */ tick(s,UINT32_C(0x3c4177),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c4178): { /* leave  */ tick(s,UINT32_C(0x3c4178),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4179): { /* retf  */ tick(s,UINT32_C(0x3c4179),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c417a): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x3c417a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x3c417e): { /* push ds */ tick(s,UINT32_C(0x3c417e),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c417f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c417f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4182): { /* mov ds, ax */ tick(s,UINT32_C(0x3c4182),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c4184): { /* sub ax, ax */ tick(s,UINT32_C(0x3c4184),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4186): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3c4186),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4189): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3c4189),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c418c): { /* mov ax, word ptr [0x27c4] */ tick(s,UINT32_C(0x3c418c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x27c4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c418f): { /* mov dx, word ptr [0x27c6] */ tick(s,UINT32_C(0x3c418f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x27c6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4193): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3c4193),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4196): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3c4196),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4199): { /* or dx, ax */ tick(s,UINT32_C(0x3c4199),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c419b): { /* jne 0x3c41a0 */ tick(s,UINT32_C(0x3c419b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c41a0))&65535u));return;} }
case UINT32_C(0x3c419d): { /* jmp 0x3c41d6 */ if(rd(s,UINT32_C(0x3c419d),16)==0x9090){record_tick(s,UINT32_C(0x3c419d));record_tick(s,UINT32_C(0x3c419e));s->ip=UINT32_C(0x3c419f);return;}tick(s,UINT32_C(0x3c419d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c41d6))&65535u));return; }
case UINT32_C(0x3c419f): { /* nop  */ tick(s,UINT32_C(0x3c419f),1);  }
case UINT32_C(0x3c41a0): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c41a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41a3): { /* or ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3c41a3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41a6): { /* je 0x3c41d6 */ tick(s,UINT32_C(0x3c41a6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c41d6))&65535u));return;} }
case UINT32_C(0x3c41a8): { /* mov cx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c41a8),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41ab): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3c41ab),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41ae): { /* mov es, cx */ tick(s,UINT32_C(0x3c41ae),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c41b0): { /* mov word ptr [bp - 0xc], bx */ tick(s,UINT32_C(0x3c41b0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c41b3): { /* mov word ptr [bp - 0xa], es */ tick(s,UINT32_C(0x3c41b3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c41b6): { /* mov ax, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c41b6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41ba): { /* or ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c41ba),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41be): { /* je 0x3c41c2 */ tick(s,UINT32_C(0x3c41be),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c41c2))&65535u));return;} }
case UINT32_C(0x3c41c0): { /* jmp 0x3c41d6 */ if(rd(s,UINT32_C(0x3c41c0),16)==0x9090){record_tick(s,UINT32_C(0x3c41c0));record_tick(s,UINT32_C(0x3c41c1));s->ip=UINT32_C(0x3c41c2);return;}tick(s,UINT32_C(0x3c41c0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c41d6))&65535u));return; }
case UINT32_C(0x3c41c2): { /* mov bx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3c41c2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41c5): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x3c41c5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41c9): { /* mov dx, word ptr es:[bx + 6] */ tick(s,UINT32_C(0x3c41c9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41cd): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3c41cd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c41d0): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3c41d0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c41d3): { /* jmp 0x3c41a0 */ if(rd(s,UINT32_C(0x3c41d3),16)==0x9090){record_tick(s,UINT32_C(0x3c41d3));record_tick(s,UINT32_C(0x3c41d4));s->ip=UINT32_C(0x3c41d5);return;}tick(s,UINT32_C(0x3c41d3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3c41a0))&65535u));return; }
case UINT32_C(0x3c41d5): { /* nop  */ tick(s,UINT32_C(0x3c41d5),1);  }
case UINT32_C(0x3c41d6): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3c41d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41d9): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3c41d9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41dc): { /* pop ds */ tick(s,UINT32_C(0x3c41dc),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c41dd): { /* leave  */ tick(s,UINT32_C(0x3c41dd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41de): { /* retf  */ tick(s,UINT32_C(0x3c41de),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c41df): { /* pop ds */ tick(s,UINT32_C(0x3c41df),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c41e0): { /* leave  */ tick(s,UINT32_C(0x3c41e0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41e1): { /* retf  */ tick(s,UINT32_C(0x3c41e1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c41e2): { /* enter 0x52, 0 */ tick(s,UINT32_C(0x3c41e2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-82); }
case UINT32_C(0x3c41e6): { /* push ds */ tick(s,UINT32_C(0x3c41e6),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c41e7): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c41e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41ea): { /* mov ds, ax */ tick(s,UINT32_C(0x3c41ea),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c41ec): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x3c41ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c41ef): { /* mov word ptr [bp - 0x4a], ax */ tick(s,UINT32_C(0x3c41ef),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c41f2): { /* mov word ptr [bp - 0x48], ss */ tick(s,UINT32_C(0x3c41f2),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x3c41f5): { /* mov es, word ptr [0x6f0e] */ tick(s,UINT32_C(0x3c41f5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0e))&65535u)),16)); }
case UINT32_C(0x3c41f9): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x3c41f9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c41ff): { /* je 0x3c426d */ tick(s,UINT32_C(0x3c41ff),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c426d))&65535u));return;} }
case UINT32_C(0x3c4201): { /* mov bx, ax */ tick(s,UINT32_C(0x3c4201),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4203): { /* mov byte ptr ss:[bx], 0x52 */ tick(s,UINT32_C(0x3c4203),4); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x52),8); }
case UINT32_C(0x3c4207): { /* lea ax, [bp - 0x41] */ tick(s,UINT32_C(0x3c4207),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbf) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c420a): { /* mov word ptr [bp - 0x4a], ax */ tick(s,UINT32_C(0x3c420a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c420d): { /* mov word ptr [bp - 0x48], ss */ tick(s,UINT32_C(0x3c420d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x3c4210): { /* mov bx, ax */ tick(s,UINT32_C(0x3c4210),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4212): { /* mov byte ptr ss:[bx], 0 */ tick(s,UINT32_C(0x3c4212),4); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3c4216): { /* push cs */ tick(s,UINT32_C(0x3c4216),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c4217): { /* call 0x3c417a */ tick(s,UINT32_C(0x3c4217),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c417a))&65535u));push(s,UINT32_C(0x421a),16);s->ip=target;return; }
case UINT32_C(0x3c421a): { /* mov word ptr [bp - 0x46], ax */ tick(s,UINT32_C(0x3c421a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c421d): { /* mov word ptr [bp - 0x44], dx */ tick(s,UINT32_C(0x3c421d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffbc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4220): { /* or dx, ax */ tick(s,UINT32_C(0x3c4220),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4222): { /* jne 0x3c4228 */ tick(s,UINT32_C(0x3c4222),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c4228))&65535u));return;} }
case UINT32_C(0x3c4224): { /* pop ds */ tick(s,UINT32_C(0x3c4224),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c4225): { /* leave  */ tick(s,UINT32_C(0x3c4225),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4226): { /* retf  */ tick(s,UINT32_C(0x3c4226),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c4227): { /* nop  */ tick(s,UINT32_C(0x3c4227),1);  }
case UINT32_C(0x3c4228): { /* les bx, ptr [bp - 0x46] */ tick(s,UINT32_C(0x3c4228),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c422b): { /* mov word ptr [bp - 0x4e], bx */ tick(s,UINT32_C(0x3c422b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c422e): { /* mov word ptr [bp - 0x4c], es */ tick(s,UINT32_C(0x3c422e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c4231): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c4231),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4235): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c4235),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4239): { /* mov word ptr [bp - 0x52], ax */ tick(s,UINT32_C(0x3c4239),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c423c): { /* mov word ptr [bp - 0x50], dx */ tick(s,UINT32_C(0x3c423c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c423f): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c423f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4242): { /* push dx */ tick(s,UINT32_C(0x3c4242),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4243): { /* push ax */ tick(s,UINT32_C(0x3c4243),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4244): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x3c4244),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4247): { /* push ss */ tick(s,UINT32_C(0x3c4247),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c4248): { /* push ax */ tick(s,UINT32_C(0x3c4248),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4249): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3c4249),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x424e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c424e): { /* add sp, 8 */ tick(s,UINT32_C(0x3c424e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4251): { /* les bx, ptr [bp - 0x4e] */ tick(s,UINT32_C(0x3c4251),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffb2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c4254): { /* inc word ptr es:[bx + 0x12] */ tick(s,UINT32_C(0x3c4254),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3c4258): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3c4258),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c425b): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3c425b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c425e): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3c425e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c4261): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x3c4261),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4264): { /* push ss */ tick(s,UINT32_C(0x3c4264),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c4265): { /* push ax */ tick(s,UINT32_C(0x3c4265),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4266): { /* push cs */ tick(s,UINT32_C(0x3c4266),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c4267): { /* call 0x3c2118 */ tick(s,UINT32_C(0x3c4267),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c2118))&65535u));push(s,UINT32_C(0x426a),16);s->ip=target;return; }
case UINT32_C(0x3c426a): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c426a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c426d): { /* pop ds */ tick(s,UINT32_C(0x3c426d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c426e): { /* leave  */ tick(s,UINT32_C(0x3c426e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c426f): { /* retf  */ tick(s,UINT32_C(0x3c426f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c4270): { /* enter 0x52, 0 */ tick(s,UINT32_C(0x3c4270),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-82); }
case UINT32_C(0x3c4274): { /* push ds */ tick(s,UINT32_C(0x3c4274),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c4275): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c4275),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4278): { /* mov ds, ax */ tick(s,UINT32_C(0x3c4278),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c427a): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x3c427a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c427d): { /* mov word ptr [bp - 0x4a], ax */ tick(s,UINT32_C(0x3c427d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4280): { /* mov word ptr [bp - 0x48], ss */ tick(s,UINT32_C(0x3c4280),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x3c4283): { /* mov es, word ptr [0x6f0e] */ tick(s,UINT32_C(0x3c4283),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6f0e))&65535u)),16)); }
case UINT32_C(0x3c4287): { /* cmp byte ptr es:[0x33f9], 0 */ tick(s,UINT32_C(0x3c4287),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3c428d): { /* je 0x3c42fb */ tick(s,UINT32_C(0x3c428d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c42fb))&65535u));return;} }
case UINT32_C(0x3c428f): { /* mov bx, ax */ tick(s,UINT32_C(0x3c428f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4291): { /* mov byte ptr ss:[bx], 0x45 */ tick(s,UINT32_C(0x3c4291),4); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x45),8); }
case UINT32_C(0x3c4295): { /* lea ax, [bp - 0x41] */ tick(s,UINT32_C(0x3c4295),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbf) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4298): { /* mov word ptr [bp - 0x4a], ax */ tick(s,UINT32_C(0x3c4298),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c429b): { /* mov word ptr [bp - 0x48], ss */ tick(s,UINT32_C(0x3c429b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[2],16); }
case UINT32_C(0x3c429e): { /* mov bx, ax */ tick(s,UINT32_C(0x3c429e),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c42a0): { /* mov byte ptr ss:[bx], 0 */ tick(s,UINT32_C(0x3c42a0),4); wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3c42a4): { /* push cs */ tick(s,UINT32_C(0x3c42a4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c42a5): { /* call 0x3c417a */ tick(s,UINT32_C(0x3c42a5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c417a))&65535u));push(s,UINT32_C(0x42a8),16);s->ip=target;return; }
case UINT32_C(0x3c42a8): { /* mov word ptr [bp - 0x46], ax */ tick(s,UINT32_C(0x3c42a8),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c42ab): { /* mov word ptr [bp - 0x44], dx */ tick(s,UINT32_C(0x3c42ab),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffbc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c42ae): { /* or dx, ax */ tick(s,UINT32_C(0x3c42ae),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c42b0): { /* jne 0x3c42b6 */ tick(s,UINT32_C(0x3c42b0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c42b6))&65535u));return;} }
case UINT32_C(0x3c42b2): { /* pop ds */ tick(s,UINT32_C(0x3c42b2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c42b3): { /* leave  */ tick(s,UINT32_C(0x3c42b3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c42b4): { /* retf  */ tick(s,UINT32_C(0x3c42b4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c42b5): { /* nop  */ tick(s,UINT32_C(0x3c42b5),1);  }
case UINT32_C(0x3c42b6): { /* les bx, ptr [bp - 0x46] */ tick(s,UINT32_C(0x3c42b6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c42b9): { /* mov word ptr [bp - 0x4e], bx */ tick(s,UINT32_C(0x3c42b9),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c42bc): { /* mov word ptr [bp - 0x4c], es */ tick(s,UINT32_C(0x3c42bc),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c42bf): { /* cmp word ptr es:[bx + 0x12], 1 */ tick(s,UINT32_C(0x3c42bf),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3c42c4): { /* jne 0x3c42fb */ tick(s,UINT32_C(0x3c42c4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c42fb))&65535u));return;} }
case UINT32_C(0x3c42c6): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3c42c6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c42ca): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3c42ca),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c42ce): { /* mov word ptr [bp - 0x52], ax */ tick(s,UINT32_C(0x3c42ce),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c42d1): { /* mov word ptr [bp - 0x50], dx */ tick(s,UINT32_C(0x3c42d1),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c42d4): { /* add ax, 0x12 */ tick(s,UINT32_C(0x3c42d4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c42d7): { /* push dx */ tick(s,UINT32_C(0x3c42d7),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c42d8): { /* push ax */ tick(s,UINT32_C(0x3c42d8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c42d9): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x3c42d9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c42dc): { /* push ss */ tick(s,UINT32_C(0x3c42dc),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c42dd): { /* push ax */ tick(s,UINT32_C(0x3c42dd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c42de): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x3c42de),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x42e3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3c42e3): { /* add sp, 8 */ tick(s,UINT32_C(0x3c42e3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c42e6): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x3c42e6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c42e9): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x3c42e9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c42ec): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x3c42ec),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3c42ef): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x3c42ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c42f2): { /* push ss */ tick(s,UINT32_C(0x3c42f2),1); push(s,s->seg[2],16); }
case UINT32_C(0x3c42f3): { /* push ax */ tick(s,UINT32_C(0x3c42f3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c42f4): { /* push cs */ tick(s,UINT32_C(0x3c42f4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c42f5): { /* call 0x3c2118 */ tick(s,UINT32_C(0x3c42f5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c2118))&65535u));push(s,UINT32_C(0x42f8),16);s->ip=target;return; }
case UINT32_C(0x3c42f8): { /* add sp, 0xa */ tick(s,UINT32_C(0x3c42f8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c42fb): { /* pop ds */ tick(s,UINT32_C(0x3c42fb),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c42fc): { /* leave  */ tick(s,UINT32_C(0x3c42fc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c42fd): { /* retf  */ tick(s,UINT32_C(0x3c42fd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c42fe): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x3c42fe),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x3c4302): { /* push ds */ tick(s,UINT32_C(0x3c4302),1); push(s,s->seg[3],16); }
case UINT32_C(0x3c4303): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3c4303),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4306): { /* mov ds, ax */ tick(s,UINT32_C(0x3c4306),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3c4308): { /* push cs */ tick(s,UINT32_C(0x3c4308),1); push(s,s->seg[1],16); }
case UINT32_C(0x3c4309): { /* call 0x3c417a */ tick(s,UINT32_C(0x3c4309),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3c417a))&65535u));push(s,UINT32_C(0x430c),16);s->ip=target;return; }
case UINT32_C(0x3c430c): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3c430c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c430f): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3c430f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4312): { /* or dx, ax */ tick(s,UINT32_C(0x3c4312),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4314): { /* jne 0x3c431c */ tick(s,UINT32_C(0x3c4314),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3c431c))&65535u));return;} }
case UINT32_C(0x3c4316): { /* sub ax, ax */ tick(s,UINT32_C(0x3c4316),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4318): { /* cdq  */ tick(s,UINT32_C(0x3c4318),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4319): { /* pop ds */ tick(s,UINT32_C(0x3c4319),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c431a): { /* leave  */ tick(s,UINT32_C(0x3c431a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c431b): { /* retf  */ tick(s,UINT32_C(0x3c431b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c431c): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x3c431c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3c431f): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x3c431f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4322): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x3c4322),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3c4325): { /* mov ax, word ptr es:[bx + 0xc] */ tick(s,UINT32_C(0x3c4325),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4329): { /* mov dx, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x3c4329),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c432d): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x3c432d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4330): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x3c4330),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c4333): { /* pop ds */ tick(s,UINT32_C(0x3c4333),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c4334): { /* leave  */ tick(s,UINT32_C(0x3c4334),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4335): { /* retf  */ tick(s,UINT32_C(0x3c4335),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c4336): { /* pop ds */ tick(s,UINT32_C(0x3c4336),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3c4337): { /* leave  */ tick(s,UINT32_C(0x3c4337),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3c4338): { /* retf  */ tick(s,UINT32_C(0x3c4338),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3c4339): { /* nop  */ tick(s,UINT32_C(0x3c4339),1);  }
case UINT32_C(0x3c433a): { /* enter 0x16, 0 */ tick(s,UINT32_C(0x3c433a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-22); }
case UINT32_C(0x3c433e): { /* push di */ tick(s,UINT32_C(0x3c433e),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3c433f): { /* push si */ tick(s,UINT32_C(0x3c433f),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3c4340);return;
default: fail(s,"untranslated instruction address"); }}
